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
* @brief MIMXRT1176AVM8B MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
#if defined( CORE_CM4 )
static const int INTERRUPTS_NMI = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_MEMMANAGE = 4;
static const int INTERRUPTS_BUSFAULT = 5;
static const int INTERRUPTS_USAGEFAULT = 6;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_DEBUGMON = 12;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_DMA0_DMA16 = 16;
static const int INTERRUPTS_DMA1_DMA17 = 17;
static const int INTERRUPTS_DMA2_DMA18 = 18;
static const int INTERRUPTS_DMA3_DMA19 = 19;
static const int INTERRUPTS_DMA4_DMA20 = 20;
static const int INTERRUPTS_DMA5_DMA21 = 21;
static const int INTERRUPTS_DMA6_DMA22 = 22;
static const int INTERRUPTS_DMA7_DMA23 = 23;
static const int INTERRUPTS_DMA8_DMA24 = 24;
static const int INTERRUPTS_DMA9_DMA25 = 25;
static const int INTERRUPTS_DMA10_DMA26 = 26;
static const int INTERRUPTS_DMA11_DMA27 = 27;
static const int INTERRUPTS_DMA12_DMA28 = 28;
static const int INTERRUPTS_DMA13_DMA29 = 29;
static const int INTERRUPTS_DMA14_DMA30 = 30;
static const int INTERRUPTS_DMA15_DMA31 = 31;
static const int INTERRUPTS_DMA_ERROR = 32;
static const int INTERRUPTS_CORE = 35;
static const int INTERRUPTS_LPUART1 = 36;
static const int INTERRUPTS_LPUART2 = 37;
static const int INTERRUPTS_LPUART3 = 38;
static const int INTERRUPTS_LPUART4 = 39;
static const int INTERRUPTS_LPUART5 = 40;
static const int INTERRUPTS_LPUART6 = 41;
static const int INTERRUPTS_LPUART7 = 42;
static const int INTERRUPTS_LPUART8 = 43;
static const int INTERRUPTS_LPUART9 = 44;
static const int INTERRUPTS_LPUART10 = 45;
static const int INTERRUPTS_LPUART11 = 46;
static const int INTERRUPTS_LPUART12 = 47;
static const int INTERRUPTS_LPI2C1 = 48;
static const int INTERRUPTS_LPI2C2 = 49;
static const int INTERRUPTS_LPI2C3 = 50;
static const int INTERRUPTS_LPI2C4 = 51;
static const int INTERRUPTS_LPI2C5 = 52;
static const int INTERRUPTS_LPI2C6 = 53;
static const int INTERRUPTS_LPSPI1 = 54;
static const int INTERRUPTS_LPSPI2 = 55;
static const int INTERRUPTS_LPSPI3 = 56;
static const int INTERRUPTS_LPSPI4 = 57;
static const int INTERRUPTS_LPSPI5 = 58;
static const int INTERRUPTS_LPSPI6 = 59;
static const int INTERRUPTS_CAN1 = 60;
static const int INTERRUPTS_CAN1_ERROR = 61;
static const int INTERRUPTS_CAN2 = 62;
static const int INTERRUPTS_CAN2_ERROR = 63;
static const int INTERRUPTS_CAN3 = 64;
static const int INTERRUPTS_CAN3_ERROR = 65;
static const int INTERRUPTS_KPP = 67;
static const int INTERRUPTS_GPR_IRQ = 69;
static const int INTERRUPTS_ELCDIF = 70;
static const int INTERRUPTS_LCDIFV2 = 71;
static const int INTERRUPTS_CSI = 72;
static const int INTERRUPTS_PXP = 73;
static const int INTERRUPTS_MIPI_CSI = 74;
static const int INTERRUPTS_MIPI_DSI = 75;
static const int INTERRUPTS_GPU2D = 76;
static const int INTERRUPTS_GPIO12_COMBINED_0_15 = 77;
static const int INTERRUPTS_GPIO12_COMBINED_16_31 = 78;
static const int INTERRUPTS_DAC = 79;
static const int INTERRUPTS_KEY_MANAGER = 80;
static const int INTERRUPTS_WDOG2 = 81;
static const int INTERRUPTS_SNVS_HP_NON_TZ = 82;
static const int INTERRUPTS_SNVS_HP_TZ = 83;
static const int INTERRUPTS_SNVS_PULSE_EVENT = 84;
static const int INTERRUPTS_CAAM_IRQ0 = 85;
static const int INTERRUPTS_CAAM_IRQ1 = 86;
static const int INTERRUPTS_CAAM_IRQ2 = 87;
static const int INTERRUPTS_CAAM_IRQ3 = 88;
static const int INTERRUPTS_CAAM_RECORVE_ERRPR = 89;
static const int INTERRUPTS_CAAM_RTIC = 90;
static const int INTERRUPTS_CDOG = 91;
static const int INTERRUPTS_SAI1 = 92;
static const int INTERRUPTS_SAI2 = 93;
static const int INTERRUPTS_SAI3_RX = 94;
static const int INTERRUPTS_SAI3_TX = 95;
static const int INTERRUPTS_SAI4_RX = 96;
static const int INTERRUPTS_SAI4_TX = 97;
static const int INTERRUPTS_SPDIF = 98;
static const int INTERRUPTS_TMPSNS_INT = 99;
static const int INTERRUPTS_TMPSNS_LOW_HIGH = 100;
static const int INTERRUPTS_TMPSNS_PANIC = 101;
static const int INTERRUPTS_LPSR_LP8_BROWNOUT = 102;
static const int INTERRUPTS_ADC1 = 104;
static const int INTERRUPTS_ADC2 = 105;
static const int INTERRUPTS_USBPHY1 = 106;
static const int INTERRUPTS_USBPHY2 = 107;
static const int INTERRUPTS_RDC = 108;
static const int INTERRUPTS_GPIO13_COMBINED_0_31 = 109;
static const int INTERRUPTS_DCIC1 = 111;
static const int INTERRUPTS_DCIC2 = 112;
static const int INTERRUPTS_ASRC = 113;
static const int INTERRUPTS_FLEXRAM_ECC = 114;
static const int INTERRUPTS_GPIO7_8_9_10_11 = 115;
static const int INTERRUPTS_GPIO1_COMBINED_0_15 = 116;
static const int INTERRUPTS_GPIO1_COMBINED_16_31 = 117;
static const int INTERRUPTS_GPIO2_COMBINED_0_15 = 118;
static const int INTERRUPTS_GPIO2_COMBINED_16_31 = 119;
static const int INTERRUPTS_GPIO3_COMBINED_0_15 = 120;
static const int INTERRUPTS_GPIO3_COMBINED_16_31 = 121;
static const int INTERRUPTS_GPIO4_COMBINED_0_15 = 122;
static const int INTERRUPTS_GPIO4_COMBINED_16_31 = 123;
static const int INTERRUPTS_GPIO5_COMBINED_0_15 = 124;
static const int INTERRUPTS_GPIO5_COMBINED_16_31 = 125;
static const int INTERRUPTS_FLEXIO1 = 126;
static const int INTERRUPTS_FLEXIO2 = 127;
static const int INTERRUPTS_WDOG1 = 128;
static const int INTERRUPTS_RTWDOG4 = 129;
static const int INTERRUPTS_EWM = 130;
static const int INTERRUPTS_OCOTP_READ_FUSE_ERROR = 131;
static const int INTERRUPTS_OCOTP_READ_DONE_ERROR = 132;
static const int INTERRUPTS_GPC = 133;
static const int INTERRUPTS_MUB = 134;
static const int INTERRUPTS_GPT1 = 135;
static const int INTERRUPTS_GPT2 = 136;
static const int INTERRUPTS_GPT3 = 137;
static const int INTERRUPTS_GPT4 = 138;
static const int INTERRUPTS_GPT5 = 139;
static const int INTERRUPTS_GPT6 = 140;
static const int INTERRUPTS_PWM1_0 = 141;
static const int INTERRUPTS_PWM1_1 = 142;
static const int INTERRUPTS_PWM1_2 = 143;
static const int INTERRUPTS_PWM1_3 = 144;
static const int INTERRUPTS_PWM1_FAULT = 145;
static const int INTERRUPTS_FLEXSPI1 = 146;
static const int INTERRUPTS_FLEXSPI2 = 147;
static const int INTERRUPTS_SEMC = 148;
static const int INTERRUPTS_USDHC1 = 149;
static const int INTERRUPTS_USDHC2 = 150;
static const int INTERRUPTS_USB_OTG2 = 151;
static const int INTERRUPTS_USB_OTG1 = 152;
static const int INTERRUPTS_ENET = 153;
static const int INTERRUPTS_ENET_1588_TIMER = 154;
static const int INTERRUPTS_ENET_1G_MAC0_TX_RX_1 = 155;
static const int INTERRUPTS_ENET_1G_MAC0_TX_RX_2 = 156;
static const int INTERRUPTS_ENET_1G = 157;
static const int INTERRUPTS_ENET_1G_1588_TIMER = 158;
static const int INTERRUPTS_XBAR1_IRQ_0_1 = 159;
static const int INTERRUPTS_XBAR1_IRQ_2_3 = 160;
static const int INTERRUPTS_ADC_ETC_IRQ0 = 161;
static const int INTERRUPTS_ADC_ETC_IRQ1 = 162;
static const int INTERRUPTS_ADC_ETC_IRQ2 = 163;
static const int INTERRUPTS_ADC_ETC_IRQ3 = 164;
static const int INTERRUPTS_ADC_ETC_ERROR_IRQ = 165;
static const int INTERRUPTS_PIT1 = 171;
static const int INTERRUPTS_PIT2 = 172;
static const int INTERRUPTS_ACMP1 = 173;
static const int INTERRUPTS_ACMP2 = 174;
static const int INTERRUPTS_ACMP3 = 175;
static const int INTERRUPTS_ACMP4 = 176;
static const int INTERRUPTS_ENC1 = 181;
static const int INTERRUPTS_ENC2 = 182;
static const int INTERRUPTS_ENC3 = 183;
static const int INTERRUPTS_ENC4 = 184;
static const int INTERRUPTS_TMR1 = 187;
static const int INTERRUPTS_TMR2 = 188;
static const int INTERRUPTS_TMR3 = 189;
static const int INTERRUPTS_TMR4 = 190;
static const int INTERRUPTS_SEMA4_CP0 = 191;
static const int INTERRUPTS_SEMA4_CP1 = 192;
static const int INTERRUPTS_PWM2_0 = 193;
static const int INTERRUPTS_PWM2_1 = 194;
static const int INTERRUPTS_PWM2_2 = 195;
static const int INTERRUPTS_PWM2_3 = 196;
static const int INTERRUPTS_PWM2_FAULT = 197;
static const int INTERRUPTS_PWM3_0 = 198;
static const int INTERRUPTS_PWM3_1 = 199;
static const int INTERRUPTS_PWM3_2 = 200;
static const int INTERRUPTS_PWM3_3 = 201;
static const int INTERRUPTS_PWM3_FAULT = 202;
static const int INTERRUPTS_PWM4_0 = 203;
static const int INTERRUPTS_PWM4_1 = 204;
static const int INTERRUPTS_PWM4_2 = 205;
static const int INTERRUPTS_PWM4_3 = 206;
static const int INTERRUPTS_PWM4_FAULT = 207;
static const int INTERRUPTS_PDM_HWVAD_EVENT = 216;
static const int INTERRUPTS_PDM_HWVAD_ERROR = 217;
static const int INTERRUPTS_PDM_EVENT = 218;
static const int INTERRUPTS_PDM_ERROR = 219;
static const int INTERRUPTS_EMVSIM1 = 220;
static const int INTERRUPTS_EMVSIM2 = 221;
static const int INTERRUPTS_MECC1_INT = 222;
static const int INTERRUPTS_MECC1_FATAL_INT = 223;
static const int INTERRUPTS_MECC2_INT = 224;
static const int INTERRUPTS_MECC2_FATAL_INT = 225;
static const int INTERRUPTS_XECC_FLEXSPI1_INT = 226;
static const int INTERRUPTS_XECC_FLEXSPI1_FATAL_INT = 227;
static const int INTERRUPTS_XECC_FLEXSPI2_INT = 228;
static const int INTERRUPTS_XECC_FLEXSPI2_FATAL_INT = 229;
static const int INTERRUPTS_XECC_SEMC_INT = 230;
static const int INTERRUPTS_XECC_SEMC_FATAL_INT = 231;
static const int INTERRUPTS_ENET_QOS = 232;
static const int INTERRUPTS_ENET_QOS_PMT = 233;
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
static const int INTERRUPTS_DMA0_DMA16 = 16;
static const int INTERRUPTS_DMA1_DMA17 = 17;
static const int INTERRUPTS_DMA2_DMA18 = 18;
static const int INTERRUPTS_DMA3_DMA19 = 19;
static const int INTERRUPTS_DMA4_DMA20 = 20;
static const int INTERRUPTS_DMA5_DMA21 = 21;
static const int INTERRUPTS_DMA6_DMA22 = 22;
static const int INTERRUPTS_DMA7_DMA23 = 23;
static const int INTERRUPTS_DMA8_DMA24 = 24;
static const int INTERRUPTS_DMA9_DMA25 = 25;
static const int INTERRUPTS_DMA10_DMA26 = 26;
static const int INTERRUPTS_DMA11_DMA27 = 27;
static const int INTERRUPTS_DMA12_DMA28 = 28;
static const int INTERRUPTS_DMA13_DMA29 = 29;
static const int INTERRUPTS_DMA14_DMA30 = 30;
static const int INTERRUPTS_DMA15_DMA31 = 31;
static const int INTERRUPTS_DMA_ERROR = 32;
static const int INTERRUPTS_CTI_TRIGGER_OUT0 = 33;
static const int INTERRUPTS_CTI_TRIGGER_OUT1 = 34;
static const int INTERRUPTS_CORE = 35;
static const int INTERRUPTS_LPUART1 = 36;
static const int INTERRUPTS_LPUART2 = 37;
static const int INTERRUPTS_LPUART3 = 38;
static const int INTERRUPTS_LPUART4 = 39;
static const int INTERRUPTS_LPUART5 = 40;
static const int INTERRUPTS_LPUART6 = 41;
static const int INTERRUPTS_LPUART7 = 42;
static const int INTERRUPTS_LPUART8 = 43;
static const int INTERRUPTS_LPUART9 = 44;
static const int INTERRUPTS_LPUART10 = 45;
static const int INTERRUPTS_LPUART11 = 46;
static const int INTERRUPTS_LPUART12 = 47;
static const int INTERRUPTS_LPI2C1 = 48;
static const int INTERRUPTS_LPI2C2 = 49;
static const int INTERRUPTS_LPI2C3 = 50;
static const int INTERRUPTS_LPI2C4 = 51;
static const int INTERRUPTS_LPI2C5 = 52;
static const int INTERRUPTS_LPI2C6 = 53;
static const int INTERRUPTS_LPSPI1 = 54;
static const int INTERRUPTS_LPSPI2 = 55;
static const int INTERRUPTS_LPSPI3 = 56;
static const int INTERRUPTS_LPSPI4 = 57;
static const int INTERRUPTS_LPSPI5 = 58;
static const int INTERRUPTS_LPSPI6 = 59;
static const int INTERRUPTS_CAN1 = 60;
static const int INTERRUPTS_CAN1_ERROR = 61;
static const int INTERRUPTS_CAN2 = 62;
static const int INTERRUPTS_CAN2_ERROR = 63;
static const int INTERRUPTS_CAN3 = 64;
static const int INTERRUPTS_CAN3_ERROR = 65;
static const int INTERRUPTS_FLEXRAM = 66;
static const int INTERRUPTS_KPP = 67;
static const int INTERRUPTS_GPR_IRQ = 69;
static const int INTERRUPTS_ELCDIF = 70;
static const int INTERRUPTS_LCDIFV2 = 71;
static const int INTERRUPTS_CSI = 72;
static const int INTERRUPTS_PXP = 73;
static const int INTERRUPTS_MIPI_CSI = 74;
static const int INTERRUPTS_MIPI_DSI = 75;
static const int INTERRUPTS_GPU2D = 76;
static const int INTERRUPTS_GPIO6_COMBINED_0_15 = 77;
static const int INTERRUPTS_GPIO6_COMBINED_16_31 = 78;
static const int INTERRUPTS_DAC = 79;
static const int INTERRUPTS_KEY_MANAGER = 80;
static const int INTERRUPTS_WDOG2 = 81;
static const int INTERRUPTS_SNVS_HP_NON_TZ = 82;
static const int INTERRUPTS_SNVS_HP_TZ = 83;
static const int INTERRUPTS_SNVS_PULSE_EVENT = 84;
static const int INTERRUPTS_CAAM_IRQ0 = 85;
static const int INTERRUPTS_CAAM_IRQ1 = 86;
static const int INTERRUPTS_CAAM_IRQ2 = 87;
static const int INTERRUPTS_CAAM_IRQ3 = 88;
static const int INTERRUPTS_CAAM_RECORVE_ERRPR = 89;
static const int INTERRUPTS_CAAM_RTIC = 90;
static const int INTERRUPTS_CDOG = 91;
static const int INTERRUPTS_SAI1 = 92;
static const int INTERRUPTS_SAI2 = 93;
static const int INTERRUPTS_SAI3_RX = 94;
static const int INTERRUPTS_SAI3_TX = 95;
static const int INTERRUPTS_SAI4_RX = 96;
static const int INTERRUPTS_SAI4_TX = 97;
static const int INTERRUPTS_SPDIF = 98;
static const int INTERRUPTS_TMPSNS_INT = 99;
static const int INTERRUPTS_TMPSNS_LOW_HIGH = 100;
static const int INTERRUPTS_TMPSNS_PANIC = 101;
static const int INTERRUPTS_LPSR_LP8_BROWNOUT = 102;
static const int INTERRUPTS_ADC1 = 104;
static const int INTERRUPTS_ADC2 = 105;
static const int INTERRUPTS_USBPHY1 = 106;
static const int INTERRUPTS_USBPHY2 = 107;
static const int INTERRUPTS_RDC = 108;
static const int INTERRUPTS_GPIO13_COMBINED_0_31 = 109;
static const int INTERRUPTS_DCIC1 = 111;
static const int INTERRUPTS_DCIC2 = 112;
static const int INTERRUPTS_ASRC = 113;
static const int INTERRUPTS_FLEXRAM_ECC = 114;
static const int INTERRUPTS_CM7_GPIO2_3 = 115;
static const int INTERRUPTS_GPIO1_COMBINED_0_15 = 116;
static const int INTERRUPTS_GPIO1_COMBINED_16_31 = 117;
static const int INTERRUPTS_GPIO2_COMBINED_0_15 = 118;
static const int INTERRUPTS_GPIO2_COMBINED_16_31 = 119;
static const int INTERRUPTS_GPIO3_COMBINED_0_15 = 120;
static const int INTERRUPTS_GPIO3_COMBINED_16_31 = 121;
static const int INTERRUPTS_GPIO4_COMBINED_0_15 = 122;
static const int INTERRUPTS_GPIO4_COMBINED_16_31 = 123;
static const int INTERRUPTS_GPIO5_COMBINED_0_15 = 124;
static const int INTERRUPTS_GPIO5_COMBINED_16_31 = 125;
static const int INTERRUPTS_FLEXIO1 = 126;
static const int INTERRUPTS_FLEXIO2 = 127;
static const int INTERRUPTS_WDOG1 = 128;
static const int INTERRUPTS_RTWDOG3 = 129;
static const int INTERRUPTS_EWM = 130;
static const int INTERRUPTS_OCOTP_READ_FUSE_ERROR = 131;
static const int INTERRUPTS_OCOTP_READ_DONE_ERROR = 132;
static const int INTERRUPTS_GPC = 133;
static const int INTERRUPTS_MUA = 134;
static const int INTERRUPTS_GPT1 = 135;
static const int INTERRUPTS_GPT2 = 136;
static const int INTERRUPTS_GPT3 = 137;
static const int INTERRUPTS_GPT4 = 138;
static const int INTERRUPTS_GPT5 = 139;
static const int INTERRUPTS_GPT6 = 140;
static const int INTERRUPTS_PWM1_0 = 141;
static const int INTERRUPTS_PWM1_1 = 142;
static const int INTERRUPTS_PWM1_2 = 143;
static const int INTERRUPTS_PWM1_3 = 144;
static const int INTERRUPTS_PWM1_FAULT = 145;
static const int INTERRUPTS_FLEXSPI1 = 146;
static const int INTERRUPTS_FLEXSPI2 = 147;
static const int INTERRUPTS_SEMC = 148;
static const int INTERRUPTS_USDHC1 = 149;
static const int INTERRUPTS_USDHC2 = 150;
static const int INTERRUPTS_USB_OTG2 = 151;
static const int INTERRUPTS_USB_OTG1 = 152;
static const int INTERRUPTS_ENET = 153;
static const int INTERRUPTS_ENET_1588_TIMER = 154;
static const int INTERRUPTS_ENET_1G_MAC0_TX_RX_1 = 155;
static const int INTERRUPTS_ENET_1G_MAC0_TX_RX_2 = 156;
static const int INTERRUPTS_ENET_1G = 157;
static const int INTERRUPTS_ENET_1G_1588_TIMER = 158;
static const int INTERRUPTS_XBAR1_IRQ_0_1 = 159;
static const int INTERRUPTS_XBAR1_IRQ_2_3 = 160;
static const int INTERRUPTS_ADC_ETC_IRQ0 = 161;
static const int INTERRUPTS_ADC_ETC_IRQ1 = 162;
static const int INTERRUPTS_ADC_ETC_IRQ2 = 163;
static const int INTERRUPTS_ADC_ETC_IRQ3 = 164;
static const int INTERRUPTS_ADC_ETC_ERROR_IRQ = 165;
static const int INTERRUPTS_PIT1 = 171;
static const int INTERRUPTS_PIT2 = 172;
static const int INTERRUPTS_ACMP1 = 173;
static const int INTERRUPTS_ACMP2 = 174;
static const int INTERRUPTS_ACMP3 = 175;
static const int INTERRUPTS_ACMP4 = 176;
static const int INTERRUPTS_ENC1 = 181;
static const int INTERRUPTS_ENC2 = 182;
static const int INTERRUPTS_ENC3 = 183;
static const int INTERRUPTS_ENC4 = 184;
static const int INTERRUPTS_TMR1 = 187;
static const int INTERRUPTS_TMR2 = 188;
static const int INTERRUPTS_TMR3 = 189;
static const int INTERRUPTS_TMR4 = 190;
static const int INTERRUPTS_SEMA4_CP0 = 191;
static const int INTERRUPTS_SEMA4_CP1 = 192;
static const int INTERRUPTS_PWM2_0 = 193;
static const int INTERRUPTS_PWM2_1 = 194;
static const int INTERRUPTS_PWM2_2 = 195;
static const int INTERRUPTS_PWM2_3 = 196;
static const int INTERRUPTS_PWM2_FAULT = 197;
static const int INTERRUPTS_PWM3_0 = 198;
static const int INTERRUPTS_PWM3_1 = 199;
static const int INTERRUPTS_PWM3_2 = 200;
static const int INTERRUPTS_PWM3_3 = 201;
static const int INTERRUPTS_PWM3_FAULT = 202;
static const int INTERRUPTS_PWM4_0 = 203;
static const int INTERRUPTS_PWM4_1 = 204;
static const int INTERRUPTS_PWM4_2 = 205;
static const int INTERRUPTS_PWM4_3 = 206;
static const int INTERRUPTS_PWM4_FAULT = 207;
static const int INTERRUPTS_PDM_HWVAD_EVENT = 216;
static const int INTERRUPTS_PDM_HWVAD_ERROR = 217;
static const int INTERRUPTS_PDM_EVENT = 218;
static const int INTERRUPTS_PDM_ERROR = 219;
static const int INTERRUPTS_EMVSIM1 = 220;
static const int INTERRUPTS_EMVSIM2 = 221;
static const int INTERRUPTS_MECC1_INT = 222;
static const int INTERRUPTS_MECC1_FATAL_INT = 223;
static const int INTERRUPTS_MECC2_INT = 224;
static const int INTERRUPTS_MECC2_FATAL_INT = 225;
static const int INTERRUPTS_XECC_FLEXSPI1_INT = 226;
static const int INTERRUPTS_XECC_FLEXSPI1_FATAL_INT = 227;
static const int INTERRUPTS_XECC_FLEXSPI2_INT = 228;
static const int INTERRUPTS_XECC_FLEXSPI2_FATAL_INT = 229;
static const int INTERRUPTS_XECC_SEMC_INT = 230;
static const int INTERRUPTS_XECC_SEMC_FATAL_INT = 231;
static const int INTERRUPTS_ENET_QOS = 232;
static const int INTERRUPTS_ENET_QOS_PMT = 233;
#endif
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for MIMXRT1176AVM8B.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for MIMXRT1176AVM8B.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
