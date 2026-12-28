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
* @brief STM32WL33CB MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_RESET = 1;
static const int INTERRUPTS_NONMASKABLEINT = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_FLASH = 16;
static const int INTERRUPTS_RCC = 17;
static const int INTERRUPTS_PVD = 18;
static const int INTERRUPTS_I2C1 = 19;
static const int INTERRUPTS_I2C2 = 20;
static const int INTERRUPTS_SPI1 = 21;
static const int INTERRUPTS_SPI3 = 23;
static const int INTERRUPTS_USART1 = 24;
static const int INTERRUPTS_LPUART1 = 25;
static const int INTERRUPTS_TIM2 = 26;
static const int INTERRUPTS_RTC = 27;
static const int INTERRUPTS_ADC = 28;
static const int INTERRUPTS_AES = 29;
static const int INTERRUPTS_GPIOA = 31;
static const int INTERRUPTS_GPIOB = 32;
static const int INTERRUPTS_DMA = 33;
static const int INTERRUPTS_LPAWUR = 34;
static const int INTERRUPTS_COMP1 = 35;
static const int INTERRUPTS_MRSUBG_BUSY = 36;
static const int INTERRUPTS_MRSUBG = 37;
static const int INTERRUPTS_MRSUBG_TX_RX_SEQUENCE = 38;
static const int INTERRUPTS_MRSUBG_TIMER_CPU_WKUP = 39;
static const int INTERRUPTS_MRSUBG_WKUP = 40;
static const int INTERRUPTS_DAC = 41;
static const int INTERRUPTS_TIM16 = 42;
static const int INTERRUPTS_LCD = 43;
static const int INTERRUPTS_LCSC = 44;
static const int INTERRUPTS_LCSC_LC_ACTIVITY = 45;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for STM32WL33CB.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for STM32WL33CB.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
