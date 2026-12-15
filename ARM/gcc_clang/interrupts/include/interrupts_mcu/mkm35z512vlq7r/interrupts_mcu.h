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
* @brief MKM35Z512VLQ7R MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_NMI = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_DMA0 = 16;
static const int INTERRUPTS_DMA1 = 17;
static const int INTERRUPTS_DMA2 = 18;
static const int INTERRUPTS_DMA3 = 19;
static const int INTERRUPTS_SPI0_SPI1_SPI2 = 20;
static const int INTERRUPTS_PDB0 = 21;
static const int INTERRUPTS_PMC = 22;
static const int INTERRUPTS_TMR0 = 23;
static const int INTERRUPTS_TMR1 = 24;
static const int INTERRUPTS_TMR2 = 25;
static const int INTERRUPTS_TMR3 = 26;
static const int INTERRUPTS_PIT0_PIT1 = 27;
static const int INTERRUPTS_LLWU = 28;
static const int INTERRUPTS_FTFA = 29;
static const int INTERRUPTS_CMP0_CMP1_CMP2 = 30;
static const int INTERRUPTS_LCD = 31;
static const int INTERRUPTS_ADC0 = 32;
static const int INTERRUPTS_PTx = 33;
static const int INTERRUPTS_RNGA = 34;
static const int INTERRUPTS_UART0_UART1_UART2_UART3 = 35;
static const int INTERRUPTS_MMAU = 36;
static const int INTERRUPTS_AFE_CH0 = 37;
static const int INTERRUPTS_AFE_CH1 = 38;
static const int INTERRUPTS_AFE_CH2 = 39;
static const int INTERRUPTS_AFE_CH3 = 40;
static const int INTERRUPTS_RTC = 41;
static const int INTERRUPTS_I2C0_I2C1 = 42;
static const int INTERRUPTS_LPUART0 = 43;
static const int INTERRUPTS_MCG = 44;
static const int INTERRUPTS_WDOG_EWM = 45;
static const int INTERRUPTS_LPTMR0_LPTMR1 = 46;
static const int INTERRUPTS_XBAR = 47;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for MKM35Z512VLQ7R.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for mkm35z512vlq7r.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
