# Smart Temperature Controlled Fan System

An Arduino-based embedded system that automatically controls a fan based on ambient temperature, with a user-adjustable setpoint and live LCD readout. Built and simulated in Proteus for an Embedded Systems Lab final project.

## Overview

Traditional cooling systems run continuously regardless of actual temperature, wasting energy. This project uses an LM35 temperature sensor to monitor the surrounding temperature in real time and automatically switches a fan ON/OFF based on a user-defined threshold, with an LED indicating fan status and a 16x2 LCD showing live readings.

## Features

- Real-time temperature monitoring via LM35 analog sensor
- Adjustable setpoint using two push buttons (increase / decrease)
- Automatic fan control through a transistor switch
- LED status indicator
- Live temperature and status display on a 16x2 LCD
- Fully simulated in Proteus before deployment

## Hardware Components

| Component | Purpose |
|---|---|
| Arduino Uno | Main microcontroller |
| LM35 | Analog temperature sensor |
| 16x2 LCD | Displays current & set temperature |
| DC Motor | Represents the fan |
| 2N2222 Transistor | Drives the motor from a digital pin |
| Push Buttons (x2) | Increase / decrease target temperature |
| LED | Visual fan status indicator |
| Potentiometer | LCD contrast control |

## How It Works

1. The LM35 sensor measures ambient temperature.
2. The Arduino reads the analog signal and converts it to Celsius.
3. Current and target temperatures are shown on the LCD.
4. The user can raise or lower the target temperature with push buttons.
5. If current temperature ≥ target: fan turns ON, LED lights up.
6. If current temperature < target: fan turns OFF, LED turns off.

## Circuit Diagram

![Circuit Diagram](images/circuit_diagram.png)

## Flowchart

![Flowchart](images/flowchart.png)

## Simulation Results

**Below setpoint — fan OFF:**

![Simulation - Fan OFF](images/simulation_output_1.png)

**Above setpoint — fan ON:**

![Simulation - Fan ON](images/simulation_output_2.png)

## Tools Used

- **Arduino IDE** — firmware development
- **Proteus** — circuit design and simulation

## What I Learned

Through this project I gained hands-on experience with:
- Reading and calibrating analog sensor data
- Driving external loads (motors) through a transistor switch
- Interfacing and updating a character LCD
- Implementing simple closed-loop control logic in embedded C/C++

## Author

**Ahmed Alnajjar**
Embedded Systems Lab — Final Project
