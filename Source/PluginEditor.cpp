#include "PluginEditor.h"
VelvetAudioProcessorEditor::VelvetAudioProcessorEditor(VelvetAudioProcessor& p)
    : AudioProcessorEditor(&p), processorRef(p),
      att_COMPRESSOR_THRESHOLD_BTDZ(processorRef.apvts,"COMPRESSOR_THRESHOLD_BTDZ",knob_COMPRESSOR_THRESHOLD_BTDZ),
      att_COMPRESSOR_RATIO_BTDZ(processorRef.apvts,"COMPRESSOR_RATIO_BTDZ",knob_COMPRESSOR_RATIO_BTDZ),
      att_COMPRESSOR_ATTACK_BTDZ(processorRef.apvts,"COMPRESSOR_ATTACK_BTDZ",knob_COMPRESSOR_ATTACK_BTDZ),
      att_COMPRESSOR_RELEASE_BTDZ(processorRef.apvts,"COMPRESSOR_RELEASE_BTDZ",knob_COMPRESSOR_RELEASE_BTDZ),
      att_COMPRESSOR_MAKEUP_BTDZ(processorRef.apvts,"COMPRESSOR_MAKEUP_BTDZ",knob_COMPRESSOR_MAKEUP_BTDZ),
      att_DELAY_DELAY_MS_STXG(processorRef.apvts,"DELAY_DELAY_MS_STXG",knob_DELAY_DELAY_MS_STXG),
      att_DELAY_FEEDBACK_STXG(processorRef.apvts,"DELAY_FEEDBACK_STXG",knob_DELAY_FEEDBACK_STXG),
      att_DELAY_MIX_STXG(processorRef.apvts,"DELAY_MIX_STXG",knob_DELAY_MIX_STXG),
      att_GAIN_GAIN_DB_P9M1(processorRef.apvts,"GAIN_GAIN_DB_P9M1",knob_GAIN_GAIN_DB_P9M1),
      att_REVERB_SIZE_LVVE(processorRef.apvts,"REVERB_SIZE_LVVE",knob_REVERB_SIZE_LVVE),
      att_REVERB_DAMP_LVVE(processorRef.apvts,"REVERB_DAMP_LVVE",knob_REVERB_DAMP_LVVE),
      att_REVERB_MIX_LVVE(processorRef.apvts,"REVERB_MIX_LVVE",knob_REVERB_MIX_LVVE)
{
    setLookAndFeel(&lnf); setSize(480,370);
    knob_COMPRESSOR_THRESHOLD_BTDZ.setSliderStyle(juce::Slider::Rotary); knob_COMPRESSOR_THRESHOLD_BTDZ.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_COMPRESSOR_THRESHOLD_BTDZ.setLookAndFeel(&lnf); addAndMakeVisible(knob_COMPRESSOR_THRESHOLD_BTDZ); lbl_COMPRESSOR_THRESHOLD_BTDZ.setText("Compressor Threshold",juce::dontSendNotification); lbl_COMPRESSOR_THRESHOLD_BTDZ.setJustificationType(juce::Justification::centred); lbl_COMPRESSOR_THRESHOLD_BTDZ.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_COMPRESSOR_THRESHOLD_BTDZ);
    knob_COMPRESSOR_RATIO_BTDZ.setSliderStyle(juce::Slider::Rotary); knob_COMPRESSOR_RATIO_BTDZ.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_COMPRESSOR_RATIO_BTDZ.setLookAndFeel(&lnf); addAndMakeVisible(knob_COMPRESSOR_RATIO_BTDZ); lbl_COMPRESSOR_RATIO_BTDZ.setText("Compressor Ratio",juce::dontSendNotification); lbl_COMPRESSOR_RATIO_BTDZ.setJustificationType(juce::Justification::centred); lbl_COMPRESSOR_RATIO_BTDZ.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_COMPRESSOR_RATIO_BTDZ);
    knob_COMPRESSOR_ATTACK_BTDZ.setSliderStyle(juce::Slider::Rotary); knob_COMPRESSOR_ATTACK_BTDZ.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_COMPRESSOR_ATTACK_BTDZ.setLookAndFeel(&lnf); addAndMakeVisible(knob_COMPRESSOR_ATTACK_BTDZ); lbl_COMPRESSOR_ATTACK_BTDZ.setText("Compressor Attack",juce::dontSendNotification); lbl_COMPRESSOR_ATTACK_BTDZ.setJustificationType(juce::Justification::centred); lbl_COMPRESSOR_ATTACK_BTDZ.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_COMPRESSOR_ATTACK_BTDZ);
    knob_COMPRESSOR_RELEASE_BTDZ.setSliderStyle(juce::Slider::Rotary); knob_COMPRESSOR_RELEASE_BTDZ.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_COMPRESSOR_RELEASE_BTDZ.setLookAndFeel(&lnf); addAndMakeVisible(knob_COMPRESSOR_RELEASE_BTDZ); lbl_COMPRESSOR_RELEASE_BTDZ.setText("Compressor Release",juce::dontSendNotification); lbl_COMPRESSOR_RELEASE_BTDZ.setJustificationType(juce::Justification::centred); lbl_COMPRESSOR_RELEASE_BTDZ.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_COMPRESSOR_RELEASE_BTDZ);
    knob_COMPRESSOR_MAKEUP_BTDZ.setSliderStyle(juce::Slider::Rotary); knob_COMPRESSOR_MAKEUP_BTDZ.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_COMPRESSOR_MAKEUP_BTDZ.setLookAndFeel(&lnf); addAndMakeVisible(knob_COMPRESSOR_MAKEUP_BTDZ); lbl_COMPRESSOR_MAKEUP_BTDZ.setText("Compressor Makeup",juce::dontSendNotification); lbl_COMPRESSOR_MAKEUP_BTDZ.setJustificationType(juce::Justification::centred); lbl_COMPRESSOR_MAKEUP_BTDZ.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_COMPRESSOR_MAKEUP_BTDZ);
    knob_DELAY_DELAY_MS_STXG.setSliderStyle(juce::Slider::Rotary); knob_DELAY_DELAY_MS_STXG.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_DELAY_DELAY_MS_STXG.setLookAndFeel(&lnf); addAndMakeVisible(knob_DELAY_DELAY_MS_STXG); lbl_DELAY_DELAY_MS_STXG.setText("Delay Time",juce::dontSendNotification); lbl_DELAY_DELAY_MS_STXG.setJustificationType(juce::Justification::centred); lbl_DELAY_DELAY_MS_STXG.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_DELAY_DELAY_MS_STXG);
    knob_DELAY_FEEDBACK_STXG.setSliderStyle(juce::Slider::Rotary); knob_DELAY_FEEDBACK_STXG.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_DELAY_FEEDBACK_STXG.setLookAndFeel(&lnf); addAndMakeVisible(knob_DELAY_FEEDBACK_STXG); lbl_DELAY_FEEDBACK_STXG.setText("Delay Feedback",juce::dontSendNotification); lbl_DELAY_FEEDBACK_STXG.setJustificationType(juce::Justification::centred); lbl_DELAY_FEEDBACK_STXG.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_DELAY_FEEDBACK_STXG);
    knob_DELAY_MIX_STXG.setSliderStyle(juce::Slider::Rotary); knob_DELAY_MIX_STXG.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_DELAY_MIX_STXG.setLookAndFeel(&lnf); addAndMakeVisible(knob_DELAY_MIX_STXG); lbl_DELAY_MIX_STXG.setText("Delay Mix",juce::dontSendNotification); lbl_DELAY_MIX_STXG.setJustificationType(juce::Justification::centred); lbl_DELAY_MIX_STXG.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_DELAY_MIX_STXG);
    knob_GAIN_GAIN_DB_P9M1.setSliderStyle(juce::Slider::Rotary); knob_GAIN_GAIN_DB_P9M1.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_GAIN_GAIN_DB_P9M1.setLookAndFeel(&lnf); addAndMakeVisible(knob_GAIN_GAIN_DB_P9M1); lbl_GAIN_GAIN_DB_P9M1.setText("Gain Gain",juce::dontSendNotification); lbl_GAIN_GAIN_DB_P9M1.setJustificationType(juce::Justification::centred); lbl_GAIN_GAIN_DB_P9M1.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_GAIN_GAIN_DB_P9M1);
    knob_REVERB_SIZE_LVVE.setSliderStyle(juce::Slider::Rotary); knob_REVERB_SIZE_LVVE.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_REVERB_SIZE_LVVE.setLookAndFeel(&lnf); addAndMakeVisible(knob_REVERB_SIZE_LVVE); lbl_REVERB_SIZE_LVVE.setText("Reverb Size",juce::dontSendNotification); lbl_REVERB_SIZE_LVVE.setJustificationType(juce::Justification::centred); lbl_REVERB_SIZE_LVVE.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_REVERB_SIZE_LVVE);
    knob_REVERB_DAMP_LVVE.setSliderStyle(juce::Slider::Rotary); knob_REVERB_DAMP_LVVE.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_REVERB_DAMP_LVVE.setLookAndFeel(&lnf); addAndMakeVisible(knob_REVERB_DAMP_LVVE); lbl_REVERB_DAMP_LVVE.setText("Reverb Damping",juce::dontSendNotification); lbl_REVERB_DAMP_LVVE.setJustificationType(juce::Justification::centred); lbl_REVERB_DAMP_LVVE.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_REVERB_DAMP_LVVE);
    knob_REVERB_MIX_LVVE.setSliderStyle(juce::Slider::Rotary); knob_REVERB_MIX_LVVE.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_REVERB_MIX_LVVE.setLookAndFeel(&lnf); addAndMakeVisible(knob_REVERB_MIX_LVVE); lbl_REVERB_MIX_LVVE.setText("Reverb Mix",juce::dontSendNotification); lbl_REVERB_MIX_LVVE.setJustificationType(juce::Justification::centred); lbl_REVERB_MIX_LVVE.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_REVERB_MIX_LVVE);
}
VelvetAudioProcessorEditor::~VelvetAudioProcessorEditor() { setLookAndFeel(nullptr); }
void VelvetAudioProcessorEditor::paint(juce::Graphics& g) {
    g.fillAll(juce::Colour(0xff0d1117));
    g.setColour(juce::Colour(0xff4d8bff).withAlpha(0.1f)); g.fillRect(0,0,getWidth(),50);
    g.setColour(juce::Colour(0xffe8eaf0).withAlpha(0.45f)); g.setFont(juce::Font("Inter",10.f,juce::Font::bold));
    g.drawText("ARCHERGATE",16,6,getWidth()-32,14,juce::Justification::left);
    g.setColour(juce::Colour(0xff4d8bff)); g.setFont(juce::Font("Inter",15.f,juce::Font::bold));
    g.drawText("VELVET",16,20,getWidth()-32,18,juce::Justification::centred);
}
void VelvetAudioProcessorEditor::resized() {
    knob_COMPRESSOR_THRESHOLD_BTDZ.setBounds(20+0*110,60+0*90,85,70); lbl_COMPRESSOR_THRESHOLD_BTDZ.setBounds(20+0*110,127+0*90,85,13);
    knob_COMPRESSOR_RATIO_BTDZ.setBounds(20+1*110,60+0*90,85,70); lbl_COMPRESSOR_RATIO_BTDZ.setBounds(20+1*110,127+0*90,85,13);
    knob_COMPRESSOR_ATTACK_BTDZ.setBounds(20+2*110,60+0*90,85,70); lbl_COMPRESSOR_ATTACK_BTDZ.setBounds(20+2*110,127+0*90,85,13);
    knob_COMPRESSOR_RELEASE_BTDZ.setBounds(20+3*110,60+0*90,85,70); lbl_COMPRESSOR_RELEASE_BTDZ.setBounds(20+3*110,127+0*90,85,13);
    knob_COMPRESSOR_MAKEUP_BTDZ.setBounds(20+0*110,60+1*90,85,70); lbl_COMPRESSOR_MAKEUP_BTDZ.setBounds(20+0*110,127+1*90,85,13);
    knob_DELAY_DELAY_MS_STXG.setBounds(20+1*110,60+1*90,85,70); lbl_DELAY_DELAY_MS_STXG.setBounds(20+1*110,127+1*90,85,13);
    knob_DELAY_FEEDBACK_STXG.setBounds(20+2*110,60+1*90,85,70); lbl_DELAY_FEEDBACK_STXG.setBounds(20+2*110,127+1*90,85,13);
    knob_DELAY_MIX_STXG.setBounds(20+3*110,60+1*90,85,70); lbl_DELAY_MIX_STXG.setBounds(20+3*110,127+1*90,85,13);
    knob_GAIN_GAIN_DB_P9M1.setBounds(20+0*110,60+2*90,85,70); lbl_GAIN_GAIN_DB_P9M1.setBounds(20+0*110,127+2*90,85,13);
    knob_REVERB_SIZE_LVVE.setBounds(20+1*110,60+2*90,85,70); lbl_REVERB_SIZE_LVVE.setBounds(20+1*110,127+2*90,85,13);
    knob_REVERB_DAMP_LVVE.setBounds(20+2*110,60+2*90,85,70); lbl_REVERB_DAMP_LVVE.setBounds(20+2*110,127+2*90,85,13);
    knob_REVERB_MIX_LVVE.setBounds(20+3*110,60+2*90,85,70); lbl_REVERB_MIX_LVVE.setBounds(20+3*110,127+2*90,85,13);
}
