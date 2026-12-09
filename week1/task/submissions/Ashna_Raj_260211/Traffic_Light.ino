// Circuit 1 - Traffic Light

// Pins used for the LEDs and push button
int red = 10;
int yellow = 9;
int green = 8;
int button = 2;

// 0 for green, 1 for yellow and 2 for red
int state = 0;

// Keeping track of time for each light
unsigned long startTime = 0;
unsigned long duration = 5000;

// Initially the button is not pressed
int previousButton = HIGH;

void setup()
{
    // Setting the LED pins as output
    pinMode(red, OUTPUT);
    pinMode(yellow, OUTPUT);
    pinMode(green, OUTPUT);

    // Using the internal pull-up resistor for the button
    pinMode(button, INPUT_PULLUP);

    startTime = millis();
}

void loop()
{
    // Getting the current time and button status
    unsigned long timeNow = millis();
    int buttonNow = digitalRead(button);

    // Checking if the button has just been pressed
    if (buttonNow == LOW && previousButton == HIGH)
    {
        if (state == 2)
        {
            // If the light is already red, add 3 more seconds
            duration = duration + 3000;
        }
        else
        {
            // Switch directly to red for 5 + 3 seconds
            state = 2;
            startTime = timeNow;
            duration = 8000;
        }
    }

    // Storing the button status for the next iteration
    previousButton = buttonNow;

    // Checking if it is time to switch to the next light
    if (timeNow - startTime >= duration)
    {
        // Repeating the sequence after red
        state = (state + 1) % 3;
        startTime = timeNow;

        // Yellow stays on for 2 seconds, others for 5 seconds
        if (state == 1)
            duration = 2000;
        else
            duration = 5000;
    }

    // Turning on the required LED according to the current state
    digitalWrite(green, state == 0);
    digitalWrite(yellow, state == 1);
    digitalWrite(red, state == 2);
}