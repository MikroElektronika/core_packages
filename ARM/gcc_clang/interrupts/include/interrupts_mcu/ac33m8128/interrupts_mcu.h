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
* @brief AC33M8128 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_LVDDETECT = 16;
static const int INTERRUPTS_SCLKFAIL = 17;
static const int INTERRUPTS_XOSCFAIL = 18;
static const int INTERRUPTS_WDT = 19;
static const int INTERRUPTS_TIMER0 = 21;
static const int INTERRUPTS_TIMER1 = 22;
static const int INTERRUPTS_TIMER2 = 23;
static const int INTERRUPTS_TIMER3 = 24;
static const int INTERRUPTS_TIMER8 = 29;
static const int INTERRUPTS_TIMER9 = 30;
static const int INTERRUPTS_GPIOAE = 32;
static const int INTERRUPTS_GPIOAO = 33;
static const int INTERRUPTS_GPIOBE = 34;
static const int INTERRUPTS_GPIOBO = 35;
static const int INTERRUPTS_GPIOCE = 36;
static const int INTERRUPTS_GPIOCO = 37;
static const int INTERRUPTS_GPIODE = 38;
static const int INTERRUPTS_GPIODO = 39;
static const int INTERRUPTS_MPWM0 = 40;
static const int INTERRUPTS_MPWM0PROT = 41;
static const int INTERRUPTS_MPWM0OVV = 42;
static const int INTERRUPTS_MPWM1 = 43;
static const int INTERRUPTS_MPWM1PROT = 44;
static const int INTERRUPTS_MPWM1OVV = 45;
static const int INTERRUPTS_SPI0 = 48;
static const int INTERRUPTS_SPI1 = 49;
static const int INTERRUPTS_IIC0 = 52;
static const int INTERRUPTS_IIC1 = 53;
static const int INTERRUPTS_UART0 = 54;
static const int INTERRUPTS_UART1 = 55;
static const int INTERRUPTS_UART2 = 56;
static const int INTERRUPTS_UART3 = 57;
static const int INTERRUPTS_ADC0 = 59;
static const int INTERRUPTS_ADC1 = 60;
static const int INTERRUPTS_ADC2 = 61;
static const int INTERRUPTS_COMP0 = 62;
static const int INTERRUPTS_COMP1 = 63;
static const int INTERRUPTS_COMP2 = 64;
static const int INTERRUPTS_COMP3 = 65;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for AC33M8128.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for AC33M8128.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
