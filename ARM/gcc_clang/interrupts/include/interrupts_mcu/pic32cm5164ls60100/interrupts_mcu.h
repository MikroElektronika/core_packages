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
* @brief PIC32CM5164LS60100 MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_MCLK = 16;
static const int INTERRUPTS_OSC32KCTRL = 16;
static const int INTERRUPTS_OSCCTRL = 16;
static const int INTERRUPTS_PM = 16;
static const int INTERRUPTS_SUPC = 16;
static const int INTERRUPTS_WDT = 17;
static const int INTERRUPTS_RTC = 18;
static const int INTERRUPTS_EIC_EXTINT_0 = 19;
static const int INTERRUPTS_EIC_EXTINT_1 = 20;
static const int INTERRUPTS_EIC_EXTINT_2 = 21;
static const int INTERRUPTS_EIC_EXTINT_3 = 22;
static const int INTERRUPTS_EIC_EXTINT_4 = 23;
static const int INTERRUPTS_EIC_EXTINT_5 = 24;
static const int INTERRUPTS_EIC_EXTINT_6 = 25;
static const int INTERRUPTS_EIC_EXTINT_7 = 26;
static const int INTERRUPTS_EIC_OTHER = 27;
static const int INTERRUPTS_FREQM = 28;
static const int INTERRUPTS_NVMCTRL = 29;
static const int INTERRUPTS_PORT = 30;
static const int INTERRUPTS_DMAC_0 = 31;
static const int INTERRUPTS_DMAC_1 = 32;
static const int INTERRUPTS_DMAC_2 = 33;
static const int INTERRUPTS_DMAC_3 = 34;
static const int INTERRUPTS_DMAC_OTHER = 35;
static const int INTERRUPTS_USB = 36;
static const int INTERRUPTS_EVSYS_0 = 37;
static const int INTERRUPTS_EVSYS_1 = 38;
static const int INTERRUPTS_EVSYS_2 = 39;
static const int INTERRUPTS_EVSYS_3 = 40;
static const int INTERRUPTS_EVSYS_4 = 41;
static const int INTERRUPTS_EVSYS_5 = 42;
static const int INTERRUPTS_EVSYS_6 = 43;
static const int INTERRUPTS_EVSYS_7 = 44;
static const int INTERRUPTS_EVSYS_NSCHK = 45;
static const int INTERRUPTS_PAC = 46;
static const int INTERRUPTS_SERCOM0_0 = 47;
static const int INTERRUPTS_SERCOM0_1 = 48;
static const int INTERRUPTS_SERCOM0_2 = 49;
static const int INTERRUPTS_SERCOM0_OTHER = 50;
static const int INTERRUPTS_SERCOM1_0 = 51;
static const int INTERRUPTS_SERCOM1_1 = 52;
static const int INTERRUPTS_SERCOM1_2 = 53;
static const int INTERRUPTS_SERCOM1_OTHER = 54;
static const int INTERRUPTS_SERCOM2_0 = 55;
static const int INTERRUPTS_SERCOM2_1 = 56;
static const int INTERRUPTS_SERCOM2_2 = 57;
static const int INTERRUPTS_SERCOM2_OTHER = 58;
static const int INTERRUPTS_SERCOM3_0 = 59;
static const int INTERRUPTS_SERCOM3_1 = 60;
static const int INTERRUPTS_SERCOM3_2 = 61;
static const int INTERRUPTS_SERCOM3_OTHER = 62;
static const int INTERRUPTS_SERCOM4_0 = 63;
static const int INTERRUPTS_SERCOM4_1 = 64;
static const int INTERRUPTS_SERCOM4_2 = 65;
static const int INTERRUPTS_SERCOM4_OTHER = 66;
static const int INTERRUPTS_SERCOM5_0 = 67;
static const int INTERRUPTS_SERCOM5_1 = 68;
static const int INTERRUPTS_SERCOM5_2 = 69;
static const int INTERRUPTS_SERCOM5_OTHER = 70;
static const int INTERRUPTS_TC0 = 71;
static const int INTERRUPTS_TC1 = 72;
static const int INTERRUPTS_TC2 = 73;
static const int INTERRUPTS_TCC0 = 74;
static const int INTERRUPTS_TCC1 = 75;
static const int INTERRUPTS_TCC2 = 76;
static const int INTERRUPTS_TCC3 = 77;
static const int INTERRUPTS_ADC_OTHER = 78;
static const int INTERRUPTS_ADC_RESRDY = 79;
static const int INTERRUPTS_AC = 80;
static const int INTERRUPTS_DAC_UNDERRUN = 81;
static const int INTERRUPTS_DAC_EMPTY = 82;
static const int INTERRUPTS_PTC = 83;
static const int INTERRUPTS_TRNG = 84;
static const int INTERRUPTS_I2S = 85;
static const int INTERRUPTS_TRAM = 86;
static const int INTERRUPTS_PERIPH_MAX = 86;

// EOF Interrupt table

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
