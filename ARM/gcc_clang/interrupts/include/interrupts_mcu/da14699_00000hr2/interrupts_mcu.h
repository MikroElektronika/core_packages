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
* @brief DA14699_00000HR2 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_SNC = 16;
static const int INTERRUPTS_DMA = 17;
static const int INTERRUPTS_CHARGER_STATE = 18;
static const int INTERRUPTS_CHARGER_ERROR = 19;
static const int INTERRUPTS_CMAC2SYS = 20;
static const int INTERRUPTS_UART = 21;
static const int INTERRUPTS_UART2 = 22;
static const int INTERRUPTS_UART3 = 23;
static const int INTERRUPTS_I2C = 24;
static const int INTERRUPTS_I2C2 = 25;
static const int INTERRUPTS_SPI = 26;
static const int INTERRUPTS_SPI2 = 27;
static const int INTERRUPTS_PCM = 28;
static const int INTERRUPTS_SRC_IN = 29;
static const int INTERRUPTS_SRC_OUT = 30;
static const int INTERRUPTS_USB = 31;
static const int INTERRUPTS_TIMER = 32;
static const int INTERRUPTS_TIMER2 = 33;
static const int INTERRUPTS_RTC = 34;
static const int INTERRUPTS_KEY_WKUP_GPIO = 35;
static const int INTERRUPTS_PDC = 36;
static const int INTERRUPTS_VBUS = 37;
static const int INTERRUPTS_MRM = 38;
static const int INTERRUPTS_MOTOR_CONTROLLER = 39;
static const int INTERRUPTS_TRNG = 40;
static const int INTERRUPTS_DCDC = 41;
static const int INTERRUPTS_XTAL32M_RDY = 42;
static const int INTERRUPTS_GPADC = 43;
static const int INTERRUPTS_SDADC = 44;
static const int INTERRUPTS_CRYPTO = 45;
static const int INTERRUPTS_CAPTIMER = 46;
static const int INTERRUPTS_RFDIAG = 47;
static const int INTERRUPTS_LCD_CONTROLLER = 48;
static const int INTERRUPTS_PLL_LOCK = 49;
static const int INTERRUPTS_TIMER3 = 50;
static const int INTERRUPTS_TIMER4 = 51;
static const int INTERRUPTS_LRA = 52;
static const int INTERRUPTS_RTC_EVENT = 53;
static const int INTERRUPTS_GPIO_P0 = 54;
static const int INTERRUPTS_GPIO_P1 = 55;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for DA14699_00000HR2.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for DA14699_00000HR2.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
