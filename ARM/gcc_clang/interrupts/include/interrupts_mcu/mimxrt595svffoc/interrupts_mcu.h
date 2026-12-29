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
* @brief MIMXRT595SVFFOC MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_NMI = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_MEMMANAGE = 4;
static const int INTERRUPTS_BUSFAULT = 5;
static const int INTERRUPTS_USAGEFAULT = 6;
static const int INTERRUPTS_SECUREFAULT = 7;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_DEBUGMON = 12;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_WDT0 = 16;
static const int INTERRUPTS_DMA0 = 17;
static const int INTERRUPTS_GPIO_INTA = 18;
static const int INTERRUPTS_GPIO_INTB = 19;
static const int INTERRUPTS_PIN_INT0 = 20;
static const int INTERRUPTS_PIN_INT1 = 21;
static const int INTERRUPTS_PIN_INT2 = 22;
static const int INTERRUPTS_PIN_INT3 = 23;
static const int INTERRUPTS_UTICK0 = 24;
static const int INTERRUPTS_MRT0 = 25;
static const int INTERRUPTS_CTIMER0 = 26;
static const int INTERRUPTS_CTIMER1 = 27;
static const int INTERRUPTS_SCT0 = 28;
static const int INTERRUPTS_CTIMER3 = 29;
static const int INTERRUPTS_FLEXCOMM0 = 30;
static const int INTERRUPTS_FLEXCOMM1 = 31;
static const int INTERRUPTS_FLEXCOMM2 = 32;
static const int INTERRUPTS_FLEXCOMM3 = 33;
static const int INTERRUPTS_FLEXCOMM4 = 34;
static const int INTERRUPTS_FLEXCOMM5 = 35;
static const int INTERRUPTS_FLEXCOMM14 = 36;
static const int INTERRUPTS_FLEXCOMM15 = 37;
static const int INTERRUPTS_ADC0 = 38;
static const int INTERRUPTS_ACMP = 40;
static const int INTERRUPTS_DMIC0 = 41;
static const int INTERRUPTS_HYPERVISOR = 43;
static const int INTERRUPTS_SECURE_VIOLATION = 44;
static const int INTERRUPTS_HWVAD0 = 45;
static const int INTERRUPTS_RNG = 47;
static const int INTERRUPTS_RTC = 48;
static const int INTERRUPTS_DSP_TIE_EXPSTATE1 = 49;
static const int INTERRUPTS_MU_A = 50;
static const int INTERRUPTS_PIN_INT4 = 51;
static const int INTERRUPTS_PIN_INT5 = 52;
static const int INTERRUPTS_PIN_INT6 = 53;
static const int INTERRUPTS_PIN_INT7 = 54;
static const int INTERRUPTS_CTIMER2 = 55;
static const int INTERRUPTS_CTIMER4 = 56;
static const int INTERRUPTS_OS_EVENT = 57;
static const int INTERRUPTS_FLEXSPI0_FLEXSPI1 = 58;
static const int INTERRUPTS_FLEXCOMM6 = 59;
static const int INTERRUPTS_FLEXCOMM7 = 60;
static const int INTERRUPTS_USDHC0 = 61;
static const int INTERRUPTS_USDHC1 = 62;
static const int INTERRUPTS_SGPIO_INTA = 63;
static const int INTERRUPTS_SGPIO_INTB = 64;
static const int INTERRUPTS_I3C0 = 65;
static const int INTERRUPTS_USB0 = 66;
static const int INTERRUPTS_USB0_NEEDCLK = 67;
static const int INTERRUPTS_WDT1 = 68;
static const int INTERRUPTS_USB_PHYDCD = 69;
static const int INTERRUPTS_DMA1 = 70;
static const int INTERRUPTS_PUF = 71;
static const int INTERRUPTS_POWERQUAD = 72;
static const int INTERRUPTS_CASPER = 73;
static const int INTERRUPTS_PMU_PMIC = 74;
static const int INTERRUPTS_HASHCRYPT = 75;
static const int INTERRUPTS_FLEXCOMM8 = 76;
static const int INTERRUPTS_FLEXCOMM9 = 77;
static const int INTERRUPTS_FLEXCOMM10 = 78;
static const int INTERRUPTS_FLEXCOMM11 = 79;
static const int INTERRUPTS_FLEXCOMM12 = 80;
static const int INTERRUPTS_FLEXCOMM13 = 81;
static const int INTERRUPTS_FLEXCOMM16 = 82;
static const int INTERRUPTS_I3C1 = 83;
static const int INTERRUPTS_FLEXIO = 84;
static const int INTERRUPTS_LCDIF = 85;
static const int INTERRUPTS_GPU = 86;
static const int INTERRUPTS_MIPI = 87;
static const int INTERRUPTS_SDMA = 89;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for MIMXRT595SVFFOC.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for MIMXRT595SVFFOC.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
