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
* @brief TLE9893_2QTW62S MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_WARN_INP0_NVIC = 16;
static const int INTERRUPTS_WARN_INP1_NVIC = 17;
static const int INTERRUPTS_CCU7_INP0_NVIC = 18;
static const int INTERRUPTS_CCU7_INP1_NVIC = 19;
static const int INTERRUPTS_CCU7_INP2_NVIC = 20;
static const int INTERRUPTS_CCU7_INP3_NVIC = 21;
static const int INTERRUPTS_NVM_INP0_NVIC = 22;
static const int INTERRUPTS_GPT_INP0_NVIC = 23;
static const int INTERRUPTS_GPT_INP1_NVIC = 24;
static const int INTERRUPTS_T20_INP0_NVIC = 25;
static const int INTERRUPTS_ADC2_INP0_NVIC = 26;
static const int INTERRUPTS_ADC2_INP1_NVIC = 27;
static const int INTERRUPTS_MON_INP0_NVIC = 28;
static const int INTERRUPTS_MON_INP1_NVIC = 29;
static const int INTERRUPTS_ADC1_INP0_NVIC = 30;
static const int INTERRUPTS_ADC1_INP1_NVIC = 31;
static const int INTERRUPTS_ADC1_INP2_NVIC = 32;
static const int INTERRUPTS_ADC1_INP3_NVIC = 33;
static const int INTERRUPTS_BEMF_SDADC_INP0_NVIC = 34;
static const int INTERRUPTS_BEMF_SDADC_INP1_NVIC = 35;
static const int INTERRUPTS_EXT_INP0_NVIC = 36;
static const int INTERRUPTS_EXT_INP1_NVIC = 37;
static const int INTERRUPTS_UART_INP0_NVIC = 38;
static const int INTERRUPTS_UART_INP1_NVIC = 39;
static const int INTERRUPTS_SSC_INP0_NVIC = 40;
static const int INTERRUPTS_SSC_INP1_NVIC = 41;
static const int INTERRUPTS_MCAN_INP0_NVIC = 42;
static const int INTERRUPTS_MCAN_INP1_NVIC = 43;
static const int INTERRUPTS_MCAN_INP2_NVIC = 44;
static const int INTERRUPTS_DMA_INP0_NVIC = 45;
static const int INTERRUPTS_DMA_INP1_NVIC = 46;
static const int INTERRUPTS_T21_INP0_NVIC = 47;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for TLE9893_2QTW62S.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for TLE9893_2QTW62S.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
