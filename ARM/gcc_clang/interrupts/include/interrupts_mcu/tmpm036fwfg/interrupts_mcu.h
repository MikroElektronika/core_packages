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
* @brief TMPM036FWFG MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_INTRX01 = 22;
static const int INTERRUPTS_INTT16A2 = 23;
static const int INTERRUPTS_INTTX01 = 24;
static const int INTERRUPTS_INTT16A3 = 25;
static const int INTERRUPTS_INTDMACB = 26;
static const int INTERRUPTS_INTI2C1 = 27;
static const int INTERRUPTS_INTI2C0 = 28;
static const int INTERRUPTS_INTDMACA = 29;
static const int INTERRUPTS_INTT16A0 = 30;
static const int INTERRUPTS_INTT16A1 = 31;
static const int INTERRUPTS_INTTMRB0 = 32;
static const int INTERRUPTS_INTTMRB1 = 33;
static const int INTERRUPTS_INTTMRB2 = 34;
static const int INTERRUPTS_INTTMRB3 = 35;
static const int INTERRUPTS_INTTMRB4 = 36;
static const int INTERRUPTS_INTTMRB5 = 37;
static const int INTERRUPTS_INTTMRB6 = 38;
static const int INTERRUPTS_INTTMRB7 = 39;
static const int INTERRUPTS_INTRX235 = 40;
static const int INTERRUPTS_INTTMRB8 = 41;
static const int INTERRUPTS_INTTX235 = 42;
static const int INTERRUPTS_INTTMRB9 = 43;
static const int INTERRUPTS_INTRX4 = 44;
static const int INTERRUPTS_INTTX4 = 45;
static const int INTERRUPTS_INTADC = 46;
static const int INTERRUPTS_INTAD = 47;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for TMPM036FWFG.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for TMPM036FWFG.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
