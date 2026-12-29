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
* @brief QN9080CHN MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_EXT_GPIO_WAKEUP = 16;
static const int INTERRUPTS_OSC = 17;
static const int INTERRUPTS_ACMP0 = 18;
static const int INTERRUPTS_ACMP1 = 19;
static const int INTERRUPTS_RTC_SEC = 21;
static const int INTERRUPTS_RTC_FR = 22;
static const int INTERRUPTS_CS_WAKEUP = 23;
static const int INTERRUPTS_CS = 24;
static const int INTERRUPTS_GPIOA = 25;
static const int INTERRUPTS_GPIOB = 26;
static const int INTERRUPTS_DMA0 = 27;
static const int INTERRUPTS_PIN_INT0 = 28;
static const int INTERRUPTS_PIN_INT1 = 29;
static const int INTERRUPTS_PIN_INT2 = 30;
static const int INTERRUPTS_PIN_INT3 = 31;
static const int INTERRUPTS_OSC_INT_LOW = 32;
static const int INTERRUPTS_USB0 = 33;
static const int INTERRUPTS_FLEXCOMM0 = 34;
static const int INTERRUPTS_FLEXCOMM1 = 35;
static const int INTERRUPTS_FLEXCOMM2 = 36;
static const int INTERRUPTS_FLEXCOMM3 = 37;
static const int INTERRUPTS_BLE = 38;
static const int INTERRUPTS_FSP = 39;
static const int INTERRUPTS_QDEC0 = 40;
static const int INTERRUPTS_QDEC1 = 41;
static const int INTERRUPTS_CTIMER0 = 42;
static const int INTERRUPTS_CTIMER1 = 43;
static const int INTERRUPTS_CTIMER2 = 44;
static const int INTERRUPTS_CTIMER3 = 45;
static const int INTERRUPTS_WDT = 46;
static const int INTERRUPTS_ADC = 47;
static const int INTERRUPTS_DAC = 48;
static const int INTERRUPTS_XTAL_READY = 49;
static const int INTERRUPTS_FLASH = 50;
static const int INTERRUPTS_SPIFI0 = 51;
static const int INTERRUPTS_SCT0 = 52;
static const int INTERRUPTS_RNG = 54;
static const int INTERRUPTS_CALIB = 56;
static const int INTERRUPTS_BLE_TX = 58;
static const int INTERRUPTS_BLE_RX = 59;
static const int INTERRUPTS_BLE_FREQ_HOP = 60;
static const int INTERRUPTS_BOD = 67;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for QN9080CHN.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for QN9080CHN.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
