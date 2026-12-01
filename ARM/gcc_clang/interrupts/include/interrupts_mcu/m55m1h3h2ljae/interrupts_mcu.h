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
* @brief M55M1H3H2LJAE MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_BODOUT = 16;
static const int INTERRUPTS_IRC = 17;
static const int INTERRUPTS_PMC = 18;
static const int INTERRUPTS_SRAMPERR = 19;
static const int INTERRUPTS_CKFAIL = 20;
static const int INTERRUPTS_ISP = 21;
static const int INTERRUPTS_RTC = 22;
static const int INTERRUPTS_RTCTAMPER = 23;
static const int INTERRUPTS_WDT0 = 24;
static const int INTERRUPTS_WWDT0 = 25;
static const int INTERRUPTS_WDT1 = 27;
static const int INTERRUPTS_WWDT1 = 28;
static const int INTERRUPTS_NPU = 29;
static const int INTERRUPTS_EINT0 = 30;
static const int INTERRUPTS_EINT1 = 31;
static const int INTERRUPTS_EINT2 = 32;
static const int INTERRUPTS_EINT3 = 33;
static const int INTERRUPTS_EINT4 = 34;
static const int INTERRUPTS_EINT5 = 35;
static const int INTERRUPTS_GPA = 36;
static const int INTERRUPTS_GPB = 37;
static const int INTERRUPTS_GPC = 38;
static const int INTERRUPTS_GPD = 39;
static const int INTERRUPTS_GPE = 40;
static const int INTERRUPTS_GPF = 41;
static const int INTERRUPTS_GPG = 42;
static const int INTERRUPTS_GPH = 43;
static const int INTERRUPTS_GPI = 44;
static const int INTERRUPTS_GPJ = 45;
static const int INTERRUPTS_BRAKE0 = 46;
static const int INTERRUPTS_EPWM0P0 = 47;
static const int INTERRUPTS_EPWM0P1 = 48;
static const int INTERRUPTS_EPWM0P2 = 49;
static const int INTERRUPTS_BRAKE1 = 50;
static const int INTERRUPTS_EPWM1P0 = 51;
static const int INTERRUPTS_EPWM1P1 = 52;
static const int INTERRUPTS_EPWM1P2 = 53;
static const int INTERRUPTS_BPWM0 = 54;
static const int INTERRUPTS_BPWM1 = 55;
static const int INTERRUPTS_PDMA0 = 57;
static const int INTERRUPTS_PDMA1 = 58;
static const int INTERRUPTS_LPPDMA = 59;
static const int INTERRUPTS_SCU = 60;
static const int INTERRUPTS_KS = 62;
static const int INTERRUPTS_TIMER0 = 63;
static const int INTERRUPTS_TIMER1 = 64;
static const int INTERRUPTS_TIMER2 = 65;
static const int INTERRUPTS_TIMER3 = 66;
static const int INTERRUPTS_LPTMR0 = 67;
static const int INTERRUPTS_LPTMR1 = 68;
static const int INTERRUPTS_TTMR0 = 70;
static const int INTERRUPTS_TTMR1 = 71;
static const int INTERRUPTS_USBH0 = 72;
static const int INTERRUPTS_USBH1 = 73;
static const int INTERRUPTS_USBD = 74;
static const int INTERRUPTS_USBOTG = 75;
static const int INTERRUPTS_HSUSBH = 76;
static const int INTERRUPTS_HSUSBD = 77;
static const int INTERRUPTS_HSOTG = 78;
static const int INTERRUPTS_EMAC0 = 79;
static const int INTERRUPTS_QSPI0 = 80;
static const int INTERRUPTS_QSPI1 = 81;
static const int INTERRUPTS_SPI0 = 82;
static const int INTERRUPTS_SPI1 = 83;
static const int INTERRUPTS_SPI2 = 84;
static const int INTERRUPTS_SPI3 = 85;
static const int INTERRUPTS_LPSPI0 = 87;
static const int INTERRUPTS_SPIM0 = 89;
static const int INTERRUPTS_UART0 = 91;
static const int INTERRUPTS_UART1 = 92;
static const int INTERRUPTS_UART2 = 93;
static const int INTERRUPTS_UART3 = 94;
static const int INTERRUPTS_UART4 = 95;
static const int INTERRUPTS_UART5 = 96;
static const int INTERRUPTS_UART6 = 97;
static const int INTERRUPTS_UART7 = 98;
static const int INTERRUPTS_UART8 = 99;
static const int INTERRUPTS_UART9 = 100;
static const int INTERRUPTS_EINT6 = 104;
static const int INTERRUPTS_EINT7 = 105;
static const int INTERRUPTS_LPUART0 = 106;
static const int INTERRUPTS_I2C0 = 108;
static const int INTERRUPTS_I2C1 = 109;
static const int INTERRUPTS_I2C2 = 110;
static const int INTERRUPTS_I2C3 = 111;
static const int INTERRUPTS_LPI2C0 = 112;
static const int INTERRUPTS_USCI0 = 113;
static const int INTERRUPTS_SC0 = 115;
static const int INTERRUPTS_SC1 = 116;
static const int INTERRUPTS_SC2 = 117;
static const int INTERRUPTS_PSIO = 118;
static const int INTERRUPTS_DMIC0 = 119;
static const int INTERRUPTS_DMIC0VAD = 120;
static const int INTERRUPTS_I2S0 = 121;
static const int INTERRUPTS_I2S1 = 122;
static const int INTERRUPTS_TRNG = 123;
static const int INTERRUPTS_I3C0 = 124;
static const int INTERRUPTS_OTFC0 = 126;
static const int INTERRUPTS_KPI = 128;
static const int INTERRUPTS_SDH0 = 129;
static const int INTERRUPTS_SDH1 = 130;
static const int INTERRUPTS_CCAP = 131;
static const int INTERRUPTS_CRYPTO = 132;
static const int INTERRUPTS_CANFD00 = 133;
static const int INTERRUPTS_CANFD01 = 134;
static const int INTERRUPTS_CANFD10 = 135;
static const int INTERRUPTS_CANFD11 = 136;
static const int INTERRUPTS_ACMP01 = 137;
static const int INTERRUPTS_ACMP23 = 138;
static const int INTERRUPTS_CRC = 141;
static const int INTERRUPTS_EADC00 = 142;
static const int INTERRUPTS_EADC01 = 143;
static const int INTERRUPTS_EADC02 = 144;
static const int INTERRUPTS_EADC03 = 145;
static const int INTERRUPTS_LPADC0 = 150;
static const int INTERRUPTS_DAC01 = 151;
static const int INTERRUPTS_EQEI0 = 153;
static const int INTERRUPTS_EQEI1 = 154;
static const int INTERRUPTS_EQEI2 = 155;
static const int INTERRUPTS_EQEI3 = 156;
static const int INTERRUPTS_ECAP0 = 157;
static const int INTERRUPTS_ECAP1 = 158;
static const int INTERRUPTS_ECAP2 = 159;
static const int INTERRUPTS_ECAP3 = 160;
static const int INTERRUPTS_AWF = 165;
static const int INTERRUPTS_UTCPD = 166;
static const int INTERRUPTS_GDMACH0 = 176;
static const int INTERRUPTS_GDMACH1 = 177;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for M55M1H3H2LJAE.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for M55M1H3H2LJAE.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
