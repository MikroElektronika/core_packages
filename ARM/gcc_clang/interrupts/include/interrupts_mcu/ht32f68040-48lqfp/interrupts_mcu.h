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
static const int INTERRUPTS_ADC = 23;
static const int INTERRUPTS_IHTM_A = 24;
static const int INTERRUPTS_IHTM_B = 25;
static const int INTERRUPTS_CMP9 = 26;
static const int INTERRUPTS_USART0 = 27;
static const int INTERRUPTS_UART0 = 28;
static const int INTERRUPTS_UART1 = 29;
static const int INTERRUPTS_CMP0_1 = 30;
static const int INTERRUPTS_CMP4_5 = 31;
static const int INTERRUPTS_CMP8 = 32;
static const int INTERRUPTS_SCTM0 = 33;
static const int INTERRUPTS_SCTM1 = 34;
static const int INTERRUPTS_I2C0 = 35;
static const int INTERRUPTS_GPTM0 = 36;
static const int INTERRUPTS_SPI0 = 37;
static const int INTERRUPTS_BFTM0 = 38;
static const int INTERRUPTS_BFTM1 = 39;
static const int INTERRUPTS_CMP10 = 40;
static const int INTERRUPTS_CMP11 = 41;
static const int INTERRUPTS_CMP2 = 42;
static const int INTERRUPTS_CMP6 = 43;
static const int INTERRUPTS_CMP3 = 44;
static const int INTERRUPTS_CMP7 = 45;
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
