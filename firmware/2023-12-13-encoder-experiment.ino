#include <Control_Surface.h> // Include the library

HairlessMIDI_Interface midi; // Instantiate a MIDI Interface to use

//Bank<4> bank(2);
//
//
//
// Instantiate an analog multiplexer
//CD74HC4051 mux {
//  A3, // Analog input pin
//  {3, 4, 5} // Address pins S0, S1, S2
//};
//
//CD74HC4067 mux0 = {
//  10, // Input pin
//  {2, 3, 4, 5} // Address pins S0, S1, S2, S3
//};
//
//CD74HC4067 mux1 = {
//  9, // Input pin
//  {2, 3, 4, 5} // Address pins S0, S1, S2, S3
//};
//
//
//// Create an array of CCPotentiometer objects that send out MIDI Control Change
//// messages when you turn the potentiometers connected to the 8 inputs of the mux.
//Bankable::CCPotentiometer volumePotentiometers[] = {
//  {{bank, BankType::ChangeChannel}, mux.pin(0), {MIDI_CC::Channel_Volume, CHANNEL_1} },
//  { {bank, BankType::ChangeChannel},mux.pin(1), {MIDI_CC::Channel_Volume, CHANNEL_2} },
//  { {bank, BankType::ChangeChannel},mux.pin(2), {MIDI_CC::Channel_Volume, CHANNEL_3} },
//  { {bank, BankType::ChangeChannel},mux.pin(3), {MIDI_CC::Channel_Volume, CHANNEL_4} },
//  { {bank, BankType::ChangeChannel},mux.pin(4), {MIDI_CC::Channel_Volume, CHANNEL_5} },
//  { {bank, BankType::ChangeChannel},mux.pin(5), {MIDI_CC::Channel_Volume, CHANNEL_6} },
//  { {bank, BankType::ChangeChannel},mux.pin(6), {MIDI_CC::Channel_Volume, CHANNEL_7} },
//  { {bank, BankType::ChangeChannel},mux.pin(7), {MIDI_CC::Channel_Volume, CHANNEL_8} },
//  { {bank, BankType::ChangeChannel},mux.pin(8), {MIDI_CC::Channel_Volume, CHANNEL_9} },
//  { {bank, BankType::ChangeChannel},mux.pin(9), {MIDI_CC::Channel_Volume, CHANNEL_10} },
//  { {bank, BankType::ChangeChannel},mux.pin(10),{MIDI_CC::Channel_Volume, CHANNEL_11} },
//  { {bank, BankType::ChangeChannel},mux.pin(11),{MIDI_CC::Channel_Volume, CHANNEL_12} },
//  { {bank, BankType::ChangeChannel},mux.pin(12),{MIDI_CC::Channel_Volume, CHANNEL_13} },
//  { {bank, BankType::ChangeChannel},mux.pin(13),{MIDI_CC::Channel_Volume, CHANNEL_14} },
//  { {bank, BankType::ChangeChannel},mux.pin(14),{MIDI_CC::Channel_Volume, CHANNEL_15} },
//  { {bank, BankType::ChangeChannel},mux.pin(15),{MIDI_CC::Channel_Volume, CHANNEL_16} },
//  { {bank, BankType::ChangeChannel}, A3 ,{98, CHANNEL_16} },
// };
//
//Bankable::NoteButtons<16> buttons = {
//  bank, // Bank/Transposer configuration
//  mux0.pins({0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, A0, A1}), // Button pins
//  {64, CHANNEL_1}, // Base address
//  {1, 0}, // Increment note by 1 semitone, don't increment channel
//};

// Instantiate three bankable CCRotaryEncoder objects
CCRotaryEncoder enc1 {
  // bank to add to
  {2, 3},     // pins
  77, // MIDI address (CC number + optional channel)
  2,          // optional multiplier if the control isn't fast enough
};
//Bankable::CCRotaryEncoder enc2 {
//  bank,       // bank to add to
//  {4, 5},     // pins
//  MCU::V_POT_2, // MIDI address (CC number + optional channel)
//  1,          // optional multiplier if the control isn't fast enough
//};
//Bankable::CCRotaryEncoder enc3 {
//  bank,       // bank to add to
//  {6, 7},     // pins
//  77, // MIDI address (CC number + optional channel)
//  1,          // optional multiplier if the control isn't fast enough
//};
// 
void setup() {
  Control_Surface.begin(); // Initialize Control Surface

}

void loop() {
  Control_Surface.loop(); // Update the Control Surface
}
