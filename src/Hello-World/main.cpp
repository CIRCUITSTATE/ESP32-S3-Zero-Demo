
//============================================================================================//
/*
  Filename: main.cpp [ESP32-S3-Zero -> Hello-World]
  Description: Prints "Hello World!" to the serial port every 500 milliseconds.
  Framework: Arduino, PlatformIO
  Author: Vishnu Mohanan (@vishnumaiea, @vizmohanan)
  Maintainer: CIRCUITSTATE Electronics (@circuitstate)
  Version: 0.1
  License: MIT
  Source: https://github.com/CIRCUITSTATE/ESP32-S3-Zero-Demo
  Last Modified: +05:30 22:40:21 PM 29-10-2025, Wednesday
 */
//============================================================================================//

#include <Arduino.h>

//============================================================================================//

#define PORT_SERIAL Serial // Use USB for communication
// #define PORT_SERIAL Serial0 // Use UART0 for communication

//============================================================================================//
/**
 * @brief Setup runs once.
 * 
 */
void setup() {
  PORT_SERIAL.begin (115200);
}

//============================================================================================//
/**
 * @brief Infinite loop.
 * 
 */
void loop() {
  PORT_SERIAL.println ("Hello World!");
  delay (500);
}

//============================================================================================//
