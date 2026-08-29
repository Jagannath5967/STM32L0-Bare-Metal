# STM32L073RZ Bare-Metal

A collection of **bare-metal STM32L073RZ projects** developed on the **NUCLEO-L073RZ** board.

The goal of this repository is to understand STM32 peripherals at the **register level**, without relying on HAL APIs.

## Topics

* GPIO
* Timers
* Interrupts
* UART
* SPI
* I2C
* ADC
* PWM
* DMA
* Low-Power Modes
* Peripheral Drivers

## Approach

Projects are developed progressively by studying:

```text
Datasheet / Reference Manual
        ↓
Memory Map
        ↓
Registers & Bit Fields
        ↓
Register Configuration
        ↓
Bare-Metal C
        ↓
Hardware Testing
```

## Hardware

* **MCU:** STM32L073RZ
* **Board:** NUCLEO-L073RZ
* **IDE:** STM32CubeIDE
* **Language:** C
* **Programming:** Bare-metal / Register-level

🚧 **Work in Progress**
