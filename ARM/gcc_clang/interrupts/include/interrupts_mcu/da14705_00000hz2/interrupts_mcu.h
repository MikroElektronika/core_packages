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
* @brief DA14705_00000HZ2 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
#ifdef CORE_CM0PLUS
static const int INTERRUPTS_SYS2SNC = 16;
static const int INTERRUPTS_CMAC2SNC = 17;
static const int INTERRUPTS_PDC_SNC = 18;
static const int INTERRUPTS_KEY_WKUP_GPIO = 19;
static const int INTERRUPTS_GPIO_P0 = 20;
static const int INTERRUPTS_GPIO_P1 = 21;
static const int INTERRUPTS_GPIO_P2 = 22;
static const int INTERRUPTS_TIMER = 23;
static const int INTERRUPTS_TIMER3 = 24;
static const int INTERRUPTS_TIMER4 = 25;
static const int INTERRUPTS_TIMER5 = 26;
static const int INTERRUPTS_TIMER6 = 27;
static const int INTERRUPTS_RTC = 28;
static const int INTERRUPTS_RTC_EVENT = 29;
static const int INTERRUPTS_CAPTIMER = 30;
static const int INTERRUPTS_ADC = 31;
static const int INTERRUPTS_UART = 32;
static const int INTERRUPTS_UART2 = 33;
static const int INTERRUPTS_UART3 = 34;
static const int INTERRUPTS_SPI = 35;
static const int INTERRUPTS_SPI2 = 36;
static const int INTERRUPTS_SPI3 = 37;
static const int INTERRUPTS_I2C = 38;
static const int INTERRUPTS_I2C2 = 39;
static const int INTERRUPTS_I2C3 = 40;
static const int INTERRUPTS_I3C = 41;
static const int INTERRUPTS_PCM = 42;
static const int INTERRUPTS_SRC_IN = 43;
static const int INTERRUPTS_SRC_OUT = 44;
static const int INTERRUPTS_SRC2_IN = 45;
static const int INTERRUPTS_SRC2_OUT = 46;
static const int INTERRUPTS_VAD = 47;
#else
static const int INTERRUPTS_CMAC2SYS = 16;
static const int INTERRUPTS_SNC2SYS = 17;
static const int INTERRUPTS_M33CACHE_MRM = 18;
static const int INTERRUPTS_PDC_M33 = 19;
static const int INTERRUPTS_KEY_WKUP_GPIO = 20;
static const int INTERRUPTS_VBUS = 21;
static const int INTERRUPTS_CHARGER_STATE = 22;
static const int INTERRUPTS_CHARGER_ERROR = 23;
static const int INTERRUPTS_DCDC_BOOST = 24;
static const int INTERRUPTS_PLL48_LOCK = 25;
static const int INTERRUPTS_CRYPTO = 26;
static const int INTERRUPTS_PLL_LOCK = 27;
static const int INTERRUPTS_XTAL32MDRY = 28;
static const int INTERRUPTS_RFDIAG = 29;
static const int INTERRUPTS_GPIO_P0 = 30;
static const int INTERRUPTS_GPIO_P1 = 31;
static const int INTERRUPTS_GPIO_P2 = 32;
static const int INTERRUPTS_TIMER = 33;
static const int INTERRUPTS_TIMER2 = 34;
static const int INTERRUPTS_TIMER3 = 35;
static const int INTERRUPTS_TIMER4 = 36;
static const int INTERRUPTS_TIMER5 = 37;
static const int INTERRUPTS_TIMER6 = 38;
static const int INTERRUPTS_RTC = 39;
static const int INTERRUPTS_RTC_EVENT = 40;
static const int INTERRUPTS_CAPTIMER = 41;
static const int INTERRUPTS_ADC = 42;
static const int INTERRUPTS_ADC2 = 43;
static const int INTERRUPTS_DMA = 44;
static const int INTERRUPTS_UART = 45;
static const int INTERRUPTS_UART2 = 46;
static const int INTERRUPTS_UART3 = 47;
static const int INTERRUPTS_SPI = 48;
static const int INTERRUPTS_SPI2 = 49;
static const int INTERRUPTS_SPI3 = 50;
static const int INTERRUPTS_I2C = 51;
static const int INTERRUPTS_I2C2 = 52;
static const int INTERRUPTS_I2C3 = 53;
static const int INTERRUPTS_I3C = 54;
static const int INTERRUPTS_USB = 55;
static const int INTERRUPTS_PCM = 56;
static const int INTERRUPTS_SRC_IN = 57;
static const int INTERRUPTS_SRC_OUT = 58;
static const int INTERRUPTS_SRC2_IN = 59;
static const int INTERRUPTS_SRC2_OUT = 60;
static const int INTERRUPTS_VAD = 61;
static const int INTERRUPTS_EMMC = 62;
static const int INTERRUPTS_GPU = 64;
static const int INTERRUPTS_LCD = 65;
static const int INTERRUPTS_CHARGER_DET = 67;
static const int INTERRUPTS_DCACHE_MRM = 68;
#endif
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for DA14705_00000HZ2.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for DA14705_00000HZ2.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
