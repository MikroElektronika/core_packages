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
* @brief AM13E23019 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_PMCU_INT = 16;
static const int INTERRUPTS_DEBUG_INT = 17;
static const int INTERRUPTS_FLASH_INT = 18;
static const int INTERRUPTS_WWDT0_INT = 19;
static const int INTERRUPTS_GPIO0_INT = 20;
static const int INTERRUPTS_GPIO1_INT = 21;
static const int INTERRUPTS_GPIO2_INT = 22;
static const int INTERRUPTS_GPIO3_INT = 23;
static const int INTERRUPTS_ADC0_INT1_INT = 24;
static const int INTERRUPTS_ADC0_INT2_INT = 25;
static const int INTERRUPTS_ADC0_INT3_INT = 26;
static const int INTERRUPTS_ADC0_INT4_INT = 27;
static const int INTERRUPTS_ADC0_EVT_INT = 28;
static const int INTERRUPTS_ADC1_INT1_INT = 29;
static const int INTERRUPTS_ADC1_INT2_INT = 30;
static const int INTERRUPTS_ADC1_INT3_INT = 31;
static const int INTERRUPTS_ADC1_INT4_INT = 32;
static const int INTERRUPTS_ADC1_EVT_INT = 33;
static const int INTERRUPTS_ADC2_INT1_INT = 34;
static const int INTERRUPTS_ADC2_INT2_INT = 35;
static const int INTERRUPTS_ADC2_INT3_INT = 36;
static const int INTERRUPTS_ADC2_INT4_INT = 37;
static const int INTERRUPTS_ADC2_EVT_INT = 38;
static const int INTERRUPTS_MCAN0_INT = 39;
static const int INTERRUPTS_MCPWM0_INT = 40;
static const int INTERRUPTS_MCPWM1_INT = 41;
static const int INTERRUPTS_MCPWM2_INT = 42;
static const int INTERRUPTS_MCPWM3_INT = 43;
static const int INTERRUPTS_MCPWM4_INT = 44;
static const int INTERRUPTS_ECAP0_INT = 45;
static const int INTERRUPTS_ECAP1_INT = 46;
static const int INTERRUPTS_EQEP0_INT = 47;
static const int INTERRUPTS_EQEP1_INT = 48;
static const int INTERRUPTS_EQEP2_INT = 49;
static const int INTERRUPTS_UC0_INT = 50;
static const int INTERRUPTS_UC1_INT = 51;
static const int INTERRUPTS_UC2_INT = 52;
static const int INTERRUPTS_UC3_INT = 53;
static const int INTERRUPTS_UC4_INT = 54;
static const int INTERRUPTS_UC5_INT = 55;
static const int INTERRUPTS_DMA0_INT = 56;
static const int INTERRUPTS_TINIE_LITE_INT = 57;
static const int INTERRUPTS_EPI_INT = 58;
static const int INTERRUPTS_AES_INT = 59;
static const int INTERRUPTS_TIMG4_0_INT = 60;
static const int INTERRUPTS_TIMG12_0_INT = 61;
static const int INTERRUPTS_TMU_LUF_INT = 62;
static const int INTERRUPTS_TMU_LVF_INT = 63;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for AM13E23019.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for AM13E23019.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
