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
* @brief MSPM33C321A-Q1 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_SYSCTL_INT = 16;
static const int INTERRUPTS_DEBUGSS_INT = 17;
static const int INTERRUPTS_FLASHCTL_INT = 18;
static const int INTERRUPTS_WWDT0_INT = 19;
static const int INTERRUPTS_GPIOA_INT = 22;
static const int INTERRUPTS_GPIOB_INT = 23;
static const int INTERRUPTS_GPIOC_INT = 24;
static const int INTERRUPTS_ADC0_INT_PUB1_INT = 25;
static const int INTERRUPTS_ADC0_INT_PUB2_INT = 26;
static const int INTERRUPTS_ADC0_INT_PUB3_INT = 27;
static const int INTERRUPTS_ADC0_INT_PUB4_INT = 28;
static const int INTERRUPTS_ADC0_EVT_INT_PUB1_INT = 29;
static const int INTERRUPTS_ADC1_INT_PUB1_INT = 30;
static const int INTERRUPTS_ADC1_INT_PUB2_INT = 31;
static const int INTERRUPTS_ADC1_INT_PUB3_INT = 32;
static const int INTERRUPTS_ADC1_INT_PUB4_INT = 33;
static const int INTERRUPTS_ADC1_EVT_INT_PUB1_INT = 34;
static const int INTERRUPTS_CANFD0_INT = 35;
static const int INTERRUPTS_TIMA0_0_INT = 36;
static const int INTERRUPTS_TIMG4_0_INT = 37;
static const int INTERRUPTS_TIMG4_1_INT = 38;
static const int INTERRUPTS_TIMG8_0_INT = 39;
static const int INTERRUPTS_TIMG12_0_INT = 40;
static const int INTERRUPTS_UC1_0_INT = 41;
static const int INTERRUPTS_UC1_1_INT = 42;
static const int INTERRUPTS_UC2_INT = 43;
static const int INTERRUPTS_UC15_0_INT = 44;
static const int INTERRUPTS_UC15_1_INT = 45;
static const int INTERRUPTS_UC12_INT = 46;
static const int INTERRUPTS_UC13_0_INT = 47;
static const int INTERRUPTS_UC14_INT = 48;
static const int INTERRUPTS_CANFD1_INT = 49;
static const int INTERRUPTS_TIMA0_1_INT = 50;
static const int INTERRUPTS_TIMG4_2_INT = 51;
static const int INTERRUPTS_TIMG4_3_INT = 52;
static const int INTERRUPTS_TIMG8_1_INT = 53;
static const int INTERRUPTS_COMP0_INT = 54;
static const int INTERRUPTS_COMP1_INT = 55;
static const int INTERRUPTS_TRNG_INT = 56;
static const int INTERRUPTS_AESADV_INT = 57;
static const int INTERRUPTS_LFSS_INT = 58;
static const int INTERRUPTS_DMA0_INT = 59;
static const int INTERRUPTS_DMA1_INT = 60;
static const int INTERRUPTS_I2S0_INT = 61;
static const int INTERRUPTS_I2S1_INT = 62;
static const int INTERRUPTS_QSPI_INT = 63;
static const int INTERRUPTS_SHAW_INT = 64;
static const int INTERRUPTS_PKA_INT = 65;
static const int INTERRUPTS_UC13_1_INT = 66;
static const int INTERRUPTS_UC13_2_INT = 67;
static const int INTERRUPTS_UC13_3_INT = 68;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for MSPM33C321A-Q1.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for MSPM33C321A-Q1.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
