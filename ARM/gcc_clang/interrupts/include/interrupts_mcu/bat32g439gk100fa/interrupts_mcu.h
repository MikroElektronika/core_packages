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
* @brief BAT32G439GK100FA MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_LVI = 16;
static const int INTERRUPTS_WDT0 = 17;
static const int INTERRUPTS_WDT1 = 18;
static const int INTERRUPTS_INTP0 = 19;
static const int INTERRUPTS_INTP1 = 20;
static const int INTERRUPTS_INTP2 = 21;
static const int INTERRUPTS_INTP3 = 22;
static const int INTERRUPTS_INTP4 = 23;
static const int INTERRUPTS_INTP5 = 24;
static const int INTERRUPTS_INTP6 = 25;
static const int INTERRUPTS_INTP7 = 26;
static const int INTERRUPTS_ST0 = 27;
static const int INTERRUPTS_SPI00 = 27;
static const int INTERRUPTS_IIC00 = 27;
static const int INTERRUPTS_SR0 = 28;
static const int INTERRUPTS_SPI01 = 28;
static const int INTERRUPTS_IIC01 = 28;
static const int INTERRUPTS_SRE0 = 29;
static const int INTERRUPTS_ST1 = 30;
static const int INTERRUPTS_SPI10 = 30;
static const int INTERRUPTS_IIC10 = 30;
static const int INTERRUPTS_SR1 = 31;
static const int INTERRUPTS_SPI11 = 31;
static const int INTERRUPTS_IIC11 = 31;
static const int INTERRUPTS_SRE1 = 32;
static const int INTERRUPTS_ST2 = 33;
static const int INTERRUPTS_SPI20 = 33;
static const int INTERRUPTS_IIC20 = 33;
static const int INTERRUPTS_SR2 = 34;
static const int INTERRUPTS_SPI21 = 34;
static const int INTERRUPTS_IIC21 = 34;
static const int INTERRUPTS_SRE2 = 35;
static const int INTERRUPTS_ST3 = 36;
static const int INTERRUPTS_SPI30 = 36;
static const int INTERRUPTS_IIC30 = 36;
static const int INTERRUPTS_SR3 = 37;
static const int INTERRUPTS_SPI31 = 37;
static const int INTERRUPTS_IIC31 = 37;
static const int INTERRUPTS_SRE3 = 38;
static const int INTERRUPTS_IICA0 = 39;
static const int INTERRUPTS_IICA1 = 40;
static const int INTERRUPTS_SPI0 = 41;
static const int INTERRUPTS_SPI1 = 42;
static const int INTERRUPTS_TM00 = 43;
static const int INTERRUPTS_TM01 = 44;
static const int INTERRUPTS_TM02 = 45;
static const int INTERRUPTS_TM03 = 46;
static const int INTERRUPTS_TM04 = 47;
static const int INTERRUPTS_TM05 = 48;
static const int INTERRUPTS_TM06 = 49;
static const int INTERRUPTS_TM07 = 50;
static const int INTERRUPTS_TM01H = 51;
static const int INTERRUPTS_TM03H = 52;
static const int INTERRUPTS_TM10 = 53;
static const int INTERRUPTS_TM11 = 54;
static const int INTERRUPTS_TM12 = 55;
static const int INTERRUPTS_TM13 = 56;
static const int INTERRUPTS_TM14 = 57;
static const int INTERRUPTS_TM15 = 58;
static const int INTERRUPTS_TM16 = 59;
static const int INTERRUPTS_TM17 = 60;
static const int INTERRUPTS_TM11H = 61;
static const int INTERRUPTS_TM13H = 62;
static const int INTERRUPTS_ADC0_ADIREQ_N = 63;
static const int INTERRUPTS_ADC1_ADIREQ_N = 64;
static const int INTERRUPTS_ADC2_ADIREQ_N = 65;
static const int INTERRUPTS_ADC0_GBADIREQ_N = 66;
static const int INTERRUPTS_ADC1_GBADIREQ_N = 67;
static const int INTERRUPTS_ADC2_GBADIREQ_N = 68;
static const int INTERRUPTS_ADC0_GCADIREQ_N = 69;
static const int INTERRUPTS_ADC1_GCADIREQ_N = 70;
static const int INTERRUPTS_ADC2_GCADIREQ_N = 71;
static const int INTERRUPTS_RTC = 72;
static const int INTERRUPTS_IT = 73;
static const int INTERRUPTS_KR = 74;
static const int INTERRUPTS_CMP0 = 75;
static const int INTERRUPTS_CMP1 = 76;
static const int INTERRUPTS_CMP2 = 77;
static const int INTERRUPTS_CMP3 = 78;
static const int INTERRUPTS_C0ERR = 79;
static const int INTERRUPTS_C0REC = 80;
static const int INTERRUPTS_C0WUP = 81;
static const int INTERRUPTS_C0TRX = 82;
static const int INTERRUPTS_LCDB = 83;
static const int INTERRUPTS_QSPI = 84;
static const int INTERRUPTS_QSPI_DMAREQ = 85;
static const int INTERRUPTS_FL = 86;
static const int INTERRUPTS_OSDC = 87;
static const int INTERRUPTS_PGI0 = 88;
static const int INTERRUPTS_PGI1 = 89;
static const int INTERRUPTS_PGI2 = 90;
static const int INTERRUPTS_PGI3 = 91;
static const int INTERRUPTS_GPT0_ELCCMPA0 = 92;
static const int INTERRUPTS_GPT0_ELCCMPB0 = 93;
static const int INTERRUPTS_GPT0_ELCCMPC0 = 94;
static const int INTERRUPTS_GPT0_ELCCMPD0 = 95;
static const int INTERRUPTS_GPT0_ELCCMPE0 = 96;
static const int INTERRUPTS_GPT0_ELCCMPF0 = 97;
static const int INTERRUPTS_GPT0_ELCOVF0 = 98;
static const int INTERRUPTS_GPT0_ELCUDF0 = 99;
static const int INTERRUPTS_GPT0_ELCCMPA1 = 100;
static const int INTERRUPTS_GPT0_ELCCMPB1 = 101;
static const int INTERRUPTS_GPT0_ELCCMPC1 = 102;
static const int INTERRUPTS_GPT0_ELCCMPD1 = 103;
static const int INTERRUPTS_GPT0_ELCCMPE1 = 104;
static const int INTERRUPTS_GPT0_ELCCMPF1 = 105;
static const int INTERRUPTS_GPT0_ELCOVF1 = 106;
static const int INTERRUPTS_GPT0_ELCUDF1 = 107;
static const int INTERRUPTS_GPT0_ELCCMPA2 = 108;
static const int INTERRUPTS_GPT0_ELCCMPB2 = 109;
static const int INTERRUPTS_GPT0_ELCCMPC2 = 110;
static const int INTERRUPTS_GPT0_ELCCMPD2 = 111;
static const int INTERRUPTS_GPT0_ELCCMPE2 = 112;
static const int INTERRUPTS_GPT0_ELCCMPF2 = 113;
static const int INTERRUPTS_GPT0_ELCOVF2 = 114;
static const int INTERRUPTS_GPT0_ELCUDF2 = 115;
static const int INTERRUPTS_GPT0_ELCCMPA3 = 116;
static const int INTERRUPTS_GPT0_ELCCMPB3 = 117;
static const int INTERRUPTS_GPT0_ELCCMPC3 = 118;
static const int INTERRUPTS_GPT0_ELCCMPD3 = 119;
static const int INTERRUPTS_GPT0_ELCCMPE3 = 120;
static const int INTERRUPTS_GPT0_ELCCMPF3 = 121;
static const int INTERRUPTS_GPT0_ELCOVF3 = 122;
static const int INTERRUPTS_GPT0_ELCUDF3 = 123;
static const int INTERRUPTS_GPT1_ELCCMPA0 = 124;
static const int INTERRUPTS_GPT1_ELCCMPB0 = 125;
static const int INTERRUPTS_GPT1_ELCCMPC0 = 126;
static const int INTERRUPTS_GPT1_ELCCMPD0 = 127;
static const int INTERRUPTS_GPT1_ELCCMPE0 = 128;
static const int INTERRUPTS_GPT1_ELCCMPF0 = 129;
static const int INTERRUPTS_GPT1_ELCOVF0 = 130;
static const int INTERRUPTS_GPT1_ELCUDF0 = 131;
static const int INTERRUPTS_GPT1_ELCCMPA1 = 132;
static const int INTERRUPTS_GPT1_ELCCMPB1 = 133;
static const int INTERRUPTS_GPT1_ELCCMPC1 = 134;
static const int INTERRUPTS_GPT1_ELCCMPD1 = 135;
static const int INTERRUPTS_GPT1_ELCCMPE1 = 136;
static const int INTERRUPTS_GPT1_ELCCMPF1 = 137;
static const int INTERRUPTS_GPT1_ELCOVF1 = 138;
static const int INTERRUPTS_GPT1_ELCUDF1 = 139;
static const int INTERRUPTS_GPT1_ELCCMPA2 = 140;
static const int INTERRUPTS_GPT1_ELCCMPB2 = 141;
static const int INTERRUPTS_GPT1_ELCCMPC2 = 142;
static const int INTERRUPTS_GPT1_ELCCMPD2 = 143;
static const int INTERRUPTS_GPT1_ELCCMPE2 = 144;
static const int INTERRUPTS_GPT1_ELCCMPF2 = 145;
static const int INTERRUPTS_GPT1_ELCOVF2 = 146;
static const int INTERRUPTS_GPT1_ELCUDF2 = 147;
static const int INTERRUPTS_GPT1_ELCCMPA3 = 148;
static const int INTERRUPTS_GPT1_ELCCMPB3 = 149;
static const int INTERRUPTS_GPT1_ELCCMPC3 = 150;
static const int INTERRUPTS_GPT1_ELCCMPD3 = 151;
static const int INTERRUPTS_GPT1_ELCCMPE3 = 152;
static const int INTERRUPTS_GPT1_ELCCMPF3 = 153;
static const int INTERRUPTS_GPT1_ELCOVF3 = 154;
static const int INTERRUPTS_GPT1_ELCUDF3 = 155;
static const int INTERRUPTS_GPT1_ELCCMPA4 = 156;
static const int INTERRUPTS_GPT1_ELCCMPB4 = 157;
static const int INTERRUPTS_GPT1_ELCCMPC4 = 158;
static const int INTERRUPTS_GPT1_ELCCMPD4 = 159;
static const int INTERRUPTS_GPT1_ELCCMPE4 = 160;
static const int INTERRUPTS_GPT1_ELCCMPF4 = 161;
static const int INTERRUPTS_GPT1_ELCOVF4 = 162;
static const int INTERRUPTS_GPT1_ELCUDF4 = 163;
static const int INTERRUPTS_GPT1_ELCCMPA5 = 164;
static const int INTERRUPTS_GPT1_ELCCMPB5 = 165;
static const int INTERRUPTS_GPT1_ELCCMPC5 = 166;
static const int INTERRUPTS_GPT1_ELCCMPD5 = 167;
static const int INTERRUPTS_GPT1_ELCCMPE5 = 168;
static const int INTERRUPTS_GPT1_ELCCMPF5 = 169;
static const int INTERRUPTS_GPT1_ELCOVF5 = 170;
static const int INTERRUPTS_GPT1_ELCUDF5 = 171;
static const int INTERRUPTS_GPT1_ELCCMPA6 = 172;
static const int INTERRUPTS_GPT1_ELCCMPB6 = 173;
static const int INTERRUPTS_GPT1_ELCCMPC6 = 174;
static const int INTERRUPTS_GPT1_ELCCMPD6 = 175;
static const int INTERRUPTS_GPT1_ELCCMPE6 = 176;
static const int INTERRUPTS_GPT1_ELCCMPF6 = 177;
static const int INTERRUPTS_GPT1_ELCOVF6 = 178;
static const int INTERRUPTS_GPT1_ELCUDF6 = 179;
static const int INTERRUPTS_GPT1_ELCCMPA7 = 180;
static const int INTERRUPTS_GPT1_ELCCMPB7 = 181;
static const int INTERRUPTS_GPT1_ELCCMPC7 = 182;
static const int INTERRUPTS_GPT1_ELCCMPD7 = 183;
static const int INTERRUPTS_GPT1_ELCCMPE7 = 184;
static const int INTERRUPTS_GPT1_ELCCMPF7 = 185;
static const int INTERRUPTS_GPT1_ELCOVF7 = 186;
static const int INTERRUPTS_GPT1_ELCUDF7 = 187;
static const int INTERRUPTS_GPT1_ELCEDGUVW = 188;
static const int INTERRUPTS_AES_WRREQ = 189;
static const int INTERRUPTS_AES_RDREQ = 190;
static const int INTERRUPTS_RNG_RDREQ = 191;
static const int INTERRUPTS_DMA0 = 192;
static const int INTERRUPTS_DMA1 = 193;
static const int INTERRUPTS_DMA2 = 194;
static const int INTERRUPTS_DMA3 = 195;
static const int INTERRUPTS_DMA4 = 196;
static const int INTERRUPTS_DMA5 = 197;
static const int INTERRUPTS_DMA6 = 198;
static const int INTERRUPTS_DMA7 = 199;
static const int INTERRUPTS_DMA8 = 200;
static const int INTERRUPTS_DMA9 = 201;
static const int INTERRUPTS_DMA10 = 202;
static const int INTERRUPTS_DMA11 = 203;
static const int INTERRUPTS_DMA12 = 204;
static const int INTERRUPTS_DMA13 = 205;
static const int INTERRUPTS_DMA14 = 206;
static const int INTERRUPTS_DMA15 = 207;
static const int INTERRUPTS_OCRV = 208;
static const int INTERRUPTS_RAMPARITY = 209;
static const int INTERRUPTS_C1ERR = 210;
static const int INTERRUPTS_C1REC = 211;
static const int INTERRUPTS_C1WUP = 212;
static const int INTERRUPTS_C1TRX = 213;
static const int INTERRUPTS_IIR0WFIFOEMP = 214;
static const int INTERRUPTS_IIR0WFIFOFUL = 215;
static const int INTERRUPTS_IIR1WFIFOEMP = 216;
static const int INTERRUPTS_IIR1WFIFOFUL = 217;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for BAT32G439GK100FA.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for BAT32G439GK100FA.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
