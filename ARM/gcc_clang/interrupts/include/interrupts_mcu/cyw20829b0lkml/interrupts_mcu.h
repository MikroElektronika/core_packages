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
* @brief CYW20829B0LKML MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_ioss_interrupts_gpio_0 = 16;
static const int INTERRUPTS_ioss_interrupts_gpio_1 = 17;
static const int INTERRUPTS_ioss_interrupts_gpio_2 = 18;
static const int INTERRUPTS_ioss_interrupts_gpio_3 = 19;
static const int INTERRUPTS_ioss_interrupts_gpio_4 = 20;
static const int INTERRUPTS_ioss_interrupts_gpio_5 = 21;
static const int INTERRUPTS_ioss_interrupt_vdd = 22;
static const int INTERRUPTS_ioss_interrupt_gpio = 23;
static const int INTERRUPTS_scb_0_interrupt = 24;
static const int INTERRUPTS_srss_interrupt_mcwdt_0 = 25;
static const int INTERRUPTS_srss_interrupt_backup = 26;
static const int INTERRUPTS_srss_interrupt = 27;
static const int INTERRUPTS_cpuss_interrupts_ipc_dpslp_0 = 28;
static const int INTERRUPTS_cpuss_interrupts_ipc_dpslp_1 = 29;
static const int INTERRUPTS_keyscan_interrupt = 30;
static const int INTERRUPTS_srss_interrupt_wdt = 31;
static const int INTERRUPTS_btss_interrupt_btss_ipc = 32;
static const int INTERRUPTS_scb_1_interrupt = 33;
static const int INTERRUPTS_scb_2_interrupt = 34;
static const int INTERRUPTS_cpuss_interrupts_dw0_0 = 35;
static const int INTERRUPTS_cpuss_interrupts_dw0_1 = 36;
static const int INTERRUPTS_cpuss_interrupts_dw0_2 = 37;
static const int INTERRUPTS_cpuss_interrupts_dw0_3 = 38;
static const int INTERRUPTS_cpuss_interrupts_dw0_4 = 39;
static const int INTERRUPTS_cpuss_interrupts_dw0_5 = 40;
static const int INTERRUPTS_cpuss_interrupts_dw0_6 = 41;
static const int INTERRUPTS_cpuss_interrupts_dw0_7 = 42;
static const int INTERRUPTS_cpuss_interrupts_dw0_8 = 43;
static const int INTERRUPTS_cpuss_interrupts_dw0_9 = 44;
static const int INTERRUPTS_cpuss_interrupts_dw0_10 = 45;
static const int INTERRUPTS_cpuss_interrupts_dw0_11 = 46;
static const int INTERRUPTS_cpuss_interrupts_dw0_12 = 47;
static const int INTERRUPTS_cpuss_interrupts_dw0_13 = 48;
static const int INTERRUPTS_cpuss_interrupts_dw0_14 = 49;
static const int INTERRUPTS_cpuss_interrupts_dw0_15 = 50;
static const int INTERRUPTS_cpuss_interrupt_mpc_promc = 51;
static const int INTERRUPTS_cpuss_interrupt_ppu_sramc0 = 52;
static const int INTERRUPTS_cpuss_interrupt_mpc_sramc0 = 53;
static const int INTERRUPTS_cpuss_interrupt_cm33_0_fp = 54;
static const int INTERRUPTS_cpuss_interrupts_cm33_0_cti_0 = 55;
static const int INTERRUPTS_cpuss_interrupts_cm33_0_cti_1 = 56;
static const int INTERRUPTS_cpuss_interrupt_exp_br_ahb_error = 57;
static const int INTERRUPTS_tcpwm_0_interrupts_0 = 58;
static const int INTERRUPTS_tcpwm_0_interrupts_1 = 59;
static const int INTERRUPTS_tcpwm_0_interrupts_256 = 60;
static const int INTERRUPTS_tcpwm_0_interrupts_257 = 61;
static const int INTERRUPTS_tcpwm_0_interrupts_258 = 62;
static const int INTERRUPTS_tcpwm_0_interrupts_259 = 63;
static const int INTERRUPTS_tcpwm_0_interrupts_260 = 64;
static const int INTERRUPTS_tcpwm_0_interrupts_261 = 65;
static const int INTERRUPTS_tcpwm_0_interrupts_262 = 66;
static const int INTERRUPTS_smif_interrupt_normal = 67;
static const int INTERRUPTS_smif_interrupt_mpc = 68;
static const int INTERRUPTS_tdm_0_interrupts_rx_0 = 69;
static const int INTERRUPTS_tdm_0_interrupts_tx_0 = 70;
static const int INTERRUPTS_pdm_0_interrupts_0 = 71;
static const int INTERRUPTS_pdm_0_interrupts_1 = 72;
static const int INTERRUPTS_srss_interrupt_main_ppu = 73;
static const int INTERRUPTS_peri_interrupt_ppc = 74;
static const int INTERRUPTS_peri_interrupt_ahb_error = 75;
static const int INTERRUPTS_lin_0_interrupts_0 = 76;
static const int INTERRUPTS_lin_0_interrupts_1 = 77;
static const int INTERRUPTS_crypto_interrupt_error = 78;
static const int INTERRUPTS_cpuss_interrupt_ppu_cpuss = 79;
static const int INTERRUPTS_canfd_0_interrupts0_0 = 80;
static const int INTERRUPTS_canfd_0_interrupts1_0 = 81;
static const int INTERRUPTS_canfd_0_interrupt0 = 82;
static const int INTERRUPTS_adcmic_interrupt_adcmic = 83;
static const int INTERRUPTS_btss_interrupt_btss_exception = 84;
static const int INTERRUPTS_crypto_interrupt_trng = 85;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for CYW20829B0LKML.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for CYW20829B0LKML.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
