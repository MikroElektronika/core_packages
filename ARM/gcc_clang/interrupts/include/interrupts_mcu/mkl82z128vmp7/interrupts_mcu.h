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
** OF MERCHANTABILITY,  FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
** IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM,
** DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT
** OR OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE
** OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
**
****************************************************************************/
/*!
* @file  interrupts_mcu.h
* @brief MKL82Z128VMP7 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_NMI = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_DMA0_DMA4 = 16;
static const int INTERRUPTS_DMA1_DMA5 = 17;
static const int INTERRUPTS_DMA2_DMA6 = 18;
static const int INTERRUPTS_DMA3_DMA7 = 19;
static const int INTERRUPTS_DMA_Error = 20;
static const int INTERRUPTS_FLEXIO0 = 21;
static const int INTERRUPTS_TPM0 = 22;
static const int INTERRUPTS_TPM1 = 23;
static const int INTERRUPTS_TPM2 = 24;
static const int INTERRUPTS_PIT0 = 25;
static const int INTERRUPTS_SPI0 = 26;
static const int INTERRUPTS_EMVSIM0 = 27;
static const int INTERRUPTS_LPUART0 = 28;
static const int INTERRUPTS_LPUART1 = 29;
static const int INTERRUPTS_I2C0 = 30;
static const int INTERRUPTS_QSPI0 = 31;
static const int INTERRUPTS_PORTA = 33;
static const int INTERRUPTS_PORTB = 34;
static const int INTERRUPTS_PORTC = 35;
static const int INTERRUPTS_PORTD = 36;
static const int INTERRUPTS_PORTE = 37;
static const int INTERRUPTS_LLWU = 38;
static const int INTERRUPTS_LTC0 = 39;
static const int INTERRUPTS_USB0 = 40;
static const int INTERRUPTS_ADC0 = 41;
static const int INTERRUPTS_LPTMR0 = 42;
static const int INTERRUPTS_RTC_Seconds = 43;
static const int INTERRUPTS_INTMUX0_0 = 44;
static const int INTERRUPTS_INTMUX0_1 = 45;
static const int INTERRUPTS_INTMUX0_2 = 46;
static const int INTERRUPTS_INTMUX0_3 = 47;
static const int INTERRUPTS_LPTMR1 = 48;
static const int INTERRUPTS_SPI1 = 52;
static const int INTERRUPTS_LPUART2 = 53;
static const int INTERRUPTS_EMVSIM1 = 54;
static const int INTERRUPTS_I2C1 = 55;
static const int INTERRUPTS_TSI0 = 56;
static const int INTERRUPTS_PMC = 57;
static const int INTERRUPTS_FTFA = 58;
static const int INTERRUPTS_MCG = 59;
static const int INTERRUPTS_WDOG_EWM = 60;
static const int INTERRUPTS_DAC0 = 61;
static const int INTERRUPTS_TRNG0 = 62;
static const int INTERRUPTS_CMP0 = 64;
static const int INTERRUPTS_RTC_Alarm = 66;
static const int INTERRUPTS_DMA4 = 72;
static const int INTERRUPTS_DMA5 = 73;
static const int INTERRUPTS_DMA6 = 74;
static const int INTERRUPTS_DMA7 = 75;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for MKL82Z128VMP7.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for mkl82z128vmp7.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
