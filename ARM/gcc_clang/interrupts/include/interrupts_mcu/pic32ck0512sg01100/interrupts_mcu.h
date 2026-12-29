/****************************************************************************
**
** Copyright (C) 2025 MikroElektronika d.o.o.
** Contact: https://www.mikroe.com/contact
**
** This file is part of the mikroSDK package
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
** OF MERCHANTABILITY, EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED
** TO THE WARRANTIES FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
** IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM,
** DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT
** OR OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE
** OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
**
****************************************************************************/
/*!
* @file  interrupts_mcu.h
* @brief PIC32CK0512SG01100 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_RESET = 1;
static const int INTERRUPTS_NONMASKABLEINT = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_MEMORYMANAGEMENT = 4;
static const int INTERRUPTS_BUSFAULT = 5;
static const int INTERRUPTS_USAGEFAULT = 6;
static const int INTERRUPTS_SECUREFAULTMONITOR = 7;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_DEBUGMONITOR = 12;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_FCR_ERR = 16;
static const int INTERRUPTS_FCR_FLT = 17;
static const int INTERRUPTS_FCW = 18;
static const int INTERRUPTS_PM = 19;
static const int INTERRUPTS_SUPC = 20;
static const int INTERRUPTS_OSCCTRL_XOSC = 21;
static const int INTERRUPTS_OSCCTRL_DFLL = 22;
static const int INTERRUPTS_OSCCTRL_PLL0 = 23;
static const int INTERRUPTS_OSC32KCTRL = 24;
static const int INTERRUPTS_MCLK = 25;
static const int INTERRUPTS_FREQM = 26;
static const int INTERRUPTS_WDT = 27;
static const int INTERRUPTS_RTC = 28;
static const int INTERRUPTS_EIC_EXTINT_0 = 29;
static const int INTERRUPTS_EIC_EXTINT_1 = 30;
static const int INTERRUPTS_EIC_EXTINT_2 = 31;
static const int INTERRUPTS_EIC_EXTINT_3 = 32;
static const int INTERRUPTS_EIC_EXTINT_4 = 33;
static const int INTERRUPTS_EIC_EXTINT_5 = 34;
static const int INTERRUPTS_EIC_EXTINT_6 = 35;
static const int INTERRUPTS_EIC_EXTINT_7 = 36;
static const int INTERRUPTS_EIC_EXTINT_8 = 37;
static const int INTERRUPTS_EIC_EXTINT_9 = 38;
static const int INTERRUPTS_EIC_EXTINT_10 = 39;
static const int INTERRUPTS_EIC_EXTINT_11 = 40;
static const int INTERRUPTS_EIC_EXTINT_12 = 41;
static const int INTERRUPTS_EIC_EXTINT_13 = 42;
static const int INTERRUPTS_EIC_EXTINT_14 = 43;
static const int INTERRUPTS_EIC_EXTINT_15 = 44;
static const int INTERRUPTS_EIC_NSCHK = 45;
static const int INTERRUPTS_PAC = 46;
static const int INTERRUPTS_TRAM = 47;
static const int INTERRUPTS_PORT = 48;
static const int INTERRUPTS_DMA0_PRI0 = 49;
static const int INTERRUPTS_DMA0_PRI1 = 50;
static const int INTERRUPTS_DMA0_PRI2 = 51;
static const int INTERRUPTS_DMA1_PRI0 = 52;
static const int INTERRUPTS_DMA1_PRI1 = 53;
static const int INTERRUPTS_HMATRIX = 54;
static const int INTERRUPTS_EVSYS_0 = 55;
static const int INTERRUPTS_EVSYS_1 = 56;
static const int INTERRUPTS_EVSYS_2 = 57;
static const int INTERRUPTS_EVSYS_3 = 58;
static const int INTERRUPTS_EVSYS_OTHER = 59;
static const int INTERRUPTS_SERCOM0_56 = 60;
static const int INTERRUPTS_SERCOM0_0 = 61;
static const int INTERRUPTS_SERCOM0_1 = 62;
static const int INTERRUPTS_SERCOM0_2 = 63;
static const int INTERRUPTS_SERCOM0_3 = 64;
static const int INTERRUPTS_SERCOM0_4 = 65;
static const int INTERRUPTS_SERCOM1_56 = 66;
static const int INTERRUPTS_SERCOM1_0 = 67;
static const int INTERRUPTS_SERCOM1_1 = 68;
static const int INTERRUPTS_SERCOM1_2 = 69;
static const int INTERRUPTS_SERCOM1_3 = 70;
static const int INTERRUPTS_SERCOM1_4 = 71;
static const int INTERRUPTS_SERCOM2_56 = 72;
static const int INTERRUPTS_SERCOM2_0 = 73;
static const int INTERRUPTS_SERCOM2_1 = 74;
static const int INTERRUPTS_SERCOM2_2 = 75;
static const int INTERRUPTS_SERCOM2_3 = 76;
static const int INTERRUPTS_SERCOM2_4 = 77;
static const int INTERRUPTS_SERCOM3_56 = 78;
static const int INTERRUPTS_SERCOM3_0 = 79;
static const int INTERRUPTS_SERCOM3_1 = 80;
static const int INTERRUPTS_SERCOM3_2 = 81;
static const int INTERRUPTS_SERCOM3_3 = 82;
static const int INTERRUPTS_SERCOM3_4 = 83;
static const int INTERRUPTS_TCC0_OTHER = 84;
static const int INTERRUPTS_TCC0_MC0 = 85;
static const int INTERRUPTS_TCC0_MC1 = 86;
static const int INTERRUPTS_TCC0_MC2 = 87;
static const int INTERRUPTS_TCC0_MC3 = 88;
static const int INTERRUPTS_TCC0_MC4 = 89;
static const int INTERRUPTS_TCC0_MC5 = 90;
static const int INTERRUPTS_TCC1_OTHER = 91;
static const int INTERRUPTS_TCC1_MC0 = 92;
static const int INTERRUPTS_TCC1_MC1 = 93;
static const int INTERRUPTS_TCC1_MC2 = 94;
static const int INTERRUPTS_TCC1_MC3 = 95;
static const int INTERRUPTS_TCC1_MC4 = 96;
static const int INTERRUPTS_TCC1_MC5 = 97;
static const int INTERRUPTS_TCC2_OTHER = 98;
static const int INTERRUPTS_TCC2_MC0 = 99;
static const int INTERRUPTS_TCC2_MC1 = 100;
static const int INTERRUPTS_TCC2_MC2 = 101;
static const int INTERRUPTS_TCC2_MC3 = 102;
static const int INTERRUPTS_TCC2_MC4 = 103;
static const int INTERRUPTS_TCC2_MC5 = 104;
static const int INTERRUPTS_TCC3_OTHER = 105;
static const int INTERRUPTS_TCC3_MC0 = 106;
static const int INTERRUPTS_TCC3_MC1 = 107;
static const int INTERRUPTS_TCC3_MC2 = 108;
static const int INTERRUPTS_TCC3_MC3 = 109;
static const int INTERRUPTS_TCC3_MC4 = 110;
static const int INTERRUPTS_TCC3_MC5 = 111;
static const int INTERRUPTS_SERCOM4_56 = 112;
static const int INTERRUPTS_SERCOM4_0 = 113;
static const int INTERRUPTS_SERCOM4_1 = 114;
static const int INTERRUPTS_SERCOM4_2 = 115;
static const int INTERRUPTS_SERCOM4_3 = 116;
static const int INTERRUPTS_SERCOM4_4 = 117;
static const int INTERRUPTS_SERCOM5_56 = 118;
static const int INTERRUPTS_SERCOM5_0 = 119;
static const int INTERRUPTS_SERCOM5_1 = 120;
static const int INTERRUPTS_SERCOM5_2 = 121;
static const int INTERRUPTS_SERCOM5_3 = 122;
static const int INTERRUPTS_SERCOM5_4 = 123;
static const int INTERRUPTS_SERCOM6_56 = 124;
static const int INTERRUPTS_SERCOM6_0 = 125;
static const int INTERRUPTS_SERCOM6_1 = 126;
static const int INTERRUPTS_SERCOM6_2 = 127;
static const int INTERRUPTS_SERCOM6_3 = 128;
static const int INTERRUPTS_SERCOM6_4 = 129;
static const int INTERRUPTS_SERCOM7_56 = 130;
static const int INTERRUPTS_SERCOM7_0 = 131;
static const int INTERRUPTS_SERCOM7_1 = 132;
static const int INTERRUPTS_SERCOM7_2 = 133;
static const int INTERRUPTS_SERCOM7_3 = 134;
static const int INTERRUPTS_SERCOM7_4 = 135;
static const int INTERRUPTS_TCC4_OTHER = 136;
static const int INTERRUPTS_TCC4_MC0 = 137;
static const int INTERRUPTS_TCC4_MC1 = 138;
static const int INTERRUPTS_TCC5_OTHER = 139;
static const int INTERRUPTS_TCC5_MC0 = 140;
static const int INTERRUPTS_TCC5_MC1 = 141;
static const int INTERRUPTS_TCC6_OTHER = 142;
static const int INTERRUPTS_TCC6_MC0 = 143;
static const int INTERRUPTS_TCC6_MC1 = 144;
static const int INTERRUPTS_TCC7_OTHER = 145;
static const int INTERRUPTS_TCC7_MC0 = 146;
static const int INTERRUPTS_TCC7_MC1 = 147;
static const int INTERRUPTS_ADC_GLOBAL = 148;
static const int INTERRUPTS_ADC_CORE1 = 149;
static const int INTERRUPTS_AC = 154;
static const int INTERRUPTS_PTC = 155;
static const int INTERRUPTS_SPI_IXS = 156;
static const int INTERRUPTS_PCC = 157;
static const int INTERRUPTS_PDEC = 158;
static const int INTERRUPTS_CAN0 = 159;
static const int INTERRUPTS_CAN1 = 160;
static const int INTERRUPTS_ETH = 161;
static const int INTERRUPTS_SQI = 162;
static const int INTERRUPTS_TRNG = 163;
static const int INTERRUPTS_SDMMC0 = 164;
static const int INTERRUPTS_SDMMC1 = 165;
static const int INTERRUPTS_USB_OTHER = 166;
static const int INTERRUPTS_USB_SOF = 167;
static const int INTERRUPTS_USB_TRCPT0 = 168;
static const int INTERRUPTS_USB_TRCPT1 = 169;
static const int INTERRUPTS_USBHS = 170;
static const int INTERRUPTS_HSM_ERROR = 171;
static const int INTERRUPTS_HSM_TXINT = 172;
static const int INTERRUPTS_HSM_RXINT = 173;
static const int INTERRUPTS_PERIPH_MAX = 173;

// EOF Interrupt table

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
