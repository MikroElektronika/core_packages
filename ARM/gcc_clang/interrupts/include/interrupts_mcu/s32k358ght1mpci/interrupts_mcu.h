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
* @brief S32K358GHT1MPCI MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
#if defined( CORE_CM7_CORE1 )
static const int INTERRUPTS_NMI = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_MEMMANAGE = 4;
static const int INTERRUPTS_BUSFAULT = 5;
static const int INTERRUPTS_USAGEFAULT = 6;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_DEBUGMON = 12;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_INT0 = 16;
static const int INTERRUPTS_INT1 = 17;
static const int INTERRUPTS_INT2 = 18;
static const int INTERRUPTS_INT3 = 19;
static const int INTERRUPTS_DMATCD0 = 20;
static const int INTERRUPTS_DMATCD1 = 21;
static const int INTERRUPTS_DMATCD2 = 22;
static const int INTERRUPTS_DMATCD3 = 23;
static const int INTERRUPTS_DMATCD4 = 24;
static const int INTERRUPTS_DMATCD5 = 25;
static const int INTERRUPTS_DMATCD6 = 26;
static const int INTERRUPTS_DMATCD7 = 27;
static const int INTERRUPTS_DMATCD8 = 28;
static const int INTERRUPTS_DMATCD9 = 29;
static const int INTERRUPTS_DMATCD10 = 30;
static const int INTERRUPTS_DMATCD11 = 31;
static const int INTERRUPTS_DMATCD12 = 32;
static const int INTERRUPTS_DMATCD13 = 33;
static const int INTERRUPTS_DMATCD14 = 34;
static const int INTERRUPTS_DMATCD15 = 35;
static const int INTERRUPTS_DMATCD16 = 36;
static const int INTERRUPTS_DMATCD17 = 37;
static const int INTERRUPTS_DMATCD18 = 38;
static const int INTERRUPTS_DMATCD19 = 39;
static const int INTERRUPTS_DMATCD20 = 40;
static const int INTERRUPTS_DMATCD21 = 41;
static const int INTERRUPTS_DMATCD22 = 42;
static const int INTERRUPTS_DMATCD23 = 43;
static const int INTERRUPTS_DMATCD24 = 44;
static const int INTERRUPTS_DMATCD25 = 45;
static const int INTERRUPTS_DMATCD26 = 46;
static const int INTERRUPTS_DMATCD27 = 47;
static const int INTERRUPTS_DMATCD28 = 48;
static const int INTERRUPTS_DMATCD29 = 49;
static const int INTERRUPTS_DMATCD30 = 50;
static const int INTERRUPTS_DMATCD31 = 51;
static const int INTERRUPTS_ERM_0 = 52;
static const int INTERRUPTS_ERM_1 = 53;
static const int INTERRUPTS_MCM = 54;
static const int INTERRUPTS_STM0 = 55;
static const int INTERRUPTS_STM1 = 56;
static const int INTERRUPTS_STM2 = 57;
static const int INTERRUPTS_SWT0 = 58;
static const int INTERRUPTS_SWT1 = 59;
static const int INTERRUPTS_SWT2 = 60;
static const int INTERRUPTS_CTI0 = 61;
static const int INTERRUPTS_CTI1 = 62;
static const int INTERRUPTS_FLASH_0 = 64;
static const int INTERRUPTS_FLASH_1 = 65;
static const int INTERRUPTS_FLASH_2 = 66;
static const int INTERRUPTS_RGM = 67;
static const int INTERRUPTS_PMC = 68;
static const int INTERRUPTS_SIUL_0 = 69;
static const int INTERRUPTS_SIUL_1 = 70;
static const int INTERRUPTS_SIUL_2 = 71;
static const int INTERRUPTS_SIUL_3 = 72;
static const int INTERRUPTS_EMIOS0_0 = 77;
static const int INTERRUPTS_EMIOS0_1 = 78;
static const int INTERRUPTS_EMIOS0_2 = 79;
static const int INTERRUPTS_EMIOS0_3 = 80;
static const int INTERRUPTS_EMIOS0_4 = 81;
static const int INTERRUPTS_EMIOS0_5 = 82;
static const int INTERRUPTS_EMIOS1_0 = 85;
static const int INTERRUPTS_EMIOS1_1 = 86;
static const int INTERRUPTS_EMIOS1_2 = 87;
static const int INTERRUPTS_EMIOS1_3 = 88;
static const int INTERRUPTS_EMIOS1_4 = 89;
static const int INTERRUPTS_EMIOS1_5 = 90;
static const int INTERRUPTS_EMIOS2_0 = 93;
static const int INTERRUPTS_EMIOS2_1 = 94;
static const int INTERRUPTS_EMIOS2_2 = 95;
static const int INTERRUPTS_EMIOS2_3 = 96;
static const int INTERRUPTS_EMIOS2_4 = 97;
static const int INTERRUPTS_EMIOS2_5 = 98;
static const int INTERRUPTS_WKPU = 99;
static const int INTERRUPTS_CMU0 = 100;
static const int INTERRUPTS_CMU1 = 101;
static const int INTERRUPTS_CMU2 = 102;
static const int INTERRUPTS_BCTU = 103;
static const int INTERRUPTS_LCU0 = 108;
static const int INTERRUPTS_LCU1 = 109;
static const int INTERRUPTS_PIT0 = 112;
static const int INTERRUPTS_PIT1 = 113;
static const int INTERRUPTS_PIT2 = 114;
static const int INTERRUPTS_RTC = 118;
static const int INTERRUPTS_FLEXCAN0_0 = 125;
static const int INTERRUPTS_FLEXCAN0_1 = 126;
static const int INTERRUPTS_FLEXCAN0_2 = 127;
static const int INTERRUPTS_FLEXCAN0_3 = 128;
static const int INTERRUPTS_FLEXCAN1_0 = 129;
static const int INTERRUPTS_FLEXCAN1_1 = 130;
static const int INTERRUPTS_FLEXCAN1_2 = 131;
static const int INTERRUPTS_FLEXCAN2_0 = 132;
static const int INTERRUPTS_FLEXCAN2_1 = 133;
static const int INTERRUPTS_FLEXCAN2_2 = 134;
static const int INTERRUPTS_FLEXCAN3_0 = 135;
static const int INTERRUPTS_FLEXCAN3_1 = 136;
static const int INTERRUPTS_FLEXCAN4_0 = 137;
static const int INTERRUPTS_FLEXCAN4_1 = 138;
static const int INTERRUPTS_FLEXCAN5_0 = 139;
static const int INTERRUPTS_FLEXCAN5_1 = 140;
static const int INTERRUPTS_FLEXCAN6_0 = 141;
static const int INTERRUPTS_FLEXCAN6_1 = 142;
static const int INTERRUPTS_FLEXCAN7_0 = 143;
static const int INTERRUPTS_FLEXCAN7_1 = 144;
static const int INTERRUPTS_FLEXCAN1_3 = 145;
static const int INTERRUPTS_FLEXCAN2_3 = 146;
static const int INTERRUPTS_FLEXCAN3_2 = 147;
static const int INTERRUPTS_FLEXCAN4_2 = 148;
static const int INTERRUPTS_FLEXCAN5_2 = 149;
static const int INTERRUPTS_FLEXCAN6_2 = 150;
static const int INTERRUPTS_FLEXCAN7_2 = 151;
static const int INTERRUPTS_FLEXIO = 155;
static const int INTERRUPTS_LPUART0 = 157;
static const int INTERRUPTS_LPUART1 = 158;
static const int INTERRUPTS_LPUART2 = 159;
static const int INTERRUPTS_LPUART3 = 160;
static const int INTERRUPTS_LPUART4 = 161;
static const int INTERRUPTS_LPUART5 = 162;
static const int INTERRUPTS_LPUART6 = 163;
static const int INTERRUPTS_LPUART7 = 164;
static const int INTERRUPTS_LPUART8 = 165;
static const int INTERRUPTS_LPUART9 = 166;
static const int INTERRUPTS_LPUART10 = 167;
static const int INTERRUPTS_LPUART11 = 168;
static const int INTERRUPTS_LPUART12 = 169;
static const int INTERRUPTS_LPUART13 = 170;
static const int INTERRUPTS_LPUART14 = 171;
static const int INTERRUPTS_LPUART15 = 172;
static const int INTERRUPTS_LPI2C0 = 177;
static const int INTERRUPTS_LPI2C1 = 178;
static const int INTERRUPTS_LPSPI0 = 181;
static const int INTERRUPTS_LPSPI1 = 182;
static const int INTERRUPTS_LPSPI2 = 183;
static const int INTERRUPTS_LPSPI3 = 184;
static const int INTERRUPTS_LPSPI4 = 185;
static const int INTERRUPTS_LPSPI5 = 186;
static const int INTERRUPTS_QSPI = 189;
static const int INTERRUPTS_SAI0 = 190;
static const int INTERRUPTS_SAI1 = 191;
static const int INTERRUPTS_USDHC = 193;
static const int INTERRUPTS_JDC = 194;
static const int INTERRUPTS_ADC0 = 196;
static const int INTERRUPTS_ADC1 = 197;
static const int INTERRUPTS_ADC2 = 198;
static const int INTERRUPTS_LPCMP0 = 199;
static const int INTERRUPTS_LPCMP1 = 200;
static const int INTERRUPTS_LPCMP2 = 201;
static const int INTERRUPTS_FCCU_0 = 205;
static const int INTERRUPTS_FCCU_1 = 206;
static const int INTERRUPTS_STCU_LBIST_MBIST = 207;
static const int INTERRUPTS_HSE_MU0_TX = 208;
static const int INTERRUPTS_HSE_MU0_RX = 209;
static const int INTERRUPTS_HSE_MU0_ORED = 210;
static const int INTERRUPTS_HSE_MU1_TX = 211;
static const int INTERRUPTS_HSE_MU1_RX = 212;
static const int INTERRUPTS_HSE_MU1_ORED = 213;
static const int INTERRUPTS_MU_A_0 = 218;
static const int INTERRUPTS_MU_A_1 = 219;
static const int INTERRUPTS_MU_A_2 = 220;
static const int INTERRUPTS_MU_B_0 = 221;
static const int INTERRUPTS_MU_B_1 = 222;
static const int INTERRUPTS_MU_B_2 = 223;
static const int INTERRUPTS_SOC = 228;
static const int INTERRUPTS_SOC2 = 230;
static const int INTERRUPTS_XRDC = 232;
static const int INTERRUPTS_GMAC0_COMMON = 240;
static const int INTERRUPTS_GMAC0_CH0_TX = 241;
static const int INTERRUPTS_GMAC0_CH0_RX = 242;
static const int INTERRUPTS_GMAC0_CH1_TX = 243;
static const int INTERRUPTS_GMAC0_CH1_RX = 244;
static const int INTERRUPTS_GMAC0_CH2_TX = 245;
static const int INTERRUPTS_GMAC0_CH2_RX = 246;
static const int INTERRUPTS_GMAC0_SIC = 247;
static const int INTERRUPTS_GMAC0_SIUC = 248;
#else
static const int INTERRUPTS_NMI = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_MEMMANAGE = 4;
static const int INTERRUPTS_BUSFAULT = 5;
static const int INTERRUPTS_USAGEFAULT = 6;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_DEBUGMON = 12;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_INT0 = 16;
static const int INTERRUPTS_INT1 = 17;
static const int INTERRUPTS_INT2 = 18;
static const int INTERRUPTS_INT3 = 19;
static const int INTERRUPTS_DMATCD0 = 20;
static const int INTERRUPTS_DMATCD1 = 21;
static const int INTERRUPTS_DMATCD2 = 22;
static const int INTERRUPTS_DMATCD3 = 23;
static const int INTERRUPTS_DMATCD4 = 24;
static const int INTERRUPTS_DMATCD5 = 25;
static const int INTERRUPTS_DMATCD6 = 26;
static const int INTERRUPTS_DMATCD7 = 27;
static const int INTERRUPTS_DMATCD8 = 28;
static const int INTERRUPTS_DMATCD9 = 29;
static const int INTERRUPTS_DMATCD10 = 30;
static const int INTERRUPTS_DMATCD11 = 31;
static const int INTERRUPTS_DMATCD12 = 32;
static const int INTERRUPTS_DMATCD13 = 33;
static const int INTERRUPTS_DMATCD14 = 34;
static const int INTERRUPTS_DMATCD15 = 35;
static const int INTERRUPTS_DMATCD16 = 36;
static const int INTERRUPTS_DMATCD17 = 37;
static const int INTERRUPTS_DMATCD18 = 38;
static const int INTERRUPTS_DMATCD19 = 39;
static const int INTERRUPTS_DMATCD20 = 40;
static const int INTERRUPTS_DMATCD21 = 41;
static const int INTERRUPTS_DMATCD22 = 42;
static const int INTERRUPTS_DMATCD23 = 43;
static const int INTERRUPTS_DMATCD24 = 44;
static const int INTERRUPTS_DMATCD25 = 45;
static const int INTERRUPTS_DMATCD26 = 46;
static const int INTERRUPTS_DMATCD27 = 47;
static const int INTERRUPTS_DMATCD28 = 48;
static const int INTERRUPTS_DMATCD29 = 49;
static const int INTERRUPTS_DMATCD30 = 50;
static const int INTERRUPTS_DMATCD31 = 51;
static const int INTERRUPTS_ERM_0 = 52;
static const int INTERRUPTS_ERM_1 = 53;
static const int INTERRUPTS_MCM = 54;
static const int INTERRUPTS_STM0 = 55;
static const int INTERRUPTS_STM1 = 56;
static const int INTERRUPTS_STM2 = 57;
static const int INTERRUPTS_SWT0 = 58;
static const int INTERRUPTS_SWT1 = 59;
static const int INTERRUPTS_SWT2 = 60;
static const int INTERRUPTS_CTI0 = 61;
static const int INTERRUPTS_CTI1 = 62;
static const int INTERRUPTS_FLASH_0 = 64;
static const int INTERRUPTS_FLASH_1 = 65;
static const int INTERRUPTS_FLASH_2 = 66;
static const int INTERRUPTS_RGM = 67;
static const int INTERRUPTS_PMC = 68;
static const int INTERRUPTS_SIUL_0 = 69;
static const int INTERRUPTS_SIUL_1 = 70;
static const int INTERRUPTS_SIUL_2 = 71;
static const int INTERRUPTS_SIUL_3 = 72;
static const int INTERRUPTS_EMIOS0_0 = 77;
static const int INTERRUPTS_EMIOS0_1 = 78;
static const int INTERRUPTS_EMIOS0_2 = 79;
static const int INTERRUPTS_EMIOS0_3 = 80;
static const int INTERRUPTS_EMIOS0_4 = 81;
static const int INTERRUPTS_EMIOS0_5 = 82;
static const int INTERRUPTS_EMIOS1_0 = 85;
static const int INTERRUPTS_EMIOS1_1 = 86;
static const int INTERRUPTS_EMIOS1_2 = 87;
static const int INTERRUPTS_EMIOS1_3 = 88;
static const int INTERRUPTS_EMIOS1_4 = 89;
static const int INTERRUPTS_EMIOS1_5 = 90;
static const int INTERRUPTS_EMIOS2_0 = 93;
static const int INTERRUPTS_EMIOS2_1 = 94;
static const int INTERRUPTS_EMIOS2_2 = 95;
static const int INTERRUPTS_EMIOS2_3 = 96;
static const int INTERRUPTS_EMIOS2_4 = 97;
static const int INTERRUPTS_EMIOS2_5 = 98;
static const int INTERRUPTS_WKPU = 99;
static const int INTERRUPTS_CMU0 = 100;
static const int INTERRUPTS_CMU1 = 101;
static const int INTERRUPTS_CMU2 = 102;
static const int INTERRUPTS_BCTU = 103;
static const int INTERRUPTS_LCU0 = 108;
static const int INTERRUPTS_LCU1 = 109;
static const int INTERRUPTS_PIT0 = 112;
static const int INTERRUPTS_PIT1 = 113;
static const int INTERRUPTS_PIT2 = 114;
static const int INTERRUPTS_RTC = 118;
static const int INTERRUPTS_FLEXCAN0_0 = 125;
static const int INTERRUPTS_FLEXCAN0_1 = 126;
static const int INTERRUPTS_FLEXCAN0_2 = 127;
static const int INTERRUPTS_FLEXCAN0_3 = 128;
static const int INTERRUPTS_FLEXCAN1_0 = 129;
static const int INTERRUPTS_FLEXCAN1_1 = 130;
static const int INTERRUPTS_FLEXCAN1_2 = 131;
static const int INTERRUPTS_FLEXCAN2_0 = 132;
static const int INTERRUPTS_FLEXCAN2_1 = 133;
static const int INTERRUPTS_FLEXCAN2_2 = 134;
static const int INTERRUPTS_FLEXCAN3_0 = 135;
static const int INTERRUPTS_FLEXCAN3_1 = 136;
static const int INTERRUPTS_FLEXCAN4_0 = 137;
static const int INTERRUPTS_FLEXCAN4_1 = 138;
static const int INTERRUPTS_FLEXCAN5_0 = 139;
static const int INTERRUPTS_FLEXCAN5_1 = 140;
static const int INTERRUPTS_FLEXCAN6_0 = 141;
static const int INTERRUPTS_FLEXCAN6_1 = 142;
static const int INTERRUPTS_FLEXCAN7_0 = 143;
static const int INTERRUPTS_FLEXCAN7_1 = 144;
static const int INTERRUPTS_FLEXCAN1_3 = 145;
static const int INTERRUPTS_FLEXCAN2_3 = 146;
static const int INTERRUPTS_FLEXCAN3_2 = 147;
static const int INTERRUPTS_FLEXCAN4_2 = 148;
static const int INTERRUPTS_FLEXCAN5_2 = 149;
static const int INTERRUPTS_FLEXCAN6_2 = 150;
static const int INTERRUPTS_FLEXCAN7_2 = 151;
static const int INTERRUPTS_FLEXIO = 155;
static const int INTERRUPTS_LPUART0 = 157;
static const int INTERRUPTS_LPUART1 = 158;
static const int INTERRUPTS_LPUART2 = 159;
static const int INTERRUPTS_LPUART3 = 160;
static const int INTERRUPTS_LPUART4 = 161;
static const int INTERRUPTS_LPUART5 = 162;
static const int INTERRUPTS_LPUART6 = 163;
static const int INTERRUPTS_LPUART7 = 164;
static const int INTERRUPTS_LPUART8 = 165;
static const int INTERRUPTS_LPUART9 = 166;
static const int INTERRUPTS_LPUART10 = 167;
static const int INTERRUPTS_LPUART11 = 168;
static const int INTERRUPTS_LPUART12 = 169;
static const int INTERRUPTS_LPUART13 = 170;
static const int INTERRUPTS_LPUART14 = 171;
static const int INTERRUPTS_LPUART15 = 172;
static const int INTERRUPTS_LPI2C0 = 177;
static const int INTERRUPTS_LPI2C1 = 178;
static const int INTERRUPTS_LPSPI0 = 181;
static const int INTERRUPTS_LPSPI1 = 182;
static const int INTERRUPTS_LPSPI2 = 183;
static const int INTERRUPTS_LPSPI3 = 184;
static const int INTERRUPTS_LPSPI4 = 185;
static const int INTERRUPTS_LPSPI5 = 186;
static const int INTERRUPTS_QSPI = 189;
static const int INTERRUPTS_SAI0 = 190;
static const int INTERRUPTS_SAI1 = 191;
static const int INTERRUPTS_USDHC = 193;
static const int INTERRUPTS_JDC = 194;
static const int INTERRUPTS_ADC0 = 196;
static const int INTERRUPTS_ADC1 = 197;
static const int INTERRUPTS_ADC2 = 198;
static const int INTERRUPTS_LPCMP0 = 199;
static const int INTERRUPTS_LPCMP1 = 200;
static const int INTERRUPTS_LPCMP2 = 201;
static const int INTERRUPTS_FCCU_0 = 205;
static const int INTERRUPTS_FCCU_1 = 206;
static const int INTERRUPTS_STCU_LBIST_MBIST = 207;
static const int INTERRUPTS_HSE_MU0_TX = 208;
static const int INTERRUPTS_HSE_MU0_RX = 209;
static const int INTERRUPTS_HSE_MU0_ORED = 210;
static const int INTERRUPTS_HSE_MU1_TX = 211;
static const int INTERRUPTS_HSE_MU1_RX = 212;
static const int INTERRUPTS_HSE_MU1_ORED = 213;
static const int INTERRUPTS_MU_A_0 = 218;
static const int INTERRUPTS_MU_A_1 = 219;
static const int INTERRUPTS_MU_A_2 = 220;
static const int INTERRUPTS_MU_B_0 = 221;
static const int INTERRUPTS_MU_B_1 = 222;
static const int INTERRUPTS_MU_B_2 = 223;
static const int INTERRUPTS_SOC = 228;
static const int INTERRUPTS_SOC2 = 230;
static const int INTERRUPTS_XRDC = 232;
static const int INTERRUPTS_GMAC0_COMMON = 240;
static const int INTERRUPTS_GMAC0_CH0_TX = 241;
static const int INTERRUPTS_GMAC0_CH0_RX = 242;
static const int INTERRUPTS_GMAC0_CH1_TX = 243;
static const int INTERRUPTS_GMAC0_CH1_RX = 244;
static const int INTERRUPTS_GMAC0_CH2_TX = 245;
static const int INTERRUPTS_GMAC0_CH2_RX = 246;
static const int INTERRUPTS_GMAC0_SIC = 247;
static const int INTERRUPTS_GMAC0_SIUC = 248;
#endif
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for S32K358GHT1MPCI.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for S32K358GHT1MPCI.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
