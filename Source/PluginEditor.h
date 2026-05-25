#pragma once
#include "PluginProcessor.h"
#include "CustomLookAndFeel.h"
class VelvetAudioProcessorEditor : public juce::AudioProcessorEditor {
public:
    VelvetAudioProcessorEditor(VelvetAudioProcessor&);
    ~VelvetAudioProcessorEditor() override;
    void paint(juce::Graphics&) override;
    void resized() override;
private:
    VelvetAudioProcessor& processorRef;
    VelvetLookAndFeel lnf;
    juce::Slider knob_COMPRESSOR_THRESHOLD_BTDZ;
    juce::Label lbl_COMPRESSOR_THRESHOLD_BTDZ;
    juce::AudioProcessorValueTreeState::SliderAttachment att_COMPRESSOR_THRESHOLD_BTDZ;
    juce::Slider knob_COMPRESSOR_RATIO_BTDZ;
    juce::Label lbl_COMPRESSOR_RATIO_BTDZ;
    juce::AudioProcessorValueTreeState::SliderAttachment att_COMPRESSOR_RATIO_BTDZ;
    juce::Slider knob_COMPRESSOR_ATTACK_BTDZ;
    juce::Label lbl_COMPRESSOR_ATTACK_BTDZ;
    juce::AudioProcessorValueTreeState::SliderAttachment att_COMPRESSOR_ATTACK_BTDZ;
    juce::Slider knob_COMPRESSOR_RELEASE_BTDZ;
    juce::Label lbl_COMPRESSOR_RELEASE_BTDZ;
    juce::AudioProcessorValueTreeState::SliderAttachment att_COMPRESSOR_RELEASE_BTDZ;
    juce::Slider knob_COMPRESSOR_MAKEUP_BTDZ;
    juce::Label lbl_COMPRESSOR_MAKEUP_BTDZ;
    juce::AudioProcessorValueTreeState::SliderAttachment att_COMPRESSOR_MAKEUP_BTDZ;
    juce::Slider knob_DELAY_DELAY_MS_STXG;
    juce::Label lbl_DELAY_DELAY_MS_STXG;
    juce::AudioProcessorValueTreeState::SliderAttachment att_DELAY_DELAY_MS_STXG;
    juce::Slider knob_DELAY_FEEDBACK_STXG;
    juce::Label lbl_DELAY_FEEDBACK_STXG;
    juce::AudioProcessorValueTreeState::SliderAttachment att_DELAY_FEEDBACK_STXG;
    juce::Slider knob_DELAY_MIX_STXG;
    juce::Label lbl_DELAY_MIX_STXG;
    juce::AudioProcessorValueTreeState::SliderAttachment att_DELAY_MIX_STXG;
    juce::Slider knob_GAIN_GAIN_DB_P9M1;
    juce::Label lbl_GAIN_GAIN_DB_P9M1;
    juce::AudioProcessorValueTreeState::SliderAttachment att_GAIN_GAIN_DB_P9M1;
    juce::Slider knob_REVERB_SIZE_LVVE;
    juce::Label lbl_REVERB_SIZE_LVVE;
    juce::AudioProcessorValueTreeState::SliderAttachment att_REVERB_SIZE_LVVE;
    juce::Slider knob_REVERB_DAMP_LVVE;
    juce::Label lbl_REVERB_DAMP_LVVE;
    juce::AudioProcessorValueTreeState::SliderAttachment att_REVERB_DAMP_LVVE;
    juce::Slider knob_REVERB_MIX_LVVE;
    juce::Label lbl_REVERB_MIX_LVVE;
    juce::AudioProcessorValueTreeState::SliderAttachment att_REVERB_MIX_LVVE;
    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(VelvetAudioProcessorEditor)
};
