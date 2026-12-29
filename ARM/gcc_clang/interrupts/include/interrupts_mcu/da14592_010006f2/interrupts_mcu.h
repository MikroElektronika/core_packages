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
* @brief DA14592_010006F2 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_DMA = 17;
static const int INTERRUPTS_CMAC2SYS = 18;
static const int INTERRUPTS_UART = 19;
static const int INTERRUPTS_UART2 = 20;
static const int INTERRUPTS_I2C = 21;
static const int INTERRUPTS_SPI = 22;
static const int INTERRUPTS_FCU = 23;
static const int INTERRUPTS_PCM = 24;
static const int INTERRUPTS_SRC_IN = 25;
static const int INTERRUPTS_SRC_OUT = 26;
static const int INTERRUPTS_SRC2_IN = 27;
static const int INTERRUPTS_SRC2_OUT = 28;
static const int INTERRUPTS_TIMER = 30;
static const int INTERRUPTS_TIMER2 = 31;
static const int INTERRUPTS_RTC = 32;
static const int INTERRUPTS_KEY_WKUP_GPIO = 33;
static const int INTERRUPTS_PDC_M33 = 34;
static const int INTERRUPTS_MRM = 35;
static const int INTERRUPTS_QUADDEC = 37;
static const int INTERRUPTS_XTAL32M_RDY = 39;
static const int INTERRUPTS_CLK_CALIBRATION = 40;
static const int INTERRUPTS_GPADC = 41;
static const int INTERRUPTS_SDADC = 42;
static const int INTERRUPTS_CRYPTO = 43;
static const int INTERRUPTS_CAPTIMER = 44;
static const int INTERRUPTS_RFDIAG = 45;
static const int INTERRUPTS_TIMER3 = 46;
static const int INTERRUPTS_TIMER4 = 47;
static const int INTERRUPTS_RTC_EVENT = 48;
static const int INTERRUPTS_GPIO_P0 = 49;
static const int INTERRUPTS_GPIO_P1 = 50;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for DA14592_010006F2.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for DA14592_010006F2.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
