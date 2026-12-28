/****************************************************************************
**
** Copyright (C) ${COPYRIGHT_YEAR_MIKROE} MikroElektronika d.o.o.
** Contact: https://www.mikroe.com/contact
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
* @brief S32K118LAT0MLH MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_NMI = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_DMA0 = 16;
static const int INTERRUPTS_DMA1 = 17;
static const int INTERRUPTS_DMA2 = 18;
static const int INTERRUPTS_DMA3 = 19;
static const int INTERRUPTS_DMA_ERROR = 20;
static const int INTERRUPTS_ERM = 21;
static const int INTERRUPTS_RTC = 22;
static const int INTERRUPTS_RTC_SECONDS = 23;
static const int INTERRUPTS_LPTMR0 = 24;
static const int INTERRUPTS_PORT = 25;
static const int INTERRUPTS_CAN0_ORED = 26;
static const int INTERRUPTS_CAN0_ORED_0_31_MB = 27;
static const int INTERRUPTS_FTM0_CH0_CH7 = 28;
static const int INTERRUPTS_FTM0_FAULT = 29;
static const int INTERRUPTS_FTM0_OVF_RELOAD = 30;
static const int INTERRUPTS_FTM1_CH0_CH7 = 31;
static const int INTERRUPTS_FTM1_FAULT = 32;
static const int INTERRUPTS_FTM1_OVF_RELOAD = 33;
static const int INTERRUPTS_FTFC = 34;
static const int INTERRUPTS_PDB0 = 35;
static const int INTERRUPTS_LPIT = 36;
static const int INTERRUPTS_PMC_SCG_CMU = 37;
static const int INTERRUPTS_WDOG = 38;
static const int INTERRUPTS_RCM = 39;
static const int INTERRUPTS_LPI2C0_MASTER_SLAVE = 40;
static const int INTERRUPTS_FLEXIO = 41;
static const int INTERRUPTS_LPSPI0 = 42;
static const int INTERRUPTS_LPSPI1 = 43;
static const int INTERRUPTS_ADC0 = 44;
static const int INTERRUPTS_CMP0 = 45;
static const int INTERRUPTS_LPUART1_RXTX = 46;
static const int INTERRUPTS_LPUART0_RXTX = 47;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for S32K118LAT0MLH.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for S32K118LAT0MLH.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
