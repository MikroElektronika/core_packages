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
* @brief CY8C6347BZI-BLD53 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
#if defined(__ARM_ARCH_6M__) && (__ARM_ARCH_6M__ == 1)
static const int INTERRUPTS_NvicMux0 = 16;
static const int INTERRUPTS_NvicMux1 = 17;
static const int INTERRUPTS_NvicMux2 = 18;
static const int INTERRUPTS_NvicMux3 = 19;
static const int INTERRUPTS_NvicMux4 = 20;
static const int INTERRUPTS_NvicMux5 = 21;
static const int INTERRUPTS_NvicMux6 = 22;
static const int INTERRUPTS_NvicMux7 = 23;
static const int INTERRUPTS_NvicMux8 = 24;
static const int INTERRUPTS_NvicMux9 = 25;
static const int INTERRUPTS_NvicMux10 = 26;
static const int INTERRUPTS_NvicMux11 = 27;
static const int INTERRUPTS_NvicMux12 = 28;
static const int INTERRUPTS_NvicMux13 = 29;
static const int INTERRUPTS_NvicMux14 = 30;
static const int INTERRUPTS_NvicMux15 = 31;
static const int INTERRUPTS_NvicMux16 = 32;
static const int INTERRUPTS_NvicMux17 = 33;
static const int INTERRUPTS_NvicMux18 = 34;
static const int INTERRUPTS_NvicMux19 = 35;
static const int INTERRUPTS_NvicMux20 = 36;
static const int INTERRUPTS_NvicMux21 = 37;
static const int INTERRUPTS_NvicMux22 = 38;
static const int INTERRUPTS_NvicMux23 = 39;
static const int INTERRUPTS_NvicMux24 = 40;
static const int INTERRUPTS_NvicMux25 = 41;
static const int INTERRUPTS_NvicMux26 = 42;
static const int INTERRUPTS_NvicMux27 = 43;
static const int INTERRUPTS_NvicMux28 = 44;
static const int INTERRUPTS_NvicMux29 = 45;
static const int INTERRUPTS_NvicMux30 = 46;
static const int INTERRUPTS_NvicMux31 = 47;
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
static const int INTERRUPTS_ioss_interrupts_gpio_10 = 26;
static const int INTERRUPTS_ioss_interrupts_gpio_11 = 27;
static const int INTERRUPTS_ioss_interrupts_gpio_12 = 28;
static const int INTERRUPTS_ioss_interrupts_gpio_13 = 29;
static const int INTERRUPTS_ioss_interrupts_gpio_14 = 30;
static const int INTERRUPTS_ioss_interrupt_gpio = 31;
static const int INTERRUPTS_ioss_interrupt_vdd = 32;
static const int INTERRUPTS_lpcomp_interrupt = 33;
static const int INTERRUPTS_scb_8_interrupt = 34;
static const int INTERRUPTS_srss_interrupt_mcwdt_0 = 35;
static const int INTERRUPTS_srss_interrupt_mcwdt_1 = 36;
static const int INTERRUPTS_srss_interrupt_backup = 37;
static const int INTERRUPTS_srss_interrupt = 38;
static const int INTERRUPTS_pass_interrupt_ctbs = 39;
static const int INTERRUPTS_bless_interrupt = 40;
static const int INTERRUPTS_cpuss_interrupts_ipc_0 = 41;
static const int INTERRUPTS_cpuss_interrupts_ipc_1 = 42;
static const int INTERRUPTS_cpuss_interrupts_ipc_2 = 43;
static const int INTERRUPTS_cpuss_interrupts_ipc_3 = 44;
static const int INTERRUPTS_cpuss_interrupts_ipc_4 = 45;
static const int INTERRUPTS_cpuss_interrupts_ipc_5 = 46;
static const int INTERRUPTS_cpuss_interrupts_ipc_6 = 47;
static const int INTERRUPTS_cpuss_interrupts_ipc_7 = 48;
static const int INTERRUPTS_cpuss_interrupts_ipc_8 = 49;
static const int INTERRUPTS_cpuss_interrupts_ipc_9 = 50;
static const int INTERRUPTS_cpuss_interrupts_ipc_10 = 51;
static const int INTERRUPTS_cpuss_interrupts_ipc_11 = 52;
static const int INTERRUPTS_cpuss_interrupts_ipc_12 = 53;
static const int INTERRUPTS_cpuss_interrupts_ipc_13 = 54;
static const int INTERRUPTS_cpuss_interrupts_ipc_14 = 55;
static const int INTERRUPTS_cpuss_interrupts_ipc_15 = 56;
static const int INTERRUPTS_scb_0_interrupt = 57;
static const int INTERRUPTS_scb_1_interrupt = 58;
static const int INTERRUPTS_scb_2_interrupt = 59;
static const int INTERRUPTS_scb_3_interrupt = 60;
static const int INTERRUPTS_scb_4_interrupt = 61;
static const int INTERRUPTS_scb_5_interrupt = 62;
static const int INTERRUPTS_scb_6_interrupt = 63;
static const int INTERRUPTS_scb_7_interrupt = 64;
static const int INTERRUPTS_csd_interrupt = 65;
static const int INTERRUPTS_cpuss_interrupts_dw0_0 = 66;
static const int INTERRUPTS_cpuss_interrupts_dw0_1 = 67;
static const int INTERRUPTS_cpuss_interrupts_dw0_2 = 68;
static const int INTERRUPTS_cpuss_interrupts_dw0_3 = 69;
static const int INTERRUPTS_cpuss_interrupts_dw0_4 = 70;
static const int INTERRUPTS_cpuss_interrupts_dw0_5 = 71;
static const int INTERRUPTS_cpuss_interrupts_dw0_6 = 72;
static const int INTERRUPTS_cpuss_interrupts_dw0_7 = 73;
static const int INTERRUPTS_cpuss_interrupts_dw0_8 = 74;
static const int INTERRUPTS_cpuss_interrupts_dw0_9 = 75;
static const int INTERRUPTS_cpuss_interrupts_dw0_10 = 76;
static const int INTERRUPTS_cpuss_interrupts_dw0_11 = 77;
static const int INTERRUPTS_cpuss_interrupts_dw0_12 = 78;
static const int INTERRUPTS_cpuss_interrupts_dw0_13 = 79;
static const int INTERRUPTS_cpuss_interrupts_dw0_14 = 80;
static const int INTERRUPTS_cpuss_interrupts_dw0_15 = 81;
static const int INTERRUPTS_cpuss_interrupts_dw1_0 = 82;
static const int INTERRUPTS_cpuss_interrupts_dw1_1 = 83;
static const int INTERRUPTS_cpuss_interrupts_dw1_2 = 84;
static const int INTERRUPTS_cpuss_interrupts_dw1_3 = 85;
static const int INTERRUPTS_cpuss_interrupts_dw1_4 = 86;
static const int INTERRUPTS_cpuss_interrupts_dw1_5 = 87;
static const int INTERRUPTS_cpuss_interrupts_dw1_6 = 88;
static const int INTERRUPTS_cpuss_interrupts_dw1_7 = 89;
static const int INTERRUPTS_cpuss_interrupts_dw1_8 = 90;
static const int INTERRUPTS_cpuss_interrupts_dw1_9 = 91;
static const int INTERRUPTS_cpuss_interrupts_dw1_10 = 92;
static const int INTERRUPTS_cpuss_interrupts_dw1_11 = 93;
static const int INTERRUPTS_cpuss_interrupts_dw1_12 = 94;
static const int INTERRUPTS_cpuss_interrupts_dw1_13 = 95;
static const int INTERRUPTS_cpuss_interrupts_dw1_14 = 96;
static const int INTERRUPTS_cpuss_interrupts_dw1_15 = 97;
static const int INTERRUPTS_cpuss_interrupts_fault_0 = 98;
static const int INTERRUPTS_cpuss_interrupts_fault_1 = 99;
static const int INTERRUPTS_cpuss_interrupt_crypto = 100;
static const int INTERRUPTS_cpuss_interrupt_fm = 101;
static const int INTERRUPTS_cpuss_interrupts_cm0_cti_0 = 102;
static const int INTERRUPTS_cpuss_interrupts_cm0_cti_1 = 103;
static const int INTERRUPTS_cpuss_interrupts_cm4_cti_0 = 104;
static const int INTERRUPTS_cpuss_interrupts_cm4_cti_1 = 105;
static const int INTERRUPTS_tcpwm_0_interrupts_0 = 106;
static const int INTERRUPTS_tcpwm_0_interrupts_1 = 107;
static const int INTERRUPTS_tcpwm_0_interrupts_2 = 108;
static const int INTERRUPTS_tcpwm_0_interrupts_3 = 109;
static const int INTERRUPTS_tcpwm_0_interrupts_4 = 110;
static const int INTERRUPTS_tcpwm_0_interrupts_5 = 111;
static const int INTERRUPTS_tcpwm_0_interrupts_6 = 112;
static const int INTERRUPTS_tcpwm_0_interrupts_7 = 113;
static const int INTERRUPTS_tcpwm_1_interrupts_0 = 114;
static const int INTERRUPTS_tcpwm_1_interrupts_1 = 115;
static const int INTERRUPTS_tcpwm_1_interrupts_2 = 116;
static const int INTERRUPTS_tcpwm_1_interrupts_3 = 117;
static const int INTERRUPTS_tcpwm_1_interrupts_4 = 118;
static const int INTERRUPTS_tcpwm_1_interrupts_5 = 119;
static const int INTERRUPTS_tcpwm_1_interrupts_6 = 120;
static const int INTERRUPTS_tcpwm_1_interrupts_7 = 121;
static const int INTERRUPTS_tcpwm_1_interrupts_8 = 122;
static const int INTERRUPTS_tcpwm_1_interrupts_9 = 123;
static const int INTERRUPTS_tcpwm_1_interrupts_10 = 124;
static const int INTERRUPTS_tcpwm_1_interrupts_11 = 125;
static const int INTERRUPTS_tcpwm_1_interrupts_12 = 126;
static const int INTERRUPTS_tcpwm_1_interrupts_13 = 127;
static const int INTERRUPTS_tcpwm_1_interrupts_14 = 128;
static const int INTERRUPTS_tcpwm_1_interrupts_15 = 129;
static const int INTERRUPTS_tcpwm_1_interrupts_16 = 130;
static const int INTERRUPTS_tcpwm_1_interrupts_17 = 131;
static const int INTERRUPTS_tcpwm_1_interrupts_18 = 132;
static const int INTERRUPTS_tcpwm_1_interrupts_19 = 133;
static const int INTERRUPTS_tcpwm_1_interrupts_20 = 134;
static const int INTERRUPTS_tcpwm_1_interrupts_21 = 135;
static const int INTERRUPTS_tcpwm_1_interrupts_22 = 136;
static const int INTERRUPTS_tcpwm_1_interrupts_23 = 137;
static const int INTERRUPTS_udb_interrupts_0 = 138;
static const int INTERRUPTS_udb_interrupts_1 = 139;
static const int INTERRUPTS_udb_interrupts_2 = 140;
static const int INTERRUPTS_udb_interrupts_3 = 141;
static const int INTERRUPTS_udb_interrupts_4 = 142;
static const int INTERRUPTS_udb_interrupts_5 = 143;
static const int INTERRUPTS_udb_interrupts_6 = 144;
static const int INTERRUPTS_udb_interrupts_7 = 145;
static const int INTERRUPTS_udb_interrupts_8 = 146;
static const int INTERRUPTS_udb_interrupts_9 = 147;
static const int INTERRUPTS_udb_interrupts_10 = 148;
static const int INTERRUPTS_udb_interrupts_11 = 149;
static const int INTERRUPTS_udb_interrupts_12 = 150;
static const int INTERRUPTS_udb_interrupts_13 = 151;
static const int INTERRUPTS_udb_interrupts_14 = 152;
static const int INTERRUPTS_udb_interrupts_15 = 153;
static const int INTERRUPTS_pass_interrupt_sar = 154;
static const int INTERRUPTS_audioss_interrupt_i2s = 155;
static const int INTERRUPTS_audioss_interrupt_pdm = 156;
static const int INTERRUPTS_profile_interrupt = 157;
static const int INTERRUPTS_smif_interrupt = 158;
static const int INTERRUPTS_usb_interrupt_hi = 159;
static const int INTERRUPTS_usb_interrupt_med = 160;
static const int INTERRUPTS_usb_interrupt_lo = 161;
static const int INTERRUPTS_pass_interrupt_dacs = 162;
#endif
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for CY8C6347BZI-BLD53.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for CY8C6347BZI-BLD53.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
