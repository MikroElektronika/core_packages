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
* @brief HC32M423KATB MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_NMI = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_MEMMANAGEFAULT = 4;
static const int INTERRUPTS_BUSFAULT = 5;
static const int INTERRUPTS_USAGEFAULT = 6;
static const int INTERRUPTS_SVC = 11;
static const int INTERRUPTS_DEBUGMONITOR = 12;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_INT000 = 16;
static const int INTERRUPTS_INT001 = 17;
static const int INTERRUPTS_INT002 = 18;
static const int INTERRUPTS_INT003 = 19;
static const int INTERRUPTS_INT004 = 20;
static const int INTERRUPTS_INT005 = 21;
static const int INTERRUPTS_INT006 = 22;
static const int INTERRUPTS_INT007 = 23;
static const int INTERRUPTS_EXTINT_PORT_EIRQ0 = 24;
static const int INTERRUPTS_EXTINT_PORT_EIRQ1 = 25;
static const int INTERRUPTS_EXTINT_PORT_EIRQ2 = 26;
static const int INTERRUPTS_EXTINT_PORT_EIRQ3 = 27;
static const int INTERRUPTS_EXTINT_PORT_EIRQ4 = 28;
static const int INTERRUPTS_EXTINT_PORT_EIRQ5 = 29;
static const int INTERRUPTS_EXTINT_PORT_EIRQ6 = 30;
static const int INTERRUPTS_EXTINT_PORT_EIRQ7 = 31;
static const int INTERRUPTS_SWINT0 = 16;
static const int INTERRUPTS_SWINT1 = 17;
static const int INTERRUPTS_SWINT2 = 18;
static const int INTERRUPTS_SWINT3 = 19;
static const int INTERRUPTS_SWINT4 = 20;
static const int INTERRUPTS_SWINT5 = 21;
static const int INTERRUPTS_SWINT6 = 22;
static const int INTERRUPTS_SWINT7 = 23;
static const int INTERRUPTS_SWINT8 = 24;
static const int INTERRUPTS_SWINT9 = 25;
static const int INTERRUPTS_SWINT10 = 26;
static const int INTERRUPTS_SWINT11 = 27;
static const int INTERRUPTS_SWINT12 = 28;
static const int INTERRUPTS_SWINT13 = 29;
static const int INTERRUPTS_SWINT14 = 30;
static const int INTERRUPTS_SWINT15 = 31;
static const int INTERRUPTS_DMA_TC0 = 32;
static const int INTERRUPTS_DMA_TC1 = 33;
static const int INTERRUPTS_DMA_TC2 = 34;
static const int INTERRUPTS_DMA_TC3 = 35;
static const int INTERRUPTS_DMA_BTC0 = 36;
static const int INTERRUPTS_DMA_BTC1 = 37;
static const int INTERRUPTS_DMA_BTC2 = 38;
static const int INTERRUPTS_DMA_BTC3 = 39;
static const int INTERRUPTS_DMA_ERR = 40;
static const int INTERRUPTS_EFM_PEERR = 41;
static const int INTERRUPTS_EFM_COLERR = 42;
static const int INTERRUPTS_EFM_OPTEND = 43;
static const int INTERRUPTS_DCU = 44;
static const int INTERRUPTS_TMR0_1_GCMA = 45;
static const int INTERRUPTS_TMR0_1_GCMB = 46;
static const int INTERRUPTS_TMR0_2_GCMA = 47;
static const int INTERRUPTS_TMR0_2_GCMB = 48;
static const int INTERRUPTS_XTAL_STOP = 49;
static const int INTERRUPTS_SWDT = 50;
static const int INTERRUPTS_TMRA_1_OVF = 51;
static const int INTERRUPTS_TMRA_1_UDF = 52;
static const int INTERRUPTS_TMRA_1_CMP = 53;
static const int INTERRUPTS_TMRA_2_OVF = 54;
static const int INTERRUPTS_TMRA_2_UDF = 55;
static const int INTERRUPTS_TMRA_2_CMP = 56;
static const int INTERRUPTS_TMRA_3_OVF = 57;
static const int INTERRUPTS_TMRA_3_UDF = 58;
static const int INTERRUPTS_TMRA_3_CMP = 59;
static const int INTERRUPTS_TMRA_4_OVF = 60;
static const int INTERRUPTS_TMRA_4_UDF = 61;
static const int INTERRUPTS_TMRA_4_CMP = 62;
static const int INTERRUPTS_TMRB_OVF = 63;
static const int INTERRUPTS_TMRB_UDF = 64;
static const int INTERRUPTS_TMRB_CMP = 65;
static const int INTERRUPTS_USART1_EI = 66;
static const int INTERRUPTS_USART1_RI = 67;
static const int INTERRUPTS_USART1_TI = 68;
static const int INTERRUPTS_USART1_TCI = 69;
static const int INTERRUPTS_USART2_EI = 70;
static const int INTERRUPTS_USART2_RI = 71;
static const int INTERRUPTS_USART2_TI = 72;
static const int INTERRUPTS_USART2_TCI = 73;
static const int INTERRUPTS_USART3_EI = 74;
static const int INTERRUPTS_USART3_RI = 75;
static const int INTERRUPTS_USART3_TI = 76;
static const int INTERRUPTS_USART3_TCI = 77;
static const int INTERRUPTS_USART4_EI = 78;
static const int INTERRUPTS_USART4_RI = 79;
static const int INTERRUPTS_USART4_TI = 80;
static const int INTERRUPTS_USART4_TCI = 81;
static const int INTERRUPTS_SPI_SPRI = 82;
static const int INTERRUPTS_SPI_SPTI = 83;
static const int INTERRUPTS_SPI_SPII = 84;
static const int INTERRUPTS_SPI_SPEI = 85;
static const int INTERRUPTS_TMR4_GCMUH = 86;
static const int INTERRUPTS_TMR4_GCMUL = 87;
static const int INTERRUPTS_TMR4_GCMVH = 88;
static const int INTERRUPTS_TMR4_GCMVL = 89;
static const int INTERRUPTS_TMR4_GCMWH = 90;
static const int INTERRUPTS_TMR4_GCMWL = 91;
static const int INTERRUPTS_TMR4_GOVF = 92;
static const int INTERRUPTS_TMR4_GUDF = 93;
static const int INTERRUPTS_TMR4_RLOU = 94;
static const int INTERRUPTS_TMR4_RLOV = 95;
static const int INTERRUPTS_TMR4_RLOW = 96;
static const int INTERRUPTS_EMB = 97;
static const int INTERRUPTS_CMP1 = 98;
static const int INTERRUPTS_CMP2 = 99;
static const int INTERRUPTS_CMP3 = 100;
static const int INTERRUPTS_I2C_RXI = 101;
static const int INTERRUPTS_I2C_TXI = 102;
static const int INTERRUPTS_I2C_TEI = 103;
static const int INTERRUPTS_I2C_EEI = 104;
static const int INTERRUPTS_USART1_WUPI = 105;
static const int INTERRUPTS_LVD1 = 106;
static const int INTERRUPTS_LVD2 = 107;
static const int INTERRUPTS_FCM_FERRI = 108;
static const int INTERRUPTS_FCM_MENDI = 109;
static const int INTERRUPTS_FCM_COVFI = 110;
static const int INTERRUPTS_WDT = 111;
static const int INTERRUPTS_CTC_ERR = 112;
static const int INTERRUPTS_ADC_EOCA = 113;
static const int INTERRUPTS_ADC_EOCB = 114;
static const int INTERRUPTS_ADC_CHCMP = 115;
static const int INTERRUPTS_ADC_SEQCMP = 116;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for HC32M423KATB.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for HC32M423KATB.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
