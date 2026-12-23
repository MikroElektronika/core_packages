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
* @brief SIMG301M114LIH MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_SETAMPERHOST = 16;
static const int INTERRUPTS_SEMBRX = 17;
static const int INTERRUPTS_SEMBTX = 18;
static const int INTERRUPTS_SMU_SECURE = 19;
static const int INTERRUPTS_SMU_S_PRIVILEGED = 20;
static const int INTERRUPTS_SMU_NS_PRIVILEGED = 21;
static const int INTERRUPTS_EMU = 22;
static const int INTERRUPTS_EMUDG = 23;
static const int INTERRUPTS_SYSMBLPW0CPU = 24;
static const int INTERRUPTS_ETAMPDET = 25;
static const int INTERRUPTS_TIMER0 = 26;
static const int INTERRUPTS_TIMER1 = 27;
static const int INTERRUPTS_TIMER2 = 28;
static const int INTERRUPTS_TIMER3 = 29;
static const int INTERRUPTS_SYSRTC_SEQ = 30;
static const int INTERRUPTS_SYSRTC_APP = 31;
static const int INTERRUPTS_SYSRTC_MS = 32;
static const int INTERRUPTS_EUSART0_RX = 33;
static const int INTERRUPTS_EUSART0_TX = 34;
static const int INTERRUPTS_EUSART1_RX = 35;
static const int INTERRUPTS_EUSART1_TX = 36;
static const int INTERRUPTS_EUSART2_RX = 37;
static const int INTERRUPTS_EUSART2_TX = 38;
static const int INTERRUPTS_L1ICACHE0 = 39;
static const int INTERRUPTS_L2ICACHE0 = 40;
static const int INTERRUPTS_BURTC = 41;
static const int INTERRUPTS_LETIMER0 = 42;
static const int INTERRUPTS_PIXELRZ0 = 43;
static const int INTERRUPTS_PIXELRZ1 = 44;
static const int INTERRUPTS_SYSCFG = 45;
static const int INTERRUPTS_DMEM = 46;
static const int INTERRUPTS_LDMA0_CHNL0 = 47;
static const int INTERRUPTS_LDMA0_CHNL1 = 48;
static const int INTERRUPTS_LDMA0_CHNL2 = 49;
static const int INTERRUPTS_LDMA0_CHNL3 = 50;
static const int INTERRUPTS_LDMA0_CHNL4 = 51;
static const int INTERRUPTS_LDMA0_CHNL5 = 52;
static const int INTERRUPTS_LDMA0_CHNL6 = 53;
static const int INTERRUPTS_LDMA0_CHNL7 = 54;
static const int INTERRUPTS_LFXO = 55;
static const int INTERRUPTS_LFRCO = 56;
static const int INTERRUPTS_ULFRCO = 57;
static const int INTERRUPTS_GPIO_ODD = 58;
static const int INTERRUPTS_GPIO_EVEN = 59;
static const int INTERRUPTS_I2C0 = 60;
static const int INTERRUPTS_I2C1 = 61;
static const int INTERRUPTS_I2C2 = 62;
static const int INTERRUPTS_BUFC = 63;
static const int INTERRUPTS_FRC_PRI = 64;
static const int INTERRUPTS_FRC = 65;
static const int INTERRUPTS_PROTIMER = 66;
static const int INTERRUPTS_RAC_RSM = 67;
static const int INTERRUPTS_RAC_SEQ = 68;
static const int INTERRUPTS_SYNTH = 69;
static const int INTERRUPTS_RFECA0 = 70;
static const int INTERRUPTS_RFECA1 = 71;
static const int INTERRUPTS_MODEM = 72;
static const int INTERRUPTS_AGC = 73;
static const int INTERRUPTS_RFTIMER = 74;
static const int INTERRUPTS_SEQACC = 75;
static const int INTERRUPTS_HFRCOLPW = 76;
static const int INTERRUPTS_HFRCODPLLLPW = 77;
static const int INTERRUPTS_ACMP0 = 78;
static const int INTERRUPTS_ACMP1 = 79;
static const int INTERRUPTS_WDOG0 = 80;
static const int INTERRUPTS_WDOG1 = 81;
static const int INTERRUPTS_HFXO0 = 82;
static const int INTERRUPTS_HFRCO0 = 83;
static const int INTERRUPTS_HFRCOEM23 = 84;
static const int INTERRUPTS_CMU = 85;
static const int INTERRUPTS_RPA = 86;
static const int INTERRUPTS_KSURPA = 87;
static const int INTERRUPTS_KSULPWAES = 88;
static const int INTERRUPTS_KSUHOSTSYMCRYPTO = 89;
static const int INTERRUPTS_SYMCRYPTO = 90;
static const int INTERRUPTS_LPWAES = 91;
static const int INTERRUPTS_ADC0 = 92;
static const int INTERRUPTS_LEDDRV0 = 93;
static const int INTERRUPTS_DPLL0 = 94;
static const int INTERRUPTS_SOCPLL0 = 95;
static const int INTERRUPTS_PCNT0 = 96;
static const int INTERRUPTS_SW0 = 97;
static const int INTERRUPTS_SW1 = 98;
static const int INTERRUPTS_SW2 = 99;
static const int INTERRUPTS_SW3 = 100;
static const int INTERRUPTS_KERNEL0 = 101;
static const int INTERRUPTS_KERNEL1 = 102;
static const int INTERRUPTS_M33CTI0 = 103;
static const int INTERRUPTS_M33CTI1 = 104;
static const int INTERRUPTS_FPUEXH = 105;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for SIMG301M114LIH.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for SIMG301M114LIH.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
