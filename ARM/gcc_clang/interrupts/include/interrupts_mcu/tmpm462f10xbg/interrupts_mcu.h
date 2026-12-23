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
* @brief TMPM462F10XBG MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_INTRX0 = 32;
static const int INTERRUPTS_INTTX0 = 33;
static const int INTERRUPTS_INTRX1 = 34;
static const int INTERRUPTS_INTTX1 = 35;
static const int INTERRUPTS_INTRX2 = 36;
static const int INTERRUPTS_INTTX2 = 37;
static const int INTERRUPTS_INTRX3 = 38;
static const int INTERRUPTS_INTTX3 = 39;
static const int INTERRUPTS_INTRX4 = 40;
static const int INTERRUPTS_INTTX4 = 41;
static const int INTERRUPTS_INTRX5 = 42;
static const int INTERRUPTS_INTTX5 = 43;
static const int INTERRUPTS_INTUART0 = 44;
static const int INTERRUPTS_INTUART1 = 45;
static const int INTERRUPTS_INTI2C0 = 46;
static const int INTERRUPTS_INTI2C1 = 47;
static const int INTERRUPTS_INTI2C2 = 48;
static const int INTERRUPTS_INTI2C3 = 49;
static const int INTERRUPTS_INTI2C4 = 50;
static const int INTERRUPTS_INTSSP0 = 51;
static const int INTERRUPTS_INTSSP1 = 52;
static const int INTERRUPTS_INTSSP2 = 53;
static const int INTERRUPTS_INTCECRX = 54;
static const int INTERRUPTS_INTCECTX = 55;
static const int INTERRUPTS_INTRMCRX0 = 56;
static const int INTERRUPTS_INTADHP = 57;
static const int INTERRUPTS_INTADM0 = 58;
static const int INTERRUPTS_INTADM1 = 59;
static const int INTERRUPTS_INTAD = 60;
static const int INTERRUPTS_INTRTC = 61;
static const int INTERRUPTS_INTMTEMG0 = 62;
static const int INTERRUPTS_INTMTPTB00 = 63;
static const int INTERRUPTS_INTMTPTB01 = 64;
static const int INTERRUPTS_INTMTCAP00 = 65;
static const int INTERRUPTS_INTMTCAP01 = 66;
static const int INTERRUPTS_INTMTEMG1 = 67;
static const int INTERRUPTS_INTMTPTB10 = 68;
static const int INTERRUPTS_INTMTPTB11 = 69;
static const int INTERRUPTS_INTMTCAP10 = 70;
static const int INTERRUPTS_INTMTCAP11 = 71;
static const int INTERRUPTS_INTTB0 = 72;
static const int INTERRUPTS_INTTB1 = 73;
static const int INTERRUPTS_INTTB2 = 74;
static const int INTERRUPTS_INTTB3 = 75;
static const int INTERRUPTS_INTTB4 = 76;
static const int INTERRUPTS_INTTB5 = 77;
static const int INTERRUPTS_INTTB6 = 78;
static const int INTERRUPTS_INTTB7 = 79;
static const int INTERRUPTS_INTTB8 = 80;
static const int INTERRUPTS_INTTB9 = 81;
static const int INTERRUPTS_INTTBA = 82;
static const int INTERRUPTS_INTTBB = 83;
static const int INTERRUPTS_INTTBC = 84;
static const int INTERRUPTS_INTTBD = 85;
static const int INTERRUPTS_INTTBE = 86;
static const int INTERRUPTS_INTTBF = 87;
static const int INTERRUPTS_INTCAP00 = 88;
static const int INTERRUPTS_INTCAP01 = 89;
static const int INTERRUPTS_INTCAP10 = 90;
static const int INTERRUPTS_INTCAP11 = 91;
static const int INTERRUPTS_INTCAP20 = 92;
static const int INTERRUPTS_INTCAP21 = 93;
static const int INTERRUPTS_INTCAP30 = 94;
static const int INTERRUPTS_INTCAP31 = 95;
static const int INTERRUPTS_INTCAP40 = 96;
static const int INTERRUPTS_INTCAP41 = 97;
static const int INTERRUPTS_INTCAP50 = 98;
static const int INTERRUPTS_INTCAP51 = 99;
static const int INTERRUPTS_INTCAP60 = 100;
static const int INTERRUPTS_INTCAP61 = 101;
static const int INTERRUPTS_INTCAP70 = 102;
static const int INTERRUPTS_INTCAP71 = 103;
static const int INTERRUPTS_INTCAP80 = 104;
static const int INTERRUPTS_INTCAP81 = 105;
static const int INTERRUPTS_INTCAP90 = 106;
static const int INTERRUPTS_INTCAP91 = 107;
static const int INTERRUPTS_INTCAPA0 = 108;
static const int INTERRUPTS_INTCAPA1 = 109;
static const int INTERRUPTS_INTCAPB0 = 110;
static const int INTERRUPTS_INTCAPB1 = 111;
static const int INTERRUPTS_INTCAPC0 = 112;
static const int INTERRUPTS_INTCAPC1 = 113;
static const int INTERRUPTS_INTCAPD0 = 114;
static const int INTERRUPTS_INTCAPD1 = 115;
static const int INTERRUPTS_INTCAPE0 = 116;
static const int INTERRUPTS_INTCAPE1 = 117;
static const int INTERRUPTS_INTCAPF0 = 118;
static const int INTERRUPTS_INTCAPF1 = 119;
static const int INTERRUPTS_INTDMAA = 120;
static const int INTERRUPTS_INTDMAB = 121;
static const int INTERRUPTS_INTDMAC = 122;
static const int INTERRUPTS_INTDMAAERR = 123;
static const int INTERRUPTS_INTDMABERR = 124;
static const int INTERRUPTS_INTDMACERR = 125;
static const int INTERRUPTS_INTFLRDY = 126;
static const int INTERRUPTS_INTRX6 = 127;
static const int INTERRUPTS_INTTX6 = 128;
static const int INTERRUPTS_INTRX7 = 129;
static const int INTERRUPTS_INTTX7 = 130;
static const int INTERRUPTS_INTRX8 = 131;
static const int INTERRUPTS_INTTX8 = 132;
static const int INTERRUPTS_INTRX9 = 133;
static const int INTERRUPTS_INTTX9 = 134;
static const int INTERRUPTS_INTRMCRX1 = 135;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for TMPM462F10XBG.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for TMPM462F10XBG.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
