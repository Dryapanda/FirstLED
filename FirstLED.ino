// This is was my first project as I started working with arduino, i watched many videos and finnaly got my first LED blinking.

// Replicate of my first project ^-^
const int led = 11;

void setup() {
  pinmode(led, OUTPUT);
}

void loop() {
  digitalwrite(led, HIGH);
  delay(100)
  digitalwrite(led, LOW);
  delay(100)
}
