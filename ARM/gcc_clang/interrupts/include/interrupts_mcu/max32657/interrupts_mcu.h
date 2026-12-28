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
* @brief MAX32657 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_ICE = 16;
static const int INTERRUPTS_WDT = 17;
static const int INTERRUPTS_RTC = 18;
static const int INTERRUPTS_TRNG = 19;
static const int INTERRUPTS_TMR0 = 20;
static const int INTERRUPTS_TMR1 = 21;
static const int INTERRUPTS_TMR2 = 22;
static const int INTERRUPTS_TMR3 = 23;
static const int INTERRUPTS_TMR4 = 24;
static const int INTERRUPTS_TMR5 = 25;
static const int INTERRUPTS_I3C = 26;
static const int INTERRUPTS_UART = 27;
static const int INTERRUPTS_SPI = 28;
static const int INTERRUPTS_FLC = 29;
static const int INTERRUPTS_GPIO0 = 30;
static const int INTERRUPTS_RSV15 = 31;
static const int INTERRUPTS_DMA0_CH0 = 32;
static const int INTERRUPTS_DMA0_CH1 = 33;
static const int INTERRUPTS_DMA0_CH2 = 34;
static const int INTERRUPTS_DMA0_CH3 = 35;
static const int INTERRUPTS_DMA1_CH0 = 36;
static const int INTERRUPTS_DMA1_CH1 = 37;
static const int INTERRUPTS_DMA1_CH2 = 38;
static const int INTERRUPTS_DMA1_CH3 = 39;
static const int INTERRUPTS_WUT0 = 40;
static const int INTERRUPTS_WUT1 = 41;
static const int INTERRUPTS_GPIOWAKE = 42;
static const int INTERRUPTS_CRC = 43;
static const int INTERRUPTS_AES = 44;
static const int INTERRUPTS_ERFO = 45;
static const int INTERRUPTS_BOOST = 46;
static const int INTERRUPTS_ECC = 47;
static const int INTERRUPTS_BTLE_TX_DONE = 48;
static const int INTERRUPTS_BTLE_RX_RCVD = 49;
static const int INTERRUPTS_BTLE_RX_ENG_DET = 50;
static const int INTERRUPTS_BTLE_SFD_DET = 51;
static const int INTERRUPTS_BTLE_SFD_TO = 52;
static const int INTERRUPTS_BTLE_GP_EVENT = 53;
static const int INTERRUPTS_BTLE_CFO = 54;
static const int INTERRUPTS_BTLE_SIG_DET = 55;
static const int INTERRUPTS_BTLE_AGC_EVENT = 56;
static const int INTERRUPTS_BTLE_RFFE_SPIM = 57;
static const int INTERRUPTS_BTLE_TX_AES = 58;
static const int INTERRUPTS_BTLE_RX_AES = 59;
static const int INTERRUPTS_BTLE_INV_APB_ADDR = 60;
static const int INTERRUPTS_BTLE_IQ_DATA_VALID = 61;
static const int INTERRUPTS_BTLE_RX_CRC = 62;
static const int INTERRUPTS_RSV47 = 63;
static const int INTERRUPTS_MPC = 64;
static const int INTERRUPTS_PPC = 65;
static const int INTERRUPTS_FRQCNT = 66;
static const int INTERRUPTS_RSV51 = 67;
static const int INTERRUPTS_RSV52 = 68;
static const int INTERRUPTS_RSV53 = 69;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for MAX32657.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for MAX32657.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
