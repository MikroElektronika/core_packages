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
* @brief CC2745R10-Q1 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_CPUIRQ0 = 16;
static const int INTERRUPTS_CPUIRQ1 = 17;
static const int INTERRUPTS_CPUIRQ2 = 18;
static const int INTERRUPTS_CPUIRQ3 = 19;
static const int INTERRUPTS_CPUIRQ4 = 20;
static const int INTERRUPTS_GPIO_COMB = 21;
static const int INTERRUPTS_LRFD_IRQ0 = 22;
static const int INTERRUPTS_LRFD_IRQ1 = 23;
static const int INTERRUPTS_DMA_DONE_COMB = 24;
static const int INTERRUPTS_AES_COMB = 25;
static const int INTERRUPTS_SPI0_COMB = 26;
static const int INTERRUPTS_UART0_COMB = 27;
static const int INTERRUPTS_I2C0_IRQ = 28;
static const int INTERRUPTS_LGPT0_COMB = 29;
static const int INTERRUPTS_LGPT1_COMB = 30;
static const int INTERRUPTS_ADC_COMB = 31;
static const int INTERRUPTS_CPUIRQ16 = 32;
static const int INTERRUPTS_CPUIRQ17 = 33;
static const int INTERRUPTS_LGPT2_COMB = 34;
static const int INTERRUPTS_LGPT3_COMB = 35;
static const int INTERRUPTS_I2S_IRQ = 36;
static const int INTERRUPTS_CAN_IRQ = 37;
static const int INTERRUPTS_UART1_COMB = 38;
static const int INTERRUPTS_SPI1_COMB = 39;
static const int INTERRUPTS_APU_IRQ = 40;
static const int INTERRUPTS_HSM_SEC_IRQ = 41;
static const int INTERRUPTS_HSM_NONSEC_IRQ = 42;
static const int INTERRUPTS_HSM_OTP_IRQ = 43;
static const int INTERRUPTS_AON_PMU_COMB = 44;
static const int INTERRUPTS_AON_CKM_COMB = 45;
static const int INTERRUPTS_AON_RTC_COMB = 46;
static const int INTERRUPTS_AON_LPCMP_IRQ = 47;
static const int INTERRUPTS_AON_IOC_COMB = 48;
static const int INTERRUPTS_SW0 = 49;
static const int INTERRUPTS_SW1 = 50;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for CC2745R10-Q1.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for CC2745R10-Q1.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
