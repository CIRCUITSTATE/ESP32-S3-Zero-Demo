
//============================================================================================//
/*
  Filename: main.cpp [ESP32-S3-Zero -> Check-PSRAM]
  Description: Checks if the PSRAM is present and prints the size of it to the serial port.
  Framework: Arduino, PlatformIO
  Author: Vishnu Mohanan (@vishnumaiea, @vizmohanan)
  Maintainer: CIRCUITSTATE Electronics (@circuitstate)
  Version: 0.1
  License: MIT
  Source: https://github.com/CIRCUITSTATE/ESP32-S3-Zero-Demo
  Last Modified: +05:30 23:53:12 PM 29-10-2025, Wednesday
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

  // Check and print the PSRAM size. For exmample:
  // PSRAM detected
  // PSRAM size: 2097152 bytes
  if (psramFound()) {
    PORT_SERIAL.println ("PSRAM detected");
    PORT_SERIAL.printf ("PSRAM size: %u bytes\n", ESP.getPsramSize());
  }
  else {
    PORT_SERIAL.println ("PSRAM not found");
  }
}

//============================================================================================//
/**
 * @brief Infinite loop.
 * 
 */
void loop() {
}

//============================================================================================//
