ESP32 Blink Project – Two LEDs with Push Button Control

1. Project Overview

This project demonstrates the interfacing and control of two LEDs using an ESP32 microcontroller and a push button. The two LEDs blink alternately when the push button is pressed. Pressing the button again stops the blinking.

The project is developed using the Arduino framework and tested through the Wokwi online simulator.

2. Objectives

- To understand ESP32 GPIO pin configuration.
- To interface two LEDs with an ESP32.
- To understand push button interfacing.
- To control LED operation using a push button.
- To implement alternating LED blinking.
- To understand digital input and output operations.

3. Hardware Requirements

- ESP32 DevKit board
- 2 LEDs
- 2 × 220Ω resistors
- 1 push button

4. Software Requirements

- Visual Studio Code
- Wokwi ESP32 Simulator
- Arduino framework
- Git
- GitHub

5. Circuit Connections

Component| ESP32 Pin
LED 1 (positive)| GPIO 19
LED 2 (positive)| GPIO 21
Push button| GPIO 4
LED 1 negative| GND through resistor
LED 2 negative| GND through resistor
Push button other side| GND

Each LED is connected with a 220Ω current-limiting resistor.

6. Working Principle

Initially, both LEDs remain OFF.

When the push button is pressed for the first time, the ESP32 starts the alternating blinking operation.

- LED 1 turns ON and LED 2 turns OFF.
- After one second, LED 1 turns OFF and LED 2 turns ON.
- This process repeats continuously.

When the push button is pressed again, the blinking operation stops and both LEDs turn OFF.

7. Source Code

#define LED1 19
#define LED2 21
#define BUTTON 4

bool blinking = false;
bool lastButtonState = HIGH;
bool ledState = false;

unsigned long previousMillis = 0;
const long interval = 1000;

void setup() {
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(BUTTON, INPUT_PULLUP);
}

void loop() {
  bool buttonState = digitalRead(BUTTON);

  if (buttonState == LOW && lastButtonState == HIGH) {
    delay(50);

    if (digitalRead(BUTTON) == LOW) {
      blinking = !blinking;
      previousMillis = millis();
      ledState = false;
    }
  }

  lastButtonState = buttonState;

  if (blinking) {
    if (millis() - previousMillis >= interval) {
      previousMillis = millis();
      ledState = !ledState;

      digitalWrite(LED1, ledState ? HIGH : LOW);
      digitalWrite(LED2, ledState ? LOW : HIGH);
    }
  } else {
    digitalWrite(LED1, LOW);
    digitalWrite(LED2, LOW);
  }
}

8. Code Explanation

- "#define": Defines GPIO pin numbers for both LEDs and the push button.
- "pinMode()": Configures LEDs as outputs and the button as an input.
- "INPUT_PULLUP": Enables the internal pull-up resistor for the button.
- "digitalRead()": Reads the push button state.
- "digitalWrite()": Controls the ON and OFF states of the LEDs.
- "delay(50)": Helps reduce button bouncing.
- "millis()": Tracks elapsed time without blocking the main loop.
- "blinking": Controls whether the alternating blinking operation is enabled.
- "ledState": Determines which LED is ON.

9. Wokwi Simulation and Testing

The project was simulated and tested successfully using the Wokwi ESP32 simulator.

Simulation Link: [https://wokwi.com/projects/484157094869167105]

Testing Steps:

1. Start the Wokwi simulation.
2. Initially, both LEDs remain OFF.
3. Press the push button.
4. Observe the two LEDs blinking alternately.
5. Press the push button again.
6. Verify that both LEDs turn OFF.

10. Expected Output and Applications

Expected Output

- Initially, both LEDs are OFF.
- On the first button press, two LEDs blink alternately.
- On the second button press, both LEDs stop blinking and remain OFF.

Applications

- Basic embedded system learning.
- GPIO input and output control.
- LED indication systems.
- Push-button controlled electronic devices.
- Understanding microcontroller-based automation.