# LED-Fade

This project demonstrates the combination of `analogRead()` with a Potentiometer and `analogWrite()` with an LED to create a brightness control system.

## Description

Control the brightness of an LED using a potentiometer. As you rotate the potentiometer, the LED brightness changes proportionally. The analog value from the potentiometer (0-1023) is mapped to the LED's PWM range (0-255) for smooth brightness transitions.

## Circuit Diagram

![Circuit Diagram](images/md_schma.png)

## Setup

![Project Setup](images/md.png)

## How It Works

- The potentiometer provides an analog input value to pin A0
- The `analogRead()` function reads this value (0-1023)
- The `map()` function converts it to the LED's PWM range (0-255)
- The `analogWrite()` function controls the LED brightness via pin 9
