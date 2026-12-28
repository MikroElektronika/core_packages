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
* @brief MAX32662 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_PF = 16;
static const int INTERRUPTS_WDT = 17;
static const int INTERRUPTS_RSV2 = 18;
static const int INTERRUPTS_RTC = 19;
static const int INTERRUPTS_TRNG = 20;
static const int INTERRUPTS_TMR0 = 21;
static const int INTERRUPTS_TMR1 = 22;
static const int INTERRUPTS_TMR2 = 23;
static const int INTERRUPTS_TMR3 = 24;
static const int INTERRUPTS_RSV9 = 25;
static const int INTERRUPTS_RSV10 = 26;
static const int INTERRUPTS_RSV11 = 27;
static const int INTERRUPTS_RSV12 = 28;
static const int INTERRUPTS_I2C0 = 29;
static const int INTERRUPTS_UART0 = 30;
static const int INTERRUPTS_UART1 = 31;
static const int INTERRUPTS_SPI0 = 32;
static const int INTERRUPTS_SPI1 = 33;
static const int INTERRUPTS_RSV18 = 34;
static const int INTERRUPTS_RSV19 = 35;
static const int INTERRUPTS_ADC = 36;
static const int INTERRUPTS_RSV21 = 37;
static const int INTERRUPTS_RSV22 = 38;
static const int INTERRUPTS_FLC = 39;
static const int INTERRUPTS_GPIO0 = 40;
static const int INTERRUPTS_RSV25 = 41;
static const int INTERRUPTS_RSV26 = 42;
static const int INTERRUPTS_RSV27 = 43;
static const int INTERRUPTS_DMA0 = 44;
static const int INTERRUPTS_DMA1 = 45;
static const int INTERRUPTS_DMA2 = 46;
static const int INTERRUPTS_DMA3 = 47;
static const int INTERRUPTS_RSV32 = 48;
static const int INTERRUPTS_RSV33 = 49;
static const int INTERRUPTS_RSV34 = 50;
static const int INTERRUPTS_RSV35 = 51;
static const int INTERRUPTS_I2C1 = 52;
static const int INTERRUPTS_RSV37 = 53;
static const int INTERRUPTS_RSV38 = 54;
static const int INTERRUPTS_RSV39 = 55;
static const int INTERRUPTS_RSV40 = 56;
static const int INTERRUPTS_RSV41 = 57;
static const int INTERRUPTS_RSV42 = 58;
static const int INTERRUPTS_RSV43 = 59;
static const int INTERRUPTS_RSV44 = 60;
static const int INTERRUPTS_RSV45 = 61;
static const int INTERRUPTS_RSV46 = 62;
static const int INTERRUPTS_RSV47 = 63;
static const int INTERRUPTS_RSV48 = 64;
static const int INTERRUPTS_RSV49 = 65;
static const int INTERRUPTS_RSV50 = 66;
static const int INTERRUPTS_RSV51 = 67;
static const int INTERRUPTS_RSV52 = 68;
static const int INTERRUPTS_RSV53 = 69;
static const int INTERRUPTS_GPIOWAKE = 70;
static const int INTERRUPTS_RSV55 = 71;
static const int INTERRUPTS_RSV56 = 72;
static const int INTERRUPTS_RSV57 = 73;
static const int INTERRUPTS_RSV58 = 74;
static const int INTERRUPTS_PT = 75;
static const int INTERRUPTS_RSV60 = 76;
static const int INTERRUPTS_RSV61 = 77;
static const int INTERRUPTS_RSV62 = 78;
static const int INTERRUPTS_RSV63 = 79;
static const int INTERRUPTS_RSV64 = 80;
static const int INTERRUPTS_RSV65 = 81;
static const int INTERRUPTS_RSV66 = 82;
static const int INTERRUPTS_RSV67 = 83;
static const int INTERRUPTS_RSV68 = 84;
static const int INTERRUPTS_RSV69 = 85;
static const int INTERRUPTS_RSV70 = 86;
static const int INTERRUPTS_RSV71 = 87;
static const int INTERRUPTS_RSV72 = 88;
static const int INTERRUPTS_RSV73 = 89;
static const int INTERRUPTS_RSV74 = 90;
static const int INTERRUPTS_RSV75 = 91;
static const int INTERRUPTS_RSV76 = 92;
static const int INTERRUPTS_RSV77 = 93;
static const int INTERRUPTS_RSV78 = 94;
static const int INTERRUPTS_RSV79 = 95;
static const int INTERRUPTS_RSV80 = 96;
static const int INTERRUPTS_RSV81 = 97;
static const int INTERRUPTS_ECC = 98;
static const int INTERRUPTS_RSV83 = 99;
static const int INTERRUPTS_RSV84 = 100;
static const int INTERRUPTS_RSV85 = 101;
static const int INTERRUPTS_RSV86 = 102;
static const int INTERRUPTS_RSV87 = 103;
static const int INTERRUPTS_RSV88 = 104;
static const int INTERRUPTS_RSV89 = 105;
static const int INTERRUPTS_RSV90 = 106;
static const int INTERRUPTS_RSV91 = 107;
static const int INTERRUPTS_RSV92 = 108;
static const int INTERRUPTS_RSV93 = 109;
static const int INTERRUPTS_RSV94 = 110;
static const int INTERRUPTS_RSV95 = 111;
static const int INTERRUPTS_RSV96 = 112;
static const int INTERRUPTS_AES = 113;
static const int INTERRUPTS_RSV98 = 114;
static const int INTERRUPTS_I2S = 115;
static const int INTERRUPTS_RSV100 = 116;
static const int INTERRUPTS_RSV101 = 117;
static const int INTERRUPTS_RSV102 = 118;
static const int INTERRUPTS_RSV103 = 119;
static const int INTERRUPTS_RSV104 = 120;
static const int INTERRUPTS_RSV105 = 121;
static const int INTERRUPTS_RSV106 = 122;
static const int INTERRUPTS_CAN = 123;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for MAX32662.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for MAX32662.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
