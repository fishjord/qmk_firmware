// SPDX-License-Identifier: GPL-2.0-or-later
#pragma once

#define SERIAL_USART_FULL_DUPLEX
#define SERIAL_USART_TX_PIN GP0
#define SERIAL_USART_RX_PIN GP1

/* Swap TX and RX pins if keyboard is master half. Only available on some MCU's. This _is_ available on the RP2040 */
#define SERIAL_USART_PIN_SWAP

// 1. Force QMK to target the SPI0 engine block
#define SPI_DRIVER_ENABLE yes
#define SPI_DRIVER SPID0

// 2. Map physical routes to your board silkscreen labels
#define SPI_SCK_PIN  GP22  // Labeled "22"
#define SPI_MOSI_PIN GP23  // Labeled "23"
#define SPI_MISO_PIN GP20  // Labeled "20"
#define PMW33XX_CS_PIN GP2  // Your chosen CS pin (Labeled "2")

// 3. Optimal stable clock frequency for PMW3360 breakouts
#define PMW33XX_CLOCK_SPEED 2000000

// 4. Crucial for RP2040: Forces ChibiOS to multiplex these pins to Peripheral Function 1 (SPI)
#define SPI_SCK_PAL_MODE 1
#define SPI_MOSI_PAL_MODE 1
#define SPI_MISO_PAL_MODE 1
