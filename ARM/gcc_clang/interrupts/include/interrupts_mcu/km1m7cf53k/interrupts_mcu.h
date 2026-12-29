/****************************************************************************
**
** Copyright (C) 2024 MikroElektronika d.o.o.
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
* @brief KM1M7CF53K MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_NONMASKABLEINT = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_MEMORYMANAGEMENT = 4;
static const int INTERRUPTS_BUSFAULT = 5;
static const int INTERRUPTS_USAGEFAULT = 6;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_EINT0 = 16;
static const int INTERRUPTS_EINT1 = 17;
static const int INTERRUPTS_EINT2 = 18;
static const int INTERRUPTS_EINT3 = 19;
static const int INTERRUPTS_EINT4 = 20;
static const int INTERRUPTS_EINT5 = 21;
static const int INTERRUPTS_EINT6 = 22;
static const int INTERRUPTS_EINT7 = 23;
static const int INTERRUPTS_EINT8 = 24;
static const int INTERRUPTS_EINT9 = 25;
static const int INTERRUPTS_EINT10 = 26;
static const int INTERRUPTS_EINT11 = 27;
static const int INTERRUPTS_EINT12 = 28;
static const int INTERRUPTS_EINT13 = 29;
static const int INTERRUPTS_EINT14 = 30;
static const int INTERRUPTS_EINT15 = 31;
static const int INTERRUPTS_CMP00 = 32;
static const int INTERRUPTS_CMP01 = 33;
static const int INTERRUPTS_CMP10 = 34;
static const int INTERRUPTS_CMP11 = 35;
static const int INTERRUPTS_CMP20 = 36;
static const int INTERRUPTS_CMP21 = 37;
static const int INTERRUPTS_CMP30 = 38;
static const int INTERRUPTS_CMP31 = 39;
static const int INTERRUPTS_LVD = 46;
static const int INTERRUPTS_PROTECT = 47;
static const int INTERRUPTS_ECC_ROM2 = 48;
static const int INTERRUPTS_ECC_RAM1 = 50;
static const int INTERRUPTS_ADC_ERR = 51;
static const int INTERRUPTS_ADC0_A = 52;
static const int INTERRUPTS_ADC0_B = 53;
static const int INTERRUPTS_ADC1_A = 54;
static const int INTERRUPTS_ADC1_B = 55;
static const int INTERRUPTS_ADC2_A = 56;
static const int INTERRUPTS_ADC2_B = 57;
static const int INTERRUPTS_ZPWM = 58;
static const int INTERRUPTS_ZPWM0_OF = 60;
static const int INTERRUPTS_ZPWM0_UF = 61;
static const int INTERRUPTS_ZPWM0_AD = 62;
static const int INTERRUPTS_ZPWM1_OF = 63;
static const int INTERRUPTS_ZPWM1_UF = 64;
static const int INTERRUPTS_ZPWM1_AD = 65;
static const int INTERRUPTS_ZPWM2_OF = 66;
static const int INTERRUPTS_ZPWM2_UF = 67;
static const int INTERRUPTS_ZPWM2_AD = 68;
static const int INTERRUPTS_ZPWM3_OF = 69;
static const int INTERRUPTS_ZPWM3_UF = 70;
static const int INTERRUPTS_ZPWM3_AD = 71;
static const int INTERRUPTS_ZPWM4_OF = 72;
static const int INTERRUPTS_ZPWM4_UF = 73;
static const int INTERRUPTS_ZPWM4_AD = 74;
static const int INTERRUPTS_ZPWM5_OF = 75;
static const int INTERRUPTS_ZPWM5_UF = 76;
static const int INTERRUPTS_ZPWM5_AD = 77;
static const int INTERRUPTS_ZPWM6_OF = 78;
static const int INTERRUPTS_ZPWM6_UF = 79;
static const int INTERRUPTS_ZPWM6_AD = 80;
static const int INTERRUPTS_ZPWM7_OF = 81;
static const int INTERRUPTS_ZPWM7_UF = 82;
static const int INTERRUPTS_ZPWM7_AD = 83;
static const int INTERRUPTS_AD0_ADV = 84;
static const int INTERRUPTS_AD0_ADVB = 85;
static const int INTERRUPTS_AD0_ADD_A1 = 86;
static const int INTERRUPTS_AD0_ADD_A2 = 87;
static const int INTERRUPTS_AD0_ADD_A3 = 88;
static const int INTERRUPTS_AD0_ADD_B = 89;
static const int INTERRUPTS_AD1_ADV = 90;
static const int INTERRUPTS_AD1_ADVB = 91;
static const int INTERRUPTS_AD1_ADD_A1 = 92;
static const int INTERRUPTS_AD1_ADD_A2 = 93;
static const int INTERRUPTS_AD1_ADD_A3 = 94;
static const int INTERRUPTS_AD1_ADD_B = 95;
static const int INTERRUPTS_AD2_ADV = 96;
static const int INTERRUPTS_AD2_ADVB = 97;
static const int INTERRUPTS_AD2_ADD_A1 = 98;
static const int INTERRUPTS_AD2_ADD_A2 = 99;
static const int INTERRUPTS_AD2_ADD_A3 = 100;
static const int INTERRUPTS_AD2_ADD_B = 101;
static const int INTERRUPTS_PLL_PE = 106;
static const int INTERRUPTS_TMR0 = 109;
static const int INTERRUPTS_TMR1 = 110;
static const int INTERRUPTS_TMR2 = 111;
static const int INTERRUPTS_TMR3 = 112;
static const int INTERRUPTS_TMR4 = 113;
static const int INTERRUPTS_TMR5 = 114;
static const int INTERRUPTS_TMR6 = 115;
static const int INTERRUPTS_TMR7 = 116;
static const int INTERRUPTS_TMR8 = 117;
static const int INTERRUPTS_TMR9 = 118;
static const int INTERRUPTS_TMR10 = 119;
static const int INTERRUPTS_TMR11 = 120;
static const int INTERRUPTS_TMR12 = 121;
static const int INTERRUPTS_TMR13 = 122;
static const int INTERRUPTS_RTC_CYCLE = 123;
static const int INTERRUPTS_RTC_ALARM = 124;
static const int INTERRUPTS_SIF0_COM = 127;
static const int INTERRUPTS_SIF0_REC = 128;
static const int INTERRUPTS_SIF1_COM = 129;
static const int INTERRUPTS_SIF1_REC = 130;
static const int INTERRUPTS_SIF2_COM = 131;
static const int INTERRUPTS_SIF2_SBT = 132;
static const int INTERRUPTS_SIF3_COM = 133;
static const int INTERRUPTS_SIF3_SBT = 134;
static const int INTERRUPTS_SIF4_COM = 135;
static const int INTERRUPTS_SIF4_SBT = 136;
static const int INTERRUPTS_SIF5_COM = 137;
static const int INTERRUPTS_SIF5_SBT = 138;
static const int INTERRUPTS_SIF6_COM = 140;
static const int INTERRUPTS_SIF6_REC = 141;
static const int INTERRUPTS_SMBI2C_COM = 142;
static const int INTERRUPTS_SMBI2C_STANDBY = 143;
static const int INTERRUPTS_SIF0_DMA = 144;
static const int INTERRUPTS_SIF1_DMA = 145;
static const int INTERRUPTS_SMBI2C_DMA = 146;
static const int INTERRUPTS_CAN0_0 = 152;
static const int INTERRUPTS_CAN0_1 = 153;
static const int INTERRUPTS_CAN_ECC = 156;
static const int INTERRUPTS_DMA_ERR = 160;
static const int INTERRUPTS_DMA0_8 = 161;
static const int INTERRUPTS_DMA1_9 = 162;
static const int INTERRUPTS_DMA2_10 = 163;
static const int INTERRUPTS_DMA3_11 = 164;
static const int INTERRUPTS_DMA4_12 = 165;
static const int INTERRUPTS_DMA5_13 = 166;
static const int INTERRUPTS_DMA6_14 = 167;
static const int INTERRUPTS_DMA7_15 = 168;
static const int INTERRUPTS_DMA_REQ0 = 169;
static const int INTERRUPTS_DMA_REQ8 = 170;
static const int INTERRUPTS_FMC = 171;
static const int INTERRUPTS_TRNG = 173;
static const int INTERRUPTS_TRNG_ERR = 174;
static const int INTERRUPTS_CRPT = 175;
static const int INTERRUPTS_SIF0_BUF_EMP = 180;
static const int INTERRUPTS_SIF0_REC_DONE = 181;
static const int INTERRUPTS_SIF0_FIFO_TX = 182;
static const int INTERRUPTS_SIF0_FIFO_REC = 183;
static const int INTERRUPTS_SIF0_FIFO_ERR = 184;
static const int INTERRUPTS_SIF1_BUF_EMP = 185;
static const int INTERRUPTS_SIF1_REC_DONE = 186;
static const int INTERRUPTS_SIF1_FIFO_TX = 187;
static const int INTERRUPTS_SIF1_FIFO_REC = 188;
static const int INTERRUPTS_SIF1_FIFO_ERR = 189;
static const int INTERRUPTS_ZPWM8_OF = 196;
static const int INTERRUPTS_ZPWM8_UF = 197;
static const int INTERRUPTS_ZPWM8_AD = 198;
static const int INTERRUPTS_ZPWM9_OF = 199;
static const int INTERRUPTS_ZPWM9_UF = 200;
static const int INTERRUPTS_ZPWM9_AD = 201;
static const int INTERRUPTS_ZPWMA_OF = 202;
static const int INTERRUPTS_ZPWMA_UF = 203;
static const int INTERRUPTS_ZPWMA_AD = 204;
static const int INTERRUPTS_ZPWMB_OF = 205;
static const int INTERRUPTS_ZPWMB_UF = 206;
static const int INTERRUPTS_ZPWMB_AD = 207;
static const int INTERRUPTS_ZPWMC_OF = 208;
static const int INTERRUPTS_ZPWMC_UF = 209;
static const int INTERRUPTS_ZPWMC_AD = 210;
static const int INTERRUPTS_AD3_CE = 216;
static const int INTERRUPTS_AD3_CEB = 217;
static const int INTERRUPTS_AD3_ADV = 218;
static const int INTERRUPTS_AD3_ADVB = 219;
static const int INTERRUPTS_AD3_ADD_A1 = 220;
static const int INTERRUPTS_AD3_ADD_A2 = 221;
static const int INTERRUPTS_AD3_ADD_A3 = 222;
static const int INTERRUPTS_AD3_ADD_B = 223;
static const int INTERRUPTS_AD4_CE = 224;
static const int INTERRUPTS_AD4_CEB = 225;
static const int INTERRUPTS_AD4_ADV = 226;
static const int INTERRUPTS_AD4_ADVB = 227;
static const int INTERRUPTS_AD4_ADD_A1 = 228;
static const int INTERRUPTS_AD4_ADD_A2 = 229;
static const int INTERRUPTS_AD4_ADD_A3 = 230;
static const int INTERRUPTS_AD4_ADD_B = 231;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for KM1M7CF53K.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for KM1M7CF53K.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
