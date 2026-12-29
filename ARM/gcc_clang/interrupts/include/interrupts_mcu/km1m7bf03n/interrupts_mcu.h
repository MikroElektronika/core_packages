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
* @brief KM1M7BF03N MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_DEBUGMONITOR = 12;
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
static const int INTERRUPTS_EINT16 = 32;
static const int INTERRUPTS_EINT17 = 33;
static const int INTERRUPTS_EINT18 = 34;
static const int INTERRUPTS_EINT19 = 35;
static const int INTERRUPTS_CMP00 = 36;
static const int INTERRUPTS_CMP01 = 37;
static const int INTERRUPTS_CMP10 = 38;
static const int INTERRUPTS_CMP11 = 39;
static const int INTERRUPTS_CMP20 = 40;
static const int INTERRUPTS_CMP21 = 41;
static const int INTERRUPTS_CMP30 = 42;
static const int INTERRUPTS_CMP31 = 43;
static const int INTERRUPTS_CMP40 = 44;
static const int INTERRUPTS_CMP41 = 45;
static const int INTERRUPTS_LVD = 46;
static const int INTERRUPTS_PROTECT = 47;
static const int INTERRUPTS_ECC_ROM2 = 48;
static const int INTERRUPTS_ECC_ROM1 = 49;
static const int INTERRUPTS_ECC_RAM1 = 50;
static const int INTERRUPTS_ADC_ERR = 51;
static const int INTERRUPTS_ADC0_A = 52;
static const int INTERRUPTS_ADC0_B = 53;
static const int INTERRUPTS_ADC1_A = 54;
static const int INTERRUPTS_ADC1_B = 55;
static const int INTERRUPTS_ADC2_A = 56;
static const int INTERRUPTS_ADC2_B = 57;
static const int INTERRUPTS_GPWM0_OF = 60;
static const int INTERRUPTS_GPWM0_UF = 61;
static const int INTERRUPTS_GPWM0_AD = 62;
static const int INTERRUPTS_GPWM1_OF = 63;
static const int INTERRUPTS_GPWM1_UF = 64;
static const int INTERRUPTS_GPWM1_AD = 65;
static const int INTERRUPTS_GPWM2_OF = 66;
static const int INTERRUPTS_GPWM2_UF = 67;
static const int INTERRUPTS_GPWM2_AD = 68;
static const int INTERRUPTS_GPWM3_OF = 69;
static const int INTERRUPTS_GPWM3_UF = 70;
static const int INTERRUPTS_GPWM3_AD = 71;
static const int INTERRUPTS_GPWM4_OF = 72;
static const int INTERRUPTS_GPWM4_UF = 73;
static const int INTERRUPTS_GPWM4_AD = 74;
static const int INTERRUPTS_GPWM5_OF = 75;
static const int INTERRUPTS_GPWM5_UF = 76;
static const int INTERRUPTS_GPWM5_AD = 77;
static const int INTERRUPTS_GPWM6_OF = 78;
static const int INTERRUPTS_GPWM6_UF = 79;
static const int INTERRUPTS_GPWM6_AD = 80;
static const int INTERRUPTS_GPWM7_OF = 81;
static const int INTERRUPTS_GPWM7_UF = 82;
static const int INTERRUPTS_GPWM7_AD = 83;
static const int INTERRUPTS_GPWM8_OF = 84;
static const int INTERRUPTS_GPWM8_UF = 85;
static const int INTERRUPTS_GPWM8_AD = 86;
static const int INTERRUPTS_GPWM9_OF = 87;
static const int INTERRUPTS_GPWM9_UF = 88;
static const int INTERRUPTS_GPWM9_AD = 89;
static const int INTERRUPTS_GPWMA_OF = 90;
static const int INTERRUPTS_GPWMA_UF = 91;
static const int INTERRUPTS_GPWMA_AD = 92;
static const int INTERRUPTS_GPWMB_OF = 93;
static const int INTERRUPTS_GPWMB_UF = 94;
static const int INTERRUPTS_GPWMB_AD = 95;
static const int INTERRUPTS_TMR_TOF = 96;
static const int INTERRUPTS_TMR20_CA = 97;
static const int INTERRUPTS_TMR21_CA = 98;
static const int INTERRUPTS_TMR22_CA = 99;
static const int INTERRUPTS_TMR23_CA = 100;
static const int INTERRUPTS_TMR24_CA = 101;
static const int INTERRUPTS_TMR25_CA = 102;
static const int INTERRUPTS_TMR20 = 103;
static const int INTERRUPTS_TMR21 = 104;
static const int INTERRUPTS_TMR22 = 105;
static const int INTERRUPTS_TMR23 = 106;
static const int INTERRUPTS_TMR24 = 107;
static const int INTERRUPTS_TMR25 = 108;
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
static const int INTERRUPTS_SIF0 = 127;
static const int INTERRUPTS_SIF1_COM = 128;
static const int INTERRUPTS_SIF1_SBT = 129;
static const int INTERRUPTS_SIF2_COM = 131;
static const int INTERRUPTS_SIF2_SBT = 132;
static const int INTERRUPTS_SIF3_COM = 133;
static const int INTERRUPTS_SIF3_SBT = 134;
static const int INTERRUPTS_SIF4_COM = 135;
static const int INTERRUPTS_SIF4_SBT = 136;
static const int INTERRUPTS_SIF5_COM = 137;
static const int INTERRUPTS_SIF5_SBT = 138;
static const int INTERRUPTS_SIF6_COM = 139;
static const int INTERRUPTS_SIF6_SBT = 140;
static const int INTERRUPTS_SIF7_COM = 141;
static const int INTERRUPTS_SIF7_REC = 142;
static const int INTERRUPTS_SMBUS_WUP = 149;
static const int INTERRUPTS_SMBUS_TOUT = 150;
static const int INTERRUPTS_SMBUS_COM = 151;
static const int INTERRUPTS_CAN0_0 = 152;
static const int INTERRUPTS_CAN0_1 = 153;
static const int INTERRUPTS_CAN1_0 = 154;
static const int INTERRUPTS_CAN1_1 = 155;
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
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for KM1M7BF03N.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for KM1M7BF03N.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
