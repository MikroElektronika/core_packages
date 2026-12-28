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
* @brief PIC32CM5112SG00048 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_RESET = 1;
static const int INTERRUPTS_NONMASKABLEINT = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_FCR = 16;
static const int INTERRUPTS_FCW = 17;
static const int INTERRUPTS_PM = 18;
static const int INTERRUPTS_SUPC = 19;
static const int INTERRUPTS_OSCCTRL_XOSCRDY = 20;
static const int INTERRUPTS_OSCCTRL_DFLLRDY = 21;
static const int INTERRUPTS_OSCCTRL_PLLLOCKR_0 = 22;
static const int INTERRUPTS_OSC32KCTRL_XOSC32KRDY = 23;
static const int INTERRUPTS_OSC32KCTRL_XOSC32KFAIL = 24;
static const int INTERRUPTS_MCLK = 25;
static const int INTERRUPTS_FREQM = 26;
static const int INTERRUPTS_WDT = 27;
static const int INTERRUPTS_RTC_TAMPER = 28;
static const int INTERRUPTS_RTC_OVF = 29;
static const int INTERRUPTS_RTC_PER0 = 30;
static const int INTERRUPTS_RTC_CMP0 = 31;
static const int INTERRUPTS_EIC_EXTINT0 = 32;
static const int INTERRUPTS_EIC_EXTINT1 = 33;
static const int INTERRUPTS_EIC_EXTINT2 = 34;
static const int INTERRUPTS_EIC_EXTINT3 = 35;
static const int INTERRUPTS_EIC_EXTINT4 = 36;
static const int INTERRUPTS_EIC_EXTINT5 = 37;
static const int INTERRUPTS_EIC_EXTINT6 = 38;
static const int INTERRUPTS_EIC_EXTINT7 = 39;
static const int INTERRUPTS_EIC_EXTINT8 = 40;
static const int INTERRUPTS_EIC_EXTINT9 = 41;
static const int INTERRUPTS_EIC_EXTINT10 = 42;
static const int INTERRUPTS_EIC_EXTINT11 = 43;
static const int INTERRUPTS_EIC_EXTINT12 = 44;
static const int INTERRUPTS_EIC_EXTINT13 = 45;
static const int INTERRUPTS_EIC_EXTINT14 = 46;
static const int INTERRUPTS_EIC_EXTINT15 = 47;
static const int INTERRUPTS_EIC_NSCHK = 48;
static const int INTERRUPTS_TRAM = 49;
static const int INTERRUPTS_MCRAMC = 50;
static const int INTERRUPTS_CAN0_INT0 = 51;
static const int INTERRUPTS_CAN0_INT1 = 52;
static const int INTERRUPTS_CAN0_BERR = 53;
static const int INTERRUPTS_CAN1_INT0 = 54;
static const int INTERRUPTS_CAN1_INT1 = 55;
static const int INTERRUPTS_CAN1_BERR = 56;
static const int INTERRUPTS_PORT = 57;
static const int INTERRUPTS_DMAC_TCMPL0 = 58;
static const int INTERRUPTS_DMAC_TCMPL1 = 59;
static const int INTERRUPTS_DMAC_TCMPL2 = 60;
static const int INTERRUPTS_DMAC_TCMPL3 = 61;
static const int INTERRUPTS_DMAC_TCMPL4 = 62;
static const int INTERRUPTS_HMATRIX2 = 63;
static const int INTERRUPTS_EVSYS_EVD0 = 64;
static const int INTERRUPTS_EVSYS_EVD1 = 65;
static const int INTERRUPTS_EVSYS_EVD2 = 66;
static const int INTERRUPTS_EVSYS_EVD3 = 67;
static const int INTERRUPTS_EVSYS_EVD4 = 68;
static const int INTERRUPTS_EVSYS_EVD5 = 69;
static const int INTERRUPTS_EVSYS_EVD6 = 70;
static const int INTERRUPTS_EVSYS_EVD7 = 71;
static const int INTERRUPTS_EVSYS_EVD8 = 72;
static const int INTERRUPTS_EVSYS_EVD9 = 73;
static const int INTERRUPTS_EVSYS_EVD10 = 74;
static const int INTERRUPTS_EVSYS_EVD11 = 75;
static const int INTERRUPTS_SERCOM0_6 = 76;
static const int INTERRUPTS_SERCOM0_5 = 77;
static const int INTERRUPTS_SERCOM0_0 = 78;
static const int INTERRUPTS_SERCOM0_1 = 79;
static const int INTERRUPTS_SERCOM0_2 = 80;
static const int INTERRUPTS_SERCOM0_3 = 81;
static const int INTERRUPTS_SERCOM0_4 = 82;
static const int INTERRUPTS_SERCOM1_6 = 83;
static const int INTERRUPTS_SERCOM1_5 = 84;
static const int INTERRUPTS_SERCOM1_0 = 85;
static const int INTERRUPTS_SERCOM1_1 = 86;
static const int INTERRUPTS_SERCOM1_2 = 87;
static const int INTERRUPTS_SERCOM1_3 = 88;
static const int INTERRUPTS_SERCOM1_4 = 89;
static const int INTERRUPTS_SERCOM2_6 = 90;
static const int INTERRUPTS_SERCOM2_5 = 91;
static const int INTERRUPTS_SERCOM2_0 = 92;
static const int INTERRUPTS_SERCOM2_1 = 93;
static const int INTERRUPTS_SERCOM2_2 = 94;
static const int INTERRUPTS_SERCOM2_3 = 95;
static const int INTERRUPTS_SERCOM2_4 = 96;
static const int INTERRUPTS_SERCOM3_6 = 97;
static const int INTERRUPTS_SERCOM3_5 = 98;
static const int INTERRUPTS_SERCOM3_0 = 99;
static const int INTERRUPTS_SERCOM3_1 = 100;
static const int INTERRUPTS_SERCOM3_2 = 101;
static const int INTERRUPTS_SERCOM3_3 = 102;
static const int INTERRUPTS_SERCOM3_4 = 103;
static const int INTERRUPTS_TCC0_DFS = 104;
static const int INTERRUPTS_TCC0_CNT = 105;
static const int INTERRUPTS_TCC0_MC0 = 106;
static const int INTERRUPTS_TCC0_MC1 = 107;
static const int INTERRUPTS_TCC1_DFS = 108;
static const int INTERRUPTS_TCC1_CNT = 109;
static const int INTERRUPTS_TCC1_MC0 = 110;
static const int INTERRUPTS_TCC1_MC1 = 111;
static const int INTERRUPTS_TCC2_DFS = 112;
static const int INTERRUPTS_TCC2_CNT = 113;
static const int INTERRUPTS_TCC2_MC0 = 114;
static const int INTERRUPTS_TCC2_MC1 = 115;
static const int INTERRUPTS_TCC3_DFS = 116;
static const int INTERRUPTS_TCC3_CNT = 117;
static const int INTERRUPTS_TCC3_MC0 = 118;
static const int INTERRUPTS_TCC3_MC1 = 119;
static const int INTERRUPTS_SERCOM4_6 = 120;
static const int INTERRUPTS_SERCOM4_5 = 121;
static const int INTERRUPTS_SERCOM4_0 = 122;
static const int INTERRUPTS_SERCOM4_1 = 123;
static const int INTERRUPTS_SERCOM4_2 = 124;
static const int INTERRUPTS_SERCOM4_3 = 125;
static const int INTERRUPTS_SERCOM4_4 = 126;
static const int INTERRUPTS_SERCOM5_6 = 127;
static const int INTERRUPTS_SERCOM5_5 = 128;
static const int INTERRUPTS_SERCOM5_0 = 129;
static const int INTERRUPTS_SERCOM5_1 = 130;
static const int INTERRUPTS_SERCOM5_2 = 131;
static const int INTERRUPTS_SERCOM5_3 = 132;
static const int INTERRUPTS_SERCOM5_4 = 133;
static const int INTERRUPTS_TCC4_DFS = 134;
static const int INTERRUPTS_TCC4_CNT = 135;
static const int INTERRUPTS_TCC4_MC0 = 136;
static const int INTERRUPTS_TCC4_MC1 = 137;
static const int INTERRUPTS_TCC5_DFS = 138;
static const int INTERRUPTS_TCC5_CNT = 139;
static const int INTERRUPTS_TCC5_MC0 = 140;
static const int INTERRUPTS_TCC5_MC1 = 141;
static const int INTERRUPTS_TCC6_DFS = 142;
static const int INTERRUPTS_TCC6_CNT = 143;
static const int INTERRUPTS_TCC6_MC0 = 144;
static const int INTERRUPTS_TCC6_MC1 = 145;
static const int INTERRUPTS_ADC_REQ0 = 146;
static const int INTERRUPTS_ADC_REQ1 = 147;
static const int INTERRUPTS_AC = 148;
static const int INTERRUPTS_PTC = 149;
static const int INTERRUPTS_USB_EORSMDNRSM = 150;
static const int INTERRUPTS_USB_SOFHSOF = 151;
static const int INTERRUPTS_USB_TRCPT00 = 152;
static const int INTERRUPTS_USB_TRCPT10 = 153;
static const int INTERRUPTS_AT = 154;
static const int INTERRUPTS_HSM = 155;
static const int INTERRUPTS_PUF = 156;
static const int INTERRUPTS_PERIPH_MAX = 156;

// EOF Interrupt table

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
