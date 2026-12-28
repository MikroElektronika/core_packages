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
* @brief TLE9851QXW MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_GPT1 = 16;
static const int INTERRUPTS_GPT2 = 17;
static const int INTERRUPTS_ADC2 = 18;
static const int INTERRUPTS_ADC1 = 19;
static const int INTERRUPTS_CCU6SR0 = 20;
static const int INTERRUPTS_CCU6SR1 = 21;
static const int INTERRUPTS_CCU6SR2 = 22;
static const int INTERRUPTS_CCU6SR3 = 23;
static const int INTERRUPTS_SSC1 = 24;
static const int INTERRUPTS_SSC2 = 25;
static const int INTERRUPTS_UART1 = 26;
static const int INTERRUPTS_UART2 = 27;
static const int INTERRUPTS_EXINT0 = 28;
static const int INTERRUPTS_EXINT1 = 29;
static const int INTERRUPTS_WAKEUP = 30;
static const int INTERRUPTS_DIV = 31;
static const int INTERRUPTS_CP = 33;
static const int INTERRUPTS_BDRV = 34;
static const int INTERRUPTS_HS = 35;
static const int INTERRUPTS_CSA = 36;
static const int INTERRUPTS_DU1 = 37;
static const int INTERRUPTS_MONx = 38;
static const int INTERRUPTS_PORT2 = 39;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for TLE9851QXW.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for TLE9851QXW.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
