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
* @brief HT32F65240-48LQFP MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_EXTI4_15 = 22;
static const int INTERRUPTS_CMP0_1_DAC = 23;
static const int INTERRUPTS_ADC = 24;
static const int INTERRUPTS_AES_RNG_I2C2 = 25;
static const int INTERRUPTS_MCTM = 26;
static const int INTERRUPTS_QSPI = 27;
static const int INTERRUPTS_GPTM = 28;
static const int INTERRUPTS_SCTM0 = 29;
static const int INTERRUPTS_SCTM1 = 30;
static const int INTERRUPTS_PWM0 = 31;
static const int INTERRUPTS_PWM1 = 32;
static const int INTERRUPTS_BFTM0 = 33;
static const int INTERRUPTS_BFTM1 = 34;
static const int INTERRUPTS_I2C0 = 35;
static const int INTERRUPTS_I2C1 = 36;
static const int INTERRUPTS_SPI0 = 37;
static const int INTERRUPTS_SPI1 = 38;
static const int INTERRUPTS_USART0 = 39;
static const int INTERRUPTS_USART1 = 40;
static const int INTERRUPTS_UART0_UART2 = 41;
static const int INTERRUPTS_UART1_UART3 = 42;
static const int INTERRUPTS_SCI0_1_CAN0 = 43;
static const int INTERRUPTS_I2S_CAN1 = 44;
static const int INTERRUPTS_USB = 45;
static const int INTERRUPTS_PDMA_CH0_1 = 46;
static const int INTERRUPTS_PDMA_CH2_5 = 47;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for HT32F65240-48LQFP.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for HT32F65240-48LQFP.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
