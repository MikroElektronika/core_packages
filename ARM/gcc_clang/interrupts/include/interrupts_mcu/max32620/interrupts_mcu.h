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
* @brief MAX32620 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_CLKMAN = 16;
static const int INTERRUPTS_PWRMAN = 17;
static const int INTERRUPTS_FLC = 18;
static const int INTERRUPTS_RTC0 = 19;
static const int INTERRUPTS_RTC1 = 20;
static const int INTERRUPTS_RTC2 = 21;
static const int INTERRUPTS_RTC3 = 22;
static const int INTERRUPTS_PMU = 23;
static const int INTERRUPTS_USB = 24;
static const int INTERRUPTS_AES = 25;
static const int INTERRUPTS_MAA = 26;
static const int INTERRUPTS_WDT0 = 27;
static const int INTERRUPTS_WDT0_P = 28;
static const int INTERRUPTS_WDT1 = 29;
static const int INTERRUPTS_WDT1_P = 30;
static const int INTERRUPTS_GPIO_P0 = 31;
static const int INTERRUPTS_GPIO_P1 = 32;
static const int INTERRUPTS_GPIO_P2 = 33;
static const int INTERRUPTS_GPIO_P3 = 34;
static const int INTERRUPTS_GPIO_P4 = 35;
static const int INTERRUPTS_GPIO_P5 = 36;
static const int INTERRUPTS_GPIO_P6 = 37;
static const int INTERRUPTS_TMR0_0 = 38;
static const int INTERRUPTS_TMR0_1 = 39;
static const int INTERRUPTS_TMR1_0 = 40;
static const int INTERRUPTS_TMR1_1 = 41;
static const int INTERRUPTS_TMR2_0 = 42;
static const int INTERRUPTS_TMR2_1 = 43;
static const int INTERRUPTS_TMR3_0 = 44;
static const int INTERRUPTS_TMR3_1 = 45;
static const int INTERRUPTS_TMR4_0 = 46;
static const int INTERRUPTS_TMR4_1 = 47;
static const int INTERRUPTS_TMR5_0 = 48;
static const int INTERRUPTS_TMR5_1 = 49;
static const int INTERRUPTS_UART0 = 50;
static const int INTERRUPTS_UART1 = 51;
static const int INTERRUPTS_UART2 = 52;
static const int INTERRUPTS_UART3 = 53;
static const int INTERRUPTS_PT = 54;
static const int INTERRUPTS_I2CM0 = 55;
static const int INTERRUPTS_I2CM1 = 56;
static const int INTERRUPTS_I2CM2 = 57;
static const int INTERRUPTS_I2CS = 58;
static const int INTERRUPTS_SPIM0 = 59;
static const int INTERRUPTS_SPIM1 = 60;
static const int INTERRUPTS_SPIM2 = 61;
static const int INTERRUPTS_SPIB = 62;
static const int INTERRUPTS_OWM = 63;
static const int INTERRUPTS_AFE = 64;
static const int INTERRUPTS_SPIS = 65;
static const int INTERRUPTS_GPIO_P7 = 66;
static const int INTERRUPTS_GPIO_P8 = 67;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for MAX32620.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for MAX32620.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
