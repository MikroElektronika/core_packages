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
* @brief G32M4115H8 MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_WWDT = 16;
static const int INTERRUPTS_PVD = 17;
static const int INTERRUPTS_RTC_WAKEUP = 19;
static const int INTERRUPTS_FLASH = 20;
static const int INTERRUPTS_RCC = 21;
static const int INTERRUPTS_EINT0 = 22;
static const int INTERRUPTS_EINT1 = 23;
static const int INTERRUPTS_EINT2 = 24;
static const int INTERRUPTS_EINT3 = 25;
static const int INTERRUPTS_EINT4 = 26;
static const int INTERRUPTS_DMA_CH0 = 27;
static const int INTERRUPTS_DMA_CH1 = 28;
static const int INTERRUPTS_DMA_CH2 = 29;
static const int INTERRUPTS_DMA_CH3 = 30;
static const int INTERRUPTS_DMA_CH4 = 31;
static const int INTERRUPTS_ADC_SEQ1 = 32;
static const int INTERRUPTS_ADC_SEQ2 = 33;
static const int INTERRUPTS_ADC_SEQ3 = 34;
static const int INTERRUPTS_ADC = 35;
static const int INTERRUPTS_CAN_TX = 36;
static const int INTERRUPTS_CAN_RX0 = 37;
static const int INTERRUPTS_CAN_RX1 = 38;
static const int INTERRUPTS_CAN_SCE = 39;
static const int INTERRUPTS_EINT9_5 = 40;
static const int INTERRUPTS_ATMR_BRK = 41;
static const int INTERRUPTS_ATMR_UP = 42;
static const int INTERRUPTS_ATMR_TRG_COM = 43;
static const int INTERRUPTS_ATMR_CC = 44;
static const int INTERRUPTS_GTMR0 = 45;
static const int INTERRUPTS_GTMR1 = 46;
static const int INTERRUPTS_GTMR2 = 47;
static const int INTERRUPTS_GTMR3 = 48;
static const int INTERRUPTS_BTMR0 = 49;
static const int INTERRUPTS_BTMR1 = 50;
static const int INTERRUPTS_I2C0_EV = 51;
static const int INTERRUPTS_I2C0_ER = 52;
static const int INTERRUPTS_I2C1_EV = 53;
static const int INTERRUPTS_I2C1_ER = 54;
static const int INTERRUPTS_SPI0 = 55;
static const int INTERRUPTS_SPI1 = 56;
static const int INTERRUPTS_USART0 = 57;
static const int INTERRUPTS_USART1 = 58;
static const int INTERRUPTS_EINT15_10 = 59;
static const int INTERRUPTS_RTC_ALARM = 60;
static const int INTERRUPTS_UART0 = 61;
static const int INTERRUPTS_UART1 = 62;
static const int INTERRUPTS_COMP0 = 63;
static const int INTERRUPTS_COMP1 = 64;
static const int INTERRUPTS_COMP2 = 65;
static const int INTERRUPTS_COMP3 = 66;
static const int INTERRUPTS_FPU = 67;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for G32M4115H8.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for G32M4115H8.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
