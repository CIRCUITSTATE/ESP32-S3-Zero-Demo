
//============================================================================================//
/*
  Filename: main.cpp [ESP32-S3-Zero -> WiFi-Web-Server]
  Description: A simple web server that lets you blink an LED via the web. This sketch will print
  the IP address of your WiFi Shield (once connected) to the Serial monitor. From there,
  you can open that address in a web browser to turn on and off the built-in LED.

  If the IP address of your shield is yourAddress:
  http://yourAddress/H turns the LED on
  http://yourAddress/L turns it off

  This example is written for a network using WPA2 encryption. For insecure
  WEP or WPA, change the Wifi.begin() call and use Wifi.setMinSecurity()
  accordingly.

  Created for arduino 25 Nov 2012 by Tom Igoe

  Framework: Arduino, PlatformIO
  Author: Vishnu Mohanan (@vishnumaiea, @vizmohanan)
  Maintainer: CIRCUITSTATE Electronics (@circuitstate)
  Version: 0.1
  License: MIT
  Source: https://github.com/CIRCUITSTATE/ESP32-S3-Zero-Demo
  Last Modified: +05:30 00:05:12 AM 30-10-2025, Thursday
 */
//============================================================================================//

#include <WiFi.h>
#include <Adafruit_NeoPixel.h>

//============================================================================================//

#define PIN_LED_RGB   21 // RGB LED is connected to the GPIO 21

#define PORT_SERIAL Serial // Use USB for communication
// #define PORT_SERIAL Serial0 // Use UART0 for communication

//============================================================================================//

Adafruit_NeoPixel led (1, PIN_LED_RGB, NEO_GRB + NEO_KHZ800);

const char* ssid = "your_wifi_ssid";
const char* password = "your_wifi_password";

WiFiServer server (80);

//============================================================================================//

void setup() {
  PORT_SERIAL.begin (115200);
  delay (10);

  led.begin();
  led.clear();
  
  // We start by connecting to a WiFi network
  PORT_SERIAL.println();
  PORT_SERIAL.println();
  PORT_SERIAL.print ("Connecting to ");
  PORT_SERIAL.print (ssid);

  WiFi.begin (ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay (500);
    PORT_SERIAL.print (".");
  }

  PORT_SERIAL.println ("");
  PORT_SERIAL.println ("WiFi connected.");
  PORT_SERIAL.print ("IP address: ");
  PORT_SERIAL.println (WiFi.localIP());
  server.begin();
}

//============================================================================================//

void loop() {
  WiFiClient client = server.available();  // listen for incoming clients

  if (client) {                     // if you get a client,
    PORT_SERIAL.println ("New Client.");  // print a message out the serial port
    String currentLine = "";  // make a String to hold incoming data from the client

    while (client.connected()) {  // loop while the client's connected
      if (client.available()) {   // if there's bytes to read from the client,
        char c = client.read();   // read a byte, then
        PORT_SERIAL.write (c);          // print it out the serial monitor
        if (c == '\n') {          // if the byte is a newline character
          // if the current line is blank, you got two newline characters in a
          // row. that's the end of the client HTTP request, so send a response:
          if (currentLine.length() == 0) {
            // HTTP headers always start with a response code (e.g. HTTP/1.1 200
            // OK) and a content-type so the client knows what's coming, then a
            // blank line:
            client.println ("HTTP/1.1 200 OK");
            client.println ("Content-type:text/html");
            client.println();
            // the content of the HTTP response follows the header:
            client.print ("Click <a href=\"/H\">here</a> to turn the LED on.<br>");
            client.print ("Click <a href=\"/L\">here</a> to turn the LED off.<br>");
            // The HTTP response ends with another blank line:
            client.println();
            // break out of the while loop:
            break;
          }
          else {  // if you got a newline, then clear currentLine:
            currentLine = "";
          }
        }
        else if (c != '\r') {  // if you got anything else but a carriage return character,
          currentLine += c;      // add it to the end of the currentLine
        }
        // Check to see if the client request was "GET /H" or "GET /L":
        if (currentLine.endsWith ("GET /H")) {
          led.setPixelColor (0, led.Color (0, 150, 0));
          led.show();
        }
        if (currentLine.endsWith ("GET /L")) {
          led.clear();
          led.show();
        }
      }
    }
    // close the connection:
    client.stop();
    PORT_SERIAL.println ("Client Disconnected.");
  }
}

//============================================================================================//

