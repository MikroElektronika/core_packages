/****************************************************************************
**
** Copyright (C) ${COPYRIGHT_YEAR_MIKROE} MikroElektronika d.o.o.
** Contact: https://www.mikroe.com/contact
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
* @brief S32K148HET0MLQ MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_NMI = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_MEMMANAGE = 4;
static const int INTERRUPTS_BUSFAULT = 5;
static const int INTERRUPTS_USAGEFAULT = 6;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_DEBUGMON = 12;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_DMA0 = 16;
static const int INTERRUPTS_DMA1 = 17;
static const int INTERRUPTS_DMA2 = 18;
static const int INTERRUPTS_DMA3 = 19;
static const int INTERRUPTS_DMA4 = 20;
static const int INTERRUPTS_DMA5 = 21;
static const int INTERRUPTS_DMA6 = 22;
static const int INTERRUPTS_DMA7 = 23;
static const int INTERRUPTS_DMA8 = 24;
static const int INTERRUPTS_DMA9 = 25;
static const int INTERRUPTS_DMA10 = 26;
static const int INTERRUPTS_DMA11 = 27;
static const int INTERRUPTS_DMA12 = 28;
static const int INTERRUPTS_DMA13 = 29;
static const int INTERRUPTS_DMA14 = 30;
static const int INTERRUPTS_DMA15 = 31;
static const int INTERRUPTS_DMA_ERROR = 32;
static const int INTERRUPTS_MCM = 33;
static const int INTERRUPTS_FTFC_CMD = 34;
static const int INTERRUPTS_FTFC_READ_COLLISION = 35;
static const int INTERRUPTS_LVD_LVW = 36;
static const int INTERRUPTS_FTFC_FAULT = 37;
static const int INTERRUPTS_WDOG_EWM = 38;
static const int INTERRUPTS_RCM = 39;
static const int INTERRUPTS_LPI2C0_MASTER = 40;
static const int INTERRUPTS_LPI2C0_SLAVE = 41;
static const int INTERRUPTS_LPSPI0 = 42;
static const int INTERRUPTS_LPSPI1 = 43;
static const int INTERRUPTS_LPSPI2 = 44;
static const int INTERRUPTS_LPI2C1_MASTER = 45;
static const int INTERRUPTS_LPI2C1_SLAVE = 46;
static const int INTERRUPTS_LPUART0_RXTX = 47;
static const int INTERRUPTS_LPUART1_RXTX = 49;
static const int INTERRUPTS_LPUART2_RXTX = 51;
static const int INTERRUPTS_ADC0 = 55;
static const int INTERRUPTS_ADC1 = 56;
static const int INTERRUPTS_CMP0 = 57;
static const int INTERRUPTS_ERM_SINGLE_FAULT = 60;
static const int INTERRUPTS_ERM_DOUBLE_FAULT = 61;
static const int INTERRUPTS_RTC = 62;
static const int INTERRUPTS_RTC_SECONDS = 63;
static const int INTERRUPTS_LPIT0_CH0 = 64;
static const int INTERRUPTS_LPIT0_CH1 = 65;
static const int INTERRUPTS_LPIT0_CH2 = 66;
static const int INTERRUPTS_LPIT0_CH3 = 67;
static const int INTERRUPTS_PDB0 = 68;
static const int INTERRUPTS_SAI1_TX_SYNC = 71;
static const int INTERRUPTS_SAI1_RX_SYNC = 72;
static const int INTERRUPTS_SCG = 73;
static const int INTERRUPTS_LPTMR0 = 74;
static const int INTERRUPTS_PORTA = 75;
static const int INTERRUPTS_PORTB = 76;
static const int INTERRUPTS_PORTC = 77;
static const int INTERRUPTS_PORTD = 78;
static const int INTERRUPTS_PORTE = 79;
static const int INTERRUPTS_SWI = 80;
static const int INTERRUPTS_QSPI_ORED = 81;
static const int INTERRUPTS_PDB1 = 84;
static const int INTERRUPTS_FLEXIO = 85;
static const int INTERRUPTS_SAI0_TX_SYNC = 86;
static const int INTERRUPTS_SAI0_RX_SYNC = 87;
static const int INTERRUPTS_ENET_TIMER = 88;
static const int INTERRUPTS_ENET_TX_BUFFER = 89;
static const int INTERRUPTS_ENET_RX_BUFFER = 90;
static const int INTERRUPTS_ENET_PRE = 91;
static const int INTERRUPTS_ENET_STOP = 92;
static const int INTERRUPTS_ENET_WAKE = 93;
static const int INTERRUPTS_CAN0_ORED = 94;
static const int INTERRUPTS_CAN0_ERROR = 95;
static const int INTERRUPTS_CAN0_WAKE_UP = 96;
static const int INTERRUPTS_CAN0_ORED_0_15_MB = 97;
static const int INTERRUPTS_CAN0_ORED_16_31_MB = 98;
static const int INTERRUPTS_CAN1_ORED = 101;
static const int INTERRUPTS_CAN1_ERROR = 102;
static const int INTERRUPTS_CAN1_ORED_0_15_MB = 104;
static const int INTERRUPTS_CAN1_ORED_16_31_MB = 105;
static const int INTERRUPTS_CAN2_ORED = 108;
static const int INTERRUPTS_CAN2_ERROR = 109;
static const int INTERRUPTS_CAN2_ORED_0_15_MB = 111;
static const int INTERRUPTS_CAN2_ORED_16_31_MB = 112;
static const int INTERRUPTS_FTM0_CH0_CH1 = 115;
static const int INTERRUPTS_FTM0_CH2_CH3 = 116;
static const int INTERRUPTS_FTM0_CH4_CH5 = 117;
static const int INTERRUPTS_FTM0_CH6_CH7 = 118;
static const int INTERRUPTS_FTM0_FAULT = 119;
static const int INTERRUPTS_FTM0_OVF_RELOAD = 120;
static const int INTERRUPTS_FTM1_CH0_CH1 = 121;
static const int INTERRUPTS_FTM1_CH2_CH3 = 122;
static const int INTERRUPTS_FTM1_CH4_CH5 = 123;
static const int INTERRUPTS_FTM1_CH6_CH7 = 124;
static const int INTERRUPTS_FTM1_FAULT = 125;
static const int INTERRUPTS_FTM1_OVF_RELOAD = 126;
static const int INTERRUPTS_FTM2_CH0_CH1 = 127;
static const int INTERRUPTS_FTM2_CH2_CH3 = 128;
static const int INTERRUPTS_FTM2_CH4_CH5 = 129;
static const int INTERRUPTS_FTM2_CH6_CH7 = 130;
static const int INTERRUPTS_FTM2_FAULT = 131;
static const int INTERRUPTS_FTM2_OVF_RELOAD = 132;
static const int INTERRUPTS_FTM3_CH0_CH1 = 133;
static const int INTERRUPTS_FTM3_CH2_CH3 = 134;
static const int INTERRUPTS_FTM3_CH4_CH5 = 135;
static const int INTERRUPTS_FTM3_CH6_CH7 = 136;
static const int INTERRUPTS_FTM3_FAULT = 137;
static const int INTERRUPTS_FTM3_OVF_RELOAD = 138;
static const int INTERRUPTS_FTM4_CH0_CH1 = 139;
static const int INTERRUPTS_FTM4_CH2_CH3 = 140;
static const int INTERRUPTS_FTM4_CH4_CH5 = 141;
static const int INTERRUPTS_FTM4_CH6_CH7 = 142;
static const int INTERRUPTS_FTM4_FAULT = 143;
static const int INTERRUPTS_FTM4_OVF_RELOAD = 144;
static const int INTERRUPTS_FTM5_CH0_CH1 = 145;
static const int INTERRUPTS_FTM5_CH2_CH3 = 146;
static const int INTERRUPTS_FTM5_CH4_CH5 = 147;
static const int INTERRUPTS_FTM5_CH6_CH7 = 148;
static const int INTERRUPTS_FTM5_FAULT = 149;
static const int INTERRUPTS_FTM5_OVF_RELOAD = 150;
static const int INTERRUPTS_FTM6_CH0_CH1 = 151;
static const int INTERRUPTS_FTM6_CH2_CH3 = 152;
static const int INTERRUPTS_FTM6_CH4_CH5 = 153;
static const int INTERRUPTS_FTM6_CH6_CH7 = 154;
static const int INTERRUPTS_FTM6_FAULT = 155;
static const int INTERRUPTS_FTM6_OVF_RELOAD = 156;
static const int INTERRUPTS_FTM7_CH0_CH1 = 157;
static const int INTERRUPTS_FTM7_CH2_CH3 = 158;
static const int INTERRUPTS_FTM7_CH4_CH5 = 159;
static const int INTERRUPTS_FTM7_CH6_CH7 = 160;
static const int INTERRUPTS_FTM7_FAULT = 161;
static const int INTERRUPTS_FTM7_OVF_RELOAD = 162;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for S32K148HET0MLQ.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for S32K148HET0MLQ.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
