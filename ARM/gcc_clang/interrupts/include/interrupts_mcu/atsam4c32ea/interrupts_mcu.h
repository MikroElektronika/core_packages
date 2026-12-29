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
** OF MERCHANTABILITY, EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED
** TO THE WARRANTIES FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
** IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM,
** DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT
** OR OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE
** OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
**
****************************************************************************/
/*!
* @file  interrupts_mcu.h
* @brief ATSAM4C32EA MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_NONMASKABLEINT = 2;
static const int INTERRUPTS_MEMORYMANAGEMENT = 4;
static const int INTERRUPTS_BUSFAULT = 5;
static const int INTERRUPTS_USAGEFAULT = 6;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_DEBUGMONITOR = 12;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_SUPC = 16;
static const int INTERRUPTS_RSTC = 17;
static const int INTERRUPTS_RTC = 18;
static const int INTERRUPTS_RTT = 19;
static const int INTERRUPTS_WDT = 20;
static const int INTERRUPTS_PMC = 21;
static const int INTERRUPTS_EFC0 = 22;
static const int INTERRUPTS_EFC1 = 23;
static const int INTERRUPTS_UART0 = 24;
static const int INTERRUPTS_PIOA = 27;
static const int INTERRUPTS_PIOB = 28;
static const int INTERRUPTS_PIOD = 29;
static const int INTERRUPTS_USART0 = 30;
static const int INTERRUPTS_USART1 = 31;
static const int INTERRUPTS_USART2 = 32;
static const int INTERRUPTS_USART3 = 33;
static const int INTERRUPTS_USART4 = 34;
static const int INTERRUPTS_TWI0 = 35;
static const int INTERRUPTS_TWI1 = 36;
static const int INTERRUPTS_SPI0 = 37;
static const int INTERRUPTS_UOTGHS = 38;
static const int INTERRUPTS_TC0 = 39;
static const int INTERRUPTS_TC1 = 40;
static const int INTERRUPTS_TC2 = 41;
static const int INTERRUPTS_TC3 = 42;
static const int INTERRUPTS_TC4 = 43;
static const int INTERRUPTS_TC5 = 44;
static const int INTERRUPTS_ADC = 45;
static const int INTERRUPTS_ARM1 = 46;
static const int INTERRUPTS_IPC0 = 47;
static const int INTERRUPTS_SLCDC = 48;
static const int INTERRUPTS_TRNG = 49;
static const int INTERRUPTS_ICM = 50;
static const int INTERRUPTS_CPKCC = 51;
static const int INTERRUPTS_AES = 52;
static const int INTERRUPTS_PIOC = 53;
static const int INTERRUPTS_UART1 = 54;
static const int INTERRUPTS_IPC1 = 55;
static const int INTERRUPTS_SPI1 = 56;
static const int INTERRUPTS_PWM = 57;

#if !defined(CORE_CM4_1) // core 0 only
static const int INTERRUPTS_PERIPH_MAX = 57;
#else // core 1 only
static const int INTERRUPTS_PERIPH_MAX = 57;
#endif
// EOF Interrupt table

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
