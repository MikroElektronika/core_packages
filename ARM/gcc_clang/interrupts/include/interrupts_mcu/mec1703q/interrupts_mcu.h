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
* @brief MEC1703Q MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_DEBUGMONITOR = 12;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_GIRQ08 = 16;
static const int INTERRUPTS_GIRQ09 = 17;
static const int INTERRUPTS_GIRQ10 = 18;
static const int INTERRUPTS_GIRQ11 = 19;
static const int INTERRUPTS_GIRQ12 = 20;
static const int INTERRUPTS_GIRQ26 = 33;
static const int INTERRUPTS_SMB0 = 36;
static const int INTERRUPTS_SMB1 = 37;
static const int INTERRUPTS_SMB2 = 38;
static const int INTERRUPTS_SMB3 = 39;
static const int INTERRUPTS_DMA_CH00 = 40;
static const int INTERRUPTS_DMA_CH01 = 41;
static const int INTERRUPTS_DMA_CH02 = 42;
static const int INTERRUPTS_DMA_CH03 = 43;
static const int INTERRUPTS_DMA_CH04 = 44;
static const int INTERRUPTS_DMA_CH05 = 45;
static const int INTERRUPTS_DMA_CH06 = 46;
static const int INTERRUPTS_DMA_CH07 = 47;
static const int INTERRUPTS_DMA_CH08 = 48;
static const int INTERRUPTS_DMA_CH09 = 49;
static const int INTERRUPTS_DMA_CH10 = 50;
static const int INTERRUPTS_DMA_CH11 = 51;
static const int INTERRUPTS_DMA_CH12 = 52;
static const int INTERRUPTS_DMA_CH13 = 53;
static const int INTERRUPTS_UART0 = 56;
static const int INTERRUPTS_UART1 = 57;
static const int INTERRUPTS_EMI0 = 58;
static const int INTERRUPTS_EMI1 = 59;
static const int INTERRUPTS_EMI2 = 60;
static const int INTERRUPTS_IBF0 = 61;
static const int INTERRUPTS_OBE0 = 62;
static const int INTERRUPTS_IBF1 = 63;
static const int INTERRUPTS_OBE1 = 64;
static const int INTERRUPTS_IBF2 = 65;
static const int INTERRUPTS_OBE2 = 66;
static const int INTERRUPTS_IBF3 = 67;
static const int INTERRUPTS_OBE3 = 68;
static const int INTERRUPTS_IBF4 = 69;
static const int INTERRUPTS_OBE4 = 70;
static const int INTERRUPTS_ACPIPM1_CTL = 71;
static const int INTERRUPTS_ACPIPM1_EN = 72;
static const int INTERRUPTS_ACPIPM1_STS = 73;
static const int INTERRUPTS_KBC8042_OBE = 74;
static const int INTERRUPTS_KBC8042_IBF = 75;
static const int INTERRUPTS_MBX = 76;
static const int INTERRUPTS_PECI = 86;
static const int INTERRUPTS_TACH0 = 87;
static const int INTERRUPTS_TACH1 = 88;
static const int INTERRUPTS_TACH2 = 89;
static const int INTERRUPTS_RPM2PWM_0_FAIL = 90;
static const int INTERRUPTS_RPM2PWM_0_STALL = 91;
static const int INTERRUPTS_RPM2PWM_1_FAIL = 92;
static const int INTERRUPTS_RPM2PWM_1_STALL = 93;
static const int INTERRUPTS_SNGL = 94;
static const int INTERRUPTS_RPT = 95;
static const int INTERRUPTS_RC_ID0 = 96;
static const int INTERRUPTS_RC_ID1 = 97;
static const int INTERRUPTS_RC_ID2 = 98;
static const int INTERRUPTS_LED0 = 99;
static const int INTERRUPTS_LED1 = 100;
static const int INTERRUPTS_LED2 = 101;
static const int INTERRUPTS_LED3 = 102;
static const int INTERRUPTS_QMSPI = 107;
static const int INTERRUPTS_TX0 = 108;
static const int INTERRUPTS_RX0 = 109;
static const int INTERRUPTS_TX1 = 110;
static const int INTERRUPTS_RX1 = 111;
static const int INTERRUPTS_PS2_0_ACT = 116;
static const int INTERRUPTS_PS2_1_ACT = 117;
static const int INTERRUPTS_PS2_2_ACT = 118;
static const int INTERRUPTS_TIMER = 127;
static const int INTERRUPTS_HTM0 = 128;
static const int INTERRUPTS_HTM1 = 129;
static const int INTERRUPTS_ALARM_INT = 130;
static const int INTERRUPTS_WKSUB = 131;
static const int INTERRUPTS_WKSEC = 132;
static const int INTERRUPTS_WKSUBSEC = 133;
static const int INTERRUPTS_SYSPWR = 134;
static const int INTERRUPTS_RTC = 135;
static const int INTERRUPTS_RTC_ALARM = 136;
static const int INTERRUPTS_OVRD_IN = 137;
static const int INTERRUPTS_IN0 = 138;
static const int INTERRUPTS_IN1 = 139;
static const int INTERRUPTS_IN2 = 140;
static const int INTERRUPTS_IN3 = 141;
static const int INTERRUPTS_IN4 = 142;
static const int INTERRUPTS_IN5 = 143;
static const int INTERRUPTS_IN6 = 144;
static const int INTERRUPTS_PS2_0A_WK = 145;
static const int INTERRUPTS_PS2_0B_WK = 146;
static const int INTERRUPTS_PS2_1A_WK = 147;
static const int INTERRUPTS_PS2_1B_WK = 148;
static const int INTERRUPTS_PS2_2_WK = 149;
static const int INTERRUPTS_KMS = 151;
static const int INTERRUPTS_TIMER16_0 = 152;
static const int INTERRUPTS_TIMER16_1 = 153;
static const int INTERRUPTS_TIMER16_2 = 154;
static const int INTERRUPTS_TIMER16_3 = 155;
static const int INTERRUPTS_TIMER32_0 = 156;
static const int INTERRUPTS_TIMER32_1 = 157;
static const int INTERRUPTS_CNT_TMR0 = 158;
static const int INTERRUPTS_CNT_TMR1 = 159;
static const int INTERRUPTS_CNT_TMR2 = 160;
static const int INTERRUPTS_CNT_TMR3 = 161;
static const int INTERRUPTS_CAPTURE_TIMER = 162;
static const int INTERRUPTS_CAPTURE_0 = 163;
static const int INTERRUPTS_CAPTURE_1 = 164;
static const int INTERRUPTS_CAPTURE_2 = 165;
static const int INTERRUPTS_CAPTURE_3 = 166;
static const int INTERRUPTS_CAPTURE_4 = 167;
static const int INTERRUPTS_CAPTURE_5 = 168;
static const int INTERRUPTS_COMPARE_0 = 169;
static const int INTERRUPTS_COMPARE_1 = 170;
static const int INTERRUPTS_EEPROM = 171;
static const int INTERRUPTS_PERIPH_MAX = 171;

// EOF Interrupt table

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
