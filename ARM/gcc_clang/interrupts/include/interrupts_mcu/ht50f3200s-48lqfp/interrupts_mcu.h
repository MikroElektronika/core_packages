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
* @brief HT50F3200S-48LQFP MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_LVD_BOD = 16;
static const int INTERRUPTS_RTC = 17;
static const int INTERRUPTS_FLASH = 18;
static const int INTERRUPTS_EVWUP = 19;
static const int INTERRUPTS_EXTI0_1 = 20;
static const int INTERRUPTS_EXTI2_3 = 21;
static const int INTERRUPTS_EXTI4_9 = 22;
static const int INTERRUPTS_EXTI10_15 = 23;
static const int INTERRUPTS_ADC0 = 24;
static const int INTERRUPTS_ADC1 = 25;
static const int INTERRUPTS_MCTM0_BRK = 26;
static const int INTERRUPTS_MCTM0_UP = 27;
static const int INTERRUPTS_MCTM0_TR_UP2 = 28;
static const int INTERRUPTS_MCTM0_CC = 29;
static const int INTERRUPTS_GPTM0_G = 30;
static const int INTERRUPTS_GPTM0_VCLK = 31;
static const int INTERRUPTS_BFTM0 = 32;
static const int INTERRUPTS_BFTM1 = 33;
static const int INTERRUPTS_CMP0 = 34;
static const int INTERRUPTS_CMP1 = 35;
static const int INTERRUPTS_CMP2 = 36;
static const int INTERRUPTS_I2C0 = 37;
static const int INTERRUPTS_SPI0 = 38;
static const int INTERRUPTS_USART0 = 39;
static const int INTERRUPTS_UART0 = 40;
static const int INTERRUPTS_PDMA_CH0_1 = 41;
static const int INTERRUPTS_PDMA_CH2_3 = 42;
static const int INTERRUPTS_PDMA_CH4_5 = 43;
static const int INTERRUPTS_SCTM0 = 44;
static const int INTERRUPTS_SCTM1 = 45;
static const int INTERRUPTS_SCTM2 = 46;
static const int INTERRUPTS_SCTM3 = 47;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for HT50F3200S-48LQFP.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for HT50F3200S-48LQFP.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
