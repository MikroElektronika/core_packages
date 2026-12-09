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
* @brief TMPM4V4FWUG MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_INT00 = 16;
static const int INTERRUPTS_INT01 = 17;
static const int INTERRUPTS_INT02 = 18;
static const int INTERRUPTS_INT03 = 19;
static const int INTERRUPTS_INT04 = 20;
static const int INTERRUPTS_INT05 = 21;
static const int INTERRUPTS_INT06 = 22;
static const int INTERRUPTS_INT07 = 23;
static const int INTERRUPTS_INT08 = 24;
static const int INTERRUPTS_INT09 = 25;
static const int INTERRUPTS_INT10 = 26;
static const int INTERRUPTS_INT11 = 27;
static const int INTERRUPTS_INT12 = 28;
static const int INTERRUPTS_INT13 = 29;
static const int INTERRUPTS_INT14 = 30;
static const int INTERRUPTS_INT15 = 31;
static const int INTERRUPTS_INT16 = 32;
static const int INTERRUPTS_INT17 = 33;
static const int INTERRUPTS_INT18 = 34;
static const int INTERRUPTS_INT19 = 35;
static const int INTERRUPTS_INT20 = 36;
static const int INTERRUPTS_INTT32A00ACCAP = 37;
static const int INTERRUPTS_INTT32A00BCAP = 38;
static const int INTERRUPTS_INTT32A01ACCAP = 39;
static const int INTERRUPTS_INTT32A01BCAP = 40;
static const int INTERRUPTS_INTT32A02ACCAP = 41;
static const int INTERRUPTS_INTT32A02BCAP = 42;
static const int INTERRUPTS_INTT32A03ACCAP = 43;
static const int INTERRUPTS_INTT32A03BCAP = 44;
static const int INTERRUPTS_INTT32A04ACCAP = 45;
static const int INTERRUPTS_INTT32A04BCAP = 46;
static const int INTERRUPTS_INTDMAATC = 47;
static const int INTERRUPTS_INTEMG0 = 50;
static const int INTERRUPTS_INTOVV0 = 51;
static const int INTERRUPTS_INTPWM0 = 52;
static const int INTERRUPTS_INTADAPDA = 61;
static const int INTERRUPTS_INTADAPDB = 62;
static const int INTERRUPTS_INTADACP0 = 63;
static const int INTERRUPTS_INTADACP1 = 64;
static const int INTERRUPTS_INTADATRG = 65;
static const int INTERRUPTS_INTADASGL = 66;
static const int INTERRUPTS_INTADACNT = 67;
static const int INTERRUPTS_INTT0RX = 75;
static const int INTERRUPTS_INTT0TX = 76;
static const int INTERRUPTS_INTT0ERR = 77;
static const int INTERRUPTS_INTT1RX = 78;
static const int INTERRUPTS_INTT1TX = 79;
static const int INTERRUPTS_INTT1ERR = 80;
static const int INTERRUPTS_INTT2RX = 81;
static const int INTERRUPTS_INTT2TX = 82;
static const int INTERRUPTS_INTT2ERR = 83;
static const int INTERRUPTS_INTUART0RX = 84;
static const int INTERRUPTS_INTUART0TX = 85;
static const int INTERRUPTS_INTUART0ERR = 86;
static const int INTERRUPTS_INTUART1RX = 87;
static const int INTERRUPTS_INTUART1TX = 88;
static const int INTERRUPTS_INTUART1ERR = 89;
static const int INTERRUPTS_INTUART2RX = 90;
static const int INTERRUPTS_INTUART2TX = 91;
static const int INTERRUPTS_INTUART2ERR = 92;
static const int INTERRUPTS_INTUART3RX = 93;
static const int INTERRUPTS_INTUART3TX = 94;
static const int INTERRUPTS_INTUART3ERR = 95;
static const int INTERRUPTS_INTUART4RX = 96;
static const int INTERRUPTS_INTUART4TX = 97;
static const int INTERRUPTS_INTUART4ERR = 98;
static const int INTERRUPTS_INTUART5RX = 99;
static const int INTERRUPTS_INTUART5TX = 100;
static const int INTERRUPTS_INTUART5ERR = 101;
static const int INTERRUPTS_INTSMI0 = 102;
static const int INTERRUPTS_INTI2C0BF = 103;
static const int INTERRUPTS_INTI2C0AL = 104;
static const int INTERRUPTS_INTI2C0 = 105;
static const int INTERRUPTS_INTI2C1BF = 106;
static const int INTERRUPTS_INTI2C1AL = 107;
static const int INTERRUPTS_INTI2C1 = 108;
static const int INTERRUPTS_INTT32A00AC = 109;
static const int INTERRUPTS_INTT32A00B = 110;
static const int INTERRUPTS_INTT32A01AC = 111;
static const int INTERRUPTS_INTT32A01B = 112;
static const int INTERRUPTS_INTT32A02AC = 113;
static const int INTERRUPTS_INTT32A02B = 114;
static const int INTERRUPTS_INTT32A03AC = 115;
static const int INTERRUPTS_INTT32A03B = 116;
static const int INTERRUPTS_INTT32A04AC = 117;
static const int INTERRUPTS_INTT32A04B = 118;
static const int INTERRUPTS_INTPARI = 119;
static const int INTERRUPTS_INTDMAAERR = 120;
static const int INTERRUPTS_INTFLCRDY = 121;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for TMPM4V4FWUG.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for TMPM4V4FWUG.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
