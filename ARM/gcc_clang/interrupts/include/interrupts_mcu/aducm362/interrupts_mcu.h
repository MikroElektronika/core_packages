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
* @brief ADUCM362 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_WUT = 16;
static const int INTERRUPTS_EINT0 = 17;
static const int INTERRUPTS_EINT1 = 18;
static const int INTERRUPTS_EINT2 = 19;
static const int INTERRUPTS_EINT3 = 20;
static const int INTERRUPTS_EINT4 = 21;
static const int INTERRUPTS_EINT5 = 22;
static const int INTERRUPTS_EINT6 = 23;
static const int INTERRUPTS_EINT7 = 24;
static const int INTERRUPTS_WDT = 25;
static const int INTERRUPTS_TIMER0 = 27;
static const int INTERRUPTS_TIMER1 = 28;
static const int INTERRUPTS_ADC0 = 29;
static const int INTERRUPTS_ADC1 = 30;
static const int INTERRUPTS_SINC2 = 31;
static const int INTERRUPTS_FLASH = 32;
static const int INTERRUPTS_UART = 33;
static const int INTERRUPTS_SPI0 = 34;
static const int INTERRUPTS_SPI1 = 35;
static const int INTERRUPTS_I2CS = 36;
static const int INTERRUPTS_I2CM = 37;
static const int INTERRUPTS_DMA_ERR = 38;
static const int INTERRUPTS_DMA_SPI1_TX = 39;
static const int INTERRUPTS_DMA_SPI1_RX = 40;
static const int INTERRUPTS_DMA_UART_TX = 41;
static const int INTERRUPTS_DMA_UART_RX = 42;
static const int INTERRUPTS_DMA_I2CS_TX = 43;
static const int INTERRUPTS_DMA_I2CS_RX = 44;
static const int INTERRUPTS_DMA_I2CM_TX = 45;
static const int INTERRUPTS_DMA_I2CM_RX = 46;
static const int INTERRUPTS_DMA_DAC = 47;
static const int INTERRUPTS_DMA_ADC0 = 48;
static const int INTERRUPTS_DMA_ADC1 = 49;
static const int INTERRUPTS_DMA_SINC2 = 50;
static const int INTERRUPTS_DMA_SPI0_TX = 51;
static const int INTERRUPTS_DMA_SPI0_RX = 52;
static const int INTERRUPTS_DMA_UART1_TX = 53;
static const int INTERRUPTS_DMA_UART1_RX = 54;
static const int INTERRUPTS_DMA_UART2_TX = 55;
static const int INTERRUPTS_DMA_UART2_RX = 56;
static const int INTERRUPTS_PWM_TRIP = 57;
static const int INTERRUPTS_PWM_PAIR0 = 58;
static const int INTERRUPTS_PWM_PAIR1 = 59;
static const int INTERRUPTS_PWM_PAIR2 = 60;
static const int INTERRUPTS_UART1 = 63;
static const int INTERRUPTS_UART2 = 64;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for ADUCM362.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for ADUCM362.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
