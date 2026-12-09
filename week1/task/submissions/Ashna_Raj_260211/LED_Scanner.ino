// Circuit 2 - LED Scanner

// Using PWM pins to control the brightness of the LEDs
int led[] = {3, 5, 6, 9, 10, 11};

// Keeping track of the LED position and its direction
int position = 0;
int direction = 1;

// Initial step interval and tail length
int duration = 200;
int tailLength = 0;

// Keeping track of the last movement and serial output
unsigned long lastTime = 0;
unsigned long lastPrint = 0;

void setup()
{
    // Setting all six LED pins as output
    for (int i = 0; i < 6; i++)
    {
        pinMode(led[i], OUTPUT);
    }

    // Starting the Serial Monitor
    Serial.begin(9600);
}

void loop()
{
    unsigned long timeNow = millis();

    // Reading the two potentiometers
    int speed = analogRead(A0);
    int tail = analogRead(A5);

    // Converting the readings into time interval and tail length
    duration = map(speed, 0, 1023, 50, 1000);
    tailLength = map(tail, 0, 1023, 0, 4);

    // Checking if enough time has passed to move to the next LED
    if (timeNow - lastTime >= duration)
    {
        // Reversing the direction when either end is reached
        if (position == 5)
            direction = -1;

        if (position == 0)
            direction = 1;

        // Moving to the next LED
        position = position + direction;
        lastTime = timeNow;
    }

    // Setting the brightness of each LED
    for (int i = 0; i < 6; i++)
    {
        // Finding how far the LED is behind the main LED
        int distance = (position - i) * direction;

        // Keeping the main LED at maximum brightness
        if (distance == 0)
        {
            analogWrite(led[i], 255);
        }

        // Gradually reducing the brightness along the tail
        else if (distance > 0 && distance <= tailLength)
        {
            analogWrite(led[i], 255 / (distance + 1));
        }

        // Turning off the remaining LEDs
        else
        {
            analogWrite(led[i], 0);
        }
    }

    // Printing the current readings every half second
    if (timeNow - lastPrint >= 500)
    {
        Serial.print("Step interval: ");
        Serial.print(duration);
        Serial.print(" ms | Tail length: ");
        Serial.println(tailLength);

        lastPrint = timeNow;
    }
}