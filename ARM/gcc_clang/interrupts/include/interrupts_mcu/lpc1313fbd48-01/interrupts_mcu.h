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
* @brief LPC1313FBD48-01 MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_WAKEUP = 16;
static const int INTERRUPTS_I2C = 56;
static const int INTERRUPTS_TIMER16_0 = 57;
static const int INTERRUPTS_TIMER16_1 = 58;
static const int INTERRUPTS_TIMER32_0 = 59;
static const int INTERRUPTS_TIMER32_1 = 60;
static const int INTERRUPTS_SSP0 = 61;
static const int INTERRUPTS_UART = 62;
static const int INTERRUPTS_USB = 63;
static const int INTERRUPTS_USB_FIQHandler = 64;
static const int INTERRUPTS_ADC = 65;
static const int INTERRUPTS_WDT = 66;
static const int INTERRUPTS_BOD = 67;
static const int INTERRUPTS_FMC = 68;
static const int INTERRUPTS_PIOINT3 = 69;
static const int INTERRUPTS_PIOINT2 = 70;
static const int INTERRUPTS_PIOINT1 = 71;
static const int INTERRUPTS_PIOINT0 = 72;
static const int INTERRUPTS_SSP1 = 73;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for LPC1313FBD48-01.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for LPC1313FBD48-01.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
