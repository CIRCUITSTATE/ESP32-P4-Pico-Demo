
# ESP32-P4-Pico-Demo

This repository contains example programs written for the **ESP32-P4-Pico** board from *Waveshare*. This is a [PlatformIO]((https://platformio.org)) project.


![ESP32-P4-Pico-Demo](https://socialify.git.ci/CIRCUITSTATE/ESP32-P4-Pico-Demo/image?description=1&font=KoHo&forks=1&issues=1&logo=https%3A%2F%2Fwww.circuitstate.com%2Fwp-content%2Fuploads%2F2024%2F05%2FCIRCUITSTATE-R-Emblem-20052024-2.svg&name=1&pattern=Circuit%20Board&pulls=1&stargazers=1&theme=Auto)


## Installation

There is nothing to install. You can simply clone this repository or download it as a ZIP file and open it in PlatformIO. The `platformio.ini` file contains the configuration for the project, including the board type and the libraries used. You need to install the following software to work with this project:

- [**PlatformIO**](https://platformio.org) - An open-source ecosystem for IoT development.
- [**Visual Studio Code**](https://code.visualstudio.com) - A code editor with support for the PlatformIO extension.
- [**Git**](https://git-scm.com) - Optional for cloning and version control.

You can clone the repository using the following command:

```
git clone https://github.com/CIRCUITSTATE/ESP32-P4-Pico-Demo.git
```

## Dependencies

All dependencies are managed by PlatformIO. It will automatically download and install all the required libraries when you build the project. You should have an active internet connection for this to work.

## Examples

Seven examples are included with this project.

  - [**Blink**](src/Blink/main.cpp) - Blinks the onboard RGB LED.
  - [**Hello-World**](src/Hello-World/main.cpp) - Prints "Hello, World!" to the serial monitor.
  - [**Check-PSRAM**](src/Check-PSRAM/main.cpp) - Checks if the PSRAM is present and prints the size of it to the serial monitor.

## Tutorial

You can find a detailed tutorial on how to use the ESP32-P4-Pico board with PlatformIO on our website: [Getting Started with Waveshare ESP32-P4-Pico Microcontroller Development Board](https://www.circuitstate.com/tutorials/getting-started-with-waveshare-esp32-p4-pico-microcontroller-development-board/).

## References

- [ESP32-P4-Pico - Waveshare](https://www.waveshare.com/esp32-p4-pico.htm)
- [ESP32-P4-Pico - Wiki](https://www.waveshare.com/wiki/ESP32-P4-Pico)
- [ESP32-P4 – Datasheet [PDF]](https://espressif.com/sites/default/files/documentation/esp32-p4_datasheet_en.pdf)
- [Espressif ESP32-P4 – Official Product Page](https://www.espressif.com/en/products/socs/esp32-p4)
- [Getting Started with Waveshare ESP32-P4-Pico Microcontroller Development Board](https://www.circuitstate.com/tutorials/getting-started-with-waveshare-esp32-p4-pico-microcontroller-development-board/)