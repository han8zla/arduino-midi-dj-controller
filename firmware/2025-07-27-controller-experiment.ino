#include <Control_Surface.h> // Include the library

HairlessMIDI_Interface midi; // Instantiate a MIDI Interface to use

//Bank<2> bank1(2);

// Instantiate a multiplexer
CD74HC4067 mux {
  A0,       // Analog input pin
  {D1, D2, D3, D4} // Address pins S0, S1, S2
};
CD74HC4067 mux1 {
  D5,          // Digital input pin
  {D1, D2, D3, D4} // Address pins S0, S1, S2, S3
};
CD74HC4067 mux2 {
  D6,          // Digital input pin
  {D1, D2, D3, D4} // Address pins S0, S1, S2, S3
};

//SwitchSelector   selector {bank1, mux1.pin(0)};
//Instantiate a Bank selector to control which one of the four Banks is active.
//IncrementSelector<3> selector2 {
//  bank2, // bank to manage
//  mux1.pin(1),    // push button pin
//};


CCPotentiometer volumePotentiometers[] {
{ mux.pin(0), { 88, Channel_1 } },
{ mux.pin(1), { 88, Channel_2 }},
{ mux.pin(2), { 88, Channel_3 } },
{ mux.pin(3), { 88, Channel_4 } },
{ mux.pin(4), { 88, Channel_5 } },
{ mux.pin(5), { 88, Channel_6 } },
{ mux.pin(6), { 88, Channel_7 } },
{ mux.pin(7), { 88, Channel_8 } },
{ mux.pin(8), { 88, Channel_9 } },
{ mux.pin(9), { 88, Channel_10 } },
{ mux.pin(10), { 88, Channel_11 } },
{ mux.pin(11), { 88, Channel_12 } },
{ mux.pin(12), { 88, Channel_13 } },
{ mux.pin(13), { 88, Channel_14 } },
{ mux.pin(14), { 88, Channel_15 } },
{ mux.pin(15), { 88, Channel_16 } },
//  { A1, { 89, Channel_1 } },
};


//Bankable::
NoteButtons<31> buttons {
//         // bank configuration
  copyAs<Button>(cat(mux1.pins(), mux2.pins())), {21, CHANNEL_1}, {1, 0},
};

void setup() {
  Control_Surface.begin(); // Initialize Control Surface
}

void loop() {
  Control_Surface.loop(); // Update the Control Surface
}
