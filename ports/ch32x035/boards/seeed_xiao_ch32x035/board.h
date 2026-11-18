/*
 * The MIT License (MIT)
 *
 * Copyright (c) 2026 Ha Thach for Adafruit Industries
 *
 * Permission is hereby granted, free of charge, to any person obtaining a copy
 * of this software and associated documentation files (the "Software"), to deal
 * in the Software without restriction, including without limitation the rights
 * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
 * copies of the Software, and to permit persons to whom the Software is
 * furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in
 * all copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
 * AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
 * OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
 * SOFTWARE.
 */

#ifndef BOARD_H_
#define BOARD_H_

//--------------------------------------------------------------------+
// LED
//--------------------------------------------------------------------+
// User LED (green, silkscreen D7) on PA4, active low. The WS2812 on PB8 is a
// follow-up: board_rgb_write() stays empty in the first drop.
#define LED_PORT         GPIOA
#define LED_PIN          GPIO_Pin_4
#define LED_STATE_ON     0
#define LED_CLOCK_EN()   RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA, ENABLE)

//--------------------------------------------------------------------+
// Button
//--------------------------------------------------------------------+
// The nominal reset key (K1) lands on PB12; there is no hardware NRST, so
// double-tap RESET cannot be used. Hold PB12 while powering on to enter the
// bootloader (board_init2 writes the DFU magic). The BOOT key (K2) pulls USB
// D+ for the ROM ISP instead and is not a user input.
#define BUTTON_PORT        GPIOB
#define BUTTON_PIN         GPIO_Pin_12
#define BUTTON_STATE_ON    0 // grounded when pressed
#define BUTTON_CLOCK_EN()  RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB, ENABLE)

//--------------------------------------------------------------------+
// USB UF2
//--------------------------------------------------------------------+

#define USB_VID           0x2886
#define USB_PID           0x0035
#define USB_MANUFACTURER  "Seeed Studio"
#define USB_PRODUCT       "XIAO CH32X035"

#define UF2_PRODUCT_NAME  USB_MANUFACTURER " " USB_PRODUCT
#define UF2_BOARD_ID      "Seeed-XIAO-CH32X035-v1.0"
#define UF2_VOLUME_LABEL  "XIAO035BOOT"
#define UF2_INDEX_URL     "https://www.seeedstudio.com"

//--------------------------------------------------------------------+
// UART
//--------------------------------------------------------------------+
// USART1 TX on PB10 (XIAO silkscreen D6, the SDK default pin), 115200 8N1.
#define BOARD_UART_PERIPH        USART1
#define BOARD_UART_CLOCK_EN()    RCC_APB2PeriphClockCmd(RCC_APB2Periph_USART1, ENABLE)
#define BOARD_UART_TX_PORT       GPIOB
#define BOARD_UART_TX_PIN        GPIO_Pin_10
#define BOARD_UART_TX_CLOCK_EN() RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB, ENABLE)

#endif
