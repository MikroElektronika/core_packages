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
* @brief CC3235MODASF MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_GPIOA0 = 16;
static const int INTERRUPTS_GPIOA1 = 17;
static const int INTERRUPTS_GPIOA2 = 18;
static const int INTERRUPTS_GPIOA3 = 19;
static const int INTERRUPTS_UARTA0 = 21;
static const int INTERRUPTS_UARTA1 = 22;
static const int INTERRUPTS_I2CA0 = 24;
static const int INTERRUPTS_ADCCH0 = 30;
static const int INTERRUPTS_ADCCH1 = 31;
static const int INTERRUPTS_ADCCH2 = 32;
static const int INTERRUPTS_ADCCH3 = 33;
static const int INTERRUPTS_WDT = 34;
static const int INTERRUPTS_TIMERA0A = 35;
static const int INTERRUPTS_TIMERA0B = 36;
static const int INTERRUPTS_TIMERA1A = 37;
static const int INTERRUPTS_TIMERA1B = 38;
static const int INTERRUPTS_TIMERA2A = 39;
static const int INTERRUPTS_TIMERA2B = 40;
static const int INTERRUPTS_FLASH = 45;
static const int INTERRUPTS_TIMERA3A = 51;
static const int INTERRUPTS_TIMERA3B = 52;
static const int INTERRUPTS_UDMA = 62;
static const int INTERRUPTS_UDMAERR = 63;
static const int INTERRUPTS_SHA = 164;
static const int INTERRUPTS_AES = 167;
static const int INTERRUPTS_DES = 169;
static const int INTERRUPTS_MMCHS = 175;
static const int INTERRUPTS_I2S = 177;
static const int INTERRUPTS_CAMERA = 179;
static const int INTERRUPTS_NWPIC = 187;
static const int INTERRUPTS_PRCM = 188;
static const int INTERRUPTS_SSPI = 191;
static const int INTERRUPTS_GSPI = 192;
static const int INTERRUPTS_LSPI = 193;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for CC3235MODASF.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for CC3235MODASF.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
