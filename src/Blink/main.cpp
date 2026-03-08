
//============================================================================================//
/*
  Filename: main.cpp [ESP32-P4-Pico-Demo -> Blink]
  Description: Blinks an LED connected to the GPIO 21 on the ESP32-P4-Pico.
  Framework: Arduino, PlatformIO
  Author: Vishnu Mohanan (@vishnumaiea)
  Maintainer: CIRCUITSTATE Electronics (@circuitstate)
  Version: 0.1
  License: MIT
  Source: https://github.com/CIRCUITSTATE/ESP32-P4-Pico-Demo
  Last Modified: +05:30 11:58:30 AM 08-03-2026, Sunday
 */
//============================================================================================//

#include <Arduino.h>

//============================================================================================//

#define PIN_LED   21 // LED is connected to the GPIO 21

// #define PORT_SERIAL Serial // Use USB for communication
#define PORT_SERIAL Serial0 // Use UART0 for communication

//============================================================================================//
/**
 * @brief Setup runs once.
 * 
 */
void setup() {
  // put your setup code here, to run once:
  PORT_SERIAL.begin (115200);
  delay (500);

  PORT_SERIAL.println ("Blink with ESP32-P4-Pico");
}

//============================================================================================//
/**
 * @brief Infinite loop.
 * 
 */
void loop() {
  digitalWrite (PIN_LED, HIGH); // Turn the LED on
  delay (1000); // Wait for 1 second
  
  digitalWrite (PIN_LED, LOW); // Turn the LED off
  delay (1000); // Wait for 1 second
}

//============================================================================================//
