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
* @brief APM32A003F6 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_NONMASKABLEINT = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_SVC = 11;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_WUPT = 17;
static const int INTERRUPTS_RCM = 18;
static const int INTERRUPTS_EINTA = 19;
static const int INTERRUPTS_EINTB = 20;
static const int INTERRUPTS_EINTC = 21;
static const int INTERRUPTS_EINTD = 22;
static const int INTERRUPTS_SPI = 26;
static const int INTERRUPTS_TMR1_UT = 27;
static const int INTERRUPTS_TMR1_CC = 28;
static const int INTERRUPTS_TMR2_UO = 29;
static const int INTERRUPTS_TMR2_CC = 30;
static const int INTERRUPTS_USART1_TX = 33;
static const int INTERRUPTS_USART1_RX = 34;
static const int INTERRUPTS_IIC = 35;
static const int INTERRUPTS_ADC = 38;
static const int INTERRUPTS_TMR4 = 39;
static const int INTERRUPTS_FLASH = 40;
static const int INTERRUPTS_USART3_TX = 41;
static const int INTERRUPTS_USART3_RX = 42;
static const int INTERRUPTS_USART2_TX = 43;
static const int INTERRUPTS_USART2_RX = 44;
static const int INTERRUPTS_TMR1A_UT = 45;
static const int INTERRUPTS_TMR1A_CC = 46;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for APM32A003F6.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for APM32A003F6.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
