
/*
 * Universal Motion Controller (UMC)
 * Hardware Configuration Header
 *
 * Microcontroller : ESP32-S3-WROOM-1-N16R8
 * Framework       : Arduino (ESP32)
 * Author          : Brendan Roberts
 *
 * Description:
 * Defines fixed GPIO assignments for the UMC PCB, including
 * stepper motors, servo outputs, limit switches, emergency stop,
 * communication interfaces, MicroSD, and expansion connections.
 *
 * Note:
 * Pin assignments correspond to the physical PCB routing.
 */

#ifndef UMC_CONFIG_H
#define UMC_CONFIG_H

#include <Arduino.h>

namespace UMC {

// ============================================================================
// Stepper Motor Configuration
// ============================================================================

// Stepper Motor A
constexpr uint8_t STEPPER_A_STP = 8;
constexpr uint8_t STEPPER_A_DIR = 9;

// Stepper Motor B
constexpr uint8_t STEPPER_B_STP = 10;
constexpr uint8_t STEPPER_B_DIR = 11;

// Stepper Motor C
constexpr uint8_t STEPPER_C_STP = 12;
constexpr uint8_t STEPPER_C_DIR = 13;

// Shared Stepper Motor Enable
constexpr uint8_t STEPPER_ENABLE = 14;


// ============================================================================
// Servo Motor Configuration
// ============================================================================

// Servo Motor Control Signals
constexpr uint8_t SERVO_A_SIG = 4;
constexpr uint8_t SERVO_B_SIG = 5;
constexpr uint8_t SERVO_C_SIG = 6;
constexpr uint8_t SERVO_D_SIG = 7;


// ============================================================================
// Limit Switch Configuration
// ============================================================================

// Limit Switch Inputs
constexpr uint8_t LIMIT_SWITCH_A = 15;
constexpr uint8_t LIMIT_SWITCH_B = 16;
constexpr uint8_t LIMIT_SWITCH_C = 17;
constexpr uint8_t LIMIT_SWITCH_D = 18;
constexpr uint8_t LIMIT_SWITCH_E = 21;


// ============================================================================
// Emergency Stop Configuration
// ============================================================================

// E-Stop Input
constexpr uint8_t E_STOP = 48;

// WARNING:
// This is a basic firmware-monitored E-stop input.
// It is NOT a safety-rated emergency stop.
// Motor shutdown depends on ESP32 firmware operation.


// ============================================================================
// Serial Communication Configuration
// ============================================================================

// Inter-Integrated Circuit (I2C)
constexpr uint8_t I2C_SDA = 1;
constexpr uint8_t I2C_SCL = 2;

// Universal Asynchronous Receiver-Transmitter (UART)
constexpr uint8_t UART_RX = 44;
constexpr uint8_t UART_TX = 43;

// Serial Peripheral Interface (SPI)
constexpr uint8_t SPI_MOSI = 38;
constexpr uint8_t SPI_MISO = 39;
constexpr uint8_t SPI_SCLK = 40;


// ============================================================================
// MicroSD Configuration
// ============================================================================

// MicroSD Chip Select
constexpr uint8_t MICRO_SD_CS = 41;


// ============================================================================
// Expansion Configuration
// ============================================================================

constexpr uint8_t EXP_1 = 42;
constexpr uint8_t EXP_2 = 43;    // UART_TX
constexpr uint8_t EXP_3 = 44;    // UART_RX
constexpr uint8_t EXP_4 = 47;


// ============================================================================
// Programming and Reset Configuration
// ============================================================================

// BOOT Button (GPIO0)
constexpr uint8_t BOOT_BUTTON = 0;

// RESET Button (EN)
constexpr uint8_t RESET_BUTTON = 3;

}

#endif
