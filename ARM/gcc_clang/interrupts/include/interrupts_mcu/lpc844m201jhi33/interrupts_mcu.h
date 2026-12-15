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
* @brief LPC844M201JHI33 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_NMI = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_SPI0 = 16;
static const int INTERRUPTS_SPI1 = 17;
static const int INTERRUPTS_DAC0 = 18;
static const int INTERRUPTS_USART0 = 19;
static const int INTERRUPTS_USART1 = 20;
static const int INTERRUPTS_USART2 = 21;
static const int INTERRUPTS_I2C1 = 23;
static const int INTERRUPTS_I2C0 = 24;
static const int INTERRUPTS_SCT0 = 25;
static const int INTERRUPTS_MRT0 = 26;
static const int INTERRUPTS_CMP_CAPT = 27;
static const int INTERRUPTS_WDT = 28;
static const int INTERRUPTS_BOD = 29;
static const int INTERRUPTS_FLASH = 30;
static const int INTERRUPTS_WKT = 31;
static const int INTERRUPTS_ADC0_SEQA = 32;
static const int INTERRUPTS_ADC0_SEQB = 33;
static const int INTERRUPTS_ADC0_THCMP = 34;
static const int INTERRUPTS_ADC0_OVR = 35;
static const int INTERRUPTS_DMA0 = 36;
static const int INTERRUPTS_I2C2 = 37;
static const int INTERRUPTS_I2C3 = 38;
static const int INTERRUPTS_CTIMER0 = 39;
static const int INTERRUPTS_PIN_INT0 = 40;
static const int INTERRUPTS_PIN_INT1 = 41;
static const int INTERRUPTS_PIN_INT2 = 42;
static const int INTERRUPTS_PIN_INT3 = 43;
static const int INTERRUPTS_PIN_INT4 = 44;
static const int INTERRUPTS_PIN_INT5_DAC1 = 45;
static const int INTERRUPTS_PIN_INT6_USART3 = 46;
static const int INTERRUPTS_PIN_INT7_USART4 = 47;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for LPC844M201JHI33.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for LPC844M201JHI33.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
