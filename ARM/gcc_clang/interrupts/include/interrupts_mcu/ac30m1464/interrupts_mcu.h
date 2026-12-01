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
* @brief AC30M1464 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_LVDFAIL = 16;
static const int INTERRUPTS_SYSCLKFAIL = 17;
static const int INTERRUPTS_MOSCFAIL = 18;
static const int INTERRUPTS_SOSCFAIL = 19;
static const int INTERRUPTS_WDT = 20;
static const int INTERRUPTS_TIMER0 = 21;
static const int INTERRUPTS_TIMER1 = 22;
static const int INTERRUPTS_TIMER2 = 23;
static const int INTERRUPTS_TIMER3 = 24;
static const int INTERRUPTS_FRT = 25;
static const int INTERRUPTS_GPIOAE = 26;
static const int INTERRUPTS_GPIOAO = 27;
static const int INTERRUPTS_GPIOBE = 28;
static const int INTERRUPTS_GPIOBO = 29;
static const int INTERRUPTS_GPIOCE = 30;
static const int INTERRUPTS_GPIOCO = 31;
static const int INTERRUPTS_GPIODE = 32;
static const int INTERRUPTS_GPIODO = 33;
static const int INTERRUPTS_MPWM = 34;
static const int INTERRUPTS_MPWMPROT = 35;
static const int INTERRUPTS_MPWMOVV = 36;
static const int INTERRUPTS_IIC = 37;
static const int INTERRUPTS_SPI = 38;
static const int INTERRUPTS_UART0 = 39;
static const int INTERRUPTS_UART1 = 40;
static const int INTERRUPTS_ADC = 41;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for AC30M1464.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for AC30M1464.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
