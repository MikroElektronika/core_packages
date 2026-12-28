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
* @brief PSC3P6FDS2ACQ1 MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_ioss_interrupts_gpio_10 = 26;
static const int INTERRUPTS_ioss_interrupts_gpio_11 = 27;
static const int INTERRUPTS_ioss_interrupts_gpio_12 = 28;
static const int INTERRUPTS_ioss_interrupts_gpio_13 = 29;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_0 = 30;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_1 = 31;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_2 = 32;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_3 = 33;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_4 = 34;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_5 = 35;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_6 = 36;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_7 = 37;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_8 = 38;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_9 = 39;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_10 = 40;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_11 = 41;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_12 = 42;
static const int INTERRUPTS_ioss_interrupts_sec_gpio_13 = 43;
static const int INTERRUPTS_ioss_interrupt_vdd = 44;
static const int INTERRUPTS_ioss_interrupt_gpio = 45;
static const int INTERRUPTS_ioss_interrupt_sec_gpio = 46;
static const int INTERRUPTS_scb_0_interrupt = 47;
static const int INTERRUPTS_srss_interrupt_mcwdt_0 = 48;
static const int INTERRUPTS_srss_interrupt_backup = 49;
static const int INTERRUPTS_cpuss_interrupts_ipc_dpslp_0 = 50;
static const int INTERRUPTS_cpuss_interrupts_ipc_dpslp_1 = 51;
static const int INTERRUPTS_srss_interrupt_wdt = 52;
static const int INTERRUPTS_lpcomp_interrupt = 53;
static const int INTERRUPTS_srss_interrupt = 54;
static const int INTERRUPTS_scb_1_interrupt = 55;
static const int INTERRUPTS_scb_2_interrupt = 56;
static const int INTERRUPTS_scb_3_interrupt = 57;
static const int INTERRUPTS_scb_4_interrupt = 58;
static const int INTERRUPTS_scb_5_interrupt = 59;
static const int INTERRUPTS_i3c_0_interrupt = 60;
static const int INTERRUPTS_cpuss_interrupt_fm_cbus = 61;
static const int INTERRUPTS_cpuss_interrupts_dw0_0 = 62;
static const int INTERRUPTS_cpuss_interrupts_dw0_1 = 63;
static const int INTERRUPTS_cpuss_interrupts_dw0_2 = 64;
static const int INTERRUPTS_cpuss_interrupts_dw0_3 = 65;
static const int INTERRUPTS_cpuss_interrupts_dw0_4 = 66;
static const int INTERRUPTS_cpuss_interrupts_dw0_5 = 67;
static const int INTERRUPTS_cpuss_interrupts_dw0_6 = 68;
static const int INTERRUPTS_cpuss_interrupts_dw0_7 = 69;
static const int INTERRUPTS_cpuss_interrupts_dw0_8 = 70;
static const int INTERRUPTS_cpuss_interrupts_dw0_9 = 71;
static const int INTERRUPTS_cpuss_interrupts_dw0_10 = 72;
static const int INTERRUPTS_cpuss_interrupts_dw0_11 = 73;
static const int INTERRUPTS_cpuss_interrupts_dw0_12 = 74;
static const int INTERRUPTS_cpuss_interrupts_dw0_13 = 75;
static const int INTERRUPTS_cpuss_interrupts_dw0_14 = 76;
static const int INTERRUPTS_cpuss_interrupts_dw0_15 = 77;
static const int INTERRUPTS_cpuss_interrupts_dw1_0 = 78;
static const int INTERRUPTS_cpuss_interrupts_dw1_1 = 79;
static const int INTERRUPTS_cpuss_interrupts_dw1_2 = 80;
static const int INTERRUPTS_cpuss_interrupts_dw1_3 = 81;
static const int INTERRUPTS_cpuss_interrupts_dw1_4 = 82;
static const int INTERRUPTS_cpuss_interrupts_dw1_5 = 83;
static const int INTERRUPTS_cpuss_interrupts_dw1_6 = 84;
static const int INTERRUPTS_cpuss_interrupts_dw1_7 = 85;
static const int INTERRUPTS_cpuss_interrupts_dw1_8 = 86;
static const int INTERRUPTS_cpuss_interrupts_dw1_9 = 87;
static const int INTERRUPTS_cpuss_interrupts_dw1_10 = 88;
static const int INTERRUPTS_cpuss_interrupts_dw1_11 = 89;
static const int INTERRUPTS_cpuss_interrupts_dw1_12 = 90;
static const int INTERRUPTS_cpuss_interrupts_dw1_13 = 91;
static const int INTERRUPTS_cpuss_interrupts_dw1_14 = 92;
static const int INTERRUPTS_cpuss_interrupts_dw1_15 = 93;
static const int INTERRUPTS_cpuss_interrupt_ppu_sramc0 = 94;
static const int INTERRUPTS_cpuss_interrupt_ppu_sramc1 = 95;
static const int INTERRUPTS_cpuss_interrupt_cm33_0_fp = 96;
static const int INTERRUPTS_cpuss_interrupts_cm33_0_cti_0 = 97;
static const int INTERRUPTS_cpuss_interrupts_cm33_0_cti_1 = 98;
static const int INTERRUPTS_cpuss_interrupts_fault_0 = 99;
static const int INTERRUPTS_cpuss_interrupt_ppu_cpuss = 100;
static const int INTERRUPTS_cpuss_interrupt_msc = 101;
static const int INTERRUPTS_tcpwm_0_interrupts_0 = 102;
static const int INTERRUPTS_tcpwm_0_interrupts_1 = 103;
static const int INTERRUPTS_tcpwm_0_interrupts_2 = 104;
static const int INTERRUPTS_tcpwm_0_interrupts_3 = 105;
static const int INTERRUPTS_tcpwm_0_interrupts_4 = 106;
static const int INTERRUPTS_tcpwm_0_interrupts_5 = 107;
static const int INTERRUPTS_tcpwm_0_interrupts_6 = 108;
static const int INTERRUPTS_tcpwm_0_interrupts_7 = 109;
static const int INTERRUPTS_tcpwm_0_interrupts_256 = 110;
static const int INTERRUPTS_tcpwm_0_interrupts_257 = 111;
static const int INTERRUPTS_tcpwm_0_interrupts_258 = 112;
static const int INTERRUPTS_tcpwm_0_interrupts_259 = 113;
static const int INTERRUPTS_tcpwm_0_interrupts_260 = 114;
static const int INTERRUPTS_tcpwm_0_interrupts_261 = 115;
static const int INTERRUPTS_tcpwm_0_interrupts_262 = 116;
static const int INTERRUPTS_tcpwm_0_interrupts_263 = 117;
static const int INTERRUPTS_tcpwm_0_interrupts_512 = 118;
static const int INTERRUPTS_tcpwm_0_interrupts_513 = 119;
static const int INTERRUPTS_tcpwm_0_interrupts_514 = 120;
static const int INTERRUPTS_tcpwm_0_interrupts_515 = 121;
static const int INTERRUPTS_tcpwm_0_interrupts_516 = 122;
static const int INTERRUPTS_tcpwm_0_interrupts_517 = 123;
static const int INTERRUPTS_tcpwm_0_interrupts_518 = 124;
static const int INTERRUPTS_tcpwm_0_interrupts_519 = 125;
static const int INTERRUPTS_srss_interrupt_main_ppu = 126;
static const int INTERRUPTS_cryptolite_interrupt_error = 127;
static const int INTERRUPTS_cryptolite_interrupt_trng = 128;
static const int INTERRUPTS_canfd_0_interrupts0_0 = 129;
static const int INTERRUPTS_canfd_0_interrupts1_0 = 130;
static const int INTERRUPTS_canfd_0_interrupts0_1 = 131;
static const int INTERRUPTS_canfd_0_interrupts1_1 = 132;
static const int INTERRUPTS_canfd_0_interrupt0 = 133;
static const int INTERRUPTS_canfd_0_interrupt1 = 134;
static const int INTERRUPTS_cordic_interrupt_mxcordic = 135;
static const int INTERRUPTS_tcpwm_0_motif_interrupt_64 = 136;
static const int INTERRUPTS_tcpwm_0_motif_interrupt_65 = 137;
static const int INTERRUPTS_tcpwm_0_motif_interrupt_128 = 138;
static const int INTERRUPTS_tcpwm_0_motif_interrupt_129 = 139;
static const int INTERRUPTS_pass_interrupt_mcpass = 140;
static const int INTERRUPTS_pass_interrupt_sar_results = 141;
static const int INTERRUPTS_pass_interrupt_sar_entry_done_0 = 142;
static const int INTERRUPTS_pass_interrupt_sar_entry_done_1 = 143;
static const int INTERRUPTS_pass_interrupt_sar_entry_done_2 = 144;
static const int INTERRUPTS_pass_interrupt_sar_entry_done_3 = 145;
static const int INTERRUPTS_pass_interrupt_sar_entry_done_4 = 146;
static const int INTERRUPTS_pass_interrupt_sar_entry_done_5 = 147;
static const int INTERRUPTS_pass_interrupt_sar_entry_done_6 = 148;
static const int INTERRUPTS_pass_interrupt_sar_entry_done_7 = 149;
static const int INTERRUPTS_pass_interrupt_sar_fir_done_0 = 150;
static const int INTERRUPTS_pass_interrupt_sar_fir_done_1 = 151;
static const int INTERRUPTS_pass_interrupt_sar_ranges = 152;
static const int INTERRUPTS_pass_interrupt_sar_range_0 = 153;
static const int INTERRUPTS_pass_interrupt_sar_range_1 = 154;
static const int INTERRUPTS_pass_interrupt_sar_range_2 = 155;
static const int INTERRUPTS_pass_interrupt_sar_range_3 = 156;
static const int INTERRUPTS_pass_interrupt_sar_range_4 = 157;
static const int INTERRUPTS_pass_interrupt_sar_range_5 = 158;
static const int INTERRUPTS_pass_interrupt_sar_range_6 = 159;
static const int INTERRUPTS_pass_interrupt_sar_range_7 = 160;
static const int INTERRUPTS_pass_interrupt_csg_dacs = 161;
static const int INTERRUPTS_pass_interrupt_csg_dac_0 = 162;
static const int INTERRUPTS_pass_interrupt_csg_dac_1 = 163;
static const int INTERRUPTS_pass_interrupt_csg_dac_2 = 164;
static const int INTERRUPTS_pass_interrupt_csg_dac_3 = 165;
static const int INTERRUPTS_pass_interrupt_csg_dac_4 = 166;
static const int INTERRUPTS_pass_interrupt_csg_dac_5 = 167;
static const int INTERRUPTS_pass_interrupt_csg_dac_6 = 168;
static const int INTERRUPTS_pass_interrupt_csg_dac_7 = 169;
static const int INTERRUPTS_pass_interrupt_csg_dac_8 = 170;
static const int INTERRUPTS_pass_interrupt_csg_cmps = 171;
static const int INTERRUPTS_pass_interrupt_fifos = 172;
static const int INTERRUPTS_pass_interrupt_hwfilt3p3z_done_0 = 173;
static const int INTERRUPTS_pass_interrupt_hwfilt3p3z_done_1 = 174;
static const int INTERRUPTS_pass_interrupt_hwfilt3p3z_done_2 = 175;
static const int INTERRUPTS_pass_interrupt_dac_buffer_0 = 176;
static const int INTERRUPTS_pass_interrupt_dac_buffer_1 = 177;
static const int INTERRUPTS_svgs_interrupt = 178;
static const int INTERRUPTS_mxaes_mxaes_level_int = 179;
static const int INTERRUPTS_usb_0_interrupt_hi = 180;
static const int INTERRUPTS_usb_0_interrupt_med = 181;
static const int INTERRUPTS_usb_0_interrupt_lo = 182;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for PSC3P6FDS2ACQ1.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for PSC3P6FDS2ACQ1.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
