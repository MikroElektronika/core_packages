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
* @brief MCXW727CMFTB MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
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
static const int INTERRUPTS_CTI = 16;
static const int INTERRUPTS_CMC0 = 17;
static const int INTERRUPTS_DMA0_CH0 = 18;
static const int INTERRUPTS_DMA0_CH1 = 19;
static const int INTERRUPTS_DMA0_CH2 = 20;
static const int INTERRUPTS_DMA0_CH3 = 21;
static const int INTERRUPTS_DMA0_CH4 = 22;
static const int INTERRUPTS_DMA0_CH5 = 23;
static const int INTERRUPTS_DMA0_CH6 = 24;
static const int INTERRUPTS_DMA0_CH7 = 25;
static const int INTERRUPTS_DMA0_CH8 = 26;
static const int INTERRUPTS_DMA0_CH9 = 27;
static const int INTERRUPTS_DMA0_CH10 = 28;
static const int INTERRUPTS_DMA0_CH11 = 29;
static const int INTERRUPTS_DMA0_CH12 = 30;
static const int INTERRUPTS_DMA0_CH13 = 31;
static const int INTERRUPTS_DMA0_CH14 = 32;
static const int INTERRUPTS_DMA0_CH15 = 33;
static const int INTERRUPTS_EWM0 = 34;
static const int INTERRUPTS_MCM0 = 35;
static const int INTERRUPTS_MSCM0 = 36;
static const int INTERRUPTS_SPC0 = 37;
static const int INTERRUPTS_WUU0 = 38;
static const int INTERRUPTS_WDOG0 = 39;
static const int INTERRUPTS_WDOG1 = 40;
static const int INTERRUPTS_SCG0 = 41;
static const int INTERRUPTS_SFA0 = 42;
static const int INTERRUPTS_FMU0 = 43;
static const int INTERRUPTS_ELE_CMD = 44;
static const int INTERRUPTS_ELE_SECURE = 45;
static const int INTERRUPTS_ELE_NONSECURE = 46;
static const int INTERRUPTS_TRDC0 = 47;
static const int INTERRUPTS_RTC_ALARM = 48;
static const int INTERRUPTS_RTC_SECONDS = 49;
static const int INTERRUPTS_LPTMR0 = 50;
static const int INTERRUPTS_LPTMR1 = 51;
static const int INTERRUPTS_LPIT0 = 52;
static const int INTERRUPTS_TPM0 = 53;
static const int INTERRUPTS_TPM1 = 54;
static const int INTERRUPTS_LPI2C0 = 55;
static const int INTERRUPTS_LPI2C1 = 56;
static const int INTERRUPTS_I3C0 = 57;
static const int INTERRUPTS_LPSPI0 = 58;
static const int INTERRUPTS_LPSPI1 = 59;
static const int INTERRUPTS_LPUART0 = 60;
static const int INTERRUPTS_LPUART1 = 61;
static const int INTERRUPTS_FLEXIO0 = 62;
static const int INTERRUPTS_CAN0 = 63;
static const int INTERRUPTS_RF_IMU0 = 64;
static const int INTERRUPTS_RF_IMU1 = 65;
static const int INTERRUPTS_RF_NBU = 66;
static const int INTERRUPTS_RF_FMU = 67;
static const int INTERRUPTS_RF_WOR = 68;
static const int INTERRUPTS_RF_802_15_4 = 69;
static const int INTERRUPTS_RF_GENERIC = 70;
static const int INTERRUPTS_RF_BRIC = 71;
static const int INTERRUPTS_RF_LANT_SW = 72;
static const int INTERRUPTS_RFMC = 73;
static const int INTERRUPTS_DSB = 74;
static const int INTERRUPTS_GPIOA_INT0 = 75;
static const int INTERRUPTS_GPIOA_INT1 = 76;
static const int INTERRUPTS_GPIOB_INT0 = 77;
static const int INTERRUPTS_GPIOB_INT1 = 78;
static const int INTERRUPTS_GPIOC_INT0 = 79;
static const int INTERRUPTS_GPIOC_INT1 = 80;
static const int INTERRUPTS_GPIOD_INT0 = 81;
static const int INTERRUPTS_GPIOD_INT1 = 82;
static const int INTERRUPTS_PORTA_EFT = 83;
static const int INTERRUPTS_PORTB_EFT = 84;
static const int INTERRUPTS_PORTC_EFT = 85;
static const int INTERRUPTS_PORTD_EFT = 86;
static const int INTERRUPTS_ADC0 = 87;
static const int INTERRUPTS_LPCMP0 = 88;
static const int INTERRUPTS_LPCMP1 = 89;
static const int INTERRUPTS_VBAT = 90;
static const int INTERRUPTS_CAN1 = 92;
static const int INTERRUPTS_DSP = 93;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for MCXW727CMFTB.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for MCXW727CMFTB.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
