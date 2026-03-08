
//============================================================================================//
/*
  Filename: main.cpp [ESP32-P4-Pico-Demo -> Hello-World]
  Description: Prints "Hello World!" to the serial port every 500 milliseconds.
  Framework: Arduino, PlatformIO
  Author: Vishnu Mohanan (@vishnumaiea)
  Maintainer: CIRCUITSTATE Electronics (@circuitstate)
  Version: 0.1
  License: MIT
  Source: https://github.com/CIRCUITSTATE/ESP32-P4-Pico-Demo
  Last Modified: +05:30 11:58:23 AM 08-03-2026, Sunday
 */
//============================================================================================//

#include <Arduino.h>

//============================================================================================//

// #define PORT_SERIAL Serial // Use USB for communication
#define PORT_SERIAL Serial0 // Use UART0 for communication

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
