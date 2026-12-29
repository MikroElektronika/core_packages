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
* @brief CC2674R10 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_AON_GPIO_EDGE = 16;
static const int INTERRUPTS_I2C_IRQ = 17;
static const int INTERRUPTS_RFC_CPE_1 = 18;
static const int INTERRUPTS_PKA_IRQ = 19;
static const int INTERRUPTS_AON_RTC_COMB = 20;
static const int INTERRUPTS_UART0_COMB = 21;
static const int INTERRUPTS_AUX_SWEV0 = 22;
static const int INTERRUPTS_SPI0_COMB = 23;
static const int INTERRUPTS_SPI1_COMB = 24;
static const int INTERRUPTS_RFC_CPE_0 = 25;
static const int INTERRUPTS_RFC_HW_COMB = 26;
static const int INTERRUPTS_RFC_CMD_ACK = 27;
static const int INTERRUPTS_I2S_IRQ = 28;
static const int INTERRUPTS_AUX_SWEV1 = 29;
static const int INTERRUPTS_WDT_IRQ = 30;
static const int INTERRUPTS_GPT0A = 31;
static const int INTERRUPTS_GPT0B = 32;
static const int INTERRUPTS_GPT1A = 33;
static const int INTERRUPTS_GPT1B = 34;
static const int INTERRUPTS_GPT2A = 35;
static const int INTERRUPTS_GPT2B = 36;
static const int INTERRUPTS_GPT3A = 37;
static const int INTERRUPTS_GPT3B = 38;
static const int INTERRUPTS_CRYPTO_RESULT_AVAIL_IRQ = 39;
static const int INTERRUPTS_DMA_DONE_COMB = 40;
static const int INTERRUPTS_DMA_ERR = 41;
static const int INTERRUPTS_FLASH = 42;
static const int INTERRUPTS_SWEV0 = 43;
static const int INTERRUPTS_AUX_COMB = 44;
static const int INTERRUPTS_AON_PROG0 = 45;
static const int INTERRUPTS_PROG0 = 46;
static const int INTERRUPTS_AUX_COMPA = 47;
static const int INTERRUPTS_AUX_ADC_IRQ = 48;
static const int INTERRUPTS_TRNG_IRQ = 49;
static const int INTERRUPTS_OSC_COMB = 50;
static const int INTERRUPTS_AUX_TIMER2_EV0 = 51;
static const int INTERRUPTS_UART1_COMB = 52;
static const int INTERRUPTS_BATMON_COMB = 53;
static const int INTERRUPTS_SPI2_COMB = 54;
static const int INTERRUPTS_SPI3_COMB = 55;
static const int INTERRUPTS_UART2_COMB = 56;
static const int INTERRUPTS_UART3_COMB = 57;
static const int INTERRUPTS_I2C1_IRQ = 58;
static const int INTERRUPTS_SWEV1 = 59;
static const int INTERRUPTS_SWEV2 = 60;
static const int INTERRUPTS_SWEV3 = 61;
static const int INTERRUPTS_SWEV4 = 62;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for CC2674R10.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for CC2674R10.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
