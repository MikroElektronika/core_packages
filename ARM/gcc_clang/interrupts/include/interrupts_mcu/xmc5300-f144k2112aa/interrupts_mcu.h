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
* @brief XMC5300-F144K2112AA MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
#if defined(__ARM_ARCH_6M__) && (__ARM_ARCH_6M__ == 1)
static const int INTERRUPTS_NvicMux0 = 16;
static const int INTERRUPTS_NvicMux1 = 17;
static const int INTERRUPTS_NvicMux2 = 18;
static const int INTERRUPTS_NvicMux3 = 19;
static const int INTERRUPTS_NvicMux4 = 20;
static const int INTERRUPTS_NvicMux5 = 21;
static const int INTERRUPTS_NvicMux6 = 22;
static const int INTERRUPTS_NvicMux7 = 23;
static const int INTERRUPTS_Internal0 = 24;
static const int INTERRUPTS_Internal1 = 25;
static const int INTERRUPTS_Internal2 = 26;
static const int INTERRUPTS_Internal3 = 27;
static const int INTERRUPTS_Internal4 = 28;
static const int INTERRUPTS_Internal5 = 29;
static const int INTERRUPTS_Internal6 = 30;
static const int INTERRUPTS_Internal7 = 31;
#else
static const int INTERRUPTS_NvicMux0 = 16;
static const int INTERRUPTS_NvicMux1 = 17;
static const int INTERRUPTS_NvicMux2 = 18;
static const int INTERRUPTS_NvicMux3 = 19;
static const int INTERRUPTS_NvicMux4 = 20;
static const int INTERRUPTS_NvicMux5 = 21;
static const int INTERRUPTS_NvicMux6 = 22;
static const int INTERRUPTS_NvicMux7 = 23;
static const int INTERRUPTS_Internal0 = 24;
static const int INTERRUPTS_Internal1 = 25;
static const int INTERRUPTS_Internal2 = 26;
static const int INTERRUPTS_Internal3 = 27;
static const int INTERRUPTS_Internal4 = 28;
static const int INTERRUPTS_Internal5 = 29;
static const int INTERRUPTS_Internal6 = 30;
static const int INTERRUPTS_Internal7 = 31;
#endif
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for XMC5300-F144K2112AA.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for XMC5300-F144K2112AA.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
