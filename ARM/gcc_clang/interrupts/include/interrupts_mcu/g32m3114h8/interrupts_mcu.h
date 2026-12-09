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
* @brief APM32F030C8 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_WWDT = 16;
static const int INTERRUPTS_PVD = 17;
static const int INTERRUPTS_FLASH = 19;
static const int INTERRUPTS_RCC = 20;
static const int INTERRUPTS_EINT0_1 = 21;
static const int INTERRUPTS_EINT2_3 = 22;
static const int INTERRUPTS_EINT4_15 = 23;
static const int INTERRUPTS_DMA_CH0 = 25;
static const int INTERRUPTS_DMA_CH1 = 26;
static const int INTERRUPTS_ADC = 28;
static const int INTERRUPTS_ATMR_BRK_UP_TRG_COM = 29;
static const int INTERRUPTS_ATMR_CC = 30;
static const int INTERRUPTS_GTMR = 31;
static const int INTERRUPTS_BTMR0 = 33;
static const int INTERRUPTS_BTMR1 = 34;
static const int INTERRUPTS_LPTMR = 35;
static const int INTERRUPTS_COMP0 = 37;
static const int INTERRUPTS_COMP1_2_3 = 38;
static const int INTERRUPTS_I2C = 39;
static const int INTERRUPTS_SPI = 41;
static const int INTERRUPTS_USART = 43;
static const int INTERRUPTS_UART = 44;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for G32M3114H8.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for G32M3114H8.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
