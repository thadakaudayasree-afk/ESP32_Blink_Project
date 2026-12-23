# ESP32 LED Blink Project

![ESP32](https://img.shields.io/badge/Microcontroller-ESP32-blue)
![Language](https://img.shields.io/badge/Language-Embedded%20C%2FC%2B%2B-green)
![Simulator](https://img.shields.io/badge/Simulator-Wokwi-orange)
![Level](https://img.shields.io/badge/Level-Beginner-brightgreen)

## 1. Project Overview

The ESP32 LED Blink Project is a basic embedded systems project developed using the ESP32 microcontroller and Arduino framework.

This project demonstrates how to configure a GPIO pin as a digital output and control an LED by turning it ON and OFF at regular time intervals.

The project is developed and tested using the Wokwi online simulator.

## 2. Project Objectives

- Understand the basics of the ESP32 microcontroller.
- Learn GPIO pin configuration.
- Understand digital input and output operations.
- Control an LED using programming.
- Learn the working of setup() and loop() functions.
- Understand basic Embedded C/C++ programming.
- Gain practical experience with microcontroller simulation.

## 3. Hardware and Software Requirements

### Hardware Requirements

- ESP32 DevKit V1
- Built-in LED (GPIO 2)

### Software Requirements

- Visual Studio Code
- Wokwi Online Simulator
- Arduino Framework
- Git
- GitHub

## 4. Circuit Connections

The built-in LED of the ESP32 board is controlled using GPIO 2.

| ESP32 Pin | Connection |
|---|---|
| GPIO 2 | Built-in LED |

No external LED or resistor is required when using the board's built-in LED.

## 5. Working Principle

The ESP32 controls the LED through its GPIO pin.

The operation takes place as follows:

1. The ESP32 starts executing the program.
2. The setup() function configures GPIO 2 as an OUTPUT pin.
3. The digitalWrite() function sends a HIGH signal to turn ON the LED.
4. The delay() function pauses execution for 1000 milliseconds.
5. A LOW signal is sent to turn OFF the LED.
6. The program waits another 1000 milliseconds.
7. The loop() function repeats these operations continuously.

## 6. Source Code

```cpp
#define LED_PIN 2

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN, HIGH);
  delay(1000);

  digitalWrite(LED_PIN, LOW);
  delay(1000);
}
```

## 7. Code Explanation

- **#define LED_PIN 2:** Defines GPIO 2 as the LED pin.
- **setup():** Executes only once when the ESP32 starts.
- **pinMode():** Configures GPIO 2 as an output.
- **loop():** Executes repeatedly.
- **digitalWrite(HIGH):** Turns ON the LED.
- **digitalWrite(LOW):** Turns OFF the LED.
- **delay(1000):** Creates a delay of one second.

## 8. Wokwi Simulation

This project is developed and tested using the Wokwi ESP32 online simulator.

### Run the Simulation

[![Run Simulation](https://img.shields.io/badge/Run%20Simulation-Wokwi-blue?style=for-the-badge)](YOUR_ACTUAL_WOKWI_LINK)

**Simulation Link:** [Open ESP32 LED Blink Project](https://wokwi.com/projects/484157094869167105)

### Simulation Behaviour

- LED ON for 1 second.
- LED OFF for 1 second.
- Repeats continuously.

## 9. Expected Output

The LED continuously blinks at a one-second ON and one-second OFF interval.

This demonstrates successful GPIO configuration and digital output control using the ESP32 microcontroller.

## 10. Applications

- Learning basic microcontroller programming.
- Understanding GPIO operations.
- Testing digital output functionality.
- Introduction to embedded systems development.

## 11. Learning Outcomes

After completing this project, I learned:

- Basic ESP32 microcontroller operation.
- GPIO configuration and digital output control.
- LED interfacing concepts.
- Embedded C/C++ programming fundamentals.
- Using the Wokwi simulator for embedded project development.
- Managing project files using Git and GitHub.

## 12. Future Improvements

- Control multiple LEDs using different GPIO pins.
- Change LED blinking intervals.
- Implement LED control using push buttons.
- Explore ESP32 Wi-Fi-based LED control.

## 13. Tools and Technologies

| Technology | Purpose |
|---|---|
| ESP32 | Microcontroller |
| Embedded C/C++ | Programming |
| Arduino Framework | Development framework |
| Wokwi | Online simulation |
| VS Code | Code editing |
| Git | Version control |
| GitHub | Project hosting |

## 14. Author

**Project:** ESP32 LED Blink

**Domain:** Embedded Systems

**Microcontroller:** ESP32 DevKit V1

**Project Level:** Beginner

---

*This project is part of my Embedded Systems learning journey.*