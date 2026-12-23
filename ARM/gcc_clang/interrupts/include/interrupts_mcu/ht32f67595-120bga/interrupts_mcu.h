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
* @brief HT32F67595-120BGA MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_RTC_CH0_IRQ = 16;
static const int INTERRUPTS_GPADC0_IRQ = 17;
static const int INTERRUPTS_LLC_IRQ = 18;
static const int INTERRUPTS_I2S_IRQ = 19;
static const int INTERRUPTS_QDEC_IRQ = 20;
static const int INTERRUPTS_AUDIO0_IRQ = 21;
static const int INTERRUPTS_CRYPT0_IRQ = 22;
static const int INTERRUPTS_TRNG_IRQ = 23;
static const int INTERRUPTS_RF_CAL_IRQ = 24;
static const int INTERRUPTS_UART0_IRQ = 25;
static const int INTERRUPTS_UART1_IRQ = 26;
static const int INTERRUPTS_UART2_IRQ = 27;
static const int INTERRUPTS_SPI0_IRQ = 28;
static const int INTERRUPTS_SPI1_IRQ = 29;
static const int INTERRUPTS_I2C0_IRQ = 30;
static const int INTERRUPTS_I2C1_IRQ = 31;
static const int INTERRUPTS_I2C2_IRQ = 32;
static const int INTERRUPTS_DMA_IRQ0 = 33;
static const int INTERRUPTS_DMA_IRQ4 = 34;
static const int INTERRUPTS_TIMER0_IRQ = 35;
static const int INTERRUPTS_GPIO_IRQ0 = 36;
static const int INTERRUPTS_GPIO_IRQ1 = 37;
static const int INTERRUPTS_GPIO_IRQ2 = 38;
static const int INTERRUPTS_PMU_IRQ = 39;
static const int INTERRUPTS_QSPI0_IRQ = 40;
static const int INTERRUPTS_QSPI1_IRQ = 41;
static const int INTERRUPTS_QSPI2_IRQ = 42;
static const int INTERRUPTS_QSPI3_IRQ = 43;
static const int INTERRUPTS_SW_IRQ0 = 44;
static const int INTERRUPTS_SW_IRQ1 = 45;
static const int INTERRUPTS_USB_IRQ = 46;
static const int INTERRUPTS_RTC_CH3_IRQ = 47;
static const int INTERRUPTS_DMA_IRQ1 = 48;
static const int INTERRUPTS_DMA_IRQ2 = 49;
static const int INTERRUPTS_DMA_IRQ3 = 50;
static const int INTERRUPTS_DMA_IRQ5 = 51;
static const int INTERRUPTS_DMA_IRQ6 = 52;
static const int INTERRUPTS_DMA_IRQ7 = 53;
static const int INTERRUPTS_TIMER1_IRQ = 54;
static const int INTERRUPTS_TIMER2_IRQ = 55;
static const int INTERRUPTS_TIMER3_IRQ = 56;
static const int INTERRUPTS_SW_IRQ2 = 57;
static const int INTERRUPTS_FP_IRQ = 58;
static const int INTERRUPTS_RTC_CH1_IRQ = 59;
static const int INTERRUPTS_RTC_CH2_IRQ = 60;
static const int INTERRUPTS_AUDIO1_IRQ = 61;
static const int INTERRUPTS_GPADC1_IRQ = 62;
static const int INTERRUPTS_I2C3_IRQ = 63;
static const int INTERRUPTS_USB_PHY_IRQ = 64;
static const int INTERRUPTS_STIM0_IRQ0 = 65;
static const int INTERRUPTS_STIM0_IRQ1 = 66;
static const int INTERRUPTS_STIM0_IRQ2 = 67;
static const int INTERRUPTS_STIM0_IRQ3 = 68;
static const int INTERRUPTS_STIM1_IRQ0 = 69;
static const int INTERRUPTS_STIM1_IRQ1 = 70;
static const int INTERRUPTS_STIM1_IRQ2 = 71;
static const int INTERRUPTS_STIM1_IRQ3 = 72;
static const int INTERRUPTS_WDT1_IRQ = 73;
static const int INTERRUPTS_CRYPT1_IRQ = 74;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for HT32F67595-120BGA.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for HT32F67595-120BGA.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
