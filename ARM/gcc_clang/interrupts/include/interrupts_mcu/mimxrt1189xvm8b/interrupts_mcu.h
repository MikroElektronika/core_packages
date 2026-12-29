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
* @brief MIMXRT1189XVM8B MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
#if defined( CORE_CM7 )
static const int INTERRUPTS_NMI = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_MEMMANAGE = 4;
static const int INTERRUPTS_BUSFAULT = 5;
static const int INTERRUPTS_USAGEFAULT = 6;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_DEBUGMON = 12;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_TMR1 = 16;
static const int INTERRUPTS_DAP = 17;
static const int INTERRUPTS_M7_CTI_TRIGGER_OUTPUT = 18;
static const int INTERRUPTS_M33_CTI_TRIGGER_OUTPUT = 19;
static const int INTERRUPTS_TMR5 = 20;
static const int INTERRUPTS_TMR6 = 21;
static const int INTERRUPTS_TMR7 = 22;
static const int INTERRUPTS_TMR8 = 23;
static const int INTERRUPTS_CAN1 = 24;
static const int INTERRUPTS_CAN1_ERROR = 25;
static const int INTERRUPTS_GPIO1_0 = 26;
static const int INTERRUPTS_GPIO1_1 = 27;
static const int INTERRUPTS_I3C1 = 28;
static const int INTERRUPTS_LPI2C1 = 29;
static const int INTERRUPTS_LPI2C2 = 30;
static const int INTERRUPTS_LPIT1 = 31;
static const int INTERRUPTS_LPSPI1 = 32;
static const int INTERRUPTS_LPSPI2 = 33;
static const int INTERRUPTS_LPTMR1 = 34;
static const int INTERRUPTS_LPUART1 = 35;
static const int INTERRUPTS_LPUART2 = 36;
static const int INTERRUPTS_MU1 = 37;
static const int INTERRUPTS_MU2 = 38;
static const int INTERRUPTS_PWM1_FAULT = 39;
static const int INTERRUPTS_PWM1_0 = 40;
static const int INTERRUPTS_PWM1_1 = 41;
static const int INTERRUPTS_PWM1_2 = 42;
static const int INTERRUPTS_PWM1_3 = 43;
static const int INTERRUPTS_EDGELOCK_TRUST_MUA_RX_FULL = 44;
static const int INTERRUPTS_EDGELOCK_TRUST_MUA_TX_EMPTY = 45;
static const int INTERRUPTS_EDGELOCK_APPS_CORE_MUA_RX_FULL = 46;
static const int INTERRUPTS_EDGELOCK_APPS_CORE_MUA_TX_EMPTY = 47;
static const int INTERRUPTS_EDGELOCK_REALTIME_CORE_MUA_RX_FULL = 48;
static const int INTERRUPTS_EDGELOCK_REALTIME_CORE_MUA_TX_EMPTY = 49;
static const int INTERRUPTS_EDGELOCK_SECURE = 50;
static const int INTERRUPTS_EDGELOCK_NONSECURE = 51;
static const int INTERRUPTS_TPM1 = 52;
static const int INTERRUPTS_TPM2 = 53;
static const int INTERRUPTS_RTWDOG1 = 54;
static const int INTERRUPTS_RTWDOG2 = 55;
static const int INTERRUPTS_TRDC_MGR_AON = 56;
static const int INTERRUPTS_PDM_HWVAD_EVENT = 57;
static const int INTERRUPTS_PDM_HWVAD_ERROR = 58;
static const int INTERRUPTS_PDM_EVENT = 59;
static const int INTERRUPTS_PDM_ERROR = 60;
static const int INTERRUPTS_SAI1 = 61;
static const int INTERRUPTS_CM33_PS = 62;
static const int INTERRUPTS_CM33_TCM_ECC = 63;
static const int INTERRUPTS_CM33_TCM_ERROR = 64;
static const int INTERRUPTS_CM7_TCM_ECC = 65;
static const int INTERRUPTS_CM7_TCM_ERROR = 66;
static const int INTERRUPTS_CAN2 = 67;
static const int INTERRUPTS_CAN2_ERROR = 68;
static const int INTERRUPTS_FLEXIO1 = 69;
static const int INTERRUPTS_FLEXIO2 = 70;
static const int INTERRUPTS_FLEXSPI1 = 71;
static const int INTERRUPTS_FLEXSPI2 = 72;
static const int INTERRUPTS_GPIO2_0 = 73;
static const int INTERRUPTS_GPIO2_1 = 74;
static const int INTERRUPTS_GPIO3_0 = 75;
static const int INTERRUPTS_GPIO3_1 = 76;
static const int INTERRUPTS_I3C2 = 77;
static const int INTERRUPTS_LPI2C3 = 78;
static const int INTERRUPTS_LPI2C4 = 79;
static const int INTERRUPTS_LPIT2 = 80;
static const int INTERRUPTS_LPSPI3 = 81;
static const int INTERRUPTS_LPSPI4 = 82;
static const int INTERRUPTS_LPTMR2 = 83;
static const int INTERRUPTS_LPUART3 = 84;
static const int INTERRUPTS_LPUART4 = 85;
static const int INTERRUPTS_LPUART5 = 86;
static const int INTERRUPTS_LPUART6 = 87;
static const int INTERRUPTS_BBNSM = 89;
static const int INTERRUPTS_SYS_CTR1 = 90;
static const int INTERRUPTS_TPM3 = 91;
static const int INTERRUPTS_TPM4 = 92;
static const int INTERRUPTS_TPM5 = 93;
static const int INTERRUPTS_TPM6 = 94;
static const int INTERRUPTS_RTWDOG3 = 95;
static const int INTERRUPTS_RTWDOG4 = 96;
static const int INTERRUPTS_RTWDOG5 = 97;
static const int INTERRUPTS_TRDC_MGR_WKUP = 98;
static const int INTERRUPTS_TMPSNS_INT = 99;
static const int INTERRUPTS_BBSM = 100;
static const int INTERRUPTS_LDO_AON_ANA = 101;
static const int INTERRUPTS_USDHC1 = 102;
static const int INTERRUPTS_USDHC2 = 103;
static const int INTERRUPTS_TRDC_MGR_MEGA = 104;
static const int INTERRUPTS_SFA = 105;
static const int INTERRUPTS_LDO_AON_DIG = 106;
static const int INTERRUPTS_MECC1 = 107;
static const int INTERRUPTS_MECC2 = 108;
static const int INTERRUPTS_ADC1 = 109;
static const int INTERRUPTS_DMA_ERROR = 110;
static const int INTERRUPTS_DMA3_CH0 = 111;
static const int INTERRUPTS_DMA3_CH1 = 112;
static const int INTERRUPTS_DMA3_CH2 = 113;
static const int INTERRUPTS_DMA3_CH3 = 114;
static const int INTERRUPTS_DMA3_CH4 = 115;
static const int INTERRUPTS_DMA3_CH5 = 116;
static const int INTERRUPTS_DMA3_CH6 = 117;
static const int INTERRUPTS_DMA3_CH7 = 118;
static const int INTERRUPTS_DMA3_CH8 = 119;
static const int INTERRUPTS_DMA3_CH9 = 120;
static const int INTERRUPTS_DMA3_CH10 = 121;
static const int INTERRUPTS_DMA3_CH11 = 122;
static const int INTERRUPTS_DMA3_CH12 = 123;
static const int INTERRUPTS_DMA3_CH13 = 124;
static const int INTERRUPTS_DMA3_CH14 = 125;
static const int INTERRUPTS_DMA3_CH15 = 126;
static const int INTERRUPTS_DMA3_CH16 = 127;
static const int INTERRUPTS_DMA3_CH17 = 128;
static const int INTERRUPTS_DMA3_CH18 = 129;
static const int INTERRUPTS_DMA3_CH19 = 130;
static const int INTERRUPTS_DMA3_CH20 = 131;
static const int INTERRUPTS_DMA3_CH21 = 132;
static const int INTERRUPTS_DMA3_CH22 = 133;
static const int INTERRUPTS_DMA3_CH23 = 134;
static const int INTERRUPTS_DMA3_CH24 = 135;
static const int INTERRUPTS_DMA3_CH25 = 136;
static const int INTERRUPTS_DMA3_CH26 = 137;
static const int INTERRUPTS_DMA3_CH27 = 138;
static const int INTERRUPTS_DMA3_CH28 = 139;
static const int INTERRUPTS_DMA3_CH29 = 140;
static const int INTERRUPTS_DMA3_CH30 = 141;
static const int INTERRUPTS_DMA3_CH31 = 142;
static const int INTERRUPTS_DMA4_ERROR = 143;
static const int INTERRUPTS_DMA4_CH0_CH1_CH32_CH33 = 144;
static const int INTERRUPTS_DMA4_CH2_CH3_CH34_CH35 = 145;
static const int INTERRUPTS_DMA4_CH4_CH5_CH36_CH37 = 146;
static const int INTERRUPTS_DMA4_CH6_CH7_CH38_CH39 = 147;
static const int INTERRUPTS_DMA4_CH8_CH9_CH40_CH41 = 148;
static const int INTERRUPTS_DMA4_CH10_CH11_CH42_CH43 = 149;
static const int INTERRUPTS_DMA4_CH12_CH13_CH44_CH45 = 150;
static const int INTERRUPTS_DMA4_CH14_CH15_CH46_CH47 = 151;
static const int INTERRUPTS_DMA4_CH16_CH17_CH48_CH49 = 152;
static const int INTERRUPTS_DMA4_CH18_CH19_CH50_CH51 = 153;
static const int INTERRUPTS_DMA4_CH20_CH21_CH52_CH53 = 154;
static const int INTERRUPTS_DMA4_CH22_CH23_CH54_CH55 = 155;
static const int INTERRUPTS_DMA4_CH24_CH25_CH56_CH57 = 156;
static const int INTERRUPTS_DMA4_CH26_CH27_CH58_CH59 = 157;
static const int INTERRUPTS_DMA4_CH28_CH29_CH60_CH61 = 158;
static const int INTERRUPTS_DMA4_CH30_CH31_CH62_CH63 = 159;
static const int INTERRUPTS_XBAR1_CH0_CH1 = 160;
static const int INTERRUPTS_XBAR1_CH2_CH3 = 161;
static const int INTERRUPTS_SINC3_CH0_CH1_CH2_CH3 = 162;
static const int INTERRUPTS_EWM = 163;
static const int INTERRUPTS_SEMC = 164;
static const int INTERRUPTS_LPIT3 = 165;
static const int INTERRUPTS_LPTMR3 = 166;
static const int INTERRUPTS_TMR4 = 167;
static const int INTERRUPTS_LPI2C5 = 168;
static const int INTERRUPTS_LPI2C6 = 169;
static const int INTERRUPTS_SAI4 = 170;
static const int INTERRUPTS_SPDIF = 171;
static const int INTERRUPTS_LPUART9 = 172;
static const int INTERRUPTS_LPUART10 = 173;
static const int INTERRUPTS_LPUART11 = 174;
static const int INTERRUPTS_LPUART12 = 175;
static const int INTERRUPTS_INTG_BOOTROM_DEBUG_CTRL = 176;
static const int INTERRUPTS_EDGELOCK_REQ1 = 177;
static const int INTERRUPTS_EDGELOCK_REQ2 = 178;
static const int INTERRUPTS_EDGELOCK_REQ3 = 179;
static const int INTERRUPTS_TMR3 = 180;
static const int INTERRUPTS_JTAGC = 181;
static const int INTERRUPTS_M33_SYSRESET_REQ = 182;
static const int INTERRUPTS_M33_LOCKUP = 183;
static const int INTERRUPTS_M7_SYSRESET_REQ = 184;
static const int INTERRUPTS_M7_LOCKUP = 185;
static const int INTERRUPTS_PWM2_FAULT = 186;
static const int INTERRUPTS_PWM2_0 = 187;
static const int INTERRUPTS_PWM2_1 = 188;
static const int INTERRUPTS_PWM2_2 = 189;
static const int INTERRUPTS_PWM2_3 = 190;
static const int INTERRUPTS_PWM3_FAULT = 191;
static const int INTERRUPTS_PWM3_0 = 192;
static const int INTERRUPTS_PWM3_1 = 193;
static const int INTERRUPTS_PWM3_2 = 194;
static const int INTERRUPTS_PWM3_3 = 195;
static const int INTERRUPTS_PWM4_FAULT = 196;
static const int INTERRUPTS_PWM4_0 = 197;
static const int INTERRUPTS_PWM4_1 = 198;
static const int INTERRUPTS_PWM4_2 = 199;
static const int INTERRUPTS_PWM4_3 = 200;
static const int INTERRUPTS_EQDC1 = 201;
static const int INTERRUPTS_EQDC2 = 202;
static const int INTERRUPTS_EQDC3 = 203;
static const int INTERRUPTS_EQDC4 = 204;
static const int INTERRUPTS_ADC2 = 205;
static const int INTERRUPTS_DCDC = 206;
static const int INTERRUPTS_CAN3 = 207;
static const int INTERRUPTS_CAN3_ERROR = 208;
static const int INTERRUPTS_DAC = 209;
static const int INTERRUPTS_LPSPI5 = 210;
static const int INTERRUPTS_LPSPI6 = 211;
static const int INTERRUPTS_LPUART7 = 212;
static const int INTERRUPTS_LPUART8 = 213;
static const int INTERRUPTS_SAI2 = 214;
static const int INTERRUPTS_SAI3 = 215;
static const int INTERRUPTS_ACMP1 = 216;
static const int INTERRUPTS_ACMP2 = 217;
static const int INTERRUPTS_ACMP3 = 218;
static const int INTERRUPTS_ACMP4 = 219;
static const int INTERRUPTS_CM7_PS = 220;
static const int INTERRUPTS_CM7_MCM = 221;
static const int INTERRUPTS_CM33_MCM = 222;
static const int INTERRUPTS_ECAT_INT = 223;
static const int INTERRUPTS_SAFETY_CLK_MON = 224;
static const int INTERRUPTS_GPT1 = 225;
static const int INTERRUPTS_GPT2 = 226;
static const int INTERRUPTS_KPP = 227;
static const int INTERRUPTS_USBPHY1 = 228;
static const int INTERRUPTS_USBPHY2 = 229;
static const int INTERRUPTS_USB_OTG2 = 230;
static const int INTERRUPTS_USB_OTG1 = 231;
static const int INTERRUPTS_FLEXSPI_SLV = 232;
static const int INTERRUPTS_NETC = 233;
static const int INTERRUPTS_MSGINTR1 = 234;
static const int INTERRUPTS_MSGINTR2 = 235;
static const int INTERRUPTS_MSGINTR3 = 236;
static const int INTERRUPTS_MSGINTR4 = 237;
static const int INTERRUPTS_MSGINTR5 = 238;
static const int INTERRUPTS_MSGINTR6 = 239;
static const int INTERRUPTS_SINC1_CH0 = 240;
static const int INTERRUPTS_SINC1_CH1 = 241;
static const int INTERRUPTS_SINC1_CH2 = 242;
static const int INTERRUPTS_SINC1_CH3 = 243;
static const int INTERRUPTS_SINC2_CH0 = 244;
static const int INTERRUPTS_SINC2_CH1 = 245;
static const int INTERRUPTS_SINC2_CH2 = 246;
static const int INTERRUPTS_SINC2_CH3 = 247;
static const int INTERRUPTS_GPIO4 = 248;
static const int INTERRUPTS_TMR2 = 249;
static const int INTERRUPTS_GPIO5 = 250;
static const int INTERRUPTS_ASRC = 251;
static const int INTERRUPTS_GPIO6 = 252;
static const int INTERRUPTS_DBG_TRACE = 253;
static const int INTERRUPTS_ECAT_RST_OUT = 254;
static const int INTERRUPTS_EDGELOCK = 255;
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
static const int INTERRUPTS_TMR1 = 16;
static const int INTERRUPTS_DAP = 17;
static const int INTERRUPTS_M7_CTI_TRIGGER_OUTPUT = 18;
static const int INTERRUPTS_M33_CTI_TRIGGER_OUTPUT = 19;
static const int INTERRUPTS_TMR5 = 20;
static const int INTERRUPTS_TMR6 = 21;
static const int INTERRUPTS_TMR7 = 22;
static const int INTERRUPTS_TMR8 = 23;
static const int INTERRUPTS_CAN1 = 24;
static const int INTERRUPTS_CAN1_ERROR = 25;
static const int INTERRUPTS_GPIO1_0 = 26;
static const int INTERRUPTS_GPIO1_1 = 27;
static const int INTERRUPTS_I3C1 = 28;
static const int INTERRUPTS_LPI2C1 = 29;
static const int INTERRUPTS_LPI2C2 = 30;
static const int INTERRUPTS_LPIT1 = 31;
static const int INTERRUPTS_LPSPI1 = 32;
static const int INTERRUPTS_LPSPI2 = 33;
static const int INTERRUPTS_LPTMR1 = 34;
static const int INTERRUPTS_LPUART1 = 35;
static const int INTERRUPTS_LPUART2 = 36;
static const int INTERRUPTS_MU1 = 37;
static const int INTERRUPTS_MU2 = 38;
static const int INTERRUPTS_PWM1_FAULT = 39;
static const int INTERRUPTS_PWM1_0 = 40;
static const int INTERRUPTS_PWM1_1 = 41;
static const int INTERRUPTS_PWM1_2 = 42;
static const int INTERRUPTS_PWM1_3 = 43;
static const int INTERRUPTS_EDGELOCK_TRUST_MUA_RX_FULL = 44;
static const int INTERRUPTS_EDGELOCK_TRUST_MUA_TX_EMPTY = 45;
static const int INTERRUPTS_EDGELOCK_APPS_CORE_MUA_RX_FULL = 46;
static const int INTERRUPTS_EDGELOCK_APPS_CORE_MUA_TX_EMPTY = 47;
static const int INTERRUPTS_EDGELOCK_REALTIME_CORE_MUA_RX_FULL = 48;
static const int INTERRUPTS_EDGELOCK_REALTIME_CORE_MUA_TX_EMPTY = 49;
static const int INTERRUPTS_EDGELOCK_SECURE = 50;
static const int INTERRUPTS_EDGELOCK_NONSECURE = 51;
static const int INTERRUPTS_TPM1 = 52;
static const int INTERRUPTS_TPM2 = 53;
static const int INTERRUPTS_RTWDOG1 = 54;
static const int INTERRUPTS_RTWDOG2 = 55;
static const int INTERRUPTS_TRDC_MGR_AON = 56;
static const int INTERRUPTS_PDM_HWVAD_EVENT = 57;
static const int INTERRUPTS_PDM_HWVAD_ERROR = 58;
static const int INTERRUPTS_PDM_EVENT = 59;
static const int INTERRUPTS_PDM_ERROR = 60;
static const int INTERRUPTS_SAI1 = 61;
static const int INTERRUPTS_CM33_PS = 62;
static const int INTERRUPTS_CM33_TCM_ECC = 63;
static const int INTERRUPTS_CM33_TCM_ERROR = 64;
static const int INTERRUPTS_CM7_TCM_ECC = 65;
static const int INTERRUPTS_CM7_TCM_ERROR = 66;
static const int INTERRUPTS_CAN2 = 67;
static const int INTERRUPTS_CAN2_ERROR = 68;
static const int INTERRUPTS_FLEXIO1 = 69;
static const int INTERRUPTS_FLEXIO2 = 70;
static const int INTERRUPTS_FLEXSPI1 = 71;
static const int INTERRUPTS_FLEXSPI2 = 72;
static const int INTERRUPTS_GPIO2_0 = 73;
static const int INTERRUPTS_GPIO2_1 = 74;
static const int INTERRUPTS_GPIO3_0 = 75;
static const int INTERRUPTS_GPIO3_1 = 76;
static const int INTERRUPTS_I3C2 = 77;
static const int INTERRUPTS_LPI2C3 = 78;
static const int INTERRUPTS_LPI2C4 = 79;
static const int INTERRUPTS_LPIT2 = 80;
static const int INTERRUPTS_LPSPI3 = 81;
static const int INTERRUPTS_LPSPI4 = 82;
static const int INTERRUPTS_LPTMR2 = 83;
static const int INTERRUPTS_LPUART3 = 84;
static const int INTERRUPTS_LPUART4 = 85;
static const int INTERRUPTS_LPUART5 = 86;
static const int INTERRUPTS_LPUART6 = 87;
static const int INTERRUPTS_BBNSM = 89;
static const int INTERRUPTS_SYS_CTR1 = 90;
static const int INTERRUPTS_TPM3 = 91;
static const int INTERRUPTS_TPM4 = 92;
static const int INTERRUPTS_TPM5 = 93;
static const int INTERRUPTS_TPM6 = 94;
static const int INTERRUPTS_RTWDOG3 = 95;
static const int INTERRUPTS_RTWDOG4 = 96;
static const int INTERRUPTS_RTWDOG5 = 97;
static const int INTERRUPTS_TRDC_MGR_WKUP = 98;
static const int INTERRUPTS_TMPSNS_INT = 99;
static const int INTERRUPTS_BBSM = 100;
static const int INTERRUPTS_LDO_AON_ANA = 101;
static const int INTERRUPTS_USDHC1 = 102;
static const int INTERRUPTS_USDHC2 = 103;
static const int INTERRUPTS_TRDC_MGR_MEGA = 104;
static const int INTERRUPTS_SFA = 105;
static const int INTERRUPTS_LDO_AON_DIG = 106;
static const int INTERRUPTS_MECC1 = 107;
static const int INTERRUPTS_MECC2 = 108;
static const int INTERRUPTS_ADC1 = 109;
static const int INTERRUPTS_DMA_ERROR = 110;
static const int INTERRUPTS_DMA3_CH0 = 111;
static const int INTERRUPTS_DMA3_CH1 = 112;
static const int INTERRUPTS_DMA3_CH2 = 113;
static const int INTERRUPTS_DMA3_CH3 = 114;
static const int INTERRUPTS_DMA3_CH4 = 115;
static const int INTERRUPTS_DMA3_CH5 = 116;
static const int INTERRUPTS_DMA3_CH6 = 117;
static const int INTERRUPTS_DMA3_CH7 = 118;
static const int INTERRUPTS_DMA3_CH8 = 119;
static const int INTERRUPTS_DMA3_CH9 = 120;
static const int INTERRUPTS_DMA3_CH10 = 121;
static const int INTERRUPTS_DMA3_CH11 = 122;
static const int INTERRUPTS_DMA3_CH12 = 123;
static const int INTERRUPTS_DMA3_CH13 = 124;
static const int INTERRUPTS_DMA3_CH14 = 125;
static const int INTERRUPTS_DMA3_CH15 = 126;
static const int INTERRUPTS_DMA3_CH16 = 127;
static const int INTERRUPTS_DMA3_CH17 = 128;
static const int INTERRUPTS_DMA3_CH18 = 129;
static const int INTERRUPTS_DMA3_CH19 = 130;
static const int INTERRUPTS_DMA3_CH20 = 131;
static const int INTERRUPTS_DMA3_CH21 = 132;
static const int INTERRUPTS_DMA3_CH22 = 133;
static const int INTERRUPTS_DMA3_CH23 = 134;
static const int INTERRUPTS_DMA3_CH24 = 135;
static const int INTERRUPTS_DMA3_CH25 = 136;
static const int INTERRUPTS_DMA3_CH26 = 137;
static const int INTERRUPTS_DMA3_CH27 = 138;
static const int INTERRUPTS_DMA3_CH28 = 139;
static const int INTERRUPTS_DMA3_CH29 = 140;
static const int INTERRUPTS_DMA3_CH30 = 141;
static const int INTERRUPTS_DMA3_CH31 = 142;
static const int INTERRUPTS_DMA4_ERROR = 143;
static const int INTERRUPTS_DMA4_CH0_CH1_CH32_CH33 = 144;
static const int INTERRUPTS_DMA4_CH2_CH3_CH34_CH35 = 145;
static const int INTERRUPTS_DMA4_CH4_CH5_CH36_CH37 = 146;
static const int INTERRUPTS_DMA4_CH6_CH7_CH38_CH39 = 147;
static const int INTERRUPTS_DMA4_CH8_CH9_CH40_CH41 = 148;
static const int INTERRUPTS_DMA4_CH10_CH11_CH42_CH43 = 149;
static const int INTERRUPTS_DMA4_CH12_CH13_CH44_CH45 = 150;
static const int INTERRUPTS_DMA4_CH14_CH15_CH46_CH47 = 151;
static const int INTERRUPTS_DMA4_CH16_CH17_CH48_CH49 = 152;
static const int INTERRUPTS_DMA4_CH18_CH19_CH50_CH51 = 153;
static const int INTERRUPTS_DMA4_CH20_CH21_CH52_CH53 = 154;
static const int INTERRUPTS_DMA4_CH22_CH23_CH54_CH55 = 155;
static const int INTERRUPTS_DMA4_CH24_CH25_CH56_CH57 = 156;
static const int INTERRUPTS_DMA4_CH26_CH27_CH58_CH59 = 157;
static const int INTERRUPTS_DMA4_CH28_CH29_CH60_CH61 = 158;
static const int INTERRUPTS_DMA4_CH30_CH31_CH62_CH63 = 159;
static const int INTERRUPTS_XBAR1_CH0_CH1 = 160;
static const int INTERRUPTS_XBAR1_CH2_CH3 = 161;
static const int INTERRUPTS_SINC3_CH0_CH1_CH2_CH3 = 162;
static const int INTERRUPTS_EWM = 163;
static const int INTERRUPTS_SEMC = 164;
static const int INTERRUPTS_LPIT3 = 165;
static const int INTERRUPTS_LPTMR3 = 166;
static const int INTERRUPTS_TMR4 = 167;
static const int INTERRUPTS_LPI2C5 = 168;
static const int INTERRUPTS_LPI2C6 = 169;
static const int INTERRUPTS_SAI4 = 170;
static const int INTERRUPTS_SPDIF = 171;
static const int INTERRUPTS_LPUART9 = 172;
static const int INTERRUPTS_LPUART10 = 173;
static const int INTERRUPTS_LPUART11 = 174;
static const int INTERRUPTS_LPUART12 = 175;
static const int INTERRUPTS_INTG_BOOTROM_DEBUG_CTRL = 176;
static const int INTERRUPTS_EDGELOCK_REQ1 = 177;
static const int INTERRUPTS_EDGELOCK_REQ2 = 178;
static const int INTERRUPTS_EDGELOCK_REQ3 = 179;
static const int INTERRUPTS_TMR3 = 180;
static const int INTERRUPTS_JTAGC = 181;
static const int INTERRUPTS_M33_SYSRESET_REQ = 182;
static const int INTERRUPTS_M33_LOCKUP = 183;
static const int INTERRUPTS_M7_SYSRESET_REQ = 184;
static const int INTERRUPTS_M7_LOCKUP = 185;
static const int INTERRUPTS_PWM2_FAULT = 186;
static const int INTERRUPTS_PWM2_0 = 187;
static const int INTERRUPTS_PWM2_1 = 188;
static const int INTERRUPTS_PWM2_2 = 189;
static const int INTERRUPTS_PWM2_3 = 190;
static const int INTERRUPTS_PWM3_FAULT = 191;
static const int INTERRUPTS_PWM3_0 = 192;
static const int INTERRUPTS_PWM3_1 = 193;
static const int INTERRUPTS_PWM3_2 = 194;
static const int INTERRUPTS_PWM3_3 = 195;
static const int INTERRUPTS_PWM4_FAULT = 196;
static const int INTERRUPTS_PWM4_0 = 197;
static const int INTERRUPTS_PWM4_1 = 198;
static const int INTERRUPTS_PWM4_2 = 199;
static const int INTERRUPTS_PWM4_3 = 200;
static const int INTERRUPTS_EQDC1 = 201;
static const int INTERRUPTS_EQDC2 = 202;
static const int INTERRUPTS_EQDC3 = 203;
static const int INTERRUPTS_EQDC4 = 204;
static const int INTERRUPTS_ADC2 = 205;
static const int INTERRUPTS_DCDC = 206;
static const int INTERRUPTS_CAN3 = 207;
static const int INTERRUPTS_CAN3_ERROR = 208;
static const int INTERRUPTS_DAC = 209;
static const int INTERRUPTS_LPSPI5 = 210;
static const int INTERRUPTS_LPSPI6 = 211;
static const int INTERRUPTS_LPUART7 = 212;
static const int INTERRUPTS_LPUART8 = 213;
static const int INTERRUPTS_SAI2 = 214;
static const int INTERRUPTS_SAI3 = 215;
static const int INTERRUPTS_ACMP1 = 216;
static const int INTERRUPTS_ACMP2 = 217;
static const int INTERRUPTS_ACMP3 = 218;
static const int INTERRUPTS_ACMP4 = 219;
static const int INTERRUPTS_CM7_PS = 220;
static const int INTERRUPTS_CM7_MCM = 221;
static const int INTERRUPTS_CM33_MCM = 222;
static const int INTERRUPTS_ECAT_INT = 223;
static const int INTERRUPTS_SAFETY_CLK_MON = 224;
static const int INTERRUPTS_GPT1 = 225;
static const int INTERRUPTS_GPT2 = 226;
static const int INTERRUPTS_KPP = 227;
static const int INTERRUPTS_USBPHY1 = 228;
static const int INTERRUPTS_USBPHY2 = 229;
static const int INTERRUPTS_USB_OTG2 = 230;
static const int INTERRUPTS_USB_OTG1 = 231;
static const int INTERRUPTS_FLEXSPI_SLV = 232;
static const int INTERRUPTS_NETC = 233;
static const int INTERRUPTS_MSGINTR1 = 234;
static const int INTERRUPTS_MSGINTR2 = 235;
static const int INTERRUPTS_MSGINTR3 = 236;
static const int INTERRUPTS_MSGINTR4 = 237;
static const int INTERRUPTS_MSGINTR5 = 238;
static const int INTERRUPTS_MSGINTR6 = 239;
static const int INTERRUPTS_SINC1_CH0 = 240;
static const int INTERRUPTS_SINC1_CH1 = 241;
static const int INTERRUPTS_SINC1_CH2 = 242;
static const int INTERRUPTS_SINC1_CH3 = 243;
static const int INTERRUPTS_SINC2_CH0 = 244;
static const int INTERRUPTS_SINC2_CH1 = 245;
static const int INTERRUPTS_SINC2_CH2 = 246;
static const int INTERRUPTS_SINC2_CH3 = 247;
static const int INTERRUPTS_GPIO4 = 248;
static const int INTERRUPTS_TMR2 = 249;
static const int INTERRUPTS_GPIO5 = 250;
static const int INTERRUPTS_ASRC = 251;
static const int INTERRUPTS_GPIO6 = 252;
static const int INTERRUPTS_DBG_TRACE = 253;
static const int INTERRUPTS_ECAT_RST_OUT = 254;
static const int INTERRUPTS_EDGELOCK = 255;
#endif
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for MIMXRT1189XVM8B.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for MIMXRT1189XVM8B.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
