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
* @brief MIMXRT1062DVN6B MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_CTI0_ERROR = 33;
static const int INTERRUPTS_CTI1_ERROR = 34;
static const int INTERRUPTS_CORE = 35;
static const int INTERRUPTS_LPUART1 = 36;
static const int INTERRUPTS_LPUART2 = 37;
static const int INTERRUPTS_LPUART3 = 38;
static const int INTERRUPTS_LPUART4 = 39;
static const int INTERRUPTS_LPUART5 = 40;
static const int INTERRUPTS_LPUART6 = 41;
static const int INTERRUPTS_LPUART7 = 42;
static const int INTERRUPTS_LPUART8 = 43;
static const int INTERRUPTS_LPI2C1 = 44;
static const int INTERRUPTS_LPI2C2 = 45;
static const int INTERRUPTS_LPI2C3 = 46;
static const int INTERRUPTS_LPI2C4 = 47;
static const int INTERRUPTS_LPSPI1 = 48;
static const int INTERRUPTS_LPSPI2 = 49;
static const int INTERRUPTS_LPSPI3 = 50;
static const int INTERRUPTS_LPSPI4 = 51;
static const int INTERRUPTS_CAN1 = 52;
static const int INTERRUPTS_CAN2 = 53;
static const int INTERRUPTS_FLEXRAM = 54;
static const int INTERRUPTS_KPP = 55;
static const int INTERRUPTS_TSC_DIG = 56;
static const int INTERRUPTS_GPR_IRQ = 57;
static const int INTERRUPTS_LCDIF = 58;
static const int INTERRUPTS_CSI = 59;
static const int INTERRUPTS_PXP = 60;
static const int INTERRUPTS_WDOG2 = 61;
static const int INTERRUPTS_SNVS_HP_WRAPPER = 62;
static const int INTERRUPTS_SNVS_HP_WRAPPER_TZ = 63;
static const int INTERRUPTS_SNVS_LP_WRAPPER = 64;
static const int INTERRUPTS_CSU = 65;
static const int INTERRUPTS_DCP = 66;
static const int INTERRUPTS_DCP_VMI = 67;
static const int INTERRUPTS_TRNG = 69;
static const int INTERRUPTS_SJC = 70;
static const int INTERRUPTS_BEE = 71;
static const int INTERRUPTS_SAI1 = 72;
static const int INTERRUPTS_SAI2 = 73;
static const int INTERRUPTS_SAI3_RX = 74;
static const int INTERRUPTS_SAI3_TX = 75;
static const int INTERRUPTS_SPDIF = 76;
static const int INTERRUPTS_PMU_EVENT = 77;
static const int INTERRUPTS_TEMP_LOW_HIGH = 79;
static const int INTERRUPTS_TEMP_PANIC = 80;
static const int INTERRUPTS_USB_PHY1 = 81;
static const int INTERRUPTS_USB_PHY2 = 82;
static const int INTERRUPTS_ADC1 = 83;
static const int INTERRUPTS_ADC2 = 84;
static const int INTERRUPTS_DCDC = 85;
static const int INTERRUPTS_GPIO10_COMBINED_0_31 = 87;
static const int INTERRUPTS_GPIO1_INT0 = 88;
static const int INTERRUPTS_GPIO1_INT1 = 89;
static const int INTERRUPTS_GPIO1_INT2 = 90;
static const int INTERRUPTS_GPIO1_INT3 = 91;
static const int INTERRUPTS_GPIO1_INT4 = 92;
static const int INTERRUPTS_GPIO1_INT5 = 93;
static const int INTERRUPTS_GPIO1_INT6 = 94;
static const int INTERRUPTS_GPIO1_INT7 = 95;
static const int INTERRUPTS_GPIO1_COMBINED_0_15 = 96;
static const int INTERRUPTS_GPIO1_COMBINED_16_31 = 97;
static const int INTERRUPTS_GPIO2_COMBINED_0_15 = 98;
static const int INTERRUPTS_GPIO2_COMBINED_16_31 = 99;
static const int INTERRUPTS_GPIO3_COMBINED_0_15 = 100;
static const int INTERRUPTS_GPIO3_COMBINED_16_31 = 101;
static const int INTERRUPTS_GPIO4_COMBINED_0_15 = 102;
static const int INTERRUPTS_GPIO4_COMBINED_16_31 = 103;
static const int INTERRUPTS_GPIO5_COMBINED_0_15 = 104;
static const int INTERRUPTS_GPIO5_COMBINED_16_31 = 105;
static const int INTERRUPTS_FLEXIO1 = 106;
static const int INTERRUPTS_FLEXIO2 = 107;
static const int INTERRUPTS_WDOG1 = 108;
static const int INTERRUPTS_RTWDOG = 109;
static const int INTERRUPTS_EWM = 110;
static const int INTERRUPTS_CCM_1 = 111;
static const int INTERRUPTS_CCM_2 = 112;
static const int INTERRUPTS_GPC = 113;
static const int INTERRUPTS_SRC = 114;
static const int INTERRUPTS_GPT1 = 116;
static const int INTERRUPTS_GPT2 = 117;
static const int INTERRUPTS_PWM1_0 = 118;
static const int INTERRUPTS_PWM1_1 = 119;
static const int INTERRUPTS_PWM1_2 = 120;
static const int INTERRUPTS_PWM1_3 = 121;
static const int INTERRUPTS_PWM1_FAULT = 122;
static const int INTERRUPTS_FLEXSPI2 = 123;
static const int INTERRUPTS_FLEXSPI = 124;
static const int INTERRUPTS_SEMC = 125;
static const int INTERRUPTS_USDHC1 = 126;
static const int INTERRUPTS_USDHC2 = 127;
static const int INTERRUPTS_USB_OTG2 = 128;
static const int INTERRUPTS_USB_OTG1 = 129;
static const int INTERRUPTS_ENET = 130;
static const int INTERRUPTS_ENET_1588_TIMER = 131;
static const int INTERRUPTS_XBAR1_IRQ_0_1 = 132;
static const int INTERRUPTS_XBAR1_IRQ_2_3 = 133;
static const int INTERRUPTS_ADC_ETC_IRQ0 = 134;
static const int INTERRUPTS_ADC_ETC_IRQ1 = 135;
static const int INTERRUPTS_ADC_ETC_IRQ2 = 136;
static const int INTERRUPTS_ADC_ETC_ERROR_IRQ = 137;
static const int INTERRUPTS_PIT = 138;
static const int INTERRUPTS_ACMP1 = 139;
static const int INTERRUPTS_ACMP2 = 140;
static const int INTERRUPTS_ACMP3 = 141;
static const int INTERRUPTS_ACMP4 = 142;
static const int INTERRUPTS_ENC1 = 145;
static const int INTERRUPTS_ENC2 = 146;
static const int INTERRUPTS_ENC3 = 147;
static const int INTERRUPTS_ENC4 = 148;
static const int INTERRUPTS_TMR1 = 149;
static const int INTERRUPTS_TMR2 = 150;
static const int INTERRUPTS_TMR3 = 151;
static const int INTERRUPTS_TMR4 = 152;
static const int INTERRUPTS_PWM2_0 = 153;
static const int INTERRUPTS_PWM2_1 = 154;
static const int INTERRUPTS_PWM2_2 = 155;
static const int INTERRUPTS_PWM2_3 = 156;
static const int INTERRUPTS_PWM2_FAULT = 157;
static const int INTERRUPTS_PWM3_0 = 158;
static const int INTERRUPTS_PWM3_1 = 159;
static const int INTERRUPTS_PWM3_2 = 160;
static const int INTERRUPTS_PWM3_3 = 161;
static const int INTERRUPTS_PWM3_FAULT = 162;
static const int INTERRUPTS_PWM4_0 = 163;
static const int INTERRUPTS_PWM4_1 = 164;
static const int INTERRUPTS_PWM4_2 = 165;
static const int INTERRUPTS_PWM4_3 = 166;
static const int INTERRUPTS_PWM4_FAULT = 167;
static const int INTERRUPTS_ENET2 = 168;
static const int INTERRUPTS_ENET2_1588_TIMER = 169;
static const int INTERRUPTS_CAN3 = 170;
static const int INTERRUPTS_FLEXIO3 = 172;
static const int INTERRUPTS_GPIO6_7_8_9 = 173;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for MIMXRT1062DVN6B.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for MIMXRT1062DVN6B.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
