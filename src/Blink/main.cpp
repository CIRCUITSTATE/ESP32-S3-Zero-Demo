
//============================================================================================//
/*
  Filename: main.cpp [ESP32-S3-Zero -> Blink]
  Description: Blinks the onboard RGB LED on the ESP32-S3-Zero.
  Framework: Arduino, PlatformIO
  Author: Vishnu Mohanan (@vishnumaiea, @vizmohanan)
  Maintainer: CIRCUITSTATE Electronics (@circuitstate)
  Version: 0.1
  License: MIT
  Source: https://github.com/CIRCUITSTATE/ESP32-S3-Zero-Demo
  Last Modified: +05:30 22:27:46 PM 29-10-2025, Wednesday
 */
//============================================================================================//

#include <Arduino.h>
#include <Adafruit_NeoPixel.h>

//============================================================================================//

#define PIN_LED_RGB   21 // RGB LED is connected to the GPIO 21

// #define PORT_SERIAL USBSerial // Use USB for communication
#define PORT_SERIAL Serial // Use USB for communication
// #define PORT_SERIAL Serial0 // Use UART0 for communication
// #define PORT_SERIAL Serial1 // Use UART1 for communication

//============================================================================================//

Adafruit_NeoPixel led (1, PIN_LED_RGB, NEO_GRB + NEO_KHZ800);

//============================================================================================//
/**
 * @brief Setup runs once.
 * 
 */
void setup() {
  // put your setup code here, to run once:
  PORT_SERIAL.begin (115200);
  delay (500);

  PORT_SERIAL.println ("Blink with ESP32-S3-Zero-S3FH4R2");
  led.begin();
}

//============================================================================================//
/**
 * @brief Infinite loop.
 * 
 */
void loop() {
  led.clear();

  // Cycle through the three colors.
  led.setPixelColor (0, led.Color (150, 0, 0));
  led.show();
  PORT_SERIAL.println ("RED");
  delay (500);

  led.setPixelColor (0, led.Color (0, 150, 0));
  led.show();
  PORT_SERIAL.println ("GREEN");
  delay (500);

  led.setPixelColor (0, led.Color (0, 0, 150));
  led.show();
  PORT_SERIAL.println ("BLUE");
  delay (500);
}

//============================================================================================//
