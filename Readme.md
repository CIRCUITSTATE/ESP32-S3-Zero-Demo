
# ESP32-S3-Zero-Demo

This repository contains example programs written for the **ESP32-S3-Zero** board from *Waveshare*. This is a [PlatformIO]((https://platformio.org)) project.


![ESP32-S3-Zero-Demo](https://socialify.git.ci/CIRCUITSTATE/ESP32-S3-Zero-Demo/image?description=1&font=KoHo&forks=1&issues=1&logo=https%3A%2F%2Fwww.circuitstate.com%2Fwp-content%2Fuploads%2F2024%2F05%2FCIRCUITSTATE-R-Emblem-20052024-2.svg&name=1&pattern=Circuit%20Board&pulls=1&stargazers=1&theme=Auto)


## Installation

There is nothing to install. You can simply clone this repository or download it as a ZIP file and open it in PlatformIO. The `platformio.ini` file contains the configuration for the project, including the board type and the libraries used. You need to install the following software to work with this project:

- [**PlatformIO**](https://platformio.org) - An open-source ecosystem for IoT development.
- [**Visual Studio Code**](https://code.visualstudio.com) - A code editor with support for the PlatformIO extension.
- [**Git**](https://git-scm.com) - Optional for cloning and version control.

You can clone the repository using the following command:

```
git clone https://github.com/CIRCUITSTATE/ESP32-S3-Zero-Demo.git
```

## Dependencies

All dependencies are managed by PlatformIO. It will automatically download and install all the required libraries when you build the project. You should have an active internet connection for this to work.

## Examples

Seven examples are included with this project.

  - [**Blink**](src/Blink/main.cpp) - Blinks the onboard RGB LED.
  - [**Hello-World**](src/Hello-World/main.cpp) - Prints "Hello, World!" to the serial monitor.
  - [**Check-PSRAM**](src/Check-PSRAM/main.cpp) - Checks if the PSRAM is present and prints the size of it to the serial monitor.
  - [**WiFi-Scan**](src/WiFi-Scan/main.cpp) - Scans for available WiFi networks and prints the SSIDs to the serial monitor.
  - [**WiFi-Connect**](src/WiFi-Connect/main.cpp) - Connects to a WiFi network and prints the IP address to the serial monitor.
  - [**WiFi-Web-Server**](src/WiFi-Web-Server/main.cpp) - Creates a simple web server that can control the RGB LED from a web browser.
  - [**BLE-Serial**](src/BLE-Serial/main.cpp) - Creates a serial Bluetooth LE device.

## Tutorial

You can find a detailed tutorial on how to use the ESP32-S3-Zero board with PlatformIO on our website: [Getting Started with WaveshareESP32-S3-Zero Wi-Fi & Bluetooth Development Board](https://www.circuitstate.com/tutorials/getting-started-with-waveshare-esp32-s3-zero-wi-fi-bluetooth-development-board/).

## References

- [ESP32-S3-Zero - Waveshare](https://www.waveshare.com/esp32-s3-zero.htm?sku=25081)
- [ESP32-S3-Zero - Wiki](https://www.waveshare.com/wiki/ESP32-S3-Zero)
- [ESP32-S3 SoC – Datasheet [PDF]](https://www.espressif.com/sites/default/files/documentation/esp32-s3_datasheet_en.pdf)
- [Espressif ESP32-S3 SoC – Official Product Page](https://www.espressif.com/en/products/socs/esp32-s3)
- [Getting Started with Waveshare ESP32-S3-Zero Wi-Fi & Bluetooth Development Board - CIRCUITSTATE](https://www.circuitstate.com/tutorials/getting-started-with-waveshare-esp32-s3-zero-wi-fi-bluetooth-development-board/)
- [Waveshare ESP32-S3-Zero Wi-Fi Development Board – Pinout Diagram & Arduino Reference - CIRCUITSTATE](https://www.circuitstate.com/pinouts/waveshare-esp32-s3-zero-wi-fi-development-board-pinout-diagram-arduino-reference/)