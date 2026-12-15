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
** OF MERCHANTABILITY,  FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
** IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM,
** DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT
** OR OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE
** OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
**
****************************************************************************/
/*!
* @file  interrupts_mcu.h
* @brief MKE18F512VLL16 MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_DMA_Error = 32;
static const int INTERRUPTS_MCM = 33;
static const int INTERRUPTS_FTFE = 34;
static const int INTERRUPTS_Read_Collision = 35;
static const int INTERRUPTS_LVD_LVW = 36;
static const int INTERRUPTS_Doublebit_Fault = 37;
static const int INTERRUPTS_WDOG_EWM = 38;
static const int INTERRUPTS_LPI2C0 = 40;
static const int INTERRUPTS_LPI2C1 = 41;
static const int INTERRUPTS_LPSPI0 = 42;
static const int INTERRUPTS_LPSPI1 = 43;
static const int INTERRUPTS_PWT = 45;
static const int INTERRUPTS_LPUART0_TX = 47;
static const int INTERRUPTS_LPUART0_RX = 48;
static const int INTERRUPTS_LPUART1_TX = 49;
static const int INTERRUPTS_LPUART1_RX = 50;
static const int INTERRUPTS_LPUART2_TX = 51;
static const int INTERRUPTS_LPUART2_RX = 52;
static const int INTERRUPTS_ADC0 = 55;
static const int INTERRUPTS_CMP0 = 56;
static const int INTERRUPTS_CMP1 = 57;
static const int INTERRUPTS_FTM0 = 58;
static const int INTERRUPTS_FTM1 = 59;
static const int INTERRUPTS_FTM2 = 60;
static const int INTERRUPTS_RTC = 62;
static const int INTERRUPTS_RTC_Seconds = 63;
static const int INTERRUPTS_LPIT0_Ch0 = 64;
static const int INTERRUPTS_LPIT0_Ch1 = 65;
static const int INTERRUPTS_LPIT0_Ch2 = 66;
static const int INTERRUPTS_LPIT0_Ch3 = 67;
static const int INTERRUPTS_PDB0 = 68;
static const int INTERRUPTS_DAC0 = 72;
static const int INTERRUPTS_SCG_RCM = 73;
static const int INTERRUPTS_LPTMR0 = 74;
static const int INTERRUPTS_PORTA = 75;
static const int INTERRUPTS_PORTB = 76;
static const int INTERRUPTS_PORTC = 77;
static const int INTERRUPTS_PORTD = 78;
static const int INTERRUPTS_PORTE = 79;
static const int INTERRUPTS_SWI = 80;
static const int INTERRUPTS_PDB1 = 84;
static const int INTERRUPTS_FLEXIO = 85;
static const int INTERRUPTS_CMP2 = 86;
static const int INTERRUPTS_FTM3 = 87;
static const int INTERRUPTS_ADC1 = 89;
static const int INTERRUPTS_ADC2 = 90;
static const int INTERRUPTS_PDB2 = 93;
static const int INTERRUPTS_CAN0_ORed = 94;
static const int INTERRUPTS_CAN0_Error = 95;
static const int INTERRUPTS_CAN0_Wake_Up = 96;
static const int INTERRUPTS_CAN0_ORed_Message_buffer = 97;
static const int INTERRUPTS_CAN0_Reserved1 = 98;
static const int INTERRUPTS_CAN0_Reserved2 = 99;
static const int INTERRUPTS_CAN0_Reserved3 = 100;
static const int INTERRUPTS_CAN1_ORed = 101;
static const int INTERRUPTS_CAN1_Error = 102;
static const int INTERRUPTS_CAN1_Wake_Up = 103;
static const int INTERRUPTS_CAN1_ORed_Message_buffer = 104;
static const int INTERRUPTS_CAN1_Reserved1 = 105;
static const int INTERRUPTS_CAN1_Reserved2 = 106;
static const int INTERRUPTS_CAN1_Reserved3 = 107;
static const int INTERRUPTS_DefaultISR = 108;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for MKE18F512VLL16.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for mke18f512vll16.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
