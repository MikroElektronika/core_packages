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
* @brief GD32A503CBT3 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_WWDGT = 16;
static const int INTERRUPTS_LVD1 = 17;
static const int INTERRUPTS_LVD2 = 18;
static const int INTERRUPTS_FMC = 20;
static const int INTERRUPTS_RCU = 21;
static const int INTERRUPTS_EXTI0 = 22;
static const int INTERRUPTS_EXTI1 = 23;
static const int INTERRUPTS_EXTI2 = 24;
static const int INTERRUPTS_EXTI3 = 25;
static const int INTERRUPTS_EXTI4 = 26;
static const int INTERRUPTS_DMA0_Channel0 = 27;
static const int INTERRUPTS_DMA0_Channel1 = 28;
static const int INTERRUPTS_DMA0_Channel2 = 29;
static const int INTERRUPTS_DMA0_Channel3 = 30;
static const int INTERRUPTS_DMA0_Channel4 = 31;
static const int INTERRUPTS_DMA0_Channel5 = 32;
static const int INTERRUPTS_ADC0 = 34;
static const int INTERRUPTS_CAN_TX = 35;
static const int INTERRUPTS_CAN_RX0 = 36;
static const int INTERRUPTS_CAN_RX1 = 37;
static const int INTERRUPTS_CAN_EWMC = 38;
static const int INTERRUPTS_EXTI5_9 = 39;
static const int INTERRUPTS_TIMER0_BRK = 40;
static const int INTERRUPTS_TIMER0_UP = 41;
static const int INTERRUPTS_TIMER0_TRG_CMT = 42;
static const int INTERRUPTS_TIMER0_Channel = 43;
static const int INTERRUPTS_TIMER1 = 44;
static const int INTERRUPTS_TIMER2 = 45;
static const int INTERRUPTS_GPTIMER0 = 46;
static const int INTERRUPTS_I2C_EV = 47;
static const int INTERRUPTS_I2C_ER = 48;
static const int INTERRUPTS_SPI = 51;
static const int INTERRUPTS_UART0 = 53;
static const int INTERRUPTS_UART1 = 54;
static const int INTERRUPTS_EXTI10_15 = 56;
static const int INTERRUPTS_TIMER7_BRK = 59;
static const int INTERRUPTS_TIMER7_UP = 60;
static const int INTERRUPTS_TIMER7_TRG_CMT = 61;
static const int INTERRUPTS_TIMER7_Channel = 62;
static const int INTERRUPTS_TMU = 63;
static const int INTERRUPTS_GPTIMER1 = 66;
static const int INTERRUPTS_UART2 = 68;
static const int INTERRUPTS_UART3 = 69;
static const int INTERRUPTS_CPTIMER0 = 70;
static const int INTERRUPTS_CPTIMER1 = 71;
static const int INTERRUPTS_DMA1_Channel0 = 72;
static const int INTERRUPTS_DMA1_Channel1 = 73;
static const int INTERRUPTS_DMA1_Channel2 = 74;
static const int INTERRUPTS_DMA1_Channel3 = 75;
static const int INTERRUPTS_DMA1_Channel4 = 76;
static const int INTERRUPTS_DMA1_Channel5 = 77;
static const int INTERRUPTS_DMAMUX_OVERRUN = 78;
static const int INTERRUPTS_CPTIMERW = 79;
static const int INTERRUPTS_CFMU = 81;
static const int INTERRUPTS_I2C_WKUP = 82;
static const int INTERRUPTS_FWDGT = 83;
static const int INTERRUPTS_CMP0 = 86;
static const int INTERRUPTS_CMP1 = 87;
static const int INTERRUPTS_CMP2 = 88;
static const int INTERRUPTS_CMP3 = 89;
static const int INTERRUPTS_ADC2 = 91;
static const int INTERRUPTS_POC = 93;
static const int INTERRUPTS_GTOC0 = 95;
static const int INTERRUPTS_GTOC1 = 96;
static const int INTERRUPTS_GTOC2 = 97;
static const int INTERRUPTS_GTOC3 = 98;
static const int INTERRUPTS_CMP0_EXTI = 101;
static const int INTERRUPTS_CMP1_EXTI = 102;
static const int INTERRUPTS_CMP2_EXTI = 103;
static const int INTERRUPTS_CMP3_EXTI = 104;
static const int INTERRUPTS_SRAMC_ECC = 108;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for GD32A503CBT3.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for GD32A503CBT3.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
