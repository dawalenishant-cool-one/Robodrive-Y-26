// Circuit 2: Scanner with speed + tail pots
const int LED_PINS[6] = {3, 5, 6, 9, 10, 11};  // all PWM-capable
const int NUM_LEDS = 6;
const int SPEED_POT = A0;
const int TAIL_POT  = A1;

int pos = 0;                 // position of the bright LED
int dir = 1;                 // +1 = moving right, -1 = moving left
int trail = 1;               // direction the LED just moved in (keeps the tail visible at the ends)
unsigned long lastStep = 0;  // last time the LED moved
unsigned long lastPrint = 0; // last Serial print

void setup() {
  for (int i = 0; i < NUM_LEDS; i++) pinMode(LED_PINS[i], OUTPUT);
  Serial.begin(9600);
}

void loop() {
  unsigned long now = millis();

  // Read pots every loop so changes apply instantly (no delay() used)
  int stepMs  = map(analogRead(SPEED_POT), 0, 1023, 10, 300);  // 10 ms = fast, 300 ms = slow
  int tailLen = (long)analogRead(TAIL_POT) * 4 / 1024;         // 0..3 LEDs

  // Move the bright LED when the current interval has passed
  if (now - lastStep >= (unsigned long)stepMs) {
    lastStep = now;
    trail = dir;               // remember which way we moved
    pos += dir;
    if (pos >= NUM_LEDS - 1) { pos = NUM_LEDS - 1; dir = -1; }  // bounce at right end
    if (pos <= 0)            { pos = 0;            dir = 1;  }  // bounce at left end
  }

  // Draw: bright LED at pos, fading tail behind it
  for (int i = 0; i < NUM_LEDS; i++) {
    int d = (pos - i) * trail;  // distance behind the head (positive = behind)
    int brightness = 0;
    if (d == 0) {
      brightness = 255;
    } else if (d >= 1 && d <= tailLen) {
      brightness = 255 * (tailLen + 1 - d) / (tailLen + 1) / 2; // dimmer further back
    }
    analogWrite(LED_PINS[i], brightness);
  }

  // Print speed and tail length twice a second
  if (now - lastPrint >= 500) {
    lastPrint = now;
    Serial.print("Step interval (ms): ");
    Serial.print(stepMs);
    Serial.print(" | Tail length: ");
    Serial.println(tailLen);
  }
}
