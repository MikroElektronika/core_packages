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
* @brief HT32F67593-28LGA MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_LLC_IRQ = 16;
static const int INTERRUPTS_BEFORE_LLC_WAKEUP_IRQ = 17;
static const int INTERRUPTS_CPTO_IRQ = 18;
static const int INTERRUPTS_PMU_IRQ = 19;
static const int INTERRUPTS_DMA_IRQ0 = 20;
static const int INTERRUPTS_DMA_IRQ1 = 21;
static const int INTERRUPTS_DMA_IRQ2 = 22;
static const int INTERRUPTS_DMA_IRQ3 = 23;
static const int INTERRUPTS_DMA_IRQ4 = 24;
static const int INTERRUPTS_DMA_IRQ5 = 25;
static const int INTERRUPTS_DMA_IRQ6 = 26;
static const int INTERRUPTS_DMA_IRQ7 = 27;
static const int INTERRUPTS_GPIO_IRQ0 = 28;
static const int INTERRUPTS_GPIO_IRQ1 = 29;
static const int INTERRUPTS_GPIO_IRQ2 = 30;
static const int INTERRUPTS_GPADC_IRQ = 31;
static const int INTERRUPTS_CIC_IRQ = 32;
static const int INTERRUPTS_TRNG_RF_CAL_IRQ = 33;
static const int INTERRUPTS_QSPI_IRQ = 34;
static const int INTERRUPTS_SPI_IRQ = 35;
static const int INTERRUPTS_UART0_IRQ = 36;
static const int INTERRUPTS_UART1_IRQ = 37;
static const int INTERRUPTS_I2C0_IRQ = 38;
static const int INTERRUPTS_I2C1_IRQ = 39;
static const int INTERRUPTS_I2S_IRQ = 40;
static const int INTERRUPTS_QDEC_IRQ = 41;
static const int INTERRUPTS_TIMER0_IRQ = 42;
static const int INTERRUPTS_TIMER1_IRQ = 43;
static const int INTERRUPTS_TIMER2_IRQ = 44;
static const int INTERRUPTS_STIM_IRQ0 = 45;
static const int INTERRUPTS_STIM_IRQ1 = 46;
static const int INTERRUPTS_RTC_IRQ = 47;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for HT32F67593-28LGA.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for HT32F67593-28LGA.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
