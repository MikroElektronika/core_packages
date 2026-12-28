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
* @brief PSC3M7GES3PAFQ1 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
#if defined(CORE_CM33_PPCA0) || defined(CORE_CM33_PPCA1)
static const int INTERRUPTS_ppca_epu_0 = 21;
static const int INTERRUPTS_ppca_epu_1 = 22;
static const int INTERRUPTS_ppca_epu_2 = 23;
static const int INTERRUPTS_ppca_epu_3 = 24;
static const int INTERRUPTS_ppca_epu_4 = 25;
static const int INTERRUPTS_ppca_epu_5 = 26;
static const int INTERRUPTS_ppca_epu_6 = 27;
static const int INTERRUPTS_ppca_epu_7 = 28;
static const int INTERRUPTS_ppca_pwm_0_grp_0_cnt_0 = 29;
static const int INTERRUPTS_ppca_pwm_0_grp_0_cnt_1 = 30;
static const int INTERRUPTS_ppca_pwm_0_grp_0_cnt_2 = 31;
static const int INTERRUPTS_ppca_pwm_0_grp_0_cnt_3 = 32;
static const int INTERRUPTS_ppca_pwm_0_grp_1_cnt_0 = 33;
static const int INTERRUPTS_ppca_pwm_0_grp_1_cnt_1 = 34;
static const int INTERRUPTS_ppca_pwm_0_grp_1_cnt_2 = 35;
static const int INTERRUPTS_ppca_pwm_0_grp_1_cnt_3 = 36;
static const int INTERRUPTS_ppca_pwm_0_grp_2_cnt_0 = 37;
static const int INTERRUPTS_ppca_pwm_0_grp_2_cnt_1 = 38;
static const int INTERRUPTS_ppca_pwm_0_grp_2_cnt_2 = 39;
static const int INTERRUPTS_ppca_pwm_0_grp_2_cnt_3 = 40;
static const int INTERRUPTS_ppca_pwm_1_grp_0_cnt_0 = 41;
static const int INTERRUPTS_ppca_pwm_1_grp_0_cnt_1 = 42;
static const int INTERRUPTS_ppca_pwm_1_grp_1_cnt_0 = 43;
static const int INTERRUPTS_ppca_pwm_1_grp_1_cnt_1 = 44;
static const int INTERRUPTS_ppca_pwm_1_grp_2_cnt_0 = 45;
static const int INTERRUPTS_ppca_pwm_1_grp_2_cnt_1 = 46;
static const int INTERRUPTS_ppca_pwm_1_grp_2_cnt_2 = 47;
static const int INTERRUPTS_ppca_pwm_1_grp_2_cnt_3 = 48;
static const int INTERRUPTS_ppca_pwm_2_grp_0_cnt_0 = 49;
static const int INTERRUPTS_ppca_pwm_2_grp_0_cnt_1 = 50;
static const int INTERRUPTS_ppca_pwm_2_grp_0_cnt_2 = 51;
static const int INTERRUPTS_ppca_pwm_2_grp_0_cnt_3 = 52;
static const int INTERRUPTS_ppca_pwm_3_grp_0_cnt_0 = 53;
static const int INTERRUPTS_ppca_pwm_3_grp_0_cnt_1 = 54;
static const int INTERRUPTS_ppca_clb = 55;
static const int INTERRUPTS_ppca_atop_0 = 56;
static const int INTERRUPTS_ppca_atop_1 = 57;
static const int INTERRUPTS_ppca_atop_2 = 58;
static const int INTERRUPTS_ppca_atop_3 = 59;
static const int INTERRUPTS_ppca_cordic_0 = 60;
static const int INTERRUPTS_ppca_cordic_1 = 61;
static const int INTERRUPTS_ppca_ipc_0 = 63;
static const int INTERRUPTS_ppca_ipc_1 = 64;
static const int INTERRUPTS_ppca_ipc_2 = 65;
static const int INTERRUPTS_ppca_ipc_3 = 66;
static const int INTERRUPTS_ppca_pwm_0_motif_0 = 67;
static const int INTERRUPTS_ppca_pwm_0_motif_1 = 68;
static const int INTERRUPTS_ppca_pwm_1_motif_0 = 69;
static const int INTERRUPTS_ppca_pwm_1_motif_1 = 70;
#else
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
static const int INTERRUPTS_cpuss_interrupts_ipc_dpslp_2 = 44;
static const int INTERRUPTS_cpuss_interrupts_ipc_dpslp_3 = 45;
static const int INTERRUPTS_srss_interrupt_wdt = 46;
static const int INTERRUPTS_lpcomp_interrupt = 47;
static const int INTERRUPTS_srss_interrupt = 48;
static const int INTERRUPTS_scb_1_interrupt = 49;
static const int INTERRUPTS_scb_2_interrupt = 50;
static const int INTERRUPTS_scb_3_interrupt = 51;
static const int INTERRUPTS_scb_4_interrupt = 52;
static const int INTERRUPTS_scb_5_interrupt = 53;
static const int INTERRUPTS_scb_6_interrupt = 54;
static const int INTERRUPTS_cpuss_interrupt_fm_cbus = 55;
static const int INTERRUPTS_cpuss_interrupts_dw0_0 = 56;
static const int INTERRUPTS_cpuss_interrupts_dw0_1 = 57;
static const int INTERRUPTS_cpuss_interrupts_dw0_2 = 58;
static const int INTERRUPTS_cpuss_interrupts_dw0_3 = 59;
static const int INTERRUPTS_cpuss_interrupts_dw0_4 = 60;
static const int INTERRUPTS_cpuss_interrupts_dw0_5 = 61;
static const int INTERRUPTS_cpuss_interrupts_dw0_6 = 62;
static const int INTERRUPTS_cpuss_interrupts_dw0_7 = 63;
static const int INTERRUPTS_cpuss_interrupts_dw0_8 = 64;
static const int INTERRUPTS_cpuss_interrupts_dw0_9 = 65;
static const int INTERRUPTS_cpuss_interrupts_dw0_10 = 66;
static const int INTERRUPTS_cpuss_interrupts_dw0_11 = 67;
static const int INTERRUPTS_cpuss_interrupts_dw0_12 = 68;
static const int INTERRUPTS_cpuss_interrupts_dw0_13 = 69;
static const int INTERRUPTS_cpuss_interrupts_dw0_14 = 70;
static const int INTERRUPTS_cpuss_interrupts_dw0_15 = 71;
static const int INTERRUPTS_cpuss_interrupt_ppu_sramc0 = 72;
static const int INTERRUPTS_cpuss_interrupt_ppu_sramc1 = 73;
static const int INTERRUPTS_cpuss_interrupt_cm33_0_fp = 74;
static const int INTERRUPTS_cpuss_interrupts_cm33_0_cti_0 = 75;
static const int INTERRUPTS_cpuss_interrupts_cm33_0_cti_1 = 76;
static const int INTERRUPTS_cpuss_interrupts_fault_0 = 77;
static const int INTERRUPTS_cpuss_interrupt_ppu_cpuss = 78;
static const int INTERRUPTS_cpuss_interrupt_msc = 79;
static const int INTERRUPTS_tcpwm_0_interrupts_0 = 80;
static const int INTERRUPTS_tcpwm_0_interrupts_1 = 81;
static const int INTERRUPTS_tcpwm_0_interrupts_256 = 82;
static const int INTERRUPTS_tcpwm_0_interrupts_257 = 83;
static const int INTERRUPTS_srss_interrupt_main_ppu = 84;
static const int INTERRUPTS_cryptolite_interrupt_error = 85;
static const int INTERRUPTS_cryptolite_interrupt_trng = 86;
static const int INTERRUPTS_canfd_0_interrupts0_0 = 87;
static const int INTERRUPTS_canfd_0_interrupts1_0 = 88;
static const int INTERRUPTS_canfd_0_interrupts0_1 = 89;
static const int INTERRUPTS_canfd_0_interrupts1_1 = 90;
static const int INTERRUPTS_canfd_0_interrupt0 = 91;
static const int INTERRUPTS_canfd_0_interrupt1 = 92;
static const int INTERRUPTS_ppca_ppu_0 = 93;
static const int INTERRUPTS_ppca_ppu_1 = 94;
static const int INTERRUPTS_ppca_ppu_2 = 95;
static const int INTERRUPTS_ppca_ppu_3 = 96;
static const int INTERRUPTS_ppca_ppu_4 = 97;
static const int INTERRUPTS_ppca_epu_0 = 98;
static const int INTERRUPTS_ppca_epu_1 = 99;
static const int INTERRUPTS_ppca_epu_2 = 100;
static const int INTERRUPTS_ppca_epu_3 = 101;
static const int INTERRUPTS_ppca_epu_4 = 102;
static const int INTERRUPTS_ppca_epu_5 = 103;
static const int INTERRUPTS_ppca_epu_6 = 104;
static const int INTERRUPTS_ppca_epu_7 = 105;
static const int INTERRUPTS_ppca_pwm_0_grp_0_cnt_0 = 106;
static const int INTERRUPTS_ppca_pwm_0_grp_0_cnt_1 = 107;
static const int INTERRUPTS_ppca_pwm_0_grp_0_cnt_2 = 108;
static const int INTERRUPTS_ppca_pwm_0_grp_0_cnt_3 = 109;
static const int INTERRUPTS_ppca_pwm_0_grp_1_cnt_0 = 110;
static const int INTERRUPTS_ppca_pwm_0_grp_1_cnt_1 = 111;
static const int INTERRUPTS_ppca_pwm_0_grp_1_cnt_2 = 112;
static const int INTERRUPTS_ppca_pwm_0_grp_1_cnt_3 = 113;
static const int INTERRUPTS_ppca_pwm_0_grp_2_cnt_0 = 114;
static const int INTERRUPTS_ppca_pwm_0_grp_2_cnt_1 = 115;
static const int INTERRUPTS_ppca_pwm_0_grp_2_cnt_2 = 116;
static const int INTERRUPTS_ppca_pwm_0_grp_2_cnt_3 = 117;
static const int INTERRUPTS_ppca_pwm_1_grp_0_cnt_0 = 118;
static const int INTERRUPTS_ppca_pwm_1_grp_0_cnt_1 = 119;
static const int INTERRUPTS_ppca_pwm_1_grp_1_cnt_0 = 120;
static const int INTERRUPTS_ppca_pwm_1_grp_1_cnt_1 = 121;
static const int INTERRUPTS_ppca_pwm_1_grp_2_cnt_0 = 122;
static const int INTERRUPTS_ppca_pwm_1_grp_2_cnt_1 = 123;
static const int INTERRUPTS_ppca_pwm_1_grp_2_cnt_2 = 124;
static const int INTERRUPTS_ppca_pwm_1_grp_2_cnt_3 = 125;
static const int INTERRUPTS_ppca_pwm_2_grp_0_cnt_0 = 126;
static const int INTERRUPTS_ppca_pwm_2_grp_0_cnt_1 = 127;
static const int INTERRUPTS_ppca_pwm_2_grp_0_cnt_2 = 128;
static const int INTERRUPTS_ppca_pwm_2_grp_0_cnt_3 = 129;
static const int INTERRUPTS_ppca_pwm_3_grp_0_cnt_0 = 130;
static const int INTERRUPTS_ppca_pwm_3_grp_0_cnt_1 = 131;
static const int INTERRUPTS_ppca_clb = 132;
static const int INTERRUPTS_ppca_atop_0 = 133;
static const int INTERRUPTS_ppca_atop_1 = 134;
static const int INTERRUPTS_ppca_atop_2 = 135;
static const int INTERRUPTS_ppca_atop_3 = 136;
static const int INTERRUPTS_ppca_cordic_0 = 137;
static const int INTERRUPTS_ppca_cordic_1 = 138;
static const int INTERRUPTS_ppca_cnfg_rdy_for_dslp = 139;
static const int INTERRUPTS_ppca_ipc_0 = 140;
static const int INTERRUPTS_ppca_ipc_1 = 141;
static const int INTERRUPTS_ppca_ipc_2 = 142;
static const int INTERRUPTS_ppca_ipc_3 = 143;
static const int INTERRUPTS_ppca_pwm_0_motif_0 = 144;
static const int INTERRUPTS_ppca_pwm_0_motif_1 = 145;
static const int INTERRUPTS_ppca_pwm_1_motif_0 = 146;
static const int INTERRUPTS_ppca_pwm_1_motif_1 = 147;
static const int INTERRUPTS_ppca_cpu0_cti_0 = 148;
static const int INTERRUPTS_ppca_cpu0_cti_1 = 149;
static const int INTERRUPTS_ppca_cpu1_cti_0 = 150;
static const int INTERRUPTS_ppca_cpu1_cti_1 = 151;
static const int INTERRUPTS_ppca_cpu0_fp = 152;
static const int INTERRUPTS_ppca_cpu1_fp = 153;
static const int INTERRUPTS_ppca_irq_ppca_61 = 154;
static const int INTERRUPTS_ppca_irq_ppca_62 = 155;
static const int INTERRUPTS_ppca_irq_ppca_63 = 156;
static const int INTERRUPTS_svgs_interrupt = 157;
static const int INTERRUPTS_mxaes_mxaes_level_int = 158;
#endif
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for PSC3M7GES3PAFQ1.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for PSC3M7GES3PAFQ1.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
