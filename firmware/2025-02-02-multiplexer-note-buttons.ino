#include <Control_Surface.h> 

HairlessMIDI_Interface midi;

CD74HC4067 mux1 {
  10,          // Analog input pin
  {3, 4, 5, 6} // Address pins S0, S1, S2, S3
};

 NoteButton Buttons1[] {
{ mux1.pin(0), { 64, Channel_1 } },
{ mux1.pin(1), { 65, Channel_1 } },
{ mux1.pin(2), { 66, Channel_1 } },
{ mux1.pin(3), { 67, Channel_1 } },
{ mux1.pin(4), { 68, Channel_1 } },
{ mux1.pin(5), { 69, Channel_1 } },
{ mux1.pin(6), { 70, Channel_1 } },
{ mux1.pin(7), { 71, Channel_1 } },
{ mux1.pin(8), { 72, Channel_1 } },
{ mux1.pin(9), { 73, Channel_1 } },
{ mux1.pin(10), { 74, Channel_1 } },
{ mux1.pin(11), { 75, Channel_1 } },
{ mux1.pin(12), { 76, Channel_1 } },
{ mux1.pin(13), { 77, Channel_1 } },
{ mux1.pin(14), { 78, Channel_1 } },
{ mux1.pin(15), { 79, Channel_1 } },
  
  };

  void setup() {
  Control_Surface.begin(); // Initialize Control Surface
}

void loop() {
  Control_Surface.loop();
}// Update the Control Surface
