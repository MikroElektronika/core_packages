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
* @brief CC2538SF23 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_GPIO_A = 16;
static const int INTERRUPTS_GPIO_B = 17;
static const int INTERRUPTS_GPIO_C = 18;
static const int INTERRUPTS_GPIO_D = 19;
static const int INTERRUPTS_UART0 = 21;
static const int INTERRUPTS_UART1 = 22;
static const int INTERRUPTS_SSI0 = 23;
static const int INTERRUPTS_I2C = 24;
static const int INTERRUPTS_ADC = 30;
static const int INTERRUPTS_WDT = 34;
static const int INTERRUPTS_GPT0A = 35;
static const int INTERRUPTS_GPT0B = 36;
static const int INTERRUPTS_GPT1A = 37;
static const int INTERRUPTS_GPT1B = 38;
static const int INTERRUPTS_GPT2A = 39;
static const int INTERRUPTS_GPT2B = 40;
static const int INTERRUPTS_ADC_CMP = 41;
static const int INTERRUPTS_RF_TX_RX_ALT = 42;
static const int INTERRUPTS_RF_ERR_ALT = 43;
static const int INTERRUPTS_SYS_CTRL = 44;
static const int INTERRUPTS_FLASH_CTRL = 45;
static const int INTERRUPTS_AES_ALT = 46;
static const int INTERRUPTS_PKA_ALT = 47;
static const int INTERRUPTS_SMT_ALT = 48;
static const int INTERRUPTS_MACT_ALT = 49;
static const int INTERRUPTS_SSI1 = 50;
static const int INTERRUPTS_GPT3A = 51;
static const int INTERRUPTS_GPT3B = 52;
static const int INTERRUPTS_UDMA_SW = 62;
static const int INTERRUPTS_UDMA_ERR = 63;
static const int INTERRUPTS_USB = 156;
static const int INTERRUPTS_RF_TX_RX = 157;
static const int INTERRUPTS_RF_ERR = 158;
static const int INTERRUPTS_AES = 159;
static const int INTERRUPTS_PKA = 160;
static const int INTERRUPTS_SMT = 161;
static const int INTERRUPTS_MACT = 162;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for CC2538SF23.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for CC2538SF23.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
