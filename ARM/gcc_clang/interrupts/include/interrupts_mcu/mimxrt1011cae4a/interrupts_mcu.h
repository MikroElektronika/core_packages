/****************************************************************************
**
** Copyright (C) ${COPYRIGHT_YEAR_MIKROE} MikroElektronika d.o.o.
** Contact: https://www.mikroe.com/contact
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
* @brief MIMXRT1011CAE4A MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_NMI = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_MEMMANAGE = 4;
static const int INTERRUPTS_BUSFAULT = 5;
static const int INTERRUPTS_USAGEFAULT = 6;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_DEBUGMON = 12;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_DMA0 = 16;
static const int INTERRUPTS_DMA1 = 17;
static const int INTERRUPTS_DMA2 = 18;
static const int INTERRUPTS_DMA3 = 19;
static const int INTERRUPTS_DMA4 = 20;
static const int INTERRUPTS_DMA5 = 21;
static const int INTERRUPTS_DMA6 = 22;
static const int INTERRUPTS_DMA7 = 23;
static const int INTERRUPTS_DMA8 = 24;
static const int INTERRUPTS_DMA9 = 25;
static const int INTERRUPTS_DMA10 = 26;
static const int INTERRUPTS_DMA11 = 27;
static const int INTERRUPTS_DMA12 = 28;
static const int INTERRUPTS_DMA13 = 29;
static const int INTERRUPTS_DMA14 = 30;
static const int INTERRUPTS_DMA15 = 31;
static const int INTERRUPTS_DMA_ERROR = 32;
static const int INTERRUPTS_CTI0_ERROR = 33;
static const int INTERRUPTS_CTI1_ERROR = 34;
static const int INTERRUPTS_CORE = 35;
static const int INTERRUPTS_LPUART1 = 36;
static const int INTERRUPTS_LPUART2 = 37;
static const int INTERRUPTS_LPUART3 = 38;
static const int INTERRUPTS_LPUART4 = 39;
static const int INTERRUPTS_PIT = 40;
static const int INTERRUPTS_USB_OTG1 = 41;
static const int INTERRUPTS_FLEXSPI = 42;
static const int INTERRUPTS_FLEXRAM = 43;
static const int INTERRUPTS_LPI2C1 = 44;
static const int INTERRUPTS_LPI2C2 = 45;
static const int INTERRUPTS_GPT1 = 46;
static const int INTERRUPTS_GPT2 = 47;
static const int INTERRUPTS_LPSPI1 = 48;
static const int INTERRUPTS_LPSPI2 = 49;
static const int INTERRUPTS_PWM1_0 = 50;
static const int INTERRUPTS_PWM1_1 = 51;
static const int INTERRUPTS_PWM1_2 = 52;
static const int INTERRUPTS_PWM1_3 = 53;
static const int INTERRUPTS_PWM1_FAULT = 54;
static const int INTERRUPTS_KPP = 55;
static const int INTERRUPTS_SRC = 56;
static const int INTERRUPTS_GPR_IRQ = 57;
static const int INTERRUPTS_CCM_1 = 58;
static const int INTERRUPTS_CCM_2 = 59;
static const int INTERRUPTS_EWM = 60;
static const int INTERRUPTS_WDOG2 = 61;
static const int INTERRUPTS_SNVS_HP_WRAPPER = 62;
static const int INTERRUPTS_SNVS_HP_WRAPPER_TZ = 63;
static const int INTERRUPTS_SNVS_LP_WRAPPER = 64;
static const int INTERRUPTS_CSU = 65;
static const int INTERRUPTS_DCP = 66;
static const int INTERRUPTS_DCP_VMI = 67;
static const int INTERRUPTS_TRNG = 69;
static const int INTERRUPTS_SAI1 = 72;
static const int INTERRUPTS_RTWDOG = 73;
static const int INTERRUPTS_SAI3_RX = 74;
static const int INTERRUPTS_SAI3_TX = 75;
static const int INTERRUPTS_SPDIF = 76;
static const int INTERRUPTS_PMU = 77;
static const int INTERRUPTS_XBAR1_IRQ_0_1_2_3 = 78;
static const int INTERRUPTS_TEMP_LOW_HIGH = 79;
static const int INTERRUPTS_TEMP_PANIC = 80;
static const int INTERRUPTS_USB_PHY = 81;
static const int INTERRUPTS_GPC = 82;
static const int INTERRUPTS_ADC1 = 83;
static const int INTERRUPTS_FLEXIO1 = 84;
static const int INTERRUPTS_DCDC = 85;
static const int INTERRUPTS_GPIO1_COMBINED_0_15 = 86;
static const int INTERRUPTS_GPIO1_COMBINED_16_31 = 87;
static const int INTERRUPTS_GPIO2_COMBINED_0_15 = 88;
static const int INTERRUPTS_GPIO5_COMBINED_0_15 = 89;
static const int INTERRUPTS_WDOG1 = 90;
static const int INTERRUPTS_ADC_ETC_IRQ0 = 91;
static const int INTERRUPTS_ADC_ETC_IRQ1 = 92;
static const int INTERRUPTS_ADC_ETC_IRQ2 = 93;
static const int INTERRUPTS_ADC_ETC_IRQ3 = 94;
static const int INTERRUPTS_ADC_ETC_ERROR_IRQ = 95;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for MIMXRT1011CAE4A.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for MIMXRT1011CAE4A.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
