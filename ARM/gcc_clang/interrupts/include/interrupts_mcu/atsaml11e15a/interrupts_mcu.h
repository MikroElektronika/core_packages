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
* @brief ATSAML11E15A MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_EIC_OTHER = 23;
static const int INTERRUPTS_FREQM = 24;
static const int INTERRUPTS_NVMCTRL = 25;
static const int INTERRUPTS_PORT = 26;
static const int INTERRUPTS_DMAC_0 = 27;
static const int INTERRUPTS_DMAC_1 = 28;
static const int INTERRUPTS_DMAC_2 = 29;
static const int INTERRUPTS_DMAC_3 = 30;
static const int INTERRUPTS_DMAC_OTHER = 31;
static const int INTERRUPTS_EVSYS_0 = 32;
static const int INTERRUPTS_EVSYS_1 = 33;
static const int INTERRUPTS_EVSYS_2 = 34;
static const int INTERRUPTS_EVSYS_3 = 35;
static const int INTERRUPTS_EVSYS_NSCHK = 36;
static const int INTERRUPTS_PAC = 37;
static const int INTERRUPTS_SERCOM0_0 = 38;
static const int INTERRUPTS_SERCOM0_1 = 39;
static const int INTERRUPTS_SERCOM0_2 = 40;
static const int INTERRUPTS_SERCOM0_OTHER = 41;
static const int INTERRUPTS_SERCOM1_0 = 42;
static const int INTERRUPTS_SERCOM1_1 = 43;
static const int INTERRUPTS_SERCOM1_2 = 44;
static const int INTERRUPTS_SERCOM1_OTHER = 45;
static const int INTERRUPTS_SERCOM2_0 = 46;
static const int INTERRUPTS_SERCOM2_1 = 47;
static const int INTERRUPTS_SERCOM2_2 = 48;
static const int INTERRUPTS_SERCOM2_OTHER = 49;
static const int INTERRUPTS_TC0 = 50;
static const int INTERRUPTS_TC1 = 51;
static const int INTERRUPTS_TC2 = 52;
static const int INTERRUPTS_ADC_OTHER = 53;
static const int INTERRUPTS_ADC_RESRDY = 54;
static const int INTERRUPTS_AC = 55;
static const int INTERRUPTS_DAC_UNDERRUN_A = 56;
static const int INTERRUPTS_DAC_EMPTY = 57;
static const int INTERRUPTS_PTC = 58;
static const int INTERRUPTS_TRNG = 59;
static const int INTERRUPTS_TRAM = 60;
static const int INTERRUPTS_PERIPH_MAX = 60;

// EOF Interrupt table

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
