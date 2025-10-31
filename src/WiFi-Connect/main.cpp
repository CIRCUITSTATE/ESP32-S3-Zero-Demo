
//============================================================================================//
/*
  Filename: main.cpp [ESP32-S3-Zero -> WiFi-Connect]
  Description: Connects the ESP32-S3 to a WiFi network and print the IP address to the
  Serial Monitor.

  Framework: Arduino, PlatformIO
  Author: Vishnu Mohanan (@vishnumaiea, @vizmohanan)
  Maintainer: CIRCUITSTATE Electronics (@circuitstate)
  Version: 0.1
  License: MIT
  Source: https://github.com/CIRCUITSTATE/ESP32-S3-Zero-Demo
  Last Modified: +05:30 23:57:55 PM 29-10-2025, Wednesday
 */
//============================================================================================//

#include <Arduino.h>
#include <WiFi.h>

//============================================================================================//

#define PORT_SERIAL Serial // Use USB for communication
// #define PORT_SERIAL Serial0 // Use UART0 for communication

//============================================================================================//

const char* ssid = "your_ssid"; // Replace with your network SSID (name)
const char* password = "your_password"; // Replace with your network password

//============================================================================================//

void setup() {
  PORT_SERIAL.begin (115200);
  delay (100);

  PORT_SERIAL.println();
  PORT_SERIAL.print ("Connecting to WiFi...");
  WiFi.begin (ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay (500);
    PORT_SERIAL.print (".");
  }
  
  PORT_SERIAL.println (" Connected.");
}

//============================================================================================//

void loop() {
  PORT_SERIAL.print ("IP Address: ");
  PORT_SERIAL.println (WiFi.localIP());
  delay (1000); // Print the IP address every second
}

//============================================================================================//

