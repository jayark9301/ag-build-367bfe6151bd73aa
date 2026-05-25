#include "PluginProcessor.h"
#include "PluginEditor.h"
VelvetAudioProcessor::VelvetAudioProcessor()
    : AudioProcessor(BusesProperties().withInput("Input",juce::AudioChannelSet::stereo()).withOutput("Output",juce::AudioChannelSet::stereo())),
      apvts(*this,nullptr,"Parameters",createParameterLayout()) {}
VelvetAudioProcessor::~VelvetAudioProcessor() {}
juce::AudioProcessorValueTreeState::ParameterLayout VelvetAudioProcessor::createParameterLayout() {
    juce::AudioProcessorValueTreeState::ParameterLayout layout;
    layout.add(std::make_unique<juce::AudioParameterFloat>("COMPRESSOR_THRESHOLD_BTDZ","Compressor Threshold",juce::NormalisableRange<float>(-60f,0f,0.01f),-18f));
    layout.add(std::make_unique<juce::AudioParameterFloat>("COMPRESSOR_RATIO_BTDZ","Compressor Ratio",juce::NormalisableRange<float>(1f,20f,0.1f),4f));
    layout.add(std::make_unique<juce::AudioParameterFloat>("COMPRESSOR_ATTACK_BTDZ","Compressor Attack",juce::NormalisableRange<float>(0.1f,200f,0.01f),10f));
    layout.add(std::make_unique<juce::AudioParameterFloat>("COMPRESSOR_RELEASE_BTDZ","Compressor Release",juce::NormalisableRange<float>(10f,2000f,0.01f),150f));
    layout.add(std::make_unique<juce::AudioParameterFloat>("COMPRESSOR_MAKEUP_BTDZ","Compressor Makeup",juce::NormalisableRange<float>(0f,24f,0.01f),0f));
    layout.add(std::make_unique<juce::AudioParameterFloat>("DELAY_DELAY_MS_STXG","Delay Time",juce::NormalisableRange<float>(1f,2000f,0.01f),250f));
    layout.add(std::make_unique<juce::AudioParameterFloat>("DELAY_FEEDBACK_STXG","Delay Feedback",juce::NormalisableRange<float>(0f,95f,0.01f),40f));
    layout.add(std::make_unique<juce::AudioParameterFloat>("DELAY_MIX_STXG","Delay Mix",juce::NormalisableRange<float>(0f,100f,0.01f),30f));
    layout.add(std::make_unique<juce::AudioParameterFloat>("GAIN_GAIN_DB_P9M1","Gain Gain",juce::NormalisableRange<float>(-24f,24f,0.01f),0f));
    layout.add(std::make_unique<juce::AudioParameterFloat>("REVERB_SIZE_LVVE","Reverb Size",juce::NormalisableRange<float>(0f,100f,0.01f),60f));
    layout.add(std::make_unique<juce::AudioParameterFloat>("REVERB_DAMP_LVVE","Reverb Damping",juce::NormalisableRange<float>(0f,100f,0.01f),40f));
    layout.add(std::make_unique<juce::AudioParameterFloat>("REVERB_MIX_LVVE","Reverb Mix",juce::NormalisableRange<float>(0f,100f,0.01f),40f));
    return layout;
}
void VelvetAudioProcessor::prepareToPlay(double sampleRate, int samplesPerBlock) {
    juce::dsp::ProcessSpec spec;
    spec.sampleRate=(uint32_t)sampleRate; spec.maximumBlockSize=(uint32_t)samplesPerBlock; spec.numChannels=(uint32_t)getTotalNumOutputChannels();
    comp_BTDZ.prepare(spec); comp_BTDZ.setThreshold(-18f); comp_BTDZ.setRatio(4f); comp_BTDZ.setAttack(10f); comp_BTDZ.setRelease(150f); compMakeup_BTDZ.prepare(spec); compMakeup_BTDZ.setGainDecibels(0f);
    delay_STXG.prepare(spec); delay_STXG.setMaximumDelayInSamples((int)(spec.sampleRate*2.0)); delayMix_STXG.prepare(spec); delayMix_STXG.setWetMixProportion(0.3f);
    gain_P9M1.prepare(spec); gain_P9M1.setGainDecibels(0f);
    { juce::dsp::Reverb::Parameters rp; rp.roomSize=0.6f; rp.damping=0.4f; rp.wetLevel=0.4f; rp.dryLevel=0.6f; reverb_LVVE.setParameters(rp); reverb_LVVE.prepare(spec); }
}
void VelvetAudioProcessor::releaseResources() {}
bool VelvetAudioProcessor::isBusesLayoutSupported(const BusesLayout& l) const {
    return l.getMainOutputChannelSet()==juce::AudioChannelSet::stereo()&&l.getMainInputChannelSet()==juce::AudioChannelSet::stereo();
}
void VelvetAudioProcessor::processBlock(juce::AudioBuffer<float>& buffer, juce::MidiBuffer&) {
    juce::ScopedNoDenormals noDenormals;
    juce::dsp::AudioBlock<float> block(buffer);
    juce::dsp::ProcessContextReplacing<float> context(block);
    comp_BTDZ.process(context); compMakeup_BTDZ.process(context);
    { delayMix_STXG.pushDrySamples(block); delay_STXG.process(context); delayMix_STXG.mixWetSamples(block); }
    gain_P9M1.process(context);
    reverb_LVVE.process(context);
}
void VelvetAudioProcessor::getStateInformation(juce::MemoryBlock& d) {
    auto s=apvts.copyState(); std::unique_ptr<juce::XmlElement> xml(s.createXml()); copyXmlToBinary(*xml,d);
}
void VelvetAudioProcessor::setStateInformation(const void* d,int sz) {
    std::unique_ptr<juce::XmlElement> xml(getXmlFromBinary(d,sz));
    if(xml&&xml->hasTagName(apvts.state.getType())) apvts.replaceState(juce::ValueTree::fromXml(*xml));
}
juce::AudioProcessorEditor* VelvetAudioProcessor::createEditor() { return new VelvetAudioProcessorEditor(*this); }
juce::AudioProcessor* JUCE_CALLTYPE createPluginFilter() { return new VelvetAudioProcessor(); }
