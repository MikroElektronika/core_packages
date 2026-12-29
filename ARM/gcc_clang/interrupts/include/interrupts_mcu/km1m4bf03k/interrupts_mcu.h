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
* @brief KM1M4BF03K MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_EINT16 = 32;
static const int INTERRUPTS_EINT17 = 33;
static const int INTERRUPTS_EINT18 = 34;
static const int INTERRUPTS_EINT19 = 35;
static const int INTERRUPTS_EINT20 = 36;
static const int INTERRUPTS_EINT21 = 37;
static const int INTERRUPTS_EINT22 = 38;
static const int INTERRUPTS_EINT23 = 39;
static const int INTERRUPTS_EINT24 = 40;
static const int INTERRUPTS_CMP00 = 41;
static const int INTERRUPTS_CMP01 = 42;
static const int INTERRUPTS_CMP10 = 43;
static const int INTERRUPTS_CMP11 = 44;
static const int INTERRUPTS_LVD = 47;
static const int INTERRUPTS_PROTECT = 48;
static const int INTERRUPTS_ECC_ROM2 = 49;
static const int INTERRUPTS_ADC_ERR = 50;
static const int INTERRUPTS_ADC0_A = 51;
static const int INTERRUPTS_ADC0_B = 52;
static const int INTERRUPTS_ADC1_A = 53;
static const int INTERRUPTS_ADC1_B = 54;
static const int INTERRUPTS_ADC2_A = 55;
static const int INTERRUPTS_ADC2_B = 56;
static const int INTERRUPTS_GPWM0_OF = 57;
static const int INTERRUPTS_GPWM0_UF = 58;
static const int INTERRUPTS_GPWM0_AD = 59;
static const int INTERRUPTS_GPWM1_OF = 60;
static const int INTERRUPTS_GPWM1_UF = 61;
static const int INTERRUPTS_GPWM1_AD = 62;
static const int INTERRUPTS_GPWM2_OF = 63;
static const int INTERRUPTS_GPWM2_UF = 64;
static const int INTERRUPTS_GPWM2_AD = 65;
static const int INTERRUPTS_GPWM3_OF = 66;
static const int INTERRUPTS_GPWM3_UF = 67;
static const int INTERRUPTS_GPWM3_AD = 68;
static const int INTERRUPTS_GPWM4_OF = 69;
static const int INTERRUPTS_GPWM4_UF = 70;
static const int INTERRUPTS_GPWM4_AD = 71;
static const int INTERRUPTS_GPWM5_OF = 72;
static const int INTERRUPTS_GPWM5_UF = 73;
static const int INTERRUPTS_GPWM5_AD = 74;
static const int INTERRUPTS_GPWM6_OF = 75;
static const int INTERRUPTS_GPWM6_UF = 76;
static const int INTERRUPTS_GPWM6_AD = 77;
static const int INTERRUPTS_GPWM7_OF = 78;
static const int INTERRUPTS_GPWM7_UF = 79;
static const int INTERRUPTS_GPWM7_AD = 80;
static const int INTERRUPTS_TMR0X_TOF = 81;
static const int INTERRUPTS_TMR1X_TOF = 82;
static const int INTERRUPTS_TMR00_CA = 83;
static const int INTERRUPTS_TMR01_CA = 84;
static const int INTERRUPTS_TMR02_CA = 85;
static const int INTERRUPTS_TMR03_CA = 86;
static const int INTERRUPTS_TMR04_CA = 87;
static const int INTERRUPTS_TMR05_CA = 88;
static const int INTERRUPTS_TMR06_CA = 89;
static const int INTERRUPTS_TMR07_CA = 90;
static const int INTERRUPTS_TMR10_CA = 91;
static const int INTERRUPTS_TMR11_CA = 92;
static const int INTERRUPTS_TMR12_CA = 93;
static const int INTERRUPTS_TMR13_CA = 94;
static const int INTERRUPTS_TMR14_CA = 95;
static const int INTERRUPTS_TMR15_CA = 96;
static const int INTERRUPTS_TMR00 = 97;
static const int INTERRUPTS_TMR01 = 98;
static const int INTERRUPTS_TMR02 = 99;
static const int INTERRUPTS_TMR03 = 100;
static const int INTERRUPTS_TMR04 = 101;
static const int INTERRUPTS_TMR05 = 102;
static const int INTERRUPTS_TMR06 = 103;
static const int INTERRUPTS_TMR07 = 104;
static const int INTERRUPTS_TMR10 = 105;
static const int INTERRUPTS_TMR11 = 106;
static const int INTERRUPTS_TMR12 = 107;
static const int INTERRUPTS_TMR13 = 108;
static const int INTERRUPTS_TMR14 = 109;
static const int INTERRUPTS_TMR15 = 110;
static const int INTERRUPTS_SIF0_COM = 111;
static const int INTERRUPTS_SIF0_REC = 112;
static const int INTERRUPTS_SIF1_COM = 113;
static const int INTERRUPTS_SIF1_REC = 114;
static const int INTERRUPTS_SIF2_COM = 115;
static const int INTERRUPTS_SIF2_REC = 116;
static const int INTERRUPTS_SIF3_COM = 117;
static const int INTERRUPTS_SIF3_REC = 118;
static const int INTERRUPTS_SIF4_COM = 119;
static const int INTERRUPTS_SIF4_REC = 120;
static const int INTERRUPTS_SIF5_COM = 121;
static const int INTERRUPTS_SIF5_REC = 122;
static const int INTERRUPTS_SIF6_COM = 123;
static const int INTERRUPTS_SIF6_REC = 124;
static const int INTERRUPTS_SIF_SBT = 125;
static const int INTERRUPTS_DMA_ERR = 126;
static const int INTERRUPTS_DMA0 = 127;
static const int INTERRUPTS_DMA1 = 128;
static const int INTERRUPTS_DMA2 = 129;
static const int INTERRUPTS_DMA3 = 130;
static const int INTERRUPTS_DMA4 = 131;
static const int INTERRUPTS_DMA5 = 132;
static const int INTERRUPTS_DMA6 = 133;
static const int INTERRUPTS_DMA7 = 134;
static const int INTERRUPTS_DMA_REQ = 135;
static const int INTERRUPTS_FMC = 136;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for KM1M4BF03K.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for KM1M4BF03K.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
