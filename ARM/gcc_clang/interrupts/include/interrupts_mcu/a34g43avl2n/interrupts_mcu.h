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
* @brief A34G43AVL2N MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_LVI = 16;
static const int INTERRUPTS_SYSCLKFAIL = 17;
static const int INTERRUPTS_HSEFAIL = 18;
static const int INTERRUPTS_LSEFAIL = 19;
static const int INTERRUPTS_WDT = 22;
static const int INTERRUPTS_FRT0 = 24;
static const int INTERRUPTS_FRT1 = 25;
static const int INTERRUPTS_CFMC = 27;
static const int INTERRUPTS_DFMC = 28;
static const int INTERRUPTS_TIMER0 = 31;
static const int INTERRUPTS_TIMER1 = 32;
static const int INTERRUPTS_TIMER2 = 33;
static const int INTERRUPTS_TIMER3 = 34;
static const int INTERRUPTS_TIMER4 = 35;
static const int INTERRUPTS_TIMER5 = 36;
static const int INTERRUPTS_TIMER6 = 37;
static const int INTERRUPTS_TIMER7 = 38;
static const int INTERRUPTS_TIMER8 = 39;
static const int INTERRUPTS_TIMER9 = 40;
static const int INTERRUPTS_RNG = 43;
static const int INTERRUPTS_AES128 = 44;
static const int INTERRUPTS_GPIOA = 52;
static const int INTERRUPTS_GPIOB = 53;
static const int INTERRUPTS_GPIOC = 54;
static const int INTERRUPTS_GPIOD = 55;
static const int INTERRUPTS_GPIOE = 56;
static const int INTERRUPTS_GPIOF = 57;
static const int INTERRUPTS_GPIOG = 58;
static const int INTERRUPTS_MPWM0PROT = 61;
static const int INTERRUPTS_MPWM0OC = 62;
static const int INTERRUPTS_MPWM0 = 63;
static const int INTERRUPTS_MPWM1PROT = 66;
static const int INTERRUPTS_MPWM1OC = 67;
static const int INTERRUPTS_MPWM1 = 68;
static const int INTERRUPTS_SPI0 = 71;
static const int INTERRUPTS_SPI1 = 72;
static const int INTERRUPTS_SPI2 = 73;
static const int INTERRUPTS_I2C0 = 76;
static const int INTERRUPTS_I2C1 = 77;
static const int INTERRUPTS_I2C2 = 78;
static const int INTERRUPTS_UART0 = 79;
static const int INTERRUPTS_UART1 = 80;
static const int INTERRUPTS_UART2 = 81;
static const int INTERRUPTS_UART3 = 82;
static const int INTERRUPTS_UART4 = 83;
static const int INTERRUPTS_UART5 = 84;
static const int INTERRUPTS_CANFD0 = 87;
static const int INTERRUPTS_CANFD1 = 88;
static const int INTERRUPTS_ADC0 = 90;
static const int INTERRUPTS_ADC1 = 91;
static const int INTERRUPTS_ADC2 = 92;
static const int INTERRUPTS_CMP0 = 95;
static const int INTERRUPTS_CMP1 = 96;
static const int INTERRUPTS_CMP2 = 97;
static const int INTERRUPTS_CMP3 = 98;
static const int INTERRUPTS_CRC = 101;
static const int INTERRUPTS_PWM0 = 104;
static const int INTERRUPTS_PWM1 = 105;
static const int INTERRUPTS_PWM2 = 106;
static const int INTERRUPTS_PWM3 = 107;
static const int INTERRUPTS_PWM4 = 108;
static const int INTERRUPTS_PWM5 = 109;
static const int INTERRUPTS_PWM6 = 110;
static const int INTERRUPTS_PWM7 = 111;
static const int INTERRUPTS_PWM8 = 112;
static const int INTERRUPTS_PWM9 = 113;
static const int INTERRUPTS_I2C3 = 116;
static const int INTERRUPTS_QSPI = 120;
static const int INTERRUPTS_UART6 = 124;
static const int INTERRUPTS_UART7 = 125;
static const int INTERRUPTS_UART8 = 126;
static const int INTERRUPTS_UART9 = 127;
static const int INTERRUPTS_UART10 = 128;
static const int INTERRUPTS_UART11 = 129;
static const int INTERRUPTS_UART12 = 130;
static const int INTERRUPTS_SPI3 = 132;
static const int INTERRUPTS_SPI4 = 133;
static const int INTERRUPTS_SPI5 = 134;
static const int INTERRUPTS_SPI6 = 135;
static const int INTERRUPTS_SPI7 = 136;
static const int INTERRUPTS_SPI8 = 137;
static const int INTERRUPTS_SPI9 = 138;
static const int INTERRUPTS_SPI10 = 139;
static const int INTERRUPTS_SPI11 = 140;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for A34G43AVL2N.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for A34G43AVL2N.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
