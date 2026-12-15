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
* @brief MK61FN1M0CAA12 MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_DMA0_DMA16 = 16;
static const int INTERRUPTS_DMA1_DMA17 = 17;
static const int INTERRUPTS_DMA2_DMA18 = 18;
static const int INTERRUPTS_DMA3_DMA19 = 19;
static const int INTERRUPTS_DMA4_DMA20 = 20;
static const int INTERRUPTS_DMA5_DMA21 = 21;
static const int INTERRUPTS_DMA6_DMA22 = 22;
static const int INTERRUPTS_DMA7_DMA23 = 23;
static const int INTERRUPTS_DMA8_DMA24 = 24;
static const int INTERRUPTS_DMA9_DMA25 = 25;
static const int INTERRUPTS_DMA10_DMA26 = 26;
static const int INTERRUPTS_DMA11_DMA27 = 27;
static const int INTERRUPTS_DMA12_DMA28 = 28;
static const int INTERRUPTS_DMA13_DMA29 = 29;
static const int INTERRUPTS_DMA14_DMA30 = 30;
static const int INTERRUPTS_DMA15_DMA31 = 31;
static const int INTERRUPTS_DMA_Error = 32;
static const int INTERRUPTS_MCM = 33;
static const int INTERRUPTS_FTFE = 34;
static const int INTERRUPTS_Read_Collision = 35;
static const int INTERRUPTS_LVD_LVW = 36;
static const int INTERRUPTS_LLW = 37;
static const int INTERRUPTS_Watchdog = 38;
static const int INTERRUPTS_RNG = 39;
static const int INTERRUPTS_I2C0 = 40;
static const int INTERRUPTS_I2C1 = 41;
static const int INTERRUPTS_SPI0 = 42;
static const int INTERRUPTS_SPI1 = 43;
static const int INTERRUPTS_SPI2 = 44;
static const int INTERRUPTS_CAN0_ORed_Message_buffer = 45;
static const int INTERRUPTS_CAN0_Bus_Off = 46;
static const int INTERRUPTS_CAN0_Error = 47;
static const int INTERRUPTS_CAN0_Tx_Warning = 48;
static const int INTERRUPTS_CAN0_Rx_Warning = 49;
static const int INTERRUPTS_CAN0_Wake_Up = 50;
static const int INTERRUPTS_I2S0_Tx = 51;
static const int INTERRUPTS_I2S0_Rx = 52;
static const int INTERRUPTS_CAN1_ORed_Message_buffer = 53;
static const int INTERRUPTS_CAN1_Bus_Off = 54;
static const int INTERRUPTS_CAN1_Error = 55;
static const int INTERRUPTS_CAN1_Tx_Warning = 56;
static const int INTERRUPTS_CAN1_Rx_Warning = 57;
static const int INTERRUPTS_CAN1_Wake_Up = 58;
static const int INTERRUPTS_UART0_LON = 60;
static const int INTERRUPTS_UART0_RX_TX = 61;
static const int INTERRUPTS_UART0_ERR = 62;
static const int INTERRUPTS_UART1_RX_TX = 63;
static const int INTERRUPTS_UART1_ERR = 64;
static const int INTERRUPTS_UART2_RX_TX = 65;
static const int INTERRUPTS_UART2_ERR = 66;
static const int INTERRUPTS_UART3_RX_TX = 67;
static const int INTERRUPTS_UART3_ERR = 68;
static const int INTERRUPTS_UART4_RX_TX = 69;
static const int INTERRUPTS_UART4_ERR = 70;
static const int INTERRUPTS_UART5_RX_TX = 71;
static const int INTERRUPTS_UART5_ERR = 72;
static const int INTERRUPTS_ADC0 = 73;
static const int INTERRUPTS_ADC1 = 74;
static const int INTERRUPTS_CMP0 = 75;
static const int INTERRUPTS_CMP1 = 76;
static const int INTERRUPTS_CMP2 = 77;
static const int INTERRUPTS_FTM0 = 78;
static const int INTERRUPTS_FTM1 = 79;
static const int INTERRUPTS_FTM2 = 80;
static const int INTERRUPTS_CMT = 81;
static const int INTERRUPTS_RTC = 82;
static const int INTERRUPTS_RTC_Seconds = 83;
static const int INTERRUPTS_PIT0 = 84;
static const int INTERRUPTS_PIT1 = 85;
static const int INTERRUPTS_PIT2 = 86;
static const int INTERRUPTS_PIT3 = 87;
static const int INTERRUPTS_PDB0 = 88;
static const int INTERRUPTS_USB0 = 89;
static const int INTERRUPTS_USBDCD = 90;
static const int INTERRUPTS_ENET_1588_Timer = 91;
static const int INTERRUPTS_ENET_Transmit = 92;
static const int INTERRUPTS_ENET_Receive = 93;
static const int INTERRUPTS_ENET_Error = 94;
static const int INTERRUPTS_SDHC = 96;
static const int INTERRUPTS_DAC0 = 97;
static const int INTERRUPTS_DAC1 = 98;
static const int INTERRUPTS_TSI0 = 99;
static const int INTERRUPTS_MCG = 100;
static const int INTERRUPTS_LPTimer = 101;
static const int INTERRUPTS_PORTA = 103;
static const int INTERRUPTS_PORTB = 104;
static const int INTERRUPTS_PORTC = 105;
static const int INTERRUPTS_PORTD = 106;
static const int INTERRUPTS_PORTE = 107;
static const int INTERRUPTS_PORTF = 108;
static const int INTERRUPTS_DDR = 109;
static const int INTERRUPTS_SWI = 110;
static const int INTERRUPTS_NFC = 111;
static const int INTERRUPTS_USBHS = 112;
static const int INTERRUPTS_CMP3 = 114;
static const int INTERRUPTS_Tamper = 115;
static const int INTERRUPTS_FTM3 = 117;
static const int INTERRUPTS_ADC2 = 118;
static const int INTERRUPTS_ADC3 = 119;
static const int INTERRUPTS_I2S1_Tx = 120;
static const int INTERRUPTS_I2S1_Rx = 121;
static const int INTERRUPTS_DefaultISR = 122;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for MK61FN1M0CAA12.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for mk20dn32vlh5.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END

