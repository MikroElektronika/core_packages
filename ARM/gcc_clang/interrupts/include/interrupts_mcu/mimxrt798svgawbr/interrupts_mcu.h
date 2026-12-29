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
* @brief MIMXRT798SVGAWBR MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_FRO2 = 19;
static const int INTERRUPTS_GLIKEY4 = 20;
static const int INTERRUPTS_UTICK1 = 21;
static const int INTERRUPTS_MRT1 = 22;
static const int INTERRUPTS_CTIMER5 = 23;
static const int INTERRUPTS_CTIMER6 = 24;
static const int INTERRUPTS_CTIMER7 = 25;
static const int INTERRUPTS_LPI2C15 = 26;
static const int INTERRUPTS_LP_FLEXCOMM17 = 27;
static const int INTERRUPTS_LP_FLEXCOMM18 = 28;
static const int INTERRUPTS_LP_FLEXCOMM19 = 29;
static const int INTERRUPTS_LP_FLEXCOMM20 = 30;
static const int INTERRUPTS_ADC = 31;
static const int INTERRUPTS_SDADC = 32;
static const int INTERRUPTS_GLIKEY1 = 33;
static const int INTERRUPTS_ACMP = 34;
static const int INTERRUPTS_PDM_EVENT = 35;
static const int INTERRUPTS_HYPERVISOR = 36;
static const int INTERRUPTS_SECURE_VIOLATION = 37;
static const int INTERRUPTS_PDM_HWVAD_EVENT = 38;
static const int INTERRUPTS_RTC1_ALARM = 39;
static const int INTERRUPTS_RTC1 = 40;
static const int INTERRUPTS_HIFI1 = 41;
static const int INTERRUPTS_MU1_B = 42;
static const int INTERRUPTS_MU2_B = 43;
static const int INTERRUPTS_MU3_A = 44;
static const int INTERRUPTS_PMC = 45;
static const int INTERRUPTS_OS_EVENT = 46;
static const int INTERRUPTS_USDHC0 = 47;
static const int INTERRUPTS_USDHC1 = 48;
static const int INTERRUPTS_I3C2 = 49;
static const int INTERRUPTS_USB0 = 50;
static const int INTERRUPTS_USB1 = 51;
static const int INTERRUPTS_WDT2 = 52;
static const int INTERRUPTS_WDT3 = 53;
static const int INTERRUPTS_USBPHY0 = 54;
static const int INTERRUPTS_I3C3 = 56;
static const int INTERRUPTS_FLEXIO = 57;
static const int INTERRUPTS_LCDIF = 58;
static const int INTERRUPTS_VGPU = 59;
static const int INTERRUPTS_MIPI = 60;
static const int INTERRUPTS_EDMA2_CH0 = 61;
static const int INTERRUPTS_EDMA2_CH1 = 62;
static const int INTERRUPTS_EDMA2_CH2 = 63;
static const int INTERRUPTS_EDMA2_CH3 = 64;
static const int INTERRUPTS_EDMA2_CH4 = 65;
static const int INTERRUPTS_EDMA2_CH5 = 66;
static const int INTERRUPTS_EDMA2_CH6 = 67;
static const int INTERRUPTS_EDMA2_CH7 = 68;
static const int INTERRUPTS_EDMA3_CH0 = 69;
static const int INTERRUPTS_EDMA3_CH1 = 70;
static const int INTERRUPTS_EDMA3_CH2 = 71;
static const int INTERRUPTS_EDMA3_CH3 = 72;
static const int INTERRUPTS_EDMA3_CH4 = 73;
static const int INTERRUPTS_EDMA3_CH5 = 74;
static const int INTERRUPTS_EDMA3_CH6 = 75;
static const int INTERRUPTS_EDMA3_CH7 = 76;
static const int INTERRUPTS_GPIO80 = 77;
static const int INTERRUPTS_GPIO81 = 78;
static const int INTERRUPTS_GPIO90 = 79;
static const int INTERRUPTS_GPIO91 = 80;
static const int INTERRUPTS_GPIO100 = 81;
static const int INTERRUPTS_GPIO101 = 82;
static const int INTERRUPTS_PIN_INT0 = 85;
static const int INTERRUPTS_PIN_INT1 = 86;
static const int INTERRUPTS_PIN_INT2 = 87;
static const int INTERRUPTS_PIN_INT3 = 88;
static const int INTERRUPTS_SAI3 = 89;
static const int INTERRUPTS_XSPI2 = 90;
static const int INTERRUPTS_MMU2 = 91;
static const int INTERRUPTS_GDET3 = 93;
static const int INTERRUPTS_CDOG3 = 94;
static const int INTERRUPTS_CDOG4 = 95;
static const int INTERRUPTS_CPU1 = 97;
static const int INTERRUPTS_JPEGDEC = 98;
static const int INTERRUPTS_PNGDEC = 99;
static const int INTERRUPTS_TEMPDET0 = 101;
static const int INTERRUPTS_TEMPDET1 = 102;
static const int INTERRUPTS_EZHV = 103;
static const int INTERRUPTS_SLEEPCON1 = 104;
static const int INTERRUPTS_PVTS1_CPU1 = 105;
static const int INTERRUPTS_PVTS1_HIFI1 = 107;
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
static const int INTERRUPTS_UTICK0 = 17;
static const int INTERRUPTS_MRT0 = 18;
static const int INTERRUPTS_CTIMER0 = 19;
static const int INTERRUPTS_CTIMER1 = 20;
static const int INTERRUPTS_SCT0 = 21;
static const int INTERRUPTS_CTIMER3 = 22;
static const int INTERRUPTS_LP_FLEXCOMM0 = 23;
static const int INTERRUPTS_LP_FLEXCOMM1 = 24;
static const int INTERRUPTS_LP_FLEXCOMM2 = 25;
static const int INTERRUPTS_LP_FLEXCOMM3 = 26;
static const int INTERRUPTS_LP_FLEXCOMM4 = 27;
static const int INTERRUPTS_LP_FLEXCOMM5 = 28;
static const int INTERRUPTS_LPSPI14 = 29;
static const int INTERRUPTS_LPI2C15 = 30;
static const int INTERRUPTS_ADC = 31;
static const int INTERRUPTS_SDADC = 32;
static const int INTERRUPTS_ACMP = 33;
static const int INTERRUPTS_PDM_EVENT = 34;
static const int INTERRUPTS_PDM_HWVAD_EVENT = 35;
static const int INTERRUPTS_HYPERVISOR = 36;
static const int INTERRUPTS_SECURE_VIOLATION = 37;
static const int INTERRUPTS_SENSE_HYPERVISOR = 38;
static const int INTERRUPTS_SENSE_SECURE_VIOLATION = 39;
static const int INTERRUPTS_MEDIA_HYPERVISOR = 40;
static const int INTERRUPTS_MEDIA_SECURE_VIOLATION = 41;
static const int INTERRUPTS_RTC0_ALARM = 42;
static const int INTERRUPTS_RTC0 = 43;
static const int INTERRUPTS_HIFI4 = 44;
static const int INTERRUPTS_MU0_A = 45;
static const int INTERRUPTS_MU1_A = 46;
static const int INTERRUPTS_MU4_A = 47;
static const int INTERRUPTS_CTIMER2 = 48;
static const int INTERRUPTS_CTIMER4 = 49;
static const int INTERRUPTS_OS_EVENT = 50;
static const int INTERRUPTS_LP_FLEXCOMM6 = 51;
static const int INTERRUPTS_LP_FLEXCOMM7 = 52;
static const int INTERRUPTS_USDHC0 = 53;
static const int INTERRUPTS_USDHC1 = 54;
static const int INTERRUPTS_I3C0 = 55;
static const int INTERRUPTS_USB0 = 56;
static const int INTERRUPTS_USB1 = 57;
static const int INTERRUPTS_WDT0 = 58;
static const int INTERRUPTS_WDT1 = 59;
static const int INTERRUPTS_USBPHY0 = 60;
static const int INTERRUPTS_PUF = 61;
static const int INTERRUPTS_LP_FLEXCOMM8 = 63;
static const int INTERRUPTS_LP_FLEXCOMM9 = 64;
static const int INTERRUPTS_LP_FLEXCOMM10 = 65;
static const int INTERRUPTS_LP_FLEXCOMM11 = 66;
static const int INTERRUPTS_LP_FLEXCOMM12 = 67;
static const int INTERRUPTS_LP_FLEXCOMM13 = 68;
static const int INTERRUPTS_LPSPI16 = 69;
static const int INTERRUPTS_I3C1 = 70;
static const int INTERRUPTS_FLEXIO = 71;
static const int INTERRUPTS_LCDIF = 72;
static const int INTERRUPTS_VGPU = 73;
static const int INTERRUPTS_MIPI = 74;
static const int INTERRUPTS_EDMA0_CH0 = 75;
static const int INTERRUPTS_EDMA0_CH1 = 76;
static const int INTERRUPTS_EDMA0_CH2 = 77;
static const int INTERRUPTS_EDMA0_CH3 = 78;
static const int INTERRUPTS_EDMA0_CH4 = 79;
static const int INTERRUPTS_EDMA0_CH5 = 80;
static const int INTERRUPTS_EDMA0_CH6 = 81;
static const int INTERRUPTS_EDMA0_CH7 = 82;
static const int INTERRUPTS_EDMA0_CH8 = 83;
static const int INTERRUPTS_EDMA0_CH9 = 84;
static const int INTERRUPTS_EDMA0_CH10 = 85;
static const int INTERRUPTS_EDMA0_CH11 = 86;
static const int INTERRUPTS_EDMA0_CH12 = 87;
static const int INTERRUPTS_EDMA0_CH13 = 88;
static const int INTERRUPTS_EDMA0_CH14 = 89;
static const int INTERRUPTS_EDMA0_CH15 = 90;
static const int INTERRUPTS_EDMA1_CH0 = 91;
static const int INTERRUPTS_EDMA1_CH1 = 92;
static const int INTERRUPTS_EDMA1_CH2 = 93;
static const int INTERRUPTS_EDMA1_CH3 = 94;
static const int INTERRUPTS_EDMA1_CH4 = 95;
static const int INTERRUPTS_EDMA1_CH5 = 96;
static const int INTERRUPTS_EDMA1_CH6 = 97;
static const int INTERRUPTS_EDMA1_CH7 = 98;
static const int INTERRUPTS_EDMA1_CH8 = 99;
static const int INTERRUPTS_EDMA1_CH9 = 100;
static const int INTERRUPTS_EDMA1_CH10 = 101;
static const int INTERRUPTS_EDMA1_CH11 = 102;
static const int INTERRUPTS_EDMA1_CH12 = 103;
static const int INTERRUPTS_EDMA1_CH13 = 104;
static const int INTERRUPTS_EDMA1_CH14 = 105;
static const int INTERRUPTS_EDMA1_CH15 = 106;
static const int INTERRUPTS_GPIO00 = 107;
static const int INTERRUPTS_GPIO01 = 108;
static const int INTERRUPTS_GPIO10 = 109;
static const int INTERRUPTS_GPIO11 = 110;
static const int INTERRUPTS_GPIO20 = 111;
static const int INTERRUPTS_GPIO21 = 112;
static const int INTERRUPTS_GPIO30 = 113;
static const int INTERRUPTS_GPIO31 = 114;
static const int INTERRUPTS_GPIO40 = 115;
static const int INTERRUPTS_GPIO41 = 116;
static const int INTERRUPTS_GPIO50 = 117;
static const int INTERRUPTS_GPIO51 = 118;
static const int INTERRUPTS_GPIO60 = 119;
static const int INTERRUPTS_GPIO61 = 120;
static const int INTERRUPTS_GPIO70 = 121;
static const int INTERRUPTS_GPIO71 = 122;
static const int INTERRUPTS_PIN_INT0 = 123;
static const int INTERRUPTS_PIN_INT1 = 124;
static const int INTERRUPTS_PIN_INT2 = 125;
static const int INTERRUPTS_PIN_INT3 = 126;
static const int INTERRUPTS_PIN_INT4 = 127;
static const int INTERRUPTS_PIN_INT5 = 128;
static const int INTERRUPTS_PIN_INT6 = 129;
static const int INTERRUPTS_PIN_INT7 = 130;
static const int INTERRUPTS_SAI0 = 131;
static const int INTERRUPTS_SAI1 = 132;
static const int INTERRUPTS_SAI2 = 133;
static const int INTERRUPTS_XSPI0 = 134;
static const int INTERRUPTS_XSPI1 = 135;
static const int INTERRUPTS_XSPI2 = 136;
static const int INTERRUPTS_MMU0 = 137;
static const int INTERRUPTS_MMU1 = 138;
static const int INTERRUPTS_MMU2 = 139;
static const int INTERRUPTS_FREQME = 140;
static const int INTERRUPTS_GDET0 = 141;
static const int INTERRUPTS_GDET3 = 144;
static const int INTERRUPTS_CDOG0 = 145;
static const int INTERRUPTS_CDOG1 = 146;
static const int INTERRUPTS_CDOG2 = 147;
static const int INTERRUPTS_ITRC0 = 148;
static const int INTERRUPTS_ELS = 149;
static const int INTERRUPTS_PKC = 150;
static const int INTERRUPTS_OSCCA = 151;
static const int INTERRUPTS_SLEEPCON0 = 152;
static const int INTERRUPTS_CPU0 = 153;
static const int INTERRUPTS_PMC = 154;
static const int INTERRUPTS_JPEGDEC = 155;
static const int INTERRUPTS_PNGDEC = 156;
static const int INTERRUPTS_NPU = 157;
static const int INTERRUPTS_TRNG = 158;
static const int INTERRUPTS_TEMPDET0 = 159;
static const int INTERRUPTS_TEMPDET1 = 160;
static const int INTERRUPTS_EZHV = 161;
static const int INTERRUPTS_GLIKEY0 = 162;
static const int INTERRUPTS_GLIKEY2 = 163;
static const int INTERRUPTS_GLIKEY3 = 164;
static const int INTERRUPTS_GLIKEY5 = 165;
static const int INTERRUPTS_PVTS0_CPU0 = 166;
static const int INTERRUPTS_PVTS0_HIFI4 = 168;
static const int INTERRUPTS_FRO0 = 170;
static const int INTERRUPTS_FRO1 = 171;
static const int INTERRUPTS_FRO2 = 172;
static const int INTERRUPTS_OCOTP = 173;
#endif
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for MIMXRT798SVGAWBR.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for MIMXRT798SVGAWBR.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
