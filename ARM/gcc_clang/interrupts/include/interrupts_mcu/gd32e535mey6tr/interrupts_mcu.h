/****************************************************************************
**
** Copyright (C) 2024 MikroElektronika d.o.o.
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
* @brief GD32E535MEY6TR MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_NONMASKABLEINT = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_MEMORYMANAGEMENT = 4;
static const int INTERRUPTS_BUSFAULT = 5;
static const int INTERRUPTS_USAGEFAULT = 6;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_DEBUGMONITOR = 12;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_WWDGT = 16;
static const int INTERRUPTS_LVD = 17;
static const int INTERRUPTS_TAMPER_STAMP = 18;
static const int INTERRUPTS_RTC_WKUP = 19;
static const int INTERRUPTS_FMC = 20;
static const int INTERRUPTS_RCU_CTC = 21;
static const int INTERRUPTS_EXTI0 = 22;
static const int INTERRUPTS_EXTI1 = 23;
static const int INTERRUPTS_EXTI2 = 24;
static const int INTERRUPTS_EXTI3 = 25;
static const int INTERRUPTS_EXTI4 = 26;
static const int INTERRUPTS_DMA0_CHANNEL0 = 27;
static const int INTERRUPTS_DMA0_CHANNEL1 = 28;
static const int INTERRUPTS_DMA0_CHANNEL2 = 29;
static const int INTERRUPTS_DMA0_CHANNEL3 = 30;
static const int INTERRUPTS_DMA0_CHANNEL4 = 31;
static const int INTERRUPTS_DMA0_CHANNEL5 = 32;
static const int INTERRUPTS_DMA0_CHANNEL6 = 33;
static const int INTERRUPTS_ADC0_1 = 34;
static const int INTERRUPTS_CAN0_TX = 35;
static const int INTERRUPTS_CAN0_RX0 = 36;
static const int INTERRUPTS_CAN0_RX1 = 37;
static const int INTERRUPTS_CAN0_EWMC = 38;
static const int INTERRUPTS_EXTI5_9 = 39;
static const int INTERRUPTS_TIMER0_BRK_TIMER14 = 40;
static const int INTERRUPTS_TIMER0_UP_TIMER9 = 41;
static const int INTERRUPTS_TIMER0_TRG_CMT_TIMER10 = 42;
static const int INTERRUPTS_TIMER0_CHANNEL = 43;
static const int INTERRUPTS_TIMER1 = 44;
static const int INTERRUPTS_TIMER2 = 45;
static const int INTERRUPTS_TIMER3 = 46;
static const int INTERRUPTS_I2C0_EV = 47;
static const int INTERRUPTS_I2C0_ER = 48;
static const int INTERRUPTS_I2C1_EV = 49;
static const int INTERRUPTS_I2C1_ER = 50;
static const int INTERRUPTS_SPI0 = 51;
static const int INTERRUPTS_SPI1_I2S1ADD = 52;
static const int INTERRUPTS_USART0 = 53;
static const int INTERRUPTS_USART1 = 54;
static const int INTERRUPTS_USART2 = 55;
static const int INTERRUPTS_EXTI10_15 = 56;
static const int INTERRUPTS_RTC_ALARM = 57;
static const int INTERRUPTS_USBFS_WKUP = 58;
static const int INTERRUPTS_TIMER7_BRK = 59;
static const int INTERRUPTS_TIMER7_UP_TIMER12 = 60;
static const int INTERRUPTS_TIMER7_TRG_CMT_TIMER13 = 61;
static const int INTERRUPTS_TIMER7_CHANNEL = 62;
static const int INTERRUPTS_ADC2 = 63;
static const int INTERRUPTS_SDIO = 65;
static const int INTERRUPTS_TIMER4 = 66;
static const int INTERRUPTS_SPI2_I2S2ADD = 67;
static const int INTERRUPTS_UART3 = 68;
static const int INTERRUPTS_UART4 = 69;
static const int INTERRUPTS_TIMER5_DAC = 70;
static const int INTERRUPTS_TIMER6 = 71;
static const int INTERRUPTS_DMA1_CHANNEL0 = 72;
static const int INTERRUPTS_DMA1_CHANNEL1 = 73;
static const int INTERRUPTS_DMA1_CHANNEL2 = 74;
static const int INTERRUPTS_DMA1_CHANNEL3 = 75;
static const int INTERRUPTS_DMA1_CHANNEL4 = 76;
static const int INTERRUPTS_DMAMUX = 77;
static const int INTERRUPTS_CAN1_TX = 79;
static const int INTERRUPTS_CAN1_RX0 = 80;
static const int INTERRUPTS_CAN1_RX1 = 81;
static const int INTERRUPTS_CAN1_EWMC = 82;
static const int INTERRUPTS_USBFS = 83;
static const int INTERRUPTS_CAN2_TX = 94;
static const int INTERRUPTS_CAN2_RX0 = 95;
static const int INTERRUPTS_CAN2_RX1 = 96;
static const int INTERRUPTS_CAN2_EWMC = 97;
static const int INTERRUPTS_I2C2_EV = 98;
static const int INTERRUPTS_I2C2_ER = 99;
static const int INTERRUPTS_USART5 = 100;
static const int INTERRUPTS_I2C2_WKUP = 101;
static const int INTERRUPTS_USART5_WKUP = 102;
static const int INTERRUPTS_FPU = 103;
static const int INTERRUPTS_TRNG = 104;
static const int INTERRUPTS_AES = 105;
static const int INTERRUPTS_TIMER40 = 106;
static const int INTERRUPTS_TIMER41 = 107;
static const int INTERRUPTS_TIMER42 = 108;
static const int INTERRUPTS_TIMER43 = 109;
static const int INTERRUPTS_TIMER44 = 110;
static const int INTERRUPTS_TIMER50 = 111;
static const int INTERRUPTS_TIMER51 = 112;
static const int INTERRUPTS_ICACHE = 113;
static const int INTERRUPTS_DCACHE = 114;
static const int INTERRUPTS_HAU = 115;
static const int INTERRUPTS_OSPI = 116;
static const int INTERRUPTS_SPI3 = 117;
static const int INTERRUPTS_OVD_UVD = 118;
static const int INTERRUPTS_TIMER0_CHANNEL_BRK = 119;
static const int INTERRUPTS_TIMER7_CHANNEL_BRK = 120;
static const int INTERRUPTS_SYSCFG = 121;
static const int INTERRUPTS_RCU_2 = 122;
static const int INTERRUPTS_TIMER19_BRK = 123;
static const int INTERRUPTS_TIMER19_UP = 124;
static const int INTERRUPTS_TIMER19_TRG_CMT = 125;
static const int INTERRUPTS_TIMER19_CHANNEL = 126;
static const int INTERRUPTS_TIMER19_CHANNEL_BRK = 127;
static const int INTERRUPTS_CMP = 128;
static const int INTERRUPTS_CMP0_EXTI = 129;
static const int INTERRUPTS_CMP1_EXTI = 130;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for GD32E535MEY6TR.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for GD32E535MEY6TR.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
