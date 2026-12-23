/****************************************************************************
**
** Copyright (C) ${COPYRIGHT_YEAR} MikroElektronika d.o.o.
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
* @brief TMPM440F10XBG MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_INT0 = 16;
static const int INTERRUPTS_INT1 = 17;
static const int INTERRUPTS_INT2 = 18;
static const int INTERRUPTS_INT3 = 19;
static const int INTERRUPTS_INT4 = 20;
static const int INTERRUPTS_INT5 = 21;
static const int INTERRUPTS_INT6 = 22;
static const int INTERRUPTS_INT7 = 23;
static const int INTERRUPTS_INT8 = 24;
static const int INTERRUPTS_INT9 = 25;
static const int INTERRUPTS_INTA = 26;
static const int INTERRUPTS_INTB = 27;
static const int INTERRUPTS_INTC = 28;
static const int INTERRUPTS_INTD = 29;
static const int INTERRUPTS_INTE = 30;
static const int INTERRUPTS_INTF = 31;
static const int INTERRUPTS_INT10 = 32;
static const int INTERRUPTS_INT11 = 33;
static const int INTERRUPTS_INT12 = 34;
static const int INTERRUPTS_INT13 = 35;
static const int INTERRUPTS_INT14 = 36;
static const int INTERRUPTS_INT15 = 37;
static const int INTERRUPTS_INTKWUPA = 38;
static const int INTERRUPTS_INTKWUPB = 39;
static const int INTERRUPTS_INTKSCAN = 40;
static const int INTERRUPTS_INTRTC = 41;
static const int INTERRUPTS_INT16 = 42;
static const int INTERRUPTS_INT17 = 43;
static const int INTERRUPTS_INTPSCSTOP = 44;
static const int INTERRUPTS_INTPSCBRK = 45;
static const int INTERRUPTS_INTPSCSTEP = 46;
static const int INTERRUPTS_INTPSCII = 47;
static const int INTERRUPTS_INTPSCIA = 48;
static const int INTERRUPTS_INTE0RX = 49;
static const int INTERRUPTS_INTE0TX = 50;
static const int INTERRUPTS_INTE0ERR = 51;
static const int INTERRUPTS_INTE1RX = 52;
static const int INTERRUPTS_INTE1TX = 53;
static const int INTERRUPTS_INTE1ERR = 54;
static const int INTERRUPTS_INTE2RX = 55;
static const int INTERRUPTS_INTE2TX = 56;
static const int INTERRUPTS_INTE2ERR = 57;
static const int INTERRUPTS_INTRX0 = 58;
static const int INTERRUPTS_INTTX0 = 59;
static const int INTERRUPTS_INTRX1 = 60;
static const int INTERRUPTS_INTTX1 = 61;
static const int INTERRUPTS_INTRX2 = 62;
static const int INTERRUPTS_INTTX2 = 63;
static const int INTERRUPTS_INTRX3 = 64;
static const int INTERRUPTS_INTTX3 = 65;
static const int INTERRUPTS_INTRX4 = 66;
static const int INTERRUPTS_INTTX4 = 67;
static const int INTERRUPTS_INTRX5 = 68;
static const int INTERRUPTS_INTTX5 = 69;
static const int INTERRUPTS_INTUART0 = 70;
static const int INTERRUPTS_INTUART1 = 71;
static const int INTERRUPTS_INTI2C = 72;
static const int INTERRUPTS_INTADA = 73;
static const int INTERRUPTS_INTADB = 74;
static const int INTERRUPTS_INTADC = 75;
static const int INTERRUPTS_INTTB00 = 76;
static const int INTERRUPTS_INTTB01 = 77;
static const int INTERRUPTS_INTTB02 = 78;
static const int INTERRUPTS_INTTB03 = 79;
static const int INTERRUPTS_INTTB04 = 80;
static const int INTERRUPTS_INTTB05 = 81;
static const int INTERRUPTS_INTTB06 = 82;
static const int INTERRUPTS_INTTB07 = 83;
static const int INTERRUPTS_INTTB08 = 84;
static const int INTERRUPTS_INTTB09 = 85;
static const int INTERRUPTS_INTTB10 = 86;
static const int INTERRUPTS_INTTB11 = 87;
static const int INTERRUPTS_INTTB12 = 88;
static const int INTERRUPTS_INTTB13 = 89;
static const int INTERRUPTS_INTTB14 = 90;
static const int INTERRUPTS_INTTB15 = 91;
static const int INTERRUPTS_INTTB16 = 92;
static const int INTERRUPTS_INTTB17 = 93;
static const int INTERRUPTS_INTTB18 = 94;
static const int INTERRUPTS_INTTB19 = 95;
static const int INTERRUPTS_INTTCCMP0 = 96;
static const int INTERRUPTS_INTTCCMP1 = 97;
static const int INTERRUPTS_INTTCCMP2 = 98;
static const int INTERRUPTS_INTTCCMP3 = 99;
static const int INTERRUPTS_INTTCCMP4 = 100;
static const int INTERRUPTS_INTTCCMP5 = 101;
static const int INTERRUPTS_INTTCCMP6 = 102;
static const int INTERRUPTS_INTTCCMP7 = 103;
static const int INTERRUPTS_INTTCCAP0 = 104;
static const int INTERRUPTS_INTTCCAP1 = 105;
static const int INTERRUPTS_INTTCCAP2 = 106;
static const int INTERRUPTS_INTTCCAP3 = 107;
static const int INTERRUPTS_INTPHC00 = 108;
static const int INTERRUPTS_INTPHC01 = 109;
static const int INTERRUPTS_INTPHC0EVRY = 110;
static const int INTERRUPTS_INTPHC10 = 111;
static const int INTERRUPTS_INTPHC11 = 112;
static const int INTERRUPTS_INTPHC1EVRY = 113;
static const int INTERRUPTS_INTEPHC = 114;
static const int INTERRUPTS_INTPHCPOVF = 115;
static const int INTERRUPTS_INTPHCPPHE = 116;
static const int INTERRUPTS_INTPHCPCY0 = 117;
static const int INTERRUPTS_INTPHCPCY1 = 118;
static const int INTERRUPTS_INTPHCPCY2 = 119;
static const int INTERRUPTS_INTPHCPCY3 = 120;
static const int INTERRUPTS_INTTD0CMP0 = 121;
static const int INTERRUPTS_INTTD0CMP1 = 122;
static const int INTERRUPTS_INTTD0CMP2 = 123;
static const int INTERRUPTS_INTTD0CMP3 = 124;
static const int INTERRUPTS_INTTD0CMP4 = 125;
static const int INTERRUPTS_INTTD1CMP0 = 126;
static const int INTERRUPTS_INTTD1CMP1 = 127;
static const int INTERRUPTS_INTTD1CMP2 = 128;
static const int INTERRUPTS_INTTD1CMP3 = 129;
static const int INTERRUPTS_INTTD1CMP4 = 130;
static const int INTERRUPTS_INTADAHP = 131;
static const int INTERRUPTS_INTADBHP = 132;
static const int INTERRUPTS_INTADCHP = 133;
static const int INTERRUPTS_INTTB07CAP0 = 134;
static const int INTERRUPTS_INTTB07CAP1 = 135;
static const int INTERRUPTS_INTTB08CAP0 = 136;
static const int INTERRUPTS_INTTB08CAP1 = 137;
static const int INTERRUPTS_INTTB09CAP0 = 138;
static const int INTERRUPTS_INTTB09CAP1 = 139;
static const int INTERRUPTS_INTTB10CAP0 = 140;
static const int INTERRUPTS_INTTB10CAP1 = 141;
static const int INTERRUPTS_INTTB11CAP0 = 142;
static const int INTERRUPTS_INTTB11CAP1 = 143;
static const int INTERRUPTS_INTTB12CAP0 = 144;
static const int INTERRUPTS_INTTB12CAP1 = 145;
static const int INTERRUPTS_INTTB13CAP0 = 146;
static const int INTERRUPTS_INTTB13CAP1 = 147;
static const int INTERRUPTS_INTTB14CAP0 = 148;
static const int INTERRUPTS_INTTB14CAP1 = 149;
static const int INTERRUPTS_INTTB15CAP0 = 150;
static const int INTERRUPTS_INTTB15CAP1 = 151;
static const int INTERRUPTS_INTTB16CAP0 = 152;
static const int INTERRUPTS_INTTB16CAP1 = 153;
static const int INTERRUPTS_INTTB17CAP0 = 154;
static const int INTERRUPTS_INTTB17CAP1 = 155;
static const int INTERRUPTS_INTTB18CAP0 = 156;
static const int INTERRUPTS_INTTB18CAP1 = 157;
static const int INTERRUPTS_INTTB19CAP0 = 158;
static const int INTERRUPTS_INTTB19CAP1 = 159;
static const int INTERRUPTS_INTADAM0 = 160;
static const int INTERRUPTS_INTADAM1 = 161;
static const int INTERRUPTS_INTADBM0 = 162;
static const int INTERRUPTS_INTADBM1 = 163;
static const int INTERRUPTS_INTADCM0 = 164;
static const int INTERRUPTS_INTADCM1 = 165;
static const int INTERRUPTS_INTDMACATC = 166;
static const int INTERRUPTS_INTDMACAERR = 167;
static const int INTERRUPTS_INTDMACBTC = 168;
static const int INTERRUPTS_INTDMACBERR = 169;
static const int INTERRUPTS_INTDMACCTC = 170;
static const int INTERRUPTS_INTDMACCERR = 171;
static const int INTERRUPTS_INTTCTBT = 172;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for TMPM440F10XBG.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for TMPM440F10XBG.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
