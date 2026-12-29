# upstartinterns_task1_sensors_actuator
In this task, Automatic Street Light System using Arduino Uno and LDR sensor with Wokwi simulation.
# Automatic Street Light System

## 1. Project Overview

This project implements an Automatic Street Light System using an Arduino Uno and an LDR sensor.

The system detects surrounding light intensity and automatically controls an LED.

- During darkness, the LED turns ON.
- During bright conditions, the LED turns OFF.

## 2. Components Used

- Arduino Uno
- LDR sensor module
- LED
- 220Ω resistor
- Wokwi Simulator

## 3. Pin Connections

| Component | Arduino Pin |
|---|---|
| LDR VCC | 5V |
| LDR GND | GND |
| LDR AO | A0 |
| LED | D9 through 220Ω resistor |

## 4. Working Principle

The LDR module detects the surrounding light intensity.

The Arduino reads the sensor value every 500 milliseconds using `millis()`.

A threshold value of 500 is used.

- Sensor reading below 500: LED ON.
- Sensor reading 500 or above: LED OFF.

## 5. Software Used

- Arduino C++
- Wokwi Simulator

## 6. Simulation Link

https://wokwi.com/projects/484752338990537729


## 7. Testing and Results

The Automatic Street Light System was successfully tested using the Wokwi Simulator.

### Test Cases

| Test Condition | LDR Sensor Value | LED Status |
|---|---:|---|
| Bright Environment | 953 | OFF |
| Dark Environment | 13 | ON |

### Observations

- When the sensor value is above 500, the LED turns OFF.
- When the sensor value is below 500, the LED turns ON.
- Sensor readings are updated every 500 milliseconds.

The simulation successfully demonstrates automatic street light control based on surrounding light intensity.

## 8. Project Links

**Wokwi Simulation:**

https://wokwi.com/projects/484752338990537729

**GitHub Repository:**

https://github.com/Niveditha211106/upstartinterns_task1_sensors_actuator


## 9. Conclusion

The project successfully demonstrates sensor interfacing, analog input reading, conditional statements and automatic output control using Arduino Uno.

It provides a simple simulation of an automatic street lighting system.
