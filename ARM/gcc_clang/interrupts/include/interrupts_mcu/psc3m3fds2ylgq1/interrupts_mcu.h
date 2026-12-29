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
* @brief PSC3M3FDS2YLGQ1 MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_ioss_interrupts_gpio_6 = 22;
static const int INTERRUPTS_ioss_interrupts_gpio_7 = 23;
static const int INTERRUPTS_ioss_interrupts_gpio_8 = 24;
static const int INTERRUPTS_ioss_interrupts_gpio_9 = 25;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_0 = 26;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_1 = 27;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_2 = 28;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_3 = 29;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_4 = 30;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_5 = 31;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_6 = 32;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_7 = 33;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_8 = 34;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_9 = 35;
static const int INTERRUPTS_ioss_interrupt_vdd = 36;
static const int INTERRUPTS_ioss_interrupt_gpio = 37;
static const int INTERRUPTS_ioss_interrupt_sec_gpio = 38;
static const int INTERRUPTS_scb_0_interrupt = 39;
static const int INTERRUPTS_srss_interrupt_mcwdt_0 = 40;
static const int INTERRUPTS_srss_interrupt_backup = 41;
static const int INTERRUPTS_cpuss_interrupts_ipc_dpslp_0 = 42;
static const int INTERRUPTS_cpuss_interrupts_ipc_dpslp_1 = 43;
static const int INTERRUPTS_srss_interrupt_wdt = 44;
static const int INTERRUPTS_lpcomp_interrupt = 45;
static const int INTERRUPTS_srss_interrupt = 46;
static const int INTERRUPTS_scb_1_interrupt = 47;
static const int INTERRUPTS_scb_2_interrupt = 48;
static const int INTERRUPTS_scb_3_interrupt = 49;
static const int INTERRUPTS_scb_4_interrupt = 50;
static const int INTERRUPTS_scb_5_interrupt = 51;
static const int INTERRUPTS_cpuss_interrupt_fm_cbus = 52;
static const int INTERRUPTS_cpuss_interrupts_dw0_0 = 53;
static const int INTERRUPTS_cpuss_interrupts_dw0_1 = 54;
static const int INTERRUPTS_cpuss_interrupts_dw0_2 = 55;
static const int INTERRUPTS_cpuss_interrupts_dw0_3 = 56;
static const int INTERRUPTS_cpuss_interrupts_dw0_4 = 57;
static const int INTERRUPTS_cpuss_interrupts_dw0_5 = 58;
static const int INTERRUPTS_cpuss_interrupts_dw0_6 = 59;
static const int INTERRUPTS_cpuss_interrupts_dw0_7 = 60;
static const int INTERRUPTS_cpuss_interrupts_dw0_8 = 61;
static const int INTERRUPTS_cpuss_interrupts_dw0_9 = 62;
static const int INTERRUPTS_cpuss_interrupts_dw0_10 = 63;
static const int INTERRUPTS_cpuss_interrupts_dw0_11 = 64;
static const int INTERRUPTS_cpuss_interrupts_dw0_12 = 65;
static const int INTERRUPTS_cpuss_interrupts_dw0_13 = 66;
static const int INTERRUPTS_cpuss_interrupts_dw0_14 = 67;
static const int INTERRUPTS_cpuss_interrupts_dw0_15 = 68;
static const int INTERRUPTS_cpuss_interrupts_dw1_0 = 69;
static const int INTERRUPTS_cpuss_interrupts_dw1_1 = 70;
static const int INTERRUPTS_cpuss_interrupts_dw1_2 = 71;
static const int INTERRUPTS_cpuss_interrupts_dw1_3 = 72;
static const int INTERRUPTS_cpuss_interrupts_dw1_4 = 73;
static const int INTERRUPTS_cpuss_interrupts_dw1_5 = 74;
static const int INTERRUPTS_cpuss_interrupts_dw1_6 = 75;
static const int INTERRUPTS_cpuss_interrupts_dw1_7 = 76;
static const int INTERRUPTS_cpuss_interrupts_dw1_8 = 77;
static const int INTERRUPTS_cpuss_interrupts_dw1_9 = 78;
static const int INTERRUPTS_cpuss_interrupts_dw1_10 = 79;
static const int INTERRUPTS_cpuss_interrupts_dw1_11 = 80;
static const int INTERRUPTS_cpuss_interrupts_dw1_12 = 81;
static const int INTERRUPTS_cpuss_interrupts_dw1_13 = 82;
static const int INTERRUPTS_cpuss_interrupts_dw1_14 = 83;
static const int INTERRUPTS_cpuss_interrupts_dw1_15 = 84;
static const int INTERRUPTS_cpuss_interrupt_ppu_sramc0 = 85;
static const int INTERRUPTS_cpuss_interrupt_cm33_0_fp = 86;
static const int INTERRUPTS_cpuss_interrupts_cm33_0_cti_0 = 87;
static const int INTERRUPTS_cpuss_interrupts_cm33_0_cti_1 = 88;
static const int INTERRUPTS_cpuss_interrupts_fault_0 = 89;
static const int INTERRUPTS_cpuss_interrupt_ppu_cpuss = 90;
static const int INTERRUPTS_cpuss_interrupt_msc = 91;
static const int INTERRUPTS_tcpwm_0_interrupts_0 = 92;
static const int INTERRUPTS_tcpwm_0_interrupts_1 = 93;
static const int INTERRUPTS_tcpwm_0_interrupts_2 = 94;
static const int INTERRUPTS_tcpwm_0_interrupts_3 = 95;
static const int INTERRUPTS_tcpwm_0_interrupts_256 = 96;
static const int INTERRUPTS_tcpwm_0_interrupts_257 = 97;
static const int INTERRUPTS_tcpwm_0_interrupts_258 = 98;
static const int INTERRUPTS_tcpwm_0_interrupts_259 = 99;
static const int INTERRUPTS_tcpwm_0_interrupts_260 = 100;
static const int INTERRUPTS_tcpwm_0_interrupts_261 = 101;
static const int INTERRUPTS_tcpwm_0_interrupts_262 = 102;
static const int INTERRUPTS_tcpwm_0_interrupts_263 = 103;
static const int INTERRUPTS_tcpwm_0_interrupts_512 = 104;
static const int INTERRUPTS_tcpwm_0_interrupts_513 = 105;
static const int INTERRUPTS_tcpwm_0_interrupts_514 = 106;
static const int INTERRUPTS_tcpwm_0_interrupts_515 = 107;
static const int INTERRUPTS_tcpwm_0_interrupts_516 = 108;
static const int INTERRUPTS_tcpwm_0_interrupts_517 = 109;
static const int INTERRUPTS_tcpwm_0_interrupts_518 = 110;
static const int INTERRUPTS_tcpwm_0_interrupts_519 = 111;
static const int INTERRUPTS_srss_interrupt_main_ppu = 112;
static const int INTERRUPTS_cryptolite_interrupt_error = 113;
static const int INTERRUPTS_cryptolite_interrupt_trng = 114;
static const int INTERRUPTS_canfd_0_interrupts0_0 = 115;
static const int INTERRUPTS_canfd_0_interrupts1_0 = 116;
static const int INTERRUPTS_canfd_0_interrupts0_1 = 117;
static const int INTERRUPTS_canfd_0_interrupts1_1 = 118;
static const int INTERRUPTS_canfd_0_interrupt0 = 119;
static const int INTERRUPTS_canfd_0_interrupt1 = 120;
static const int INTERRUPTS_cordic_interrupt_mxcordic = 121;
static const int INTERRUPTS_tcpwm_0_motif_interrupt_64 = 122;
static const int INTERRUPTS_tcpwm_0_motif_interrupt_65 = 123;
static const int INTERRUPTS_pass_interrupt_mcpass = 124;
static const int INTERRUPTS_pass_interrupt_sar_results = 125;
static const int INTERRUPTS_pass_interrupt_sar_entry_done_0 = 126;
static const int INTERRUPTS_pass_interrupt_sar_entry_done_1 = 127;
static const int INTERRUPTS_pass_interrupt_sar_entry_done_2 = 128;
static const int INTERRUPTS_pass_interrupt_sar_entry_done_3 = 129;
static const int INTERRUPTS_pass_interrupt_sar_entry_done_4 = 130;
static const int INTERRUPTS_pass_interrupt_sar_entry_done_5 = 131;
static const int INTERRUPTS_pass_interrupt_sar_entry_done_6 = 132;
static const int INTERRUPTS_pass_interrupt_sar_entry_done_7 = 133;
static const int INTERRUPTS_pass_interrupt_sar_fir_done_0 = 134;
static const int INTERRUPTS_pass_interrupt_sar_fir_done_1 = 135;
static const int INTERRUPTS_pass_interrupt_sar_ranges = 136;
static const int INTERRUPTS_pass_interrupt_sar_range_0 = 137;
static const int INTERRUPTS_pass_interrupt_sar_range_1 = 138;
static const int INTERRUPTS_pass_interrupt_sar_range_2 = 139;
static const int INTERRUPTS_pass_interrupt_sar_range_3 = 140;
static const int INTERRUPTS_pass_interrupt_sar_range_4 = 141;
static const int INTERRUPTS_pass_interrupt_sar_range_5 = 142;
static const int INTERRUPTS_pass_interrupt_sar_range_6 = 143;
static const int INTERRUPTS_pass_interrupt_sar_range_7 = 144;
static const int INTERRUPTS_pass_interrupt_csg_dacs = 145;
static const int INTERRUPTS_pass_interrupt_csg_dac_0 = 146;
static const int INTERRUPTS_pass_interrupt_csg_dac_1 = 147;
static const int INTERRUPTS_pass_interrupt_csg_dac_2 = 148;
static const int INTERRUPTS_pass_interrupt_csg_dac_3 = 149;
static const int INTERRUPTS_pass_interrupt_csg_dac_4 = 150;
static const int INTERRUPTS_pass_interrupt_csg_dac_5 = 151;
static const int INTERRUPTS_pass_interrupt_csg_dac_6 = 152;
static const int INTERRUPTS_pass_interrupt_csg_dac_7 = 153;
static const int INTERRUPTS_pass_interrupt_csg_cmps = 154;
static const int INTERRUPTS_pass_interrupt_fifos = 155;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for PSC3M3FDS2YLGQ1.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for PSC3M3FDS2YLGQ1.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
