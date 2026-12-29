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
* @brief MCXE32BMLL MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_SWT0 = 58;
static const int INTERRUPTS_SWT1 = 59;
static const int INTERRUPTS_CTI_INT0 = 61;
static const int INTERRUPTS_CTI_INT1 = 62;
static const int INTERRUPTS_FLASH_0 = 64;
static const int INTERRUPTS_FLASH_1 = 65;
static const int INTERRUPTS_FLASH_2 = 66;
static const int INTERRUPTS_RGM = 67;
static const int INTERRUPTS_PMC = 68;
static const int INTERRUPTS_SIUL2_0 = 69;
static const int INTERRUPTS_SIUL2_1 = 70;
static const int INTERRUPTS_SIUL2_2 = 71;
static const int INTERRUPTS_SIUL2_3 = 72;
static const int INTERRUPTS_EMIOS0_2 = 77;
static const int INTERRUPTS_EMIOS0_3 = 78;
static const int INTERRUPTS_EMIOS0_4 = 79;
static const int INTERRUPTS_EMIOS0_5 = 80;
static const int INTERRUPTS_EMIOS0_6 = 81;
static const int INTERRUPTS_EMIOS0_7 = 82;
static const int INTERRUPTS_EMIOS1_2 = 85;
static const int INTERRUPTS_EMIOS1_3 = 86;
static const int INTERRUPTS_EMIOS1_4 = 87;
static const int INTERRUPTS_EMIOS1_5 = 88;
static const int INTERRUPTS_EMIOS1_6 = 89;
static const int INTERRUPTS_EMIOS1_7 = 90;
static const int INTERRUPTS_EMIOS2_2 = 93;
static const int INTERRUPTS_EMIOS2_3 = 94;
static const int INTERRUPTS_EMIOS2_4 = 95;
static const int INTERRUPTS_EMIOS2_5 = 96;
static const int INTERRUPTS_EMIOS2_6 = 97;
static const int INTERRUPTS_EMIOS2_7 = 98;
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
static const int INTERRUPTS_EMAC_0 = 121;
static const int INTERRUPTS_EMAC_1 = 122;
static const int INTERRUPTS_EMAC_2 = 123;
static const int INTERRUPTS_EMAC_3 = 124;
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
static const int INTERRUPTS_FLEXIO = 155;
static const int INTERRUPTS_LPUART_0 = 157;
static const int INTERRUPTS_LPUART_1 = 158;
static const int INTERRUPTS_LPUART_2 = 159;
static const int INTERRUPTS_LPUART_3 = 160;
static const int INTERRUPTS_LPUART_4 = 161;
static const int INTERRUPTS_LPUART_5 = 162;
static const int INTERRUPTS_LPUART_6 = 163;
static const int INTERRUPTS_LPUART_7 = 164;
static const int INTERRUPTS_LPUART_8 = 165;
static const int INTERRUPTS_LPUART_9 = 166;
static const int INTERRUPTS_LPUART_10 = 167;
static const int INTERRUPTS_LPUART_11 = 168;
static const int INTERRUPTS_LPUART_12 = 169;
static const int INTERRUPTS_LPUART_13 = 170;
static const int INTERRUPTS_LPUART_14 = 171;
static const int INTERRUPTS_LPUART_15 = 172;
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
static const int INTERRUPTS_JDC = 194;
static const int INTERRUPTS_ADC0 = 196;
static const int INTERRUPTS_ADC1 = 197;
static const int INTERRUPTS_ADC2 = 198;
static const int INTERRUPTS_CMP0 = 199;
static const int INTERRUPTS_CMP1 = 200;
static const int INTERRUPTS_CMP2 = 201;
static const int INTERRUPTS_FCCU_0 = 205;
static const int INTERRUPTS_FCCU_1 = 206;
static const int INTERRUPTS_STCU = 207;
static const int INTERRUPTS_MU0_B_TX = 208;
static const int INTERRUPTS_MU0_B_RX = 209;
static const int INTERRUPTS_MU0_B = 210;
static const int INTERRUPTS_MU1_B_TX = 211;
static const int INTERRUPTS_MU1_B_RX = 212;
static const int INTERRUPTS_MU1_B = 213;
static const int INTERRUPTS_MU2_A_TX = 218;
static const int INTERRUPTS_MU2_A_RX = 219;
static const int INTERRUPTS_MU2_A = 220;
static const int INTERRUPTS_MU2_B_TX = 221;
static const int INTERRUPTS_MU2_B_RX = 222;
static const int INTERRUPTS_MU2_B = 223;
static const int INTERRUPTS_PLL_LOL = 228;
static const int INTERRUPTS_CORE_CLK_FAIL = 229;
static const int INTERRUPTS_AIPS_PLAT_CLK_FAIL = 231;
static const int INTERRUPTS_HSE_B_CLK_FAIL = 233;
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
static const int INTERRUPTS_SWT0 = 58;
static const int INTERRUPTS_SWT1 = 59;
static const int INTERRUPTS_CTI_INT0 = 61;
static const int INTERRUPTS_CTI_INT1 = 62;
static const int INTERRUPTS_FLASH_0 = 64;
static const int INTERRUPTS_FLASH_1 = 65;
static const int INTERRUPTS_FLASH_2 = 66;
static const int INTERRUPTS_RGM = 67;
static const int INTERRUPTS_PMC = 68;
static const int INTERRUPTS_SIUL2_0 = 69;
static const int INTERRUPTS_SIUL2_1 = 70;
static const int INTERRUPTS_SIUL2_2 = 71;
static const int INTERRUPTS_SIUL2_3 = 72;
static const int INTERRUPTS_EMIOS0_2 = 77;
static const int INTERRUPTS_EMIOS0_3 = 78;
static const int INTERRUPTS_EMIOS0_4 = 79;
static const int INTERRUPTS_EMIOS0_5 = 80;
static const int INTERRUPTS_EMIOS0_6 = 81;
static const int INTERRUPTS_EMIOS0_7 = 82;
static const int INTERRUPTS_EMIOS1_2 = 85;
static const int INTERRUPTS_EMIOS1_3 = 86;
static const int INTERRUPTS_EMIOS1_4 = 87;
static const int INTERRUPTS_EMIOS1_5 = 88;
static const int INTERRUPTS_EMIOS1_6 = 89;
static const int INTERRUPTS_EMIOS1_7 = 90;
static const int INTERRUPTS_EMIOS2_2 = 93;
static const int INTERRUPTS_EMIOS2_3 = 94;
static const int INTERRUPTS_EMIOS2_4 = 95;
static const int INTERRUPTS_EMIOS2_5 = 96;
static const int INTERRUPTS_EMIOS2_6 = 97;
static const int INTERRUPTS_EMIOS2_7 = 98;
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
static const int INTERRUPTS_EMAC_0 = 121;
static const int INTERRUPTS_EMAC_1 = 122;
static const int INTERRUPTS_EMAC_2 = 123;
static const int INTERRUPTS_EMAC_3 = 124;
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
static const int INTERRUPTS_FLEXIO = 155;
static const int INTERRUPTS_LPUART_0 = 157;
static const int INTERRUPTS_LPUART_1 = 158;
static const int INTERRUPTS_LPUART_2 = 159;
static const int INTERRUPTS_LPUART_3 = 160;
static const int INTERRUPTS_LPUART_4 = 161;
static const int INTERRUPTS_LPUART_5 = 162;
static const int INTERRUPTS_LPUART_6 = 163;
static const int INTERRUPTS_LPUART_7 = 164;
static const int INTERRUPTS_LPUART_8 = 165;
static const int INTERRUPTS_LPUART_9 = 166;
static const int INTERRUPTS_LPUART_10 = 167;
static const int INTERRUPTS_LPUART_11 = 168;
static const int INTERRUPTS_LPUART_12 = 169;
static const int INTERRUPTS_LPUART_13 = 170;
static const int INTERRUPTS_LPUART_14 = 171;
static const int INTERRUPTS_LPUART_15 = 172;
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
static const int INTERRUPTS_JDC = 194;
static const int INTERRUPTS_ADC0 = 196;
static const int INTERRUPTS_ADC1 = 197;
static const int INTERRUPTS_ADC2 = 198;
static const int INTERRUPTS_CMP0 = 199;
static const int INTERRUPTS_CMP1 = 200;
static const int INTERRUPTS_CMP2 = 201;
static const int INTERRUPTS_FCCU_0 = 205;
static const int INTERRUPTS_FCCU_1 = 206;
static const int INTERRUPTS_STCU = 207;
static const int INTERRUPTS_MU0_B_TX = 208;
static const int INTERRUPTS_MU0_B_RX = 209;
static const int INTERRUPTS_MU0_B = 210;
static const int INTERRUPTS_MU1_B_TX = 211;
static const int INTERRUPTS_MU1_B_RX = 212;
static const int INTERRUPTS_MU1_B = 213;
static const int INTERRUPTS_MU2_A_TX = 218;
static const int INTERRUPTS_MU2_A_RX = 219;
static const int INTERRUPTS_MU2_A = 220;
static const int INTERRUPTS_MU2_B_TX = 221;
static const int INTERRUPTS_MU2_B_RX = 222;
static const int INTERRUPTS_MU2_B = 223;
static const int INTERRUPTS_PLL_LOL = 228;
static const int INTERRUPTS_CORE_CLK_FAIL = 229;
static const int INTERRUPTS_AIPS_PLAT_CLK_FAIL = 231;
static const int INTERRUPTS_HSE_B_CLK_FAIL = 233;
#endif
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for MCXE32BMLL.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for MCXE32BMLL.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
