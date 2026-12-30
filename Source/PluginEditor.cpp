/*
  ==============================================================================

    This file contains the basic framework code for a JUCE plugin editor.

  ==============================================================================
*/

#include "PluginProcessor.h"
#include "PluginEditor.h"



//==============================================================================
BadBluetoothProcessorEditor::BadBluetoothProcessorEditor (BadBluetoothProcessor& p)
    : AudioProcessorEditor (&p), audioProcessor (p)
{
    // Make sure that before the constructor has finished, you've set the
    // editor's size to whatever you need it to be.

// PARAMETERS

    addAndMakeVisible(bitPoolKnob);
//    addAndMakeVisible(sensitivityKnob);
    addAndMakeVisible(distanceKnob);
    addAndMakeVisible(materialKnob);
    addAndMakeVisible(concealmentKnob);
    
    concealmentKnob.slider.setRotaryParameters(1.3f * pi, 1.6f * pi , true);
    
    juce::LookAndFeel::setDefaultLookAndFeel(RotaryKnobLookAndFeel::get());
    
    setSize (390, 144);
}

BadBluetoothProcessorEditor::~BadBluetoothProcessorEditor()
{
    juce::LookAndFeel::setDefaultLookAndFeel(nullptr);
}

//==============================================================================
void BadBluetoothProcessorEditor::paint (juce::Graphics& g)
{
    

// (Our component is opaque, so we must completely fill the background with a solid colour)
    g.fillAll(juce::Colours::black);

// BACKGROUND COLOUR
    g.setColour(juce::Colours::aliceblue);
    g.fillRoundedRectangle(2, 2, 386, 140, 6);

    g.setColour(juce::Colours::royalblue);
    g.drawRoundedRectangle(2, 2, 386, 140, 6, 4);

    
/*
// HEADER COLOUR
    g.setColour(juce::Colours::darkgrey);
    g.fillRoundedRectangle(2, 2, 296, 45, 6);

    g.setFont(Fonts::getFont(32.0f));
    g.setColour(juce::Colours::black);
    g.drawText("BAD BLUETOOTH", 4, 4, 296, 40, juce::Justification::centred);

*/

// DBG BOUNDS
//    g.setColour(juce::Colours::red);
//    g.drawRect(bitPoolKnob.getBounds(), 2);
//    g.drawRect(sensitivityKnob.getBounds(), 2);

    /*
    juce::Image* current = &bypassedImage;
    if (currentState == PedalState::Pressed) current = &pressedImage;
    else if (currentState == PedalState::Active) current = &activeImage;

    g.drawImage (*current, getLocalBounds().toFloat());
*/
    
}

void BadBluetoothProcessorEditor::resized()
{
    // This is generally where you'll want to lay out the positions of any
    // subcomponents in your editor..

    bitPoolKnob.setBounds(5, 12, 90, 120);
//    sensitivityKnob.setBounds(100, 12, 90, 120);
    distanceKnob.setBounds(100, 12, 90, 120);
    materialKnob.setBounds(195, 12, 90, 120);
    concealmentKnob.setBounds(290, 12, 90, 120);




}
