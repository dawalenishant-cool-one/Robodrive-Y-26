// RoboDive Week 1 - Circuit 1: Traffic Light with push button

const int RED_PIN = 12;
const int YELLOW_PIN = 11;
const int GREEN_PIN = 10;
const int BUTTON_PIN = 2;            // other side of button goes to GND

const unsigned long GREEN_TIME = 5000;   // times in milliseconds
const unsigned long YELLOW_TIME = 2000;
const unsigned long RED_TIME = 5000;
const unsigned long EXTRA_TIME = 3000;

const int GREEN_STATE = 0;
const int YELLOW_STATE = 1;
const int RED_STATE = 2;

int state;                    // which light is on now
unsigned long stateStart;     // when it turned on
unsigned long stateDuration;  // how long it should stay on
bool extended = false;        // extra time already given in this red?
int lastButton = HIGH;        // previous button reading

// Turn on one light and restart the timer
void setLight(int newState, unsigned long duration) {
  state = newState;
  stateDuration = duration;
  stateStart = millis();
  digitalWrite(GREEN_PIN, state == GREEN_STATE);
  digitalWrite(YELLOW_PIN, state == YELLOW_STATE);
  digitalWrite(RED_PIN, state == RED_STATE);
}

void setup() {
  pinMode(RED_PIN, OUTPUT);
  pinMode(YELLOW_PIN, OUTPUT);
  pinMode(GREEN_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);  // reads HIGH normally, LOW when pressed
  setLight(GREEN_STATE, GREEN_TIME);
}

void loop() {
  // 1. Check for a NEW press (HIGH -> LOW)
  int button = digitalRead(BUTTON_PIN);
  if (lastButton == HIGH && button == LOW) {
    if (state != RED_STATE) {
      setLight(RED_STATE, RED_TIME + EXTRA_TIME);  // jump to red: 5 + 3 s
      extended = true;
    } else if (!extended) {
      stateDuration += EXTRA_TIME;                 // already red: add 3 s
      extended = true;
    }
  }
  lastButton = button;

  // 2. Has the current light's time finished?
  if (millis() - stateStart >= stateDuration) {
    if (state == GREEN_STATE) {
      setLight(YELLOW_STATE, YELLOW_TIME);
    } else if (state == YELLOW_STATE) {
      setLight(RED_STATE, RED_TIME);
    } else {
      extended = false;
      setLight(GREEN_STATE, GREEN_TIME);
    }
  }

  delay(20);  // small pause to ignore button bounce
}
