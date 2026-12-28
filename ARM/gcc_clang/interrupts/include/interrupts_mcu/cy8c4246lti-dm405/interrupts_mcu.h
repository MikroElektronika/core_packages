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
* @brief CY8C4246LTI-DM405 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_GPIO_PRT0 = 16;
static const int INTERRUPTS_GPIO_PRT1 = 17;
static const int INTERRUPTS_GPIO_PRT2 = 18;
static const int INTERRUPTS_GPIO_PRT3 = 19;
static const int INTERRUPTS_GPIO_PRT4 = 20;
static const int INTERRUPTS_GPIO_ALL = 21;
static const int INTERRUPTS_LPCOMP = 22;
static const int INTERRUPTS_WDT = 23;
static const int INTERRUPTS_SCB0 = 24;
static const int INTERRUPTS_SCB1 = 25;
static const int INTERRUPTS_SCB2 = 26;
static const int INTERRUPTS_SCB3 = 27;
static const int INTERRUPTS_CTBM = 28;
static const int INTERRUPTS_DMA = 29;
static const int INTERRUPTS_SPCIF = 30;
static const int INTERRUPTS_LVD = 31;
static const int INTERRUPTS_SAR = 32;
static const int INTERRUPTS_CSD0 = 33;
static const int INTERRUPTS_CSD1 = 34;
static const int INTERRUPTS_TCPWM0 = 35;
static const int INTERRUPTS_TCPWM1 = 36;
static const int INTERRUPTS_TCPWM2 = 37;
static const int INTERRUPTS_TCPWM3 = 38;
static const int INTERRUPTS_TCPWM4 = 39;
static const int INTERRUPTS_TCPWM5 = 40;
static const int INTERRUPTS_TCPWM6 = 41;
static const int INTERRUPTS_TCPWM7 = 42;
static const int INTERRUPTS_CAN0 = 43;
static const int INTERRUPTS_CAN1 = 44;
static const int INTERRUPTS_DSI29 = 45;
static const int INTERRUPTS_DSI30 = 46;
static const int INTERRUPTS_DSI31 = 47;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for CY8C4246LTI-DM405.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for CY8C4246LTI-DM405.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
