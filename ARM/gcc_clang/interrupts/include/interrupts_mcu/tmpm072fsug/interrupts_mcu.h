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
* @brief TMPM072FSUG MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_INT3 = 16;
static const int INTERRUPTS_INT4 = 17;
static const int INTERRUPTS_INT5 = 18;
static const int INTERRUPTS_INT6 = 19;
static const int INTERRUPTS_INT7 = 20;
static const int INTERRUPTS_INT8 = 21;
static const int INTERRUPTS_INTC = 22;
static const int INTERRUPTS_INTD = 23;
static const int INTERRUPTS_INTE = 24;
static const int INTERRUPTS_INTF = 25;
static const int INTERRUPTS_INTENC1 = 26;
static const int INTERRUPTS_INTVCNB = 27;
static const int INTERRUPTS_INTPMD1S = 28;
static const int INTERRUPTS_INTSIO0 = 29;
static const int INTERRUPTS_INTSIO1 = 30;
static const int INTERRUPTS_INTSIO2 = 31;
static const int INTERRUPTS_INTSIO3 = 32;
static const int INTERRUPTS_INTADBPDB = 33;
static const int INTERRUPTS_INTADBTS = 34;
static const int INTERRUPTS_INTADBCP0 = 35;
static const int INTERRUPTS_INTADBCP1 = 36;
static const int INTERRUPTS_INTTMRB0 = 37;
static const int INTERRUPTS_INTTMRB1 = 38;
static const int INTERRUPTS_INTTMRB2 = 39;
static const int INTERRUPTS_INTTMRB3 = 40;
static const int INTERRUPTS_INTTMRB4 = 41;
static const int INTERRUPTS_INTTMRB5 = 42;
static const int INTERRUPTS_INTTMRB6 = 43;
static const int INTERRUPTS_INTTMRB7 = 44;
static const int INTERRUPTS_INTTMRB8 = 45;
static const int INTERRUPTS_INTTMRB9 = 46;
static const int INTERRUPTS_INTDMACAS = 47;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for TMPM072FSUG.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for TMPM072FSUG.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
