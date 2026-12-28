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
* @brief RW610ETA2I MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_UTICK = 24;
static const int INTERRUPTS_MRT = 25;
static const int INTERRUPTS_CTIMER0 = 26;
static const int INTERRUPTS_CTIMER1 = 27;
static const int INTERRUPTS_SCT0 = 28;
static const int INTERRUPTS_CTIMER3 = 29;
static const int INTERRUPTS_FLEXCOMM0 = 30;
static const int INTERRUPTS_FLEXCOMM1 = 31;
static const int INTERRUPTS_FLEXCOMM2 = 32;
static const int INTERRUPTS_FLEXCOMM3 = 33;
static const int INTERRUPTS_FLEXCOMM14 = 36;
static const int INTERRUPTS_GFMRT = 39;
static const int INTERRUPTS_DMIC = 41;
static const int INTERRUPTS_WKDEEPSLEEP = 42;
static const int INTERRUPTS_HYPERVISOR = 43;
static const int INTERRUPTS_SECUREVIOLATION = 44;
static const int INTERRUPTS_HWVAD = 45;
static const int INTERRUPTS_RTC = 48;
static const int INTERRUPTS_PIN_INT4 = 51;
static const int INTERRUPTS_PIN_INT5 = 52;
static const int INTERRUPTS_PIN_INT6 = 53;
static const int INTERRUPTS_PIN_INT7 = 54;
static const int INTERRUPTS_CTIMER2 = 55;
static const int INTERRUPTS_CTIMER4 = 56;
static const int INTERRUPTS_OS_EVENT_TIMER = 57;
static const int INTERRUPTS_FLEXSPI = 58;
static const int INTERRUPTS_SDIO = 62;
static const int INTERRUPTS_SGPIO_INTA = 63;
static const int INTERRUPTS_SGPIO_INTB = 64;
static const int INTERRUPTS_USB = 66;
static const int INTERRUPTS_DMA1 = 70;
static const int INTERRUPTS_PUF = 71;
static const int INTERRUPTS_POWERQUAD = 72;
static const int INTERRUPTS_LCD = 77;
static const int INTERRUPTS_CAPTIMER = 78;
static const int INTERRUPTS_W2MWKUP_DONE0 = 80;
static const int INTERRUPTS_W2MWKUP_DONE1 = 81;
static const int INTERRUPTS_W2MWKUP_DONE2 = 82;
static const int INTERRUPTS_W2MWKUP_DONE3 = 83;
static const int INTERRUPTS_W2MWKUP_DONE4 = 84;
static const int INTERRUPTS_W2MWKUP_DONE5 = 85;
static const int INTERRUPTS_W2MWKUP_DONE6 = 86;
static const int INTERRUPTS_W2MWKUP_DONE7 = 87;
static const int INTERRUPTS_W2MWKUP0 = 88;
static const int INTERRUPTS_W2MWKUP1 = 89;
static const int INTERRUPTS_WL_MCI_INT0 = 90;
static const int INTERRUPTS_WL_MCI_INT1 = 91;
static const int INTERRUPTS_WL_MCI_INT2 = 92;
static const int INTERRUPTS_WL_MCI_INT3 = 93;
static const int INTERRUPTS_WL_MCI_INT4 = 94;
static const int INTERRUPTS_WL_MCI_INT5 = 95;
static const int INTERRUPTS_WL_MCI_INT6 = 96;
static const int INTERRUPTS_WL_MCI_INT7 = 97;
static const int INTERRUPTS_B2MWKUP_DONE0 = 98;
static const int INTERRUPTS_B2MWKUP_DONE1 = 99;
static const int INTERRUPTS_B2MWKUP_DONE2 = 100;
static const int INTERRUPTS_B2MWKUP_DONE3 = 101;
static const int INTERRUPTS_B2MWKUP_DONE4 = 102;
static const int INTERRUPTS_B2MWKUP_DONE5 = 103;
static const int INTERRUPTS_B2MWKUP_DONE6 = 104;
static const int INTERRUPTS_B2MWKUP_DONE7 = 105;
static const int INTERRUPTS_B2MWKUP0 = 106;
static const int INTERRUPTS_B2MWKUP1 = 107;
static const int INTERRUPTS_BLE_MCI_INT0 = 108;
static const int INTERRUPTS_BLE_MCI_INT1 = 109;
static const int INTERRUPTS_BLE_MCI_INT2 = 110;
static const int INTERRUPTS_BLE_MCI_INT3 = 111;
static const int INTERRUPTS_BLE_MCI_INT4 = 112;
static const int INTERRUPTS_BLE_MCI_INT5 = 113;
static const int INTERRUPTS_BLE_MCI_INT6 = 114;
static const int INTERRUPTS_BLE_MCI_INT7 = 115;
static const int INTERRUPTS_PIN0_INT = 116;
static const int INTERRUPTS_PIN1_INT = 117;
static const int INTERRUPTS_ELS = 118;
static const int INTERRUPTS_ELS_GDET = 119;
static const int INTERRUPTS_ELS_GDET_UM = 120;
static const int INTERRUPTS_PKC_INT = 121;
static const int INTERRUPTS_PKC_ERR = 122;
static const int INTERRUPTS_CDOG_INT = 123;
static const int INTERRUPTS_GAU_DAC = 124;
static const int INTERRUPTS_GAU_ACOMP_WKUP = 125;
static const int INTERRUPTS_GAU_ACOMP = 126;
static const int INTERRUPTS_GAU_ADC1 = 127;
static const int INTERRUPTS_GAU_ADC0 = 128;
static const int INTERRUPTS_USIM = 129;
static const int INTERRUPTS_OTP = 130;
static const int INTERRUPTS_ENET = 131;
static const int INTERRUPTS_ENET_TIMER = 132;
static const int INTERRUPTS_PMIP = 133;
static const int INTERRUPTS_PMIP_CHANGE = 134;
static const int INTERRUPTS_ITRC = 135;
static const int INTERRUPTS_TRNG = 139;
static const int INTERRUPTS_ACC_C_INT = 140;
static const int INTERRUPTS_ACC_S_INT = 141;
static const int INTERRUPTS_WACC = 142;
static const int INTERRUPTS_BACC = 143;
static const int INTERRUPTS_GDMA = 144;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for RW610ETA2I.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for RW610ETA2I.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
