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
* @brief MCXN947TVDF MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
#if defined( CORE_CM33_CORE1 )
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
static const int INTERRUPTS_OR = 16;
static const int INTERRUPTS_EDMA_0_CH0 = 17;
static const int INTERRUPTS_EDMA_0_CH1 = 18;
static const int INTERRUPTS_EDMA_0_CH2 = 19;
static const int INTERRUPTS_EDMA_0_CH3 = 20;
static const int INTERRUPTS_EDMA_0_CH4 = 21;
static const int INTERRUPTS_EDMA_0_CH5 = 22;
static const int INTERRUPTS_EDMA_0_CH6 = 23;
static const int INTERRUPTS_EDMA_0_CH7 = 24;
static const int INTERRUPTS_EDMA_0_CH8 = 25;
static const int INTERRUPTS_EDMA_0_CH9 = 26;
static const int INTERRUPTS_EDMA_0_CH10 = 27;
static const int INTERRUPTS_EDMA_0_CH11 = 28;
static const int INTERRUPTS_EDMA_0_CH12 = 29;
static const int INTERRUPTS_EDMA_0_CH13 = 30;
static const int INTERRUPTS_EDMA_0_CH14 = 31;
static const int INTERRUPTS_EDMA_0_CH15 = 32;
static const int INTERRUPTS_GPIO00 = 33;
static const int INTERRUPTS_GPIO01 = 34;
static const int INTERRUPTS_GPIO10 = 35;
static const int INTERRUPTS_GPIO11 = 36;
static const int INTERRUPTS_GPIO20 = 37;
static const int INTERRUPTS_GPIO21 = 38;
static const int INTERRUPTS_GPIO30 = 39;
static const int INTERRUPTS_GPIO31 = 40;
static const int INTERRUPTS_GPIO40 = 41;
static const int INTERRUPTS_GPIO41 = 42;
static const int INTERRUPTS_GPIO50 = 43;
static const int INTERRUPTS_GPIO51 = 44;
static const int INTERRUPTS_UTICK0 = 45;
static const int INTERRUPTS_MRT0 = 46;
static const int INTERRUPTS_CTIMER0 = 47;
static const int INTERRUPTS_CTIMER1 = 48;
static const int INTERRUPTS_SCT0 = 49;
static const int INTERRUPTS_CTIMER2 = 50;
static const int INTERRUPTS_LP_FLEXCOMM0 = 51;
static const int INTERRUPTS_LP_FLEXCOMM1 = 52;
static const int INTERRUPTS_LP_FLEXCOMM2 = 53;
static const int INTERRUPTS_LP_FLEXCOMM3 = 54;
static const int INTERRUPTS_LP_FLEXCOMM4 = 55;
static const int INTERRUPTS_LP_FLEXCOMM5 = 56;
static const int INTERRUPTS_LP_FLEXCOMM6 = 57;
static const int INTERRUPTS_LP_FLEXCOMM7 = 58;
static const int INTERRUPTS_LP_FLEXCOMM8 = 59;
static const int INTERRUPTS_LP_FLEXCOMM9 = 60;
static const int INTERRUPTS_ADC0 = 61;
static const int INTERRUPTS_ADC1 = 62;
static const int INTERRUPTS_PINT0 = 63;
static const int INTERRUPTS_PDM_EVENT = 64;
static const int INTERRUPTS_USB0_FS = 66;
static const int INTERRUPTS_USB0_DCD = 67;
static const int INTERRUPTS_RTC = 68;
static const int INTERRUPTS_SMARTDMA = 69;
static const int INTERRUPTS_MAILBOX = 70;
static const int INTERRUPTS_CTIMER3 = 71;
static const int INTERRUPTS_CTIMER4 = 72;
static const int INTERRUPTS_OS_EVENT = 73;
static const int INTERRUPTS_FLEXSPI0 = 74;
static const int INTERRUPTS_SAI0 = 75;
static const int INTERRUPTS_SAI1 = 76;
static const int INTERRUPTS_USDHC0 = 77;
static const int INTERRUPTS_CAN0 = 78;
static const int INTERRUPTS_CAN1 = 79;
static const int INTERRUPTS_USB1_HS_PHY = 82;
static const int INTERRUPTS_USB1_HS = 83;
static const int INTERRUPTS_SEC_HYPERVISOR_CALL = 84;
static const int INTERRUPTS_PLU = 86;
static const int INTERRUPTS_FREQME = 87;
static const int INTERRUPTS_SEC_VIO = 88;
static const int INTERRUPTS_ELS = 89;
static const int INTERRUPTS_PKC = 90;
static const int INTERRUPTS_PUF = 91;
static const int INTERRUPTS_PQ = 92;
static const int INTERRUPTS_EDMA_1_CH0 = 93;
static const int INTERRUPTS_EDMA_1_CH1 = 94;
static const int INTERRUPTS_EDMA_1_CH2 = 95;
static const int INTERRUPTS_EDMA_1_CH3 = 96;
static const int INTERRUPTS_EDMA_1_CH4 = 97;
static const int INTERRUPTS_EDMA_1_CH5 = 98;
static const int INTERRUPTS_EDMA_1_CH6 = 99;
static const int INTERRUPTS_EDMA_1_CH7 = 100;
static const int INTERRUPTS_EDMA_1_CH8 = 101;
static const int INTERRUPTS_EDMA_1_CH9 = 102;
static const int INTERRUPTS_EDMA_1_CH10 = 103;
static const int INTERRUPTS_EDMA_1_CH11 = 104;
static const int INTERRUPTS_EDMA_1_CH12 = 105;
static const int INTERRUPTS_EDMA_1_CH13 = 106;
static const int INTERRUPTS_EDMA_1_CH14 = 107;
static const int INTERRUPTS_EDMA_1_CH15 = 108;
static const int INTERRUPTS_CDOG0 = 109;
static const int INTERRUPTS_CDOG1 = 110;
static const int INTERRUPTS_I3C0 = 111;
static const int INTERRUPTS_I3C1 = 112;
static const int INTERRUPTS_GDET = 114;
static const int INTERRUPTS_VBAT0 = 115;
static const int INTERRUPTS_EWM0 = 116;
static const int INTERRUPTS_TSI_END_OF_SCAN = 117;
static const int INTERRUPTS_TSI_OUT_OF_SCAN = 118;
static const int INTERRUPTS_EMVSIM0 = 119;
static const int INTERRUPTS_EMVSIM1 = 120;
static const int INTERRUPTS_FLEXIO = 121;
static const int INTERRUPTS_DAC0 = 122;
static const int INTERRUPTS_DAC1 = 123;
static const int INTERRUPTS_DAC2 = 124;
static const int INTERRUPTS_HSCMP0 = 125;
static const int INTERRUPTS_HSCMP1 = 126;
static const int INTERRUPTS_HSCMP2 = 127;
static const int INTERRUPTS_FLEXPWM0_RELOAD_ERROR = 128;
static const int INTERRUPTS_FLEXPWM0_FAULT = 129;
static const int INTERRUPTS_FLEXPWM0_SUBMODULE0 = 130;
static const int INTERRUPTS_FLEXPWM0_SUBMODULE1 = 131;
static const int INTERRUPTS_FLEXPWM0_SUBMODULE2 = 132;
static const int INTERRUPTS_FLEXPWM0_SUBMODULE3 = 133;
static const int INTERRUPTS_FLEXPWM1_RELOAD_ERROR = 134;
static const int INTERRUPTS_FLEXPWM1_FAULT = 135;
static const int INTERRUPTS_FLEXPWM1_SUBMODULE0 = 136;
static const int INTERRUPTS_FLEXPWM1_SUBMODULE1 = 137;
static const int INTERRUPTS_FLEXPWM1_SUBMODULE2 = 138;
static const int INTERRUPTS_FLEXPWM1_SUBMODULE3 = 139;
static const int INTERRUPTS_QDC0_COMPARE = 140;
static const int INTERRUPTS_QDC0_HOME = 141;
static const int INTERRUPTS_QDC0_WDG_SAB = 142;
static const int INTERRUPTS_QDC0_IDX = 143;
static const int INTERRUPTS_QDC1_COMPARE = 144;
static const int INTERRUPTS_QDC1_HOME = 145;
static const int INTERRUPTS_QDC1_WDG_SAB = 146;
static const int INTERRUPTS_QDC1_IDX = 147;
static const int INTERRUPTS_ITRC0 = 148;
static const int INTERRUPTS_BSP32 = 149;
static const int INTERRUPTS_ELS_ERR = 150;
static const int INTERRUPTS_PKC_ERR = 151;
static const int INTERRUPTS_ERM_SINGLE_BIT_ERROR = 152;
static const int INTERRUPTS_ERM_MULTI_BIT_ERROR = 153;
static const int INTERRUPTS_FMU0 = 154;
static const int INTERRUPTS_ETHERNET = 155;
static const int INTERRUPTS_ETHERNET_PMT = 156;
static const int INTERRUPTS_ETHERNET_MACLP = 157;
static const int INTERRUPTS_SINC_FILTER = 158;
static const int INTERRUPTS_LPTMR0 = 159;
static const int INTERRUPTS_LPTMR1 = 160;
static const int INTERRUPTS_SCG = 161;
static const int INTERRUPTS_SPC = 162;
static const int INTERRUPTS_WUU = 163;
static const int INTERRUPTS_PORT_EFT = 164;
static const int INTERRUPTS_ETB0 = 165;
static const int INTERRUPTS_WWDT0 = 168;
static const int INTERRUPTS_WWDT1 = 169;
static const int INTERRUPTS_CMC0 = 170;
static const int INTERRUPTS_CTI0 = 171;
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
static const int INTERRUPTS_OR = 16;
static const int INTERRUPTS_EDMA_0_CH0 = 17;
static const int INTERRUPTS_EDMA_0_CH1 = 18;
static const int INTERRUPTS_EDMA_0_CH2 = 19;
static const int INTERRUPTS_EDMA_0_CH3 = 20;
static const int INTERRUPTS_EDMA_0_CH4 = 21;
static const int INTERRUPTS_EDMA_0_CH5 = 22;
static const int INTERRUPTS_EDMA_0_CH6 = 23;
static const int INTERRUPTS_EDMA_0_CH7 = 24;
static const int INTERRUPTS_EDMA_0_CH8 = 25;
static const int INTERRUPTS_EDMA_0_CH9 = 26;
static const int INTERRUPTS_EDMA_0_CH10 = 27;
static const int INTERRUPTS_EDMA_0_CH11 = 28;
static const int INTERRUPTS_EDMA_0_CH12 = 29;
static const int INTERRUPTS_EDMA_0_CH13 = 30;
static const int INTERRUPTS_EDMA_0_CH14 = 31;
static const int INTERRUPTS_EDMA_0_CH15 = 32;
static const int INTERRUPTS_GPIO00 = 33;
static const int INTERRUPTS_GPIO01 = 34;
static const int INTERRUPTS_GPIO10 = 35;
static const int INTERRUPTS_GPIO11 = 36;
static const int INTERRUPTS_GPIO20 = 37;
static const int INTERRUPTS_GPIO21 = 38;
static const int INTERRUPTS_GPIO30 = 39;
static const int INTERRUPTS_GPIO31 = 40;
static const int INTERRUPTS_GPIO40 = 41;
static const int INTERRUPTS_GPIO41 = 42;
static const int INTERRUPTS_GPIO50 = 43;
static const int INTERRUPTS_GPIO51 = 44;
static const int INTERRUPTS_UTICK0 = 45;
static const int INTERRUPTS_MRT0 = 46;
static const int INTERRUPTS_CTIMER0 = 47;
static const int INTERRUPTS_CTIMER1 = 48;
static const int INTERRUPTS_SCT0 = 49;
static const int INTERRUPTS_CTIMER2 = 50;
static const int INTERRUPTS_LP_FLEXCOMM0 = 51;
static const int INTERRUPTS_LP_FLEXCOMM1 = 52;
static const int INTERRUPTS_LP_FLEXCOMM2 = 53;
static const int INTERRUPTS_LP_FLEXCOMM3 = 54;
static const int INTERRUPTS_LP_FLEXCOMM4 = 55;
static const int INTERRUPTS_LP_FLEXCOMM5 = 56;
static const int INTERRUPTS_LP_FLEXCOMM6 = 57;
static const int INTERRUPTS_LP_FLEXCOMM7 = 58;
static const int INTERRUPTS_LP_FLEXCOMM8 = 59;
static const int INTERRUPTS_LP_FLEXCOMM9 = 60;
static const int INTERRUPTS_ADC0 = 61;
static const int INTERRUPTS_ADC1 = 62;
static const int INTERRUPTS_PINT0 = 63;
static const int INTERRUPTS_PDM_EVENT = 64;
static const int INTERRUPTS_USB0_FS = 66;
static const int INTERRUPTS_USB0_DCD = 67;
static const int INTERRUPTS_RTC = 68;
static const int INTERRUPTS_SMARTDMA = 69;
static const int INTERRUPTS_MAILBOX = 70;
static const int INTERRUPTS_CTIMER3 = 71;
static const int INTERRUPTS_CTIMER4 = 72;
static const int INTERRUPTS_OS_EVENT = 73;
static const int INTERRUPTS_FLEXSPI0 = 74;
static const int INTERRUPTS_SAI0 = 75;
static const int INTERRUPTS_SAI1 = 76;
static const int INTERRUPTS_USDHC0 = 77;
static const int INTERRUPTS_CAN0 = 78;
static const int INTERRUPTS_CAN1 = 79;
static const int INTERRUPTS_USB1_HS_PHY = 82;
static const int INTERRUPTS_USB1_HS = 83;
static const int INTERRUPTS_SEC_HYPERVISOR_CALL = 84;
static const int INTERRUPTS_PLU = 86;
static const int INTERRUPTS_FREQME = 87;
static const int INTERRUPTS_SEC_VIO = 88;
static const int INTERRUPTS_ELS = 89;
static const int INTERRUPTS_PKC = 90;
static const int INTERRUPTS_PUF = 91;
static const int INTERRUPTS_PQ = 92;
static const int INTERRUPTS_EDMA_1_CH0 = 93;
static const int INTERRUPTS_EDMA_1_CH1 = 94;
static const int INTERRUPTS_EDMA_1_CH2 = 95;
static const int INTERRUPTS_EDMA_1_CH3 = 96;
static const int INTERRUPTS_EDMA_1_CH4 = 97;
static const int INTERRUPTS_EDMA_1_CH5 = 98;
static const int INTERRUPTS_EDMA_1_CH6 = 99;
static const int INTERRUPTS_EDMA_1_CH7 = 100;
static const int INTERRUPTS_EDMA_1_CH8 = 101;
static const int INTERRUPTS_EDMA_1_CH9 = 102;
static const int INTERRUPTS_EDMA_1_CH10 = 103;
static const int INTERRUPTS_EDMA_1_CH11 = 104;
static const int INTERRUPTS_EDMA_1_CH12 = 105;
static const int INTERRUPTS_EDMA_1_CH13 = 106;
static const int INTERRUPTS_EDMA_1_CH14 = 107;
static const int INTERRUPTS_EDMA_1_CH15 = 108;
static const int INTERRUPTS_CDOG0 = 109;
static const int INTERRUPTS_CDOG1 = 110;
static const int INTERRUPTS_I3C0 = 111;
static const int INTERRUPTS_I3C1 = 112;
static const int INTERRUPTS_GDET = 114;
static const int INTERRUPTS_VBAT0 = 115;
static const int INTERRUPTS_EWM0 = 116;
static const int INTERRUPTS_TSI_END_OF_SCAN = 117;
static const int INTERRUPTS_TSI_OUT_OF_SCAN = 118;
static const int INTERRUPTS_EMVSIM0 = 119;
static const int INTERRUPTS_EMVSIM1 = 120;
static const int INTERRUPTS_FLEXIO = 121;
static const int INTERRUPTS_DAC0 = 122;
static const int INTERRUPTS_DAC1 = 123;
static const int INTERRUPTS_DAC2 = 124;
static const int INTERRUPTS_HSCMP0 = 125;
static const int INTERRUPTS_HSCMP1 = 126;
static const int INTERRUPTS_HSCMP2 = 127;
static const int INTERRUPTS_FLEXPWM0_RELOAD_ERROR = 128;
static const int INTERRUPTS_FLEXPWM0_FAULT = 129;
static const int INTERRUPTS_FLEXPWM0_SUBMODULE0 = 130;
static const int INTERRUPTS_FLEXPWM0_SUBMODULE1 = 131;
static const int INTERRUPTS_FLEXPWM0_SUBMODULE2 = 132;
static const int INTERRUPTS_FLEXPWM0_SUBMODULE3 = 133;
static const int INTERRUPTS_FLEXPWM1_RELOAD_ERROR = 134;
static const int INTERRUPTS_FLEXPWM1_FAULT = 135;
static const int INTERRUPTS_FLEXPWM1_SUBMODULE0 = 136;
static const int INTERRUPTS_FLEXPWM1_SUBMODULE1 = 137;
static const int INTERRUPTS_FLEXPWM1_SUBMODULE2 = 138;
static const int INTERRUPTS_FLEXPWM1_SUBMODULE3 = 139;
static const int INTERRUPTS_QDC0_COMPARE = 140;
static const int INTERRUPTS_QDC0_HOME = 141;
static const int INTERRUPTS_QDC0_WDG_SAB = 142;
static const int INTERRUPTS_QDC0_IDX = 143;
static const int INTERRUPTS_QDC1_COMPARE = 144;
static const int INTERRUPTS_QDC1_HOME = 145;
static const int INTERRUPTS_QDC1_WDG_SAB = 146;
static const int INTERRUPTS_QDC1_IDX = 147;
static const int INTERRUPTS_ITRC0 = 148;
static const int INTERRUPTS_BSP32 = 149;
static const int INTERRUPTS_ELS_ERR = 150;
static const int INTERRUPTS_PKC_ERR = 151;
static const int INTERRUPTS_ERM_SINGLE_BIT_ERROR = 152;
static const int INTERRUPTS_ERM_MULTI_BIT_ERROR = 153;
static const int INTERRUPTS_FMU0 = 154;
static const int INTERRUPTS_ETHERNET = 155;
static const int INTERRUPTS_ETHERNET_PMT = 156;
static const int INTERRUPTS_ETHERNET_MACLP = 157;
static const int INTERRUPTS_SINC_FILTER = 158;
static const int INTERRUPTS_LPTMR0 = 159;
static const int INTERRUPTS_LPTMR1 = 160;
static const int INTERRUPTS_SCG = 161;
static const int INTERRUPTS_SPC = 162;
static const int INTERRUPTS_WUU = 163;
static const int INTERRUPTS_PORT_EFT = 164;
static const int INTERRUPTS_ETB0 = 165;
static const int INTERRUPTS_WWDT0 = 168;
static const int INTERRUPTS_WWDT1 = 169;
static const int INTERRUPTS_CMC0 = 170;
static const int INTERRUPTS_CTI0 = 171;
#endif
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for MCXN947TVDF.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for MCXN947TVDF.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
