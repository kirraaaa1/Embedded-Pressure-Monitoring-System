# JARVIS – Embedded Pressure Monitoring System

## Overview

JARVIS is an embedded pressure monitoring system based on the STM32F103RCT6 microcontroller, designed for real-time pressure acquisition, digital signal processing, data visualization, and communication with an ESP32-S3.

The firmware is developed in C using bare-metal and register-level programming techniques.

## Key Features

- Real-time pressure acquisition.
- 30-second pressure measurement cycle.
- Median, Moving Average, and Exponential Moving Average (EMA) filters.
- Real-time pressure waveform visualization.
- START, STOP, and RESET button controls.
- Button debouncing and system state management.
- UART communication with ESP32-S3.
- CRC-based data integrity checking.
- I2C error handling, timeout detection, and bus recovery.

## Hardware Components

| Component | Function |
|---|---|
| STM32F103RCT6 | Main microcontroller |
| AGR12040C00 | Digital pressure sensor |
| ST7789 TFT LCD | Data and waveform visualization |
| ESP32-S3 | Communication module |
| Push buttons | System control |

## Communication Interfaces

- **I2C:** Digital pressure sensor interface.
- **SPI:** TFT LCD communication.
- **UART:** Communication between STM32 and ESP32-S3.
- **GPIO:** Push-button input and peripheral control.

## System Architecture

```text
AGR12040C00 Pressure Sensor
             |
            I2C
             |
       STM32F103RCT6
             |
    Digital Signal Filtering
             |
      System State Control
         /         \
       SPI         UART
        |            |
   ST7789 TFT     ESP32-S3
```

## Technical Skills

- Embedded C programming
- ARM Cortex-M3 architecture
- Bare-metal firmware development
- Register-level peripheral programming
- Digital signal processing
- Embedded communication protocols
- Firmware debugging
- Error handling and system reliability

## Author

**Phung Nguyen Dang Khoa**

Faculty of Electronics and Telecommunications  
University of Science, VNU-HCM

GitHub: https://github.com/kirraaaa1
DEMO: https://drive.google.com/file/d/1A57R19XW5-VUdIcLU7O_H-2G5k4CrLLv/view
