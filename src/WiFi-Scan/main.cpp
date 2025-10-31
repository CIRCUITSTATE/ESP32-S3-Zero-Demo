
//============================================================================================//
/*
  Filename: main.cpp [ESP32-S3-Zero -> WiFi-Scan]
  Description: Scan for WiFi networks and print the results to the serial port.

  Framework: Arduino, PlatformIO
  Author: Vishnu Mohanan (@vishnumaiea, @vizmohanan)
  Maintainer: CIRCUITSTATE Electronics (@circuitstate)
  Version: 0.1
  License: MIT
  Source: https://github.com/CIRCUITSTATE/ESP32-S3-Zero-Demo
  Last Modified: +05:30 23:58:34 PM 29-10-2025, Wednesday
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
  PORT_SERIAL.print ("Scanning for WiFi networks..");

  // Set WiFi to station mode and disconnect from an AP if it was previously connected
  WiFi.mode (WIFI_STA);
  WiFi.disconnect (true);
  delay (100);

  int n = WiFi.scanNetworks();
  PORT_SERIAL.println (" Done.");

  if (n == 0) {
    PORT_SERIAL.println ("No networks found");
  }
  else {
    PORT_SERIAL.printf ("%d networks found:\n", n);
    for (int i = 0; i < n; ++i) {
      PORT_SERIAL.printf ("%d: %s (%d dBm)%s\n", i + 1, WiFi.SSID(i).c_str(), WiFi.RSSI(i), (WiFi.encryptionType (i) == WIFI_AUTH_OPEN) ? " [open]" : "");
    }
  }
}

//============================================================================================//

void loop() {
}

//============================================================================================//

