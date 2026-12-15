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
* @brief MCXC141VFM MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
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
static const int INTERRUPTS_CMC = 17;
static const int INTERRUPTS_DMA_CH0 = 18;
static const int INTERRUPTS_DMA_CH1 = 19;
static const int INTERRUPTS_DMA_CH2 = 20;
static const int INTERRUPTS_DMA_CH3 = 21;
static const int INTERRUPTS_DMA_CH4 = 22;
static const int INTERRUPTS_DMA_CH5 = 23;
static const int INTERRUPTS_DMA_CH6 = 24;
static const int INTERRUPTS_DMA_CH7 = 25;
static const int INTERRUPTS_ERM0_SINGLE_BIT = 26;
static const int INTERRUPTS_ERM0_MULTI_BIT = 27;
static const int INTERRUPTS_FMU0 = 28;
static const int INTERRUPTS_GLIKEY0 = 29;
static const int INTERRUPTS_MBC0 = 30;
static const int INTERRUPTS_SCG0 = 31;
static const int INTERRUPTS_SPC0 = 32;
static const int INTERRUPTS_TDET = 33;
static const int INTERRUPTS_WUU0 = 34;
static const int INTERRUPTS_CAN0 = 35;
static const int INTERRUPTS_CAN1 = 36;
static const int INTERRUPTS_FLEXIO = 39;
static const int INTERRUPTS_I3C0 = 40;
static const int INTERRUPTS_LPI2C0 = 42;
static const int INTERRUPTS_LPI2C1 = 43;
static const int INTERRUPTS_LPSPI0 = 44;
static const int INTERRUPTS_LPSPI1 = 45;
static const int INTERRUPTS_LPUART0 = 47;
static const int INTERRUPTS_LPUART1 = 48;
static const int INTERRUPTS_LPUART2 = 49;
static const int INTERRUPTS_LPUART3 = 50;
static const int INTERRUPTS_LPUART4 = 51;
static const int INTERRUPTS_USB0 = 52;
static const int INTERRUPTS_CDOG0 = 54;
static const int INTERRUPTS_CTIMER0 = 55;
static const int INTERRUPTS_CTIMER1 = 56;
static const int INTERRUPTS_CTIMER2 = 57;
static const int INTERRUPTS_CTIMER3 = 58;
static const int INTERRUPTS_CTIMER4 = 59;
static const int INTERRUPTS_FLEXPWM0_RELOAD_ERROR = 60;
static const int INTERRUPTS_FLEXPWM0_FAULT = 61;
static const int INTERRUPTS_FLEXPWM0_SUBMODULE0 = 62;
static const int INTERRUPTS_FLEXPWM0_SUBMODULE1 = 63;
static const int INTERRUPTS_FLEXPWM0_SUBMODULE2 = 64;
static const int INTERRUPTS_FLEXPWM0_SUBMODULE3 = 65;
static const int INTERRUPTS_EQDC0_COMPARE = 66;
static const int INTERRUPTS_EQDC0_HOME = 67;
static const int INTERRUPTS_EQDC0_WATCHDOG = 68;
static const int INTERRUPTS_EQDC0_INDEX = 69;
static const int INTERRUPTS_FREQME0 = 70;
static const int INTERRUPTS_LPTMR0 = 71;
static const int INTERRUPTS_OS_EVENT = 73;
static const int INTERRUPTS_WAKETIMER0 = 74;
static const int INTERRUPTS_UTICK0 = 75;
static const int INTERRUPTS_WWDT0 = 76;
static const int INTERRUPTS_ADC0 = 78;
static const int INTERRUPTS_ADC1 = 79;
static const int INTERRUPTS_CMP0 = 80;
static const int INTERRUPTS_CMP1 = 81;
static const int INTERRUPTS_CMP2 = 82;
static const int INTERRUPTS_DAC0 = 83;
static const int INTERRUPTS_GPIO0 = 87;
static const int INTERRUPTS_GPIO1 = 88;
static const int INTERRUPTS_GPIO2 = 89;
static const int INTERRUPTS_GPIO3 = 90;
static const int INTERRUPTS_GPIO4 = 91;
static const int INTERRUPTS_LPI2C2 = 93;
static const int INTERRUPTS_LPI2C3 = 94;
static const int INTERRUPTS_FLEXPWM1_RELOAD_ERROR = 95;
static const int INTERRUPTS_FLEXPWM1_FAULT = 96;
static const int INTERRUPTS_FLEXPWM1_SUBMODULE0 = 97;
static const int INTERRUPTS_FLEXPWM1_SUBMODULE1 = 98;
static const int INTERRUPTS_FLEXPWM1_SUBMODULE2 = 99;
static const int INTERRUPTS_FLEXPWM1_SUBMODULE3 = 100;
static const int INTERRUPTS_EQDC1_COMPARE = 101;
static const int INTERRUPTS_EQDC1_HOME = 102;
static const int INTERRUPTS_EQDC1_WATCHDOG = 103;
static const int INTERRUPTS_EQDC1_INDEX = 104;
static const int INTERRUPTS_LPUART5 = 111;
static const int INTERRUPTS_MAU = 123;
static const int INTERRUPTS_SMARTDMA = 124;
static const int INTERRUPTS_CDOG1 = 125;
static const int INTERRUPTS_PKC = 126;
static const int INTERRUPTS_SGI = 127;
static const int INTERRUPTS_TRNG0 = 129;
static const int INTERRUPTS_SECURE_ERR = 130;
static const int INTERRUPTS_ADC2 = 132;
static const int INTERRUPTS_ADC3 = 133;
static const int INTERRUPTS_RTC = 135;
static const int INTERRUPTS_RTC_1HZ = 136;
static const int INTERRUPTS_SLCD = 137;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for MCXC141VFM.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for mk20dn32vlh5.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END

