// Circuit 1: Traffic light (non-blocking, with button bonus)

// Pin numbers
const int GREEN_PIN = 2;
const int YELLOW_PIN = 3;
const int RED_PIN = 4;
const int BTN_PIN = 5;

// The three states of the light, stored as plain numbers
const int GREEN_S = 0;
const int YELLOW_S = 1;
const int RED_S = 2;

int state = GREEN_S;               // current state
unsigned long stateStart = 0;      // when the current state began
unsigned long redDuration = 5000;  // red normally lasts 5 s
bool lastBtn = HIGH;               // previous button reading, to detect a fresh press

// Switch to a new state: remember the time and turn on only that LED
void setState(int s) {
  state = s;
  stateStart = millis();
  digitalWrite(GREEN_PIN,  s == GREEN_S);
  digitalWrite(YELLOW_PIN, s == YELLOW_S);
  digitalWrite(RED_PIN,    s == RED_S);
}

void setup() {
  pinMode(GREEN_PIN, OUTPUT);
  pinMode(YELLOW_PIN, OUTPUT);
  pinMode(RED_PIN, OUTPUT);
  pinMode(BTN_PIN, INPUT_PULLUP);  // pressed = LOW
  setState(GREEN_S);
}

void loop() {
  unsigned long now = millis();

  // Bonus: detect a new button press (HIGH -> LOW)
  bool btn = digitalRead(BTN_PIN);
  if (lastBtn == HIGH && btn == LOW) {
    if (state == RED_S) {
      redDuration += 3000;          // already red: add 3 extra seconds
    } else {
      redDuration = 5000 + 3000;    // go red now and stay 3 s longer than normal
      setState(RED_S);
    }
  }
  lastBtn = btn;

  // Normal sequence: green 5 s -> yellow 2 s -> red 5 s -> repeat
  if (state == GREEN_S && now - stateStart >= 5000) {
    setState(YELLOW_S);
  } else if (state == YELLOW_S && now - stateStart >= 2000) {
    redDuration = 5000;
    setState(RED_S);
  } else if (state == RED_S && now - stateStart >= redDuration) {
    setState(GREEN_S);
  }
}
