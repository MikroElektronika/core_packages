/****************************************************************************
**
** Copyright (C) 2025 MikroElektronika d.o.o.
** Contact: https://www.mikroe.com/contact
**
** This file is part of the mikroSDK package
**
** Commercial License Usage
**
** Licensees holding valid commercial NECTO compilers AI licenses may use this
** file in accordance with the commercial license agreement provided with the
** Software or, alternatively, in accordance with the terms contained in
** a written agreement between you and The MikroElektronika Company.
** For licensing terms and conditions see
** https://www.mikroe.com/legal/software-license-agreement.
** For further information use the contact form at
** https://www.mikroe.com/contact.
**
**
** GNU Lesser General Public License Usage
**
** Alternatively, this file may be used for
** non-commercial projects under the terms of the GNU Lesser
** General Public License version 3 as published by the Free Software
** Foundation: https://www.gnu.org/licenses/lgpl-3.0.html.
**
** The above copyright notice and this permission notice shall be
** included in all copies or substantial portions of the Software.
**
** THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND,
** EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES
** OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
** IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM,
** DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT
** OR OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE
** OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
**
****************************************************************************/
/*!
* @file  interrupts_mcu.h
* @brief GD32VW553KIQ7 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_WWDGT = 19;
static const int INTERRUPTS_LVD = 20;
static const int INTERRUPTS_TAMPER_STAMP = 21;
static const int INTERRUPTS_RTC_WKUP = 22;
static const int INTERRUPTS_FMC = 23;
static const int INTERRUPTS_RCU = 24;
static const int INTERRUPTS_EXTI0 = 25;
static const int INTERRUPTS_EXTI1 = 26;
static const int INTERRUPTS_EXTI2 = 27;
static const int INTERRUPTS_EXTI3 = 28;
static const int INTERRUPTS_EXTI4 = 29;
static const int INTERRUPTS_DMA_Channel0 = 30;
static const int INTERRUPTS_DMA_Channel1 = 31;
static const int INTERRUPTS_DMA_Channel2 = 32;
static const int INTERRUPTS_DMA_Channel3 = 33;
static const int INTERRUPTS_DMA_Channel4 = 34;
static const int INTERRUPTS_DMA_Channel5 = 35;
static const int INTERRUPTS_DMA_Channel6 = 36;
static const int INTERRUPTS_DMA_Channel7 = 37;
static const int INTERRUPTS_ADC = 38;
static const int INTERRUPTS_EXTI5_9 = 42;
static const int INTERRUPTS_TIMER0_BRK = 43;
static const int INTERRUPTS_TIMER0_UP = 44;
static const int INTERRUPTS_TIMER0_CMT = 45;
static const int INTERRUPTS_TIMER0_Channel = 46;
static const int INTERRUPTS_TIMER1 = 47;
static const int INTERRUPTS_TIMER2 = 48;
static const int INTERRUPTS_I2C0_EV = 50;
static const int INTERRUPTS_I2C0_ER = 51;
static const int INTERRUPTS_I2C1_EV = 52;
static const int INTERRUPTS_I2C1_ER = 53;
static const int INTERRUPTS_SPI = 54;
static const int INTERRUPTS_USART0 = 56;
static const int INTERRUPTS_UART1 = 57;
static const int INTERRUPTS_UART2 = 58;
static const int INTERRUPTS_EXTI10_15 = 59;
static const int INTERRUPTS_RTC_Alarm = 60;
static const int INTERRUPTS_VLVDF = 61;
static const int INTERRUPTS_TIMER15 = 63;
static const int INTERRUPTS_TIMER16 = 64;
static const int INTERRUPTS_I2C0_WKUP = 70;
static const int INTERRUPTS_USART0_WKUP = 71;
static const int INTERRUPTS_TIMER5 = 73;
static const int INTERRUPTS_WIFI_TRIGGER = 74;
static const int INTERRUPTS_WIFI_MAC = 75;
static const int INTERRUPTS_WIFI_TX = 76;
static const int INTERRUPTS_WIFI_RX = 77;
static const int INTERRUPTS_LA = 83;
static const int INTERRUPTS_WIFI_WKUP = 84;
static const int INTERRUPTS_BLE_WKUP = 85;
static const int INTERRUPTS_PLATFORM_WAKE = 86;
static const int INTERRUPTS_ISO_BT_STAMP0 = 87;
static const int INTERRUPTS_ISO_BT_STAMP1 = 88;
static const int INTERRUPTS_ISO_BT_STAMP2 = 89;
static const int INTERRUPTS_ISO_BT_STAMP3 = 90;
static const int INTERRUPTS_ISO_BT_STAMP4 = 91;
static const int INTERRUPTS_ISO_BT_STAMP5 = 92;
static const int INTERRUPTS_ISO_BT_STAMP6 = 93;
static const int INTERRUPTS_ISO_BT_STAMP7 = 94;
static const int INTERRUPTS_PMU = 95;
static const int INTERRUPTS_CAU = 98;
static const int INTERRUPTS_HAU_TRNG = 99;
static const int INTERRUPTS_WIFI_INT = 101;
static const int INTERRUPTS_WIFI_SW_TRIG = 102;
static const int INTERRUPTS_WIFI_FINE_TIMER_TARGET = 103;
static const int INTERRUPTS_WIFI_STAMP_TARGET1 = 104;
static const int INTERRUPTS_WIFI_STAMP_TARGET2 = 105;
static const int INTERRUPTS_WIFI_STAMP_TARGET3 = 106;
static const int INTERRUPTS_WIFI_ENCRYPTION_ENGINE = 107;
static const int INTERRUPTS_WIFI_SLEEP_MODE = 108;
static const int INTERRUPTS_WIFI_HALF_SLOT = 109;
static const int INTERRUPTS_WIFI_FIFO_ACTIVITY = 110;
static const int INTERRUPTS_WIFI_ERROR = 111;
static const int INTERRUPTS_WIFI_FREQ_SELECT = 112;
static const int INTERRUPTS_EFUSE = 113;
static const int INTERRUPTS_QSPI = 114;
static const int INTERRUPTS_PKCAU = 115;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for GD32VW553KIQ7.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for GD32VW553KIQ7.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
