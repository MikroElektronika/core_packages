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
* @brief MCXL253VDF MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
#if defined( CORE_CM0PLUS )
static const int INTERRUPTS_NMI = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_LPI2C0_AON = 17;
static const int INTERRUPTS_LPUART0_AON = 19;
static const int INTERRUPTS_GPIO00_AON = 21;
static const int INTERRUPTS_MU_B_TX = 23;
static const int INTERRUPTS_MU_B_RX = 24;
static const int INTERRUPTS_MU_B_INT = 25;
static const int INTERRUPTS_SMM = 26;
static const int INTERRUPTS_LPCMP = 28;
static const int INTERRUPTS_RTC_ALARM0 = 29;
static const int INTERRUPTS_RTC_ALARM1 = 30;
static const int INTERRUPTS_RTC_ALARM2 = 31;
static const int INTERRUPTS_RTC_WDT = 32;
static const int INTERRUPTS_RTC_XTAL = 33;
static const int INTERRUPTS_SMM_EXT = 34;
static const int INTERRUPTS_CGU = 35;
static const int INTERRUPTS_PMU = 36;
static const int INTERRUPTS_KPP = 37;
static const int INTERRUPTS_LPADC_AON = 38;
static const int INTERRUPTS_SLCD_FRAME_AON = 39;
static const int INTERRUPTS_TMR0_AON = 40;
static const int INTERRUPTS_TMR1_AON = 41;
static const int INTERRUPTS_LCSENSE = 43;
static const int INTERRUPTS_LPTMR_AON = 44;
static const int INTERRUPTS_ACMP0_AON = 46;
static const int INTERRUPTS_ADVC = 47;
#else
static const int INTERRUPTS_NMI = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_MEMMANAGE = 4;
static const int INTERRUPTS_BUSFAULT = 5;
static const int INTERRUPTS_USAGEFAULT = 6;
static const int INTERRUPTS_SECUREFAULT = 7;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_DEBUGMON = 12;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_CMC = 17;
static const int INTERRUPTS_DMA0_CH0 = 18;
static const int INTERRUPTS_DMA0_CH1 = 19;
static const int INTERRUPTS_DMA0_CH2 = 20;
static const int INTERRUPTS_DMA0_CH3 = 21;
static const int INTERRUPTS_ERM0 = 26;
static const int INTERRUPTS_FMU0 = 28;
static const int INTERRUPTS_GLIKEY0 = 29;
static const int INTERRUPTS_MBC0 = 30;
static const int INTERRUPTS_SCG0 = 31;
static const int INTERRUPTS_WUU0 = 34;
static const int INTERRUPTS_LPI2C0 = 42;
static const int INTERRUPTS_LPI2C1 = 43;
static const int INTERRUPTS_LPSPI0 = 44;
static const int INTERRUPTS_LPSPI1 = 45;
static const int INTERRUPTS_LPUART0 = 47;
static const int INTERRUPTS_LPUART1 = 48;
static const int INTERRUPTS_CDOG0 = 54;
static const int INTERRUPTS_CTIMER0 = 55;
static const int INTERRUPTS_CTIMER1 = 56;
static const int INTERRUPTS_CTIMER2 = 57;
static const int INTERRUPTS_FREQME0 = 70;
static const int INTERRUPTS_OS_EVENT = 73;
static const int INTERRUPTS_UTICK0 = 75;
static const int INTERRUPTS_WWDT0 = 76;
static const int INTERRUPTS_ADC0 = 78;
static const int INTERRUPTS_ACMP0 = 80;
static const int INTERRUPTS_GPIO10 = 87;
static const int INTERRUPTS_GPIO11 = 88;
static const int INTERRUPTS_GPIO20 = 89;
static const int INTERRUPTS_GPIO21 = 90;
static const int INTERRUPTS_GPIO30 = 91;
static const int INTERRUPTS_GPIO31 = 92;
static const int INTERRUPTS_MU_A_TX = 96;
static const int INTERRUPTS_MU_A_RX = 97;
static const int INTERRUPTS_MU_A_INT = 98;
static const int INTERRUPTS_CDOG1 = 99;
static const int INTERRUPTS_DMA1_CH0 = 112;
static const int INTERRUPTS_DMA1_CH1 = 113;
static const int INTERRUPTS_DMA1_CH2 = 114;
static const int INTERRUPTS_DMA1_CH3 = 115;
static const int INTERRUPTS_PKC = 126;
static const int INTERRUPTS_SGI = 127;
static const int INTERRUPTS_TRNG = 128;
static const int INTERRUPTS_ERR_SGI_UDF_TRNG_PKC = 129;
static const int INTERRUPTS_HYPERVISOR = 130;
static const int INTERRUPTS_LPI2C0_AON = 144;
static const int INTERRUPTS_LPUART0_AON = 146;
static const int INTERRUPTS_GPIO00_AON = 148;
static const int INTERRUPTS_GPIO01_AON = 149;
static const int INTERRUPTS_LPCMP = 155;
static const int INTERRUPTS_RTC_ALARM0 = 156;
static const int INTERRUPTS_RTC_ALARM1 = 157;
static const int INTERRUPTS_RTC_ALARM2 = 158;
static const int INTERRUPTS_RTC_WDT = 159;
static const int INTERRUPTS_RTC_XTAL = 160;
static const int INTERRUPTS_KPP = 164;
static const int INTERRUPTS_LPADC_AON = 165;
static const int INTERRUPTS_TMR0_AON = 167;
static const int INTERRUPTS_TMR1_AON = 168;
static const int INTERRUPTS_LCSENSE = 170;
static const int INTERRUPTS_LPTMR_AON = 171;
static const int INTERRUPTS_ACMP0_AON = 173;
static const int INTERRUPTS_ADVC = 174;
static const int INTERRUPTS_SLCD_FRAME_AON = 176;
static const int INTERRUPTS_SLCD_FFAULT_AON = 177;
#endif
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for MCXL253VDF.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for MCXL253VDF.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
