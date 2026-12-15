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
* @brief LPC18S37JET100 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_NMI = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_MEMMANAGE = 4;
static const int INTERRUPTS_BUSFAULT = 5;
static const int INTERRUPTS_USAGEFAULT = 6;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_DEBUGMON = 12;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_DAC = 16;
static const int INTERRUPTS_DMA = 18;
static const int INTERRUPTS_FLASHEEPROM = 20;
static const int INTERRUPTS_ETH = 21;
static const int INTERRUPTS_SDIO = 22;
static const int INTERRUPTS_LCD = 23;
static const int INTERRUPTS_USB0 = 24;
static const int INTERRUPTS_USB1 = 25;
static const int INTERRUPTS_SCT = 26;
static const int INTERRUPTS_RIT = 27;
static const int INTERRUPTS_TIMER0 = 28;
static const int INTERRUPTS_TIMER1 = 29;
static const int INTERRUPTS_TIMER2 = 30;
static const int INTERRUPTS_TIMER3 = 31;
static const int INTERRUPTS_MCPWM = 32;
static const int INTERRUPTS_ADC0 = 33;
static const int INTERRUPTS_I2C0 = 34;
static const int INTERRUPTS_I2C1 = 35;
static const int INTERRUPTS_ADC1 = 37;
static const int INTERRUPTS_SSP0 = 38;
static const int INTERRUPTS_SSP1 = 39;
static const int INTERRUPTS_UART0 = 40;
static const int INTERRUPTS_UART1 = 41;
static const int INTERRUPTS_UART2 = 42;
static const int INTERRUPTS_UART3 = 43;
static const int INTERRUPTS_I2S0 = 44;
static const int INTERRUPTS_I2S1 = 45;
static const int INTERRUPTS_GPIO0 = 48;
static const int INTERRUPTS_GPIO1 = 49;
static const int INTERRUPTS_GPIO2 = 50;
static const int INTERRUPTS_GPIO3 = 51;
static const int INTERRUPTS_GPIO4 = 52;
static const int INTERRUPTS_GPIO5 = 53;
static const int INTERRUPTS_GPIO6 = 54;
static const int INTERRUPTS_GPIO7 = 55;
static const int INTERRUPTS_GINT0 = 56;
static const int INTERRUPTS_GINT1 = 57;
static const int INTERRUPTS_EVRT = 58;
static const int INTERRUPTS_CAN1 = 59;
static const int INTERRUPTS_ATIMER = 62;
static const int INTERRUPTS_RTC = 63;
static const int INTERRUPTS_WDT = 65;
static const int INTERRUPTS_CAN0 = 67;
static const int INTERRUPTS_QEI = 68;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for LPC18S37JET100.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for LPC18S37JET100.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
