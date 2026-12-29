/*
 * Component description for PCR
 *
 * Copyright (c) 2026 Microchip Technology Inc. and its subsidiaries.
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *   http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */

/*  file generated from device description file (ATDF) version 2025-07-15T06:10:00Z  */
#ifndef _MEC175xB_PCR_COMPONENT_H_
#define _MEC175xB_PCR_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                      SOFTWARE API DEFINITION FOR PCR                       */
/* ************************************************************************** */

/* -------- PCR_SYS_SLP_CTRL : (PCR Offset: 0x00) (R/W 32) System Sleep Control -------- */
#define PCR_SYS_SLP_CTRL_RESETVALUE           _UINT32_(0x00)                                       /*  (PCR_SYS_SLP_CTRL) System Sleep Control  Reset Value */

#define PCR_SYS_SLP_CTRL_SL_MOD_Pos           _UINT32_(0)                                          /* (PCR_SYS_SLP_CTRL) Selects the System Sleep mode Position */
#define PCR_SYS_SLP_CTRL_SL_MOD_Msk           (_UINT32_(0x1) << PCR_SYS_SLP_CTRL_SL_MOD_Pos)       /* (PCR_SYS_SLP_CTRL) Selects the System Sleep mode Mask */
#define PCR_SYS_SLP_CTRL_SL_MOD(value)        (PCR_SYS_SLP_CTRL_SL_MOD_Msk & (_UINT32_(value) << PCR_SYS_SLP_CTRL_SL_MOD_Pos)) /* Assignment of value for SL_MOD in the PCR_SYS_SLP_CTRL register */
#define PCR_SYS_SLP_CTRL_REG_STNDBY_EN_Pos    _UINT32_(2)                                          /* (PCR_SYS_SLP_CTRL) Regulator Standby Enable Position */
#define PCR_SYS_SLP_CTRL_REG_STNDBY_EN_Msk    (_UINT32_(0x1) << PCR_SYS_SLP_CTRL_REG_STNDBY_EN_Pos) /* (PCR_SYS_SLP_CTRL) Regulator Standby Enable Mask */
#define PCR_SYS_SLP_CTRL_REG_STNDBY_EN(value) (PCR_SYS_SLP_CTRL_REG_STNDBY_EN_Msk & (_UINT32_(value) << PCR_SYS_SLP_CTRL_REG_STNDBY_EN_Pos)) /* Assignment of value for REG_STNDBY_EN in the PCR_SYS_SLP_CTRL register */
#define PCR_SYS_SLP_CTRL_SLP_ALL_Pos          _UINT32_(3)                                          /* (PCR_SYS_SLP_CTRL) Initiates the System Sleep mode Position */
#define PCR_SYS_SLP_CTRL_SLP_ALL_Msk          (_UINT32_(0x1) << PCR_SYS_SLP_CTRL_SLP_ALL_Pos)      /* (PCR_SYS_SLP_CTRL) Initiates the System Sleep mode Mask */
#define PCR_SYS_SLP_CTRL_SLP_ALL(value)       (PCR_SYS_SLP_CTRL_SLP_ALL_Msk & (_UINT32_(value) << PCR_SYS_SLP_CTRL_SLP_ALL_Pos)) /* Assignment of value for SLP_ALL in the PCR_SYS_SLP_CTRL register */
#define PCR_SYS_SLP_CTRL_Msk                  _UINT32_(0x0000000D)                                 /* (PCR_SYS_SLP_CTRL) Register Mask  */


/* -------- PCR_PROC_CLK_CTRL : (PCR Offset: 0x04) (R/W 32) Processor Clock Control Register [7:0] Processor Clock Divide Value (PROC_DIV) -------- */
#define PCR_PROC_CLK_CTRL_RESETVALUE          _UINT32_(0x04)                                       /*  (PCR_PROC_CLK_CTRL) Processor Clock Control Register [7:0] Processor Clock Divide Value (PROC_DIV)  Reset Value */

#define PCR_PROC_CLK_CTRL_DIV_Pos             _UINT32_(0)                                          /* (PCR_PROC_CLK_CTRL) Selects the EC clock rate Position */
#define PCR_PROC_CLK_CTRL_DIV_Msk             (_UINT32_(0xFF) << PCR_PROC_CLK_CTRL_DIV_Pos)        /* (PCR_PROC_CLK_CTRL) Selects the EC clock rate Mask */
#define PCR_PROC_CLK_CTRL_DIV(value)          (PCR_PROC_CLK_CTRL_DIV_Msk & (_UINT32_(value) << PCR_PROC_CLK_CTRL_DIV_Pos)) /* Assignment of value for DIV in the PCR_PROC_CLK_CTRL register */
#define   PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_1_Val _UINT32_(0x1)                                        /* (PCR_PROC_CLK_CTRL) Divide 96 MHz clock by 1 (96 MHz Processor Clock)  */
#define   PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_2_Val _UINT32_(0x2)                                        /* (PCR_PROC_CLK_CTRL) Divide 96 MHz clock by 2 (48 MHz Processor Clock)  */
#define   PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_4_Val _UINT32_(0x4)                                        /* (PCR_PROC_CLK_CTRL) Divide 96 MHz clock by 4 (24 MHz Processor Clock)  */
#define   PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_16_Val _UINT32_(0x10)                                       /* (PCR_PROC_CLK_CTRL) Divide 96 MHz clock by 16 (6 MHz Processor Clock)  */
#define   PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_48_Val _UINT32_(0x30)                                       /* (PCR_PROC_CLK_CTRL) Divide 96 MHz clock by 48 (2 MHz Processor Clock)  */
#define PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_1     (PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_1_Val << PCR_PROC_CLK_CTRL_DIV_Pos) /* (PCR_PROC_CLK_CTRL) Divide 96 MHz clock by 1 (96 MHz Processor Clock) Position */
#define PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_2     (PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_2_Val << PCR_PROC_CLK_CTRL_DIV_Pos) /* (PCR_PROC_CLK_CTRL) Divide 96 MHz clock by 2 (48 MHz Processor Clock) Position */
#define PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_4     (PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_4_Val << PCR_PROC_CLK_CTRL_DIV_Pos) /* (PCR_PROC_CLK_CTRL) Divide 96 MHz clock by 4 (24 MHz Processor Clock) Position */
#define PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_16    (PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_16_Val << PCR_PROC_CLK_CTRL_DIV_Pos) /* (PCR_PROC_CLK_CTRL) Divide 96 MHz clock by 16 (6 MHz Processor Clock) Position */
#define PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_48    (PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_48_Val << PCR_PROC_CLK_CTRL_DIV_Pos) /* (PCR_PROC_CLK_CTRL) Divide 96 MHz clock by 48 (2 MHz Processor Clock) Position */
#define PCR_PROC_CLK_CTRL_Msk                 _UINT32_(0x000000FF)                                 /* (PCR_PROC_CLK_CTRL) Register Mask  */


/* -------- PCR_SLOW_CLK_CTRL : (PCR Offset: 0x08) (R/W 32) Configures the EC_CLK clock domain -------- */
#define PCR_SLOW_CLK_CTRL_RESETVALUE          _UINT32_(0x1E0)                                      /*  (PCR_SLOW_CLK_CTRL) Configures the EC_CLK clock domain  Reset Value */

#define PCR_SLOW_CLK_CTRL_DIV_Pos             _UINT32_(0)                                          /* (PCR_SLOW_CLK_CTRL) SLOW_CLOCK_DIVIDE. n=Divide by n; 0=Clock off Position */
#define PCR_SLOW_CLK_CTRL_DIV_Msk             (_UINT32_(0x3FF) << PCR_SLOW_CLK_CTRL_DIV_Pos)       /* (PCR_SLOW_CLK_CTRL) SLOW_CLOCK_DIVIDE. n=Divide by n; 0=Clock off Mask */
#define PCR_SLOW_CLK_CTRL_DIV(value)          (PCR_SLOW_CLK_CTRL_DIV_Msk & (_UINT32_(value) << PCR_SLOW_CLK_CTRL_DIV_Pos)) /* Assignment of value for DIV in the PCR_SLOW_CLK_CTRL register */
#define PCR_SLOW_CLK_CTRL_Msk                 _UINT32_(0x000003FF)                                 /* (PCR_SLOW_CLK_CTRL) Register Mask  */


/* -------- PCR_OSC_ID : (PCR Offset: 0x0C) (R/W 32) Oscillator ID Register -------- */
#define PCR_OSC_ID_RESETVALUE                 _UINT32_(0x00)                                       /*  (PCR_OSC_ID) Oscillator ID Register  Reset Value */

#define PCR_OSC_ID_TEST_Pos                   _UINT32_(0)                                          /* (PCR_OSC_ID) Test bits Position */
#define PCR_OSC_ID_TEST_Msk                   (_UINT32_(0xFF) << PCR_OSC_ID_TEST_Pos)              /* (PCR_OSC_ID) Test bits Mask */
#define PCR_OSC_ID_TEST(value)                (PCR_OSC_ID_TEST_Msk & (_UINT32_(value) << PCR_OSC_ID_TEST_Pos)) /* Assignment of value for TEST in the PCR_OSC_ID register */
#define PCR_OSC_ID_PLL_LOCK_Pos               _UINT32_(8)                                          /* (PCR_OSC_ID) PLL Lock Status Position */
#define PCR_OSC_ID_PLL_LOCK_Msk               (_UINT32_(0x1) << PCR_OSC_ID_PLL_LOCK_Pos)           /* (PCR_OSC_ID) PLL Lock Status Mask */
#define PCR_OSC_ID_PLL_LOCK(value)            (PCR_OSC_ID_PLL_LOCK_Msk & (_UINT32_(value) << PCR_OSC_ID_PLL_LOCK_Pos)) /* Assignment of value for PLL_LOCK in the PCR_OSC_ID register */
#define PCR_OSC_ID_Msk                        _UINT32_(0x000001FF)                                 /* (PCR_OSC_ID) Register Mask  */


/* -------- PCR_PWR_RST_STS : (PCR Offset: 0x10) (R/W 32) PCR Power Reset Status Register -------- */
#define PCR_PWR_RST_STS_RESETVALUE            _UINT32_(0x50)                                       /*  (PCR_PWR_RST_STS) PCR Power Reset Status Register  Reset Value */

#define PCR_PWR_RST_STS_VCC_PWRGD2_STS_Pos    _UINT32_(1)                                          /* (PCR_PWR_RST_STS) Indicates the status of VCC_PWRGD2. 0 = PWRGD not asserted. 1 = PWRGD asserte. Position */
#define PCR_PWR_RST_STS_VCC_PWRGD2_STS_Msk    (_UINT32_(0x1) << PCR_PWR_RST_STS_VCC_PWRGD2_STS_Pos) /* (PCR_PWR_RST_STS) Indicates the status of VCC_PWRGD2. 0 = PWRGD not asserted. 1 = PWRGD asserte. Mask */
#define PCR_PWR_RST_STS_VCC_PWRGD2_STS(value) (PCR_PWR_RST_STS_VCC_PWRGD2_STS_Msk & (_UINT32_(value) << PCR_PWR_RST_STS_VCC_PWRGD2_STS_Pos)) /* Assignment of value for VCC_PWRGD2_STS in the PCR_PWR_RST_STS register */
#define PCR_PWR_RST_STS_VCC_PWRGD_STS_Pos     _UINT32_(2)                                          /* (PCR_PWR_RST_STS) Indicates the status of VCC_PWRGD. 0 = PWRGD not asserted. 1 = PWRGD asserte. Position */
#define PCR_PWR_RST_STS_VCC_PWRGD_STS_Msk     (_UINT32_(0x1) << PCR_PWR_RST_STS_VCC_PWRGD_STS_Pos) /* (PCR_PWR_RST_STS) Indicates the status of VCC_PWRGD. 0 = PWRGD not asserted. 1 = PWRGD asserte. Mask */
#define PCR_PWR_RST_STS_VCC_PWRGD_STS(value)  (PCR_PWR_RST_STS_VCC_PWRGD_STS_Msk & (_UINT32_(value) << PCR_PWR_RST_STS_VCC_PWRGD_STS_Pos)) /* Assignment of value for VCC_PWRGD_STS in the PCR_PWR_RST_STS register */
#define PCR_PWR_RST_STS_RST_H_STS_Pos         _UINT32_(3)                                          /* (PCR_PWR_RST_STS) Indicates the status of RESET_VCC. 0 = reset active. 1 = reset not active. Position */
#define PCR_PWR_RST_STS_RST_H_STS_Msk         (_UINT32_(0x1) << PCR_PWR_RST_STS_RST_H_STS_Pos)     /* (PCR_PWR_RST_STS) Indicates the status of RESET_VCC. 0 = reset active. 1 = reset not active. Mask */
#define PCR_PWR_RST_STS_RST_H_STS(value)      (PCR_PWR_RST_STS_RST_H_STS_Msk & (_UINT32_(value) << PCR_PWR_RST_STS_RST_H_STS_Pos)) /* Assignment of value for RST_H_STS in the PCR_PWR_RST_STS register */
#define PCR_PWR_RST_STS_RST_VTR_STS_Pos       _UINT32_(4)                                          /* (PCR_PWR_RST_STS) Indicates the status of RESET_VTR. 0 = reset active. 1 = reset not active.(R/W1C) Position */
#define PCR_PWR_RST_STS_RST_VTR_STS_Msk       (_UINT32_(0x1) << PCR_PWR_RST_STS_RST_VTR_STS_Pos)   /* (PCR_PWR_RST_STS) Indicates the status of RESET_VTR. 0 = reset active. 1 = reset not active.(R/W1C) Mask */
#define PCR_PWR_RST_STS_RST_VTR_STS(value)    (PCR_PWR_RST_STS_RST_VTR_STS_Msk & (_UINT32_(value) << PCR_PWR_RST_STS_RST_VTR_STS_Pos)) /* Assignment of value for RST_VTR_STS in the PCR_PWR_RST_STS register */
#define PCR_PWR_RST_STS_VBAT_RST_STS_Pos      _UINT32_(5)                                          /* (PCR_PWR_RST_STS) VBAT reset status 0 = No reset occurred while VTR was off or since the last time this bit was cleared. 1 = A reset occurred.(R/WC) Position */
#define PCR_PWR_RST_STS_VBAT_RST_STS_Msk      (_UINT32_(0x1) << PCR_PWR_RST_STS_VBAT_RST_STS_Pos)  /* (PCR_PWR_RST_STS) VBAT reset status 0 = No reset occurred while VTR was off or since the last time this bit was cleared. 1 = A reset occurred.(R/WC) Mask */
#define PCR_PWR_RST_STS_VBAT_RST_STS(value)   (PCR_PWR_RST_STS_VBAT_RST_STS_Msk & (_UINT32_(value) << PCR_PWR_RST_STS_VBAT_RST_STS_Pos)) /* Assignment of value for VBAT_RST_STS in the PCR_PWR_RST_STS register */
#define PCR_PWR_RST_STS_RST_SYS_STS_Pos       _UINT32_(6)                                          /* (PCR_PWR_RST_STS) Indicates the status of RESET_SYS.(R/W1C)                0 = No reset occurred since the last time this bit was cleared.                1 = A reset occurred. Position */
#define PCR_PWR_RST_STS_RST_SYS_STS_Msk       (_UINT32_(0x1) << PCR_PWR_RST_STS_RST_SYS_STS_Pos)   /* (PCR_PWR_RST_STS) Indicates the status of RESET_SYS.(R/W1C)                0 = No reset occurred since the last time this bit was cleared.                1 = A reset occurred. Mask */
#define PCR_PWR_RST_STS_RST_SYS_STS(value)    (PCR_PWR_RST_STS_RST_SYS_STS_Msk & (_UINT32_(value) << PCR_PWR_RST_STS_RST_SYS_STS_Pos)) /* Assignment of value for RST_SYS_STS in the PCR_PWR_RST_STS register */
#define PCR_PWR_RST_STS_JTAG_RST_STS_Pos      _UINT32_(7)                                          /* (PCR_PWR_RST_STS) Indicates status of JTAG_TRST# pin.                0 = No JTAG reset occurred since the last time this bit was cleared.                1 = A reset occurred because of a JTAG command. Position */
#define PCR_PWR_RST_STS_JTAG_RST_STS_Msk      (_UINT32_(0x1) << PCR_PWR_RST_STS_JTAG_RST_STS_Pos)  /* (PCR_PWR_RST_STS) Indicates status of JTAG_TRST# pin.                0 = No JTAG reset occurred since the last time this bit was cleared.                1 = A reset occurred because of a JTAG command. Mask */
#define PCR_PWR_RST_STS_JTAG_RST_STS(value)   (PCR_PWR_RST_STS_JTAG_RST_STS_Msk & (_UINT32_(value) << PCR_PWR_RST_STS_JTAG_RST_STS_Pos)) /* Assignment of value for JTAG_RST_STS in the PCR_PWR_RST_STS register */
#define PCR_PWR_RST_STS_WDT_EVENT_Pos         _UINT32_(8)                                          /* (PCR_PWR_RST_STS) Indicates that a WDT_EVENT happened. (R/W1C)                0 = Not active.                1 = A WDT_EVENT occured. Position */
#define PCR_PWR_RST_STS_WDT_EVENT_Msk         (_UINT32_(0x1) << PCR_PWR_RST_STS_WDT_EVENT_Pos)     /* (PCR_PWR_RST_STS) Indicates that a WDT_EVENT happened. (R/W1C)                0 = Not active.                1 = A WDT_EVENT occured. Mask */
#define PCR_PWR_RST_STS_WDT_EVENT(value)      (PCR_PWR_RST_STS_WDT_EVENT_Msk & (_UINT32_(value) << PCR_PWR_RST_STS_WDT_EVENT_Pos)) /* Assignment of value for WDT_EVENT in the PCR_PWR_RST_STS register */
#define PCR_PWR_RST_STS_ACTIVE_32K_Pos        _UINT32_(10)                                         /* (PCR_PWR_RST_STS) 32K ACTIVE (ACTIVE_32K) Position */
#define PCR_PWR_RST_STS_ACTIVE_32K_Msk        (_UINT32_(0x1) << PCR_PWR_RST_STS_ACTIVE_32K_Pos)    /* (PCR_PWR_RST_STS) 32K ACTIVE (ACTIVE_32K) Mask */
#define PCR_PWR_RST_STS_ACTIVE_32K(value)     (PCR_PWR_RST_STS_ACTIVE_32K_Msk & (_UINT32_(value) << PCR_PWR_RST_STS_ACTIVE_32K_Pos)) /* Assignment of value for ACTIVE_32K in the PCR_PWR_RST_STS register */
#define PCR_PWR_RST_STS_PCICLK_ACTIVE_Pos     _UINT32_(11)                                         /* (PCR_PWR_RST_STS) PCICLK_ACTIVE (PCICLK_ACTIVE) Position */
#define PCR_PWR_RST_STS_PCICLK_ACTIVE_Msk     (_UINT32_(0x1) << PCR_PWR_RST_STS_PCICLK_ACTIVE_Pos) /* (PCR_PWR_RST_STS) PCICLK_ACTIVE (PCICLK_ACTIVE) Mask */
#define PCR_PWR_RST_STS_PCICLK_ACTIVE(value)  (PCR_PWR_RST_STS_PCICLK_ACTIVE_Msk & (_UINT32_(value) << PCR_PWR_RST_STS_PCICLK_ACTIVE_Pos)) /* Assignment of value for PCICLK_ACTIVE in the PCR_PWR_RST_STS register */
#define PCR_PWR_RST_STS_Msk                   _UINT32_(0x00000DFE)                                 /* (PCR_PWR_RST_STS) Register Mask  */


/* -------- PCR_PWR_RST_CTRL : (PCR Offset: 0x14) (R/W 32) Power Reset Control Register -------- */
#define PCR_PWR_RST_CTRL_RESETVALUE           _UINT32_(0x101)                                      /*  (PCR_PWR_RST_CTRL) Power Reset Control Register  Reset Value */

#define PCR_PWR_RST_CTRL_PWR_INV_Pos          _UINT32_(0)                                          /* (PCR_PWR_RST_CTRL) Used by FW to control internal RESET_VCC signal function and external PWROK pin. This bit is read-only when VCC_PWRGD      is de-asserted low. Position */
#define PCR_PWR_RST_CTRL_PWR_INV_Msk          (_UINT32_(0x1) << PCR_PWR_RST_CTRL_PWR_INV_Pos)      /* (PCR_PWR_RST_CTRL) Used by FW to control internal RESET_VCC signal function and external PWROK pin. This bit is read-only when VCC_PWRGD      is de-asserted low. Mask */
#define PCR_PWR_RST_CTRL_PWR_INV(value)       (PCR_PWR_RST_CTRL_PWR_INV_Msk & (_UINT32_(value) << PCR_PWR_RST_CTRL_PWR_INV_Pos)) /* Assignment of value for PWR_INV in the PCR_PWR_RST_CTRL register */
#define PCR_PWR_RST_CTRL_H_RST_SEL_Pos        _UINT32_(8)                                          /* (PCR_PWR_RST_CTRL) Determines what generates the internal platform reset signal. 1=LRESET# pin; 0=eSPI PLTRST# VWire Position */
#define PCR_PWR_RST_CTRL_H_RST_SEL_Msk        (_UINT32_(0x1) << PCR_PWR_RST_CTRL_H_RST_SEL_Pos)    /* (PCR_PWR_RST_CTRL) Determines what generates the internal platform reset signal. 1=LRESET# pin; 0=eSPI PLTRST# VWire Mask */
#define PCR_PWR_RST_CTRL_H_RST_SEL(value)     (PCR_PWR_RST_CTRL_H_RST_SEL_Msk & (_UINT32_(value) << PCR_PWR_RST_CTRL_H_RST_SEL_Pos)) /* Assignment of value for H_RST_SEL in the PCR_PWR_RST_CTRL register */
#define PCR_PWR_RST_CTRL_Msk                  _UINT32_(0x00000101)                                 /* (PCR_PWR_RST_CTRL) Register Mask  */


/* -------- PCR_SYS_RST : (PCR Offset: 0x18) (R/W 32) System Reset Register -------- */
#define PCR_SYS_RST_RESETVALUE                _UINT32_(0x00)                                       /*  (PCR_SYS_RST) System Reset Register  Reset Value */

#define PCR_SYS_RST_SOFT_SYS_RST_Pos          _UINT32_(8)                                          /* (PCR_SYS_RST) A write of a 1 forces an assertion of the RESET_SYS reset signal, resetting the device. A write of 0 has no effect. Position */
#define PCR_SYS_RST_SOFT_SYS_RST_Msk          (_UINT32_(0x1) << PCR_SYS_RST_SOFT_SYS_RST_Pos)      /* (PCR_SYS_RST) A write of a 1 forces an assertion of the RESET_SYS reset signal, resetting the device. A write of 0 has no effect. Mask */
#define PCR_SYS_RST_SOFT_SYS_RST(value)       (PCR_SYS_RST_SOFT_SYS_RST_Msk & (_UINT32_(value) << PCR_SYS_RST_SOFT_SYS_RST_Pos)) /* Assignment of value for SOFT_SYS_RST in the PCR_SYS_RST register */
#define PCR_SYS_RST_Msk                       _UINT32_(0x00000100)                                 /* (PCR_SYS_RST) Register Mask  */


/* -------- PCR_PRIV_EN_LOCK : (PCR Offset: 0x24) (R/W 32) Peripheral Privilege Register -------- */
#define PCR_PRIV_EN_LOCK_RESETVALUE           _UINT32_(0x00)                                       /*  (PCR_PRIV_EN_LOCK) Peripheral Privilege Register  Reset Value */

#define PCR_PRIV_EN_LOCK_LOCK_EN_Pos          _UINT32_(0)                                          /* (PCR_PRIV_EN_LOCK) Peripheral Privilege Lock Register. 1=Locked, 0=Unlocked. Locks Itself and EC_PRIV_EN0, EC_PRIV_EN1,           EC_PRIV_EN2, EC_PRIV_EN3, HOST_PRIV_EN registers Position */
#define PCR_PRIV_EN_LOCK_LOCK_EN_Msk          (_UINT32_(0x1) << PCR_PRIV_EN_LOCK_LOCK_EN_Pos)      /* (PCR_PRIV_EN_LOCK) Peripheral Privilege Lock Register. 1=Locked, 0=Unlocked. Locks Itself and EC_PRIV_EN0, EC_PRIV_EN1,           EC_PRIV_EN2, EC_PRIV_EN3, HOST_PRIV_EN registers Mask */
#define PCR_PRIV_EN_LOCK_LOCK_EN(value)       (PCR_PRIV_EN_LOCK_LOCK_EN_Msk & (_UINT32_(value) << PCR_PRIV_EN_LOCK_LOCK_EN_Pos)) /* Assignment of value for LOCK_EN in the PCR_PRIV_EN_LOCK register */
#define PCR_PRIV_EN_LOCK_Msk                  _UINT32_(0x00000001)                                 /* (PCR_PRIV_EN_LOCK) Register Mask  */


/* -------- PCR_SLP_EN_0 : (PCR Offset: 0x30) (R/W 32) Sleep Enable 0 Register -------- */
#define PCR_SLP_EN_0_RESETVALUE               _UINT32_(0x00)                                       /*  (PCR_SLP_EN_0) Sleep Enable 0 Register  Reset Value */

#define PCR_SLP_EN_0_OTP_SLP_EN_Pos           _UINT32_(1)                                          /* (PCR_SLP_EN_0) OTP Enable Position */
#define PCR_SLP_EN_0_OTP_SLP_EN_Msk           (_UINT32_(0x1) << PCR_SLP_EN_0_OTP_SLP_EN_Pos)       /* (PCR_SLP_EN_0) OTP Enable Mask */
#define PCR_SLP_EN_0_OTP_SLP_EN(value)        (PCR_SLP_EN_0_OTP_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_0_OTP_SLP_EN_Pos)) /* Assignment of value for OTP_SLP_EN in the PCR_SLP_EN_0 register */
#define PCR_SLP_EN_0_Msk                      _UINT32_(0x00000002)                                 /* (PCR_SLP_EN_0) Register Mask  */


/* -------- PCR_SLP_EN_1 : (PCR Offset: 0x34) (R/W 32) Sleep Enable 1 Register -------- */
#define PCR_SLP_EN_1_RESETVALUE               _UINT32_(0x00)                                       /*  (PCR_SLP_EN_1) Sleep Enable 1 Register  Reset Value */

#define PCR_SLP_EN_1_INT_SLP_EN_Pos           _UINT32_(0)                                          /* (PCR_SLP_EN_1) Interrupt Sleep Enable Position */
#define PCR_SLP_EN_1_INT_SLP_EN_Msk           (_UINT32_(0x1) << PCR_SLP_EN_1_INT_SLP_EN_Pos)       /* (PCR_SLP_EN_1) Interrupt Sleep Enable Mask */
#define PCR_SLP_EN_1_INT_SLP_EN(value)        (PCR_SLP_EN_1_INT_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_INT_SLP_EN_Pos)) /* Assignment of value for INT_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_PECI_SLP_EN_Pos          _UINT32_(1)                                          /* (PCR_SLP_EN_1) PECI Sleep Enable Position */
#define PCR_SLP_EN_1_PECI_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_1_PECI_SLP_EN_Pos)      /* (PCR_SLP_EN_1) PECI Sleep Enable Mask */
#define PCR_SLP_EN_1_PECI_SLP_EN(value)       (PCR_SLP_EN_1_PECI_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_PECI_SLP_EN_Pos)) /* Assignment of value for PECI_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_TACH0_SLP_EN_Pos         _UINT32_(2)                                          /* (PCR_SLP_EN_1) TACH0 Sleep Enable (TACH0_SLP_EN) Position */
#define PCR_SLP_EN_1_TACH0_SLP_EN_Msk         (_UINT32_(0x1) << PCR_SLP_EN_1_TACH0_SLP_EN_Pos)     /* (PCR_SLP_EN_1) TACH0 Sleep Enable (TACH0_SLP_EN) Mask */
#define PCR_SLP_EN_1_TACH0_SLP_EN(value)      (PCR_SLP_EN_1_TACH0_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_TACH0_SLP_EN_Pos)) /* Assignment of value for TACH0_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_PWM0_SLP_EN_Pos          _UINT32_(4)                                          /* (PCR_SLP_EN_1) PWM0 Sleep Enable (PWM0_SLP_EN) Position */
#define PCR_SLP_EN_1_PWM0_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_1_PWM0_SLP_EN_Pos)      /* (PCR_SLP_EN_1) PWM0 Sleep Enable (PWM0_SLP_EN) Mask */
#define PCR_SLP_EN_1_PWM0_SLP_EN(value)       (PCR_SLP_EN_1_PWM0_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_PWM0_SLP_EN_Pos)) /* Assignment of value for PWM0_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_PMC_SLP_EN_Pos           _UINT32_(5)                                          /* (PCR_SLP_EN_1) PMC Sleep Enable (PMC_SLP_EN) Position */
#define PCR_SLP_EN_1_PMC_SLP_EN_Msk           (_UINT32_(0x1) << PCR_SLP_EN_1_PMC_SLP_EN_Pos)       /* (PCR_SLP_EN_1) PMC Sleep Enable (PMC_SLP_EN) Mask */
#define PCR_SLP_EN_1_PMC_SLP_EN(value)        (PCR_SLP_EN_1_PMC_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_PMC_SLP_EN_Pos)) /* Assignment of value for PMC_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_DMA_SLP_EN_Pos           _UINT32_(6)                                          /* (PCR_SLP_EN_1) DMA Sleep Enable (DMA_SLP_EN) Position */
#define PCR_SLP_EN_1_DMA_SLP_EN_Msk           (_UINT32_(0x1) << PCR_SLP_EN_1_DMA_SLP_EN_Pos)       /* (PCR_SLP_EN_1) DMA Sleep Enable (DMA_SLP_EN) Mask */
#define PCR_SLP_EN_1_DMA_SLP_EN(value)        (PCR_SLP_EN_1_DMA_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_DMA_SLP_EN_Pos)) /* Assignment of value for DMA_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_TFDP_SLP_EN_Pos          _UINT32_(7)                                          /* (PCR_SLP_EN_1) TFDP Sleep Enable (TFDP_SLP_EN) Position */
#define PCR_SLP_EN_1_TFDP_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_1_TFDP_SLP_EN_Pos)      /* (PCR_SLP_EN_1) TFDP Sleep Enable (TFDP_SLP_EN) Mask */
#define PCR_SLP_EN_1_TFDP_SLP_EN(value)       (PCR_SLP_EN_1_TFDP_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_TFDP_SLP_EN_Pos)) /* Assignment of value for TFDP_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_PROC_SLP_EN_Pos          _UINT32_(8)                                          /* (PCR_SLP_EN_1) PROCESSOR Sleep Enable (PROCESSOR_SLP_EN) Position */
#define PCR_SLP_EN_1_PROC_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_1_PROC_SLP_EN_Pos)      /* (PCR_SLP_EN_1) PROCESSOR Sleep Enable (PROCESSOR_SLP_EN) Mask */
#define PCR_SLP_EN_1_PROC_SLP_EN(value)       (PCR_SLP_EN_1_PROC_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_PROC_SLP_EN_Pos)) /* Assignment of value for PROC_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_SMB0_SLP_EN_Pos          _UINT32_(10)                                         /* (PCR_SLP_EN_1) SMB0 Sleep Enable (SMB0_SLP_EN) Position */
#define PCR_SLP_EN_1_SMB0_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_1_SMB0_SLP_EN_Pos)      /* (PCR_SLP_EN_1) SMB0 Sleep Enable (SMB0_SLP_EN) Mask */
#define PCR_SLP_EN_1_SMB0_SLP_EN(value)       (PCR_SLP_EN_1_SMB0_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_SMB0_SLP_EN_Pos)) /* Assignment of value for SMB0_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_TACH1_SLP_EN_Pos         _UINT32_(11)                                         /* (PCR_SLP_EN_1) TACH1 Sleep Enable (TACH1_SLP_EN) Position */
#define PCR_SLP_EN_1_TACH1_SLP_EN_Msk         (_UINT32_(0x1) << PCR_SLP_EN_1_TACH1_SLP_EN_Pos)     /* (PCR_SLP_EN_1) TACH1 Sleep Enable (TACH1_SLP_EN) Mask */
#define PCR_SLP_EN_1_TACH1_SLP_EN(value)      (PCR_SLP_EN_1_TACH1_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_TACH1_SLP_EN_Pos)) /* Assignment of value for TACH1_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_TACH2_SLP_EN_Pos         _UINT32_(12)                                         /* (PCR_SLP_EN_1) TACH2 Sleep Enable (TACH2_SLP_EN) Position */
#define PCR_SLP_EN_1_TACH2_SLP_EN_Msk         (_UINT32_(0x1) << PCR_SLP_EN_1_TACH2_SLP_EN_Pos)     /* (PCR_SLP_EN_1) TACH2 Sleep Enable (TACH2_SLP_EN) Mask */
#define PCR_SLP_EN_1_TACH2_SLP_EN(value)      (PCR_SLP_EN_1_TACH2_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_TACH2_SLP_EN_Pos)) /* Assignment of value for TACH2_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_TACH3_SLP_EN_Pos         _UINT32_(13)                                         /* (PCR_SLP_EN_1) TACH3 Sleep Enable (TACH3_SLP_EN) Position */
#define PCR_SLP_EN_1_TACH3_SLP_EN_Msk         (_UINT32_(0x1) << PCR_SLP_EN_1_TACH3_SLP_EN_Pos)     /* (PCR_SLP_EN_1) TACH3 Sleep Enable (TACH3_SLP_EN) Mask */
#define PCR_SLP_EN_1_TACH3_SLP_EN(value)      (PCR_SLP_EN_1_TACH3_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_TACH3_SLP_EN_Pos)) /* Assignment of value for TACH3_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_PWM1_SLP_EN_Pos          _UINT32_(20)                                         /* (PCR_SLP_EN_1) PWM1 Sleep Enable (PWM1_SLP_EN) Position */
#define PCR_SLP_EN_1_PWM1_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_1_PWM1_SLP_EN_Pos)      /* (PCR_SLP_EN_1) PWM1 Sleep Enable (PWM1_SLP_EN) Mask */
#define PCR_SLP_EN_1_PWM1_SLP_EN(value)       (PCR_SLP_EN_1_PWM1_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_PWM1_SLP_EN_Pos)) /* Assignment of value for PWM1_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_PWM2_SLP_EN_Pos          _UINT32_(21)                                         /* (PCR_SLP_EN_1) PWM2 Sleep Enable (PWM2_SLP_EN) Position */
#define PCR_SLP_EN_1_PWM2_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_1_PWM2_SLP_EN_Pos)      /* (PCR_SLP_EN_1) PWM2 Sleep Enable (PWM2_SLP_EN) Mask */
#define PCR_SLP_EN_1_PWM2_SLP_EN(value)       (PCR_SLP_EN_1_PWM2_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_PWM2_SLP_EN_Pos)) /* Assignment of value for PWM2_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_PWM3_SLP_EN_Pos          _UINT32_(22)                                         /* (PCR_SLP_EN_1) PWM3 Sleep Enable (PWM3_SLP_EN) Position */
#define PCR_SLP_EN_1_PWM3_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_1_PWM3_SLP_EN_Pos)      /* (PCR_SLP_EN_1) PWM3 Sleep Enable (PWM3_SLP_EN) Mask */
#define PCR_SLP_EN_1_PWM3_SLP_EN(value)       (PCR_SLP_EN_1_PWM3_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_PWM3_SLP_EN_Pos)) /* Assignment of value for PWM3_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_PWM4_SLP_EN_Pos          _UINT32_(23)                                         /* (PCR_SLP_EN_1) PWM4 Sleep Enable (PWM4_SLP_EN) Position */
#define PCR_SLP_EN_1_PWM4_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_1_PWM4_SLP_EN_Pos)      /* (PCR_SLP_EN_1) PWM4 Sleep Enable (PWM4_SLP_EN) Mask */
#define PCR_SLP_EN_1_PWM4_SLP_EN(value)       (PCR_SLP_EN_1_PWM4_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_PWM4_SLP_EN_Pos)) /* Assignment of value for PWM4_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_PWM5_SLP_EN_Pos          _UINT32_(24)                                         /* (PCR_SLP_EN_1) PWM5 Sleep Enable (PWM5_SLP_EN) Position */
#define PCR_SLP_EN_1_PWM5_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_1_PWM5_SLP_EN_Pos)      /* (PCR_SLP_EN_1) PWM5 Sleep Enable (PWM5_SLP_EN) Mask */
#define PCR_SLP_EN_1_PWM5_SLP_EN(value)       (PCR_SLP_EN_1_PWM5_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_PWM5_SLP_EN_Pos)) /* Assignment of value for PWM5_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_PWM6_SLP_EN_Pos          _UINT32_(25)                                         /* (PCR_SLP_EN_1) PWM6 Sleep Enable (PWM6_SLP_EN) Position */
#define PCR_SLP_EN_1_PWM6_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_1_PWM6_SLP_EN_Pos)      /* (PCR_SLP_EN_1) PWM6 Sleep Enable (PWM6_SLP_EN) Mask */
#define PCR_SLP_EN_1_PWM6_SLP_EN(value)       (PCR_SLP_EN_1_PWM6_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_PWM6_SLP_EN_Pos)) /* Assignment of value for PWM6_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_PWM7_SLP_EN_Pos          _UINT32_(26)                                         /* (PCR_SLP_EN_1) PWM7 Sleep Enable (PWM7_SLP_EN) Position */
#define PCR_SLP_EN_1_PWM7_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_1_PWM7_SLP_EN_Pos)      /* (PCR_SLP_EN_1) PWM7 Sleep Enable (PWM7_SLP_EN) Mask */
#define PCR_SLP_EN_1_PWM7_SLP_EN(value)       (PCR_SLP_EN_1_PWM7_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_PWM7_SLP_EN_Pos)) /* Assignment of value for PWM7_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_PWM8_SLP_EN_Pos          _UINT32_(27)                                         /* (PCR_SLP_EN_1) PWM8 Sleep Enable (PWM8_SLP_EN) Position */
#define PCR_SLP_EN_1_PWM8_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_1_PWM8_SLP_EN_Pos)      /* (PCR_SLP_EN_1) PWM8 Sleep Enable (PWM8_SLP_EN) Mask */
#define PCR_SLP_EN_1_PWM8_SLP_EN(value)       (PCR_SLP_EN_1_PWM8_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_PWM8_SLP_EN_Pos)) /* Assignment of value for PWM8_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_EC_REG_BANK_SLP_EN_Pos   _UINT32_(29)                                         /* (PCR_SLP_EN_1) EC_REG_BANK Sleep Enable (EC_REG_BANK_SLP_EN) Position */
#define PCR_SLP_EN_1_EC_REG_BANK_SLP_EN_Msk   (_UINT32_(0x1) << PCR_SLP_EN_1_EC_REG_BANK_SLP_EN_Pos) /* (PCR_SLP_EN_1) EC_REG_BANK Sleep Enable (EC_REG_BANK_SLP_EN) Mask */
#define PCR_SLP_EN_1_EC_REG_BANK_SLP_EN(value) (PCR_SLP_EN_1_EC_REG_BANK_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_EC_REG_BANK_SLP_EN_Pos)) /* Assignment of value for EC_REG_BANK_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_TMR16_0_SLP_EN_Pos       _UINT32_(30)                                         /* (PCR_SLP_EN_1) TIMER16_0 Sleep Enable (TIMER16_0_SLP_EN) Position */
#define PCR_SLP_EN_1_TMR16_0_SLP_EN_Msk       (_UINT32_(0x1) << PCR_SLP_EN_1_TMR16_0_SLP_EN_Pos)   /* (PCR_SLP_EN_1) TIMER16_0 Sleep Enable (TIMER16_0_SLP_EN) Mask */
#define PCR_SLP_EN_1_TMR16_0_SLP_EN(value)    (PCR_SLP_EN_1_TMR16_0_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_TMR16_0_SLP_EN_Pos)) /* Assignment of value for TMR16_0_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_TMR16_1_SLP_EN_Pos       _UINT32_(31)                                         /* (PCR_SLP_EN_1) TIMER16_1 Sleep Enable (TIMER16_1_SLP_EN) Position */
#define PCR_SLP_EN_1_TMR16_1_SLP_EN_Msk       (_UINT32_(0x1) << PCR_SLP_EN_1_TMR16_1_SLP_EN_Pos)   /* (PCR_SLP_EN_1) TIMER16_1 Sleep Enable (TIMER16_1_SLP_EN) Mask */
#define PCR_SLP_EN_1_TMR16_1_SLP_EN(value)    (PCR_SLP_EN_1_TMR16_1_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_1_TMR16_1_SLP_EN_Pos)) /* Assignment of value for TMR16_1_SLP_EN in the PCR_SLP_EN_1 register */
#define PCR_SLP_EN_1_Msk                      _UINT32_(0xEFF03DF7)                                 /* (PCR_SLP_EN_1) Register Mask  */


/* -------- PCR_SLP_EN_2 : (PCR Offset: 0x38) (R/W 32) Sleep Enable 2 Register -------- */
#define PCR_SLP_EN_2_RESETVALUE               _UINT32_(0x00)                                       /*  (PCR_SLP_EN_2) Sleep Enable 2 Register  Reset Value */

#define PCR_SLP_EN_2_UART0_SLP_EN_Pos         _UINT32_(1)                                          /* (PCR_SLP_EN_2) UART 0 Sleep Enable Position */
#define PCR_SLP_EN_2_UART0_SLP_EN_Msk         (_UINT32_(0x1) << PCR_SLP_EN_2_UART0_SLP_EN_Pos)     /* (PCR_SLP_EN_2) UART 0 Sleep Enable Mask */
#define PCR_SLP_EN_2_UART0_SLP_EN(value)      (PCR_SLP_EN_2_UART0_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_2_UART0_SLP_EN_Pos)) /* Assignment of value for UART0_SLP_EN in the PCR_SLP_EN_2 register */
#define PCR_SLP_EN_2_UART1_SLP_EN_Pos         _UINT32_(2)                                          /* (PCR_SLP_EN_2) UART 1 Sleep Enable Position */
#define PCR_SLP_EN_2_UART1_SLP_EN_Msk         (_UINT32_(0x1) << PCR_SLP_EN_2_UART1_SLP_EN_Pos)     /* (PCR_SLP_EN_2) UART 1 Sleep Enable Mask */
#define PCR_SLP_EN_2_UART1_SLP_EN(value)      (PCR_SLP_EN_2_UART1_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_2_UART1_SLP_EN_Pos)) /* Assignment of value for UART1_SLP_EN in the PCR_SLP_EN_2 register */
#define PCR_SLP_EN_2_PARLPRT_SLP_EN_Pos       _UINT32_(11)                                         /* (PCR_SLP_EN_2) UART 1 Sleep Enable Position */
#define PCR_SLP_EN_2_PARLPRT_SLP_EN_Msk       (_UINT32_(0x1) << PCR_SLP_EN_2_PARLPRT_SLP_EN_Pos)   /* (PCR_SLP_EN_2) UART 1 Sleep Enable Mask */
#define PCR_SLP_EN_2_PARLPRT_SLP_EN(value)    (PCR_SLP_EN_2_PARLPRT_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_2_PARLPRT_SLP_EN_Pos)) /* Assignment of value for PARLPRT_SLP_EN in the PCR_SLP_EN_2 register */
#define PCR_SLP_EN_2_ESPI_SLP_EN_Pos          _UINT32_(19)                                         /* (PCR_SLP_EN_2) eSPI Sleep Enable Position */
#define PCR_SLP_EN_2_ESPI_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_2_ESPI_SLP_EN_Pos)      /* (PCR_SLP_EN_2) eSPI Sleep Enable Mask */
#define PCR_SLP_EN_2_ESPI_SLP_EN(value)       (PCR_SLP_EN_2_ESPI_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_2_ESPI_SLP_EN_Pos)) /* Assignment of value for ESPI_SLP_EN in the PCR_SLP_EN_2 register */
#define PCR_SLP_EN_2_SAF_BRDG_SLP_EN_Pos      _UINT32_(27)                                         /* (PCR_SLP_EN_2) SAF BRIDGE Sleep Enable Position */
#define PCR_SLP_EN_2_SAF_BRDG_SLP_EN_Msk      (_UINT32_(0x1) << PCR_SLP_EN_2_SAF_BRDG_SLP_EN_Pos)  /* (PCR_SLP_EN_2) SAF BRIDGE Sleep Enable Mask */
#define PCR_SLP_EN_2_SAF_BRDG_SLP_EN(value)   (PCR_SLP_EN_2_SAF_BRDG_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_2_SAF_BRDG_SLP_EN_Pos)) /* Assignment of value for SAF_BRDG_SLP_EN in the PCR_SLP_EN_2 register */
#define PCR_SLP_EN_2_UART2_SLP_EN_Pos         _UINT32_(28)                                         /* (PCR_SLP_EN_2) UART 2 Sleep Enable Position */
#define PCR_SLP_EN_2_UART2_SLP_EN_Msk         (_UINT32_(0x1) << PCR_SLP_EN_2_UART2_SLP_EN_Pos)     /* (PCR_SLP_EN_2) UART 2 Sleep Enable Mask */
#define PCR_SLP_EN_2_UART2_SLP_EN(value)      (PCR_SLP_EN_2_UART2_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_2_UART2_SLP_EN_Pos)) /* Assignment of value for UART2_SLP_EN in the PCR_SLP_EN_2 register */
#define PCR_SLP_EN_2_GLUE_SLP_EN_Pos          _UINT32_(29)                                         /* (PCR_SLP_EN_2) GLUE Sleep Enable Position */
#define PCR_SLP_EN_2_GLUE_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_2_GLUE_SLP_EN_Pos)      /* (PCR_SLP_EN_2) GLUE Sleep Enable Mask */
#define PCR_SLP_EN_2_GLUE_SLP_EN(value)       (PCR_SLP_EN_2_GLUE_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_2_GLUE_SLP_EN_Pos)) /* Assignment of value for GLUE_SLP_EN in the PCR_SLP_EN_2 register */
#define PCR_SLP_EN_2_UART3_SLP_EN_Pos         _UINT32_(30)                                         /* (PCR_SLP_EN_2) UART 3 Sleep Enable Position */
#define PCR_SLP_EN_2_UART3_SLP_EN_Msk         (_UINT32_(0x1) << PCR_SLP_EN_2_UART3_SLP_EN_Pos)     /* (PCR_SLP_EN_2) UART 3 Sleep Enable Mask */
#define PCR_SLP_EN_2_UART3_SLP_EN(value)      (PCR_SLP_EN_2_UART3_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_2_UART3_SLP_EN_Pos)) /* Assignment of value for UART3_SLP_EN in the PCR_SLP_EN_2 register */
#define PCR_SLP_EN_2_Msk                      _UINT32_(0x78080806)                                 /* (PCR_SLP_EN_2) Register Mask  */


/* -------- PCR_SLP_EN_3 : (PCR Offset: 0x3C) (R/W 32) Sleep Enable 3 Register -------- */
#define PCR_SLP_EN_3_RESETVALUE               _UINT32_(0x00)                                       /*  (PCR_SLP_EN_3) Sleep Enable 3 Register  Reset Value */

#define PCR_SLP_EN_3_ADC_SLP_EN_Pos           _UINT32_(3)                                          /* (PCR_SLP_EN_3) ADC Sleep Enable (ADC_SLP_EN) Position */
#define PCR_SLP_EN_3_ADC_SLP_EN_Msk           (_UINT32_(0x1) << PCR_SLP_EN_3_ADC_SLP_EN_Pos)       /* (PCR_SLP_EN_3) ADC Sleep Enable (ADC_SLP_EN) Mask */
#define PCR_SLP_EN_3_ADC_SLP_EN(value)        (PCR_SLP_EN_3_ADC_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_ADC_SLP_EN_Pos)) /* Assignment of value for ADC_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_PS2_0_SLP_EN_Pos         _UINT32_(5)                                          /* (PCR_SLP_EN_3) PS2_0 Sleep Enable (PS2_0_SLP_EN) Position */
#define PCR_SLP_EN_3_PS2_0_SLP_EN_Msk         (_UINT32_(0x1) << PCR_SLP_EN_3_PS2_0_SLP_EN_Pos)     /* (PCR_SLP_EN_3) PS2_0 Sleep Enable (PS2_0_SLP_EN) Mask */
#define PCR_SLP_EN_3_PS2_0_SLP_EN(value)      (PCR_SLP_EN_3_PS2_0_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_PS2_0_SLP_EN_Pos)) /* Assignment of value for PS2_0_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_PS2_1_SLP_EN_Pos         _UINT32_(6)                                          /* (PCR_SLP_EN_3) PS2_1 Sleep Enable (PS2_1_SLP_EN) Position */
#define PCR_SLP_EN_3_PS2_1_SLP_EN_Msk         (_UINT32_(0x1) << PCR_SLP_EN_3_PS2_1_SLP_EN_Pos)     /* (PCR_SLP_EN_3) PS2_1 Sleep Enable (PS2_1_SLP_EN) Mask */
#define PCR_SLP_EN_3_PS2_1_SLP_EN(value)      (PCR_SLP_EN_3_PS2_1_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_PS2_1_SLP_EN_Pos)) /* Assignment of value for PS2_1_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_GPSPI_0_SLP_EN_Pos       _UINT32_(9)                                          /* (PCR_SLP_EN_3) GPSPI 0 Sleep Enable (GPSPI_0_SLP_EN) Position */
#define PCR_SLP_EN_3_GPSPI_0_SLP_EN_Msk       (_UINT32_(0x1) << PCR_SLP_EN_3_GPSPI_0_SLP_EN_Pos)   /* (PCR_SLP_EN_3) GPSPI 0 Sleep Enable (GPSPI_0_SLP_EN) Mask */
#define PCR_SLP_EN_3_GPSPI_0_SLP_EN(value)    (PCR_SLP_EN_3_GPSPI_0_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_GPSPI_0_SLP_EN_Pos)) /* Assignment of value for GPSPI_0_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_HTM_0_SLP_EN_Pos         _UINT32_(10)                                         /* (PCR_SLP_EN_3) Hibernation Timer 0 Sleep Enable (HTM_0_SLP_EN) Position */
#define PCR_SLP_EN_3_HTM_0_SLP_EN_Msk         (_UINT32_(0x1) << PCR_SLP_EN_3_HTM_0_SLP_EN_Pos)     /* (PCR_SLP_EN_3) Hibernation Timer 0 Sleep Enable (HTM_0_SLP_EN) Mask */
#define PCR_SLP_EN_3_HTM_0_SLP_EN(value)      (PCR_SLP_EN_3_HTM_0_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_HTM_0_SLP_EN_Pos)) /* Assignment of value for HTM_0_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_RPM2PWM0_SLP_EN_Pos      _UINT32_(12)                                         /* (PCR_SLP_EN_3) RPM to PWM 0 Sleep Enable (RPM2PWM0_SLP_EN) Position */
#define PCR_SLP_EN_3_RPM2PWM0_SLP_EN_Msk      (_UINT32_(0x1) << PCR_SLP_EN_3_RPM2PWM0_SLP_EN_Pos)  /* (PCR_SLP_EN_3) RPM to PWM 0 Sleep Enable (RPM2PWM0_SLP_EN) Mask */
#define PCR_SLP_EN_3_RPM2PWM0_SLP_EN(value)   (PCR_SLP_EN_3_RPM2PWM0_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_RPM2PWM0_SLP_EN_Pos)) /* Assignment of value for RPM2PWM0_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_SMB1_SLP_EN_Pos          _UINT32_(13)                                         /* (PCR_SLP_EN_3) SMB1 Sleep Enable (SMB1_SLP_EN) Position */
#define PCR_SLP_EN_3_SMB1_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_3_SMB1_SLP_EN_Pos)      /* (PCR_SLP_EN_3) SMB1 Sleep Enable (SMB1_SLP_EN) Mask */
#define PCR_SLP_EN_3_SMB1_SLP_EN(value)       (PCR_SLP_EN_3_SMB1_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_SMB1_SLP_EN_Pos)) /* Assignment of value for SMB1_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_SMB2_SLP_EN_Pos          _UINT32_(14)                                         /* (PCR_SLP_EN_3) SMB2 Sleep Enable (SMB2_SLP_EN) Position */
#define PCR_SLP_EN_3_SMB2_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_3_SMB2_SLP_EN_Pos)      /* (PCR_SLP_EN_3) SMB2 Sleep Enable (SMB2_SLP_EN) Mask */
#define PCR_SLP_EN_3_SMB2_SLP_EN(value)       (PCR_SLP_EN_3_SMB2_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_SMB2_SLP_EN_Pos)) /* Assignment of value for SMB2_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_SMB3_SLP_EN_Pos          _UINT32_(15)                                         /* (PCR_SLP_EN_3) SMB3 Sleep Enable (SMB3_SLP_EN) Position */
#define PCR_SLP_EN_3_SMB3_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_3_SMB3_SLP_EN_Pos)      /* (PCR_SLP_EN_3) SMB3 Sleep Enable (SMB3_SLP_EN) Mask */
#define PCR_SLP_EN_3_SMB3_SLP_EN(value)       (PCR_SLP_EN_3_SMB3_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_SMB3_SLP_EN_Pos)) /* Assignment of value for SMB3_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_LED0_SLP_EN_Pos          _UINT32_(16)                                         /* (PCR_SLP_EN_3) LED0 Sleep Enable (LED0_SLP_EN) Position */
#define PCR_SLP_EN_3_LED0_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_3_LED0_SLP_EN_Pos)      /* (PCR_SLP_EN_3) LED0 Sleep Enable (LED0_SLP_EN) Mask */
#define PCR_SLP_EN_3_LED0_SLP_EN(value)       (PCR_SLP_EN_3_LED0_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_LED0_SLP_EN_Pos)) /* Assignment of value for LED0_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_LED1_SLP_EN_Pos          _UINT32_(17)                                         /* (PCR_SLP_EN_3) LED1 Sleep Enable (LED1_SLP_EN) Position */
#define PCR_SLP_EN_3_LED1_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_3_LED1_SLP_EN_Pos)      /* (PCR_SLP_EN_3) LED1 Sleep Enable (LED1_SLP_EN) Mask */
#define PCR_SLP_EN_3_LED1_SLP_EN(value)       (PCR_SLP_EN_3_LED1_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_LED1_SLP_EN_Pos)) /* Assignment of value for LED1_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_LED2_SLP_EN_Pos          _UINT32_(18)                                         /* (PCR_SLP_EN_3) LED2 Sleep Enable (LED2_SLP_EN) Position */
#define PCR_SLP_EN_3_LED2_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_3_LED2_SLP_EN_Pos)      /* (PCR_SLP_EN_3) LED2 Sleep Enable (LED2_SLP_EN) Mask */
#define PCR_SLP_EN_3_LED2_SLP_EN(value)       (PCR_SLP_EN_3_LED2_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_LED2_SLP_EN_Pos)) /* Assignment of value for LED2_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_BC_LINK0_SLP_EN_Pos      _UINT32_(19)                                         /* (PCR_SLP_EN_3) BC_LINK0 Sleep Enable (BC_LINK0_SLP_EN) Position */
#define PCR_SLP_EN_3_BC_LINK0_SLP_EN_Msk      (_UINT32_(0x1) << PCR_SLP_EN_3_BC_LINK0_SLP_EN_Pos)  /* (PCR_SLP_EN_3) BC_LINK0 Sleep Enable (BC_LINK0_SLP_EN) Mask */
#define PCR_SLP_EN_3_BC_LINK0_SLP_EN(value)   (PCR_SLP_EN_3_BC_LINK0_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_BC_LINK0_SLP_EN_Pos)) /* Assignment of value for BC_LINK0_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_SMB4_SLP_EN_Pos          _UINT32_(20)                                         /* (PCR_SLP_EN_3) SMB4 Sleep Enable (SMB4_SLP_EN) Position */
#define PCR_SLP_EN_3_SMB4_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_3_SMB4_SLP_EN_Pos)      /* (PCR_SLP_EN_3) SMB4 Sleep Enable (SMB4_SLP_EN) Mask */
#define PCR_SLP_EN_3_SMB4_SLP_EN(value)       (PCR_SLP_EN_3_SMB4_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_SMB4_SLP_EN_Pos)) /* Assignment of value for SMB4_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_TMR16_2_SLP_EN_Pos       _UINT32_(21)                                         /* (PCR_SLP_EN_3) TIMER16_2 Sleep Enable (TIMER16_2_SLP_EN) Position */
#define PCR_SLP_EN_3_TMR16_2_SLP_EN_Msk       (_UINT32_(0x1) << PCR_SLP_EN_3_TMR16_2_SLP_EN_Pos)   /* (PCR_SLP_EN_3) TIMER16_2 Sleep Enable (TIMER16_2_SLP_EN) Mask */
#define PCR_SLP_EN_3_TMR16_2_SLP_EN(value)    (PCR_SLP_EN_3_TMR16_2_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_TMR16_2_SLP_EN_Pos)) /* Assignment of value for TMR16_2_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_TMR16_3_SLP_EN_Pos       _UINT32_(22)                                         /* (PCR_SLP_EN_3) TIMER16_3 Sleep Enable (TIMER16_3_SLP_EN) Position */
#define PCR_SLP_EN_3_TMR16_3_SLP_EN_Msk       (_UINT32_(0x1) << PCR_SLP_EN_3_TMR16_3_SLP_EN_Pos)   /* (PCR_SLP_EN_3) TIMER16_3 Sleep Enable (TIMER16_3_SLP_EN) Mask */
#define PCR_SLP_EN_3_TMR16_3_SLP_EN(value)    (PCR_SLP_EN_3_TMR16_3_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_TMR16_3_SLP_EN_Pos)) /* Assignment of value for TMR16_3_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_TMR32_0_SLP_EN_Pos       _UINT32_(23)                                         /* (PCR_SLP_EN_3) TIMER32_0 Sleep Enable (TIMER32_0_SLP_EN) Position */
#define PCR_SLP_EN_3_TMR32_0_SLP_EN_Msk       (_UINT32_(0x1) << PCR_SLP_EN_3_TMR32_0_SLP_EN_Pos)   /* (PCR_SLP_EN_3) TIMER32_0 Sleep Enable (TIMER32_0_SLP_EN) Mask */
#define PCR_SLP_EN_3_TMR32_0_SLP_EN(value)    (PCR_SLP_EN_3_TMR32_0_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_TMR32_0_SLP_EN_Pos)) /* Assignment of value for TMR32_0_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_TMR32_1_SLP_EN_Pos       _UINT32_(24)                                         /* (PCR_SLP_EN_3) TIMER32_1 Sleep Enable (TIMER32_1_SLP_EN) Position */
#define PCR_SLP_EN_3_TMR32_1_SLP_EN_Msk       (_UINT32_(0x1) << PCR_SLP_EN_3_TMR32_1_SLP_EN_Pos)   /* (PCR_SLP_EN_3) TIMER32_1 Sleep Enable (TIMER32_1_SLP_EN) Mask */
#define PCR_SLP_EN_3_TMR32_1_SLP_EN(value)    (PCR_SLP_EN_3_TMR32_1_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_TMR32_1_SLP_EN_Pos)) /* Assignment of value for TMR32_1_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_LED3_SLP_EN_Pos          _UINT32_(25)                                         /* (PCR_SLP_EN_3) LED3 Sleep Enable (LED3_SLP_EN) Position */
#define PCR_SLP_EN_3_LED3_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_3_LED3_SLP_EN_Pos)      /* (PCR_SLP_EN_3) LED3 Sleep Enable (LED3_SLP_EN) Mask */
#define PCR_SLP_EN_3_LED3_SLP_EN(value)       (PCR_SLP_EN_3_LED3_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_LED3_SLP_EN_Pos)) /* Assignment of value for LED3_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_CRYPTO_SLP_EN_Pos        _UINT32_(26)                                         /* (PCR_SLP_EN_3) PKE Sleep Enable Position */
#define PCR_SLP_EN_3_CRYPTO_SLP_EN_Msk        (_UINT32_(0x1) << PCR_SLP_EN_3_CRYPTO_SLP_EN_Pos)    /* (PCR_SLP_EN_3) PKE Sleep Enable Mask */
#define PCR_SLP_EN_3_CRYPTO_SLP_EN(value)     (PCR_SLP_EN_3_CRYPTO_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_CRYPTO_SLP_EN_Pos)) /* Assignment of value for CRYPTO_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_LED4_SLP_EN_Pos          _UINT32_(27)                                         /* (PCR_SLP_EN_3) LED 4 Sleep Enable Position */
#define PCR_SLP_EN_3_LED4_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_3_LED4_SLP_EN_Pos)      /* (PCR_SLP_EN_3) LED 4 Sleep Enable Mask */
#define PCR_SLP_EN_3_LED4_SLP_EN(value)       (PCR_SLP_EN_3_LED4_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_LED4_SLP_EN_Pos)) /* Assignment of value for LED4_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_LED5_HASH_SLP_EN_Pos     _UINT32_(28)                                         /* (PCR_SLP_EN_3) LED 5 Sleep Enable Position */
#define PCR_SLP_EN_3_LED5_HASH_SLP_EN_Msk     (_UINT32_(0x1) << PCR_SLP_EN_3_LED5_HASH_SLP_EN_Pos) /* (PCR_SLP_EN_3) LED 5 Sleep Enable Mask */
#define PCR_SLP_EN_3_LED5_HASH_SLP_EN(value)  (PCR_SLP_EN_3_LED5_HASH_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_LED5_HASH_SLP_EN_Pos)) /* Assignment of value for LED5_HASH_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_HTM_1_SLP_EN_Pos         _UINT32_(29)                                         /* (PCR_SLP_EN_3) Hibernation TIMER 1 Sleep Enable (HTM_1_SLP_EN) Position */
#define PCR_SLP_EN_3_HTM_1_SLP_EN_Msk         (_UINT32_(0x1) << PCR_SLP_EN_3_HTM_1_SLP_EN_Pos)     /* (PCR_SLP_EN_3) Hibernation TIMER 1 Sleep Enable (HTM_1_SLP_EN) Mask */
#define PCR_SLP_EN_3_HTM_1_SLP_EN(value)      (PCR_SLP_EN_3_HTM_1_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_HTM_1_SLP_EN_Pos)) /* Assignment of value for HTM_1_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_CCT_SLP_EN_Pos           _UINT32_(30)                                         /* (PCR_SLP_EN_3) Capture Compare Timer Sleep Enable (CCTIMER_SLP_EN) Position */
#define PCR_SLP_EN_3_CCT_SLP_EN_Msk           (_UINT32_(0x1) << PCR_SLP_EN_3_CCT_SLP_EN_Pos)       /* (PCR_SLP_EN_3) Capture Compare Timer Sleep Enable (CCTIMER_SLP_EN) Mask */
#define PCR_SLP_EN_3_CCT_SLP_EN(value)        (PCR_SLP_EN_3_CCT_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_CCT_SLP_EN_Pos)) /* Assignment of value for CCT_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_PWM9_SLP_EN_Pos          _UINT32_(31)                                         /* (PCR_SLP_EN_3) PWM9 Sleep Enable (PWM9_SLP_EN) Position */
#define PCR_SLP_EN_3_PWM9_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_3_PWM9_SLP_EN_Pos)      /* (PCR_SLP_EN_3) PWM9 Sleep Enable (PWM9_SLP_EN) Mask */
#define PCR_SLP_EN_3_PWM9_SLP_EN(value)       (PCR_SLP_EN_3_PWM9_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_3_PWM9_SLP_EN_Pos)) /* Assignment of value for PWM9_SLP_EN in the PCR_SLP_EN_3 register */
#define PCR_SLP_EN_3_Msk                      _UINT32_(0xFFFFF668)                                 /* (PCR_SLP_EN_3) Register Mask  */


/* -------- PCR_SLP_EN_4 : (PCR Offset: 0x40) (R/W 32) Sleep Enable 4 Register -------- */
#define PCR_SLP_EN_4_RESETVALUE               _UINT32_(0x00)                                       /*  (PCR_SLP_EN_4) Sleep Enable 4 Register  Reset Value */

#define PCR_SLP_EN_4_PWM10_SLP_EN_Pos         _UINT32_(0)                                          /* (PCR_SLP_EN_4) PWM10 Sleep Enable (PWM10_SLP_EN) Position */
#define PCR_SLP_EN_4_PWM10_SLP_EN_Msk         (_UINT32_(0x1) << PCR_SLP_EN_4_PWM10_SLP_EN_Pos)     /* (PCR_SLP_EN_4) PWM10 Sleep Enable (PWM10_SLP_EN) Mask */
#define PCR_SLP_EN_4_PWM10_SLP_EN(value)      (PCR_SLP_EN_4_PWM10_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_4_PWM10_SLP_EN_Pos)) /* Assignment of value for PWM10_SLP_EN in the PCR_SLP_EN_4 register */
#define PCR_SLP_EN_4_PWM11_SLP_EN_Pos         _UINT32_(1)                                          /* (PCR_SLP_EN_4) PWM11 Sleep Enable (PWM11_SLP_EN) Position */
#define PCR_SLP_EN_4_PWM11_SLP_EN_Msk         (_UINT32_(0x1) << PCR_SLP_EN_4_PWM11_SLP_EN_Pos)     /* (PCR_SLP_EN_4) PWM11 Sleep Enable (PWM11_SLP_EN) Mask */
#define PCR_SLP_EN_4_PWM11_SLP_EN(value)      (PCR_SLP_EN_4_PWM11_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_4_PWM11_SLP_EN_Pos)) /* Assignment of value for PWM11_SLP_EN in the PCR_SLP_EN_4 register */
#define PCR_SLP_EN_4_CNTTIM0_SLP_EN_Pos       _UINT32_(2)                                          /* (PCR_SLP_EN_4) Counter Timer 0 Sleep Enable (CNTTIM0_SLP_EN) Position */
#define PCR_SLP_EN_4_CNTTIM0_SLP_EN_Msk       (_UINT32_(0x1) << PCR_SLP_EN_4_CNTTIM0_SLP_EN_Pos)   /* (PCR_SLP_EN_4) Counter Timer 0 Sleep Enable (CNTTIM0_SLP_EN) Mask */
#define PCR_SLP_EN_4_CNTTIM0_SLP_EN(value)    (PCR_SLP_EN_4_CNTTIM0_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_4_CNTTIM0_SLP_EN_Pos)) /* Assignment of value for CNTTIM0_SLP_EN in the PCR_SLP_EN_4 register */
#define PCR_SLP_EN_4_CNTTIM1_SLP_EN_Pos       _UINT32_(3)                                          /* (PCR_SLP_EN_4) Counter Timer 1 Sleep Enable (CNTTIM1_SLP_EN) Position */
#define PCR_SLP_EN_4_CNTTIM1_SLP_EN_Msk       (_UINT32_(0x1) << PCR_SLP_EN_4_CNTTIM1_SLP_EN_Pos)   /* (PCR_SLP_EN_4) Counter Timer 1 Sleep Enable (CNTTIM1_SLP_EN) Mask */
#define PCR_SLP_EN_4_CNTTIM1_SLP_EN(value)    (PCR_SLP_EN_4_CNTTIM1_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_4_CNTTIM1_SLP_EN_Pos)) /* Assignment of value for CNTTIM1_SLP_EN in the PCR_SLP_EN_4 register */
#define PCR_SLP_EN_4_CNTTIM2_SLP_EN_Pos       _UINT32_(4)                                          /* (PCR_SLP_EN_4) Counter Timer 2 Sleep Enable (CNTTIM2_SLP_EN) Position */
#define PCR_SLP_EN_4_CNTTIM2_SLP_EN_Msk       (_UINT32_(0x1) << PCR_SLP_EN_4_CNTTIM2_SLP_EN_Pos)   /* (PCR_SLP_EN_4) Counter Timer 2 Sleep Enable (CNTTIM2_SLP_EN) Mask */
#define PCR_SLP_EN_4_CNTTIM2_SLP_EN(value)    (PCR_SLP_EN_4_CNTTIM2_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_4_CNTTIM2_SLP_EN_Pos)) /* Assignment of value for CNTTIM2_SLP_EN in the PCR_SLP_EN_4 register */
#define PCR_SLP_EN_4_CNTTIM3_SLP_EN_Pos       _UINT32_(5)                                          /* (PCR_SLP_EN_4) Counter Timer 3 Sleep Enable (CNTTIM3_SLP_EN) Position */
#define PCR_SLP_EN_4_CNTTIM3_SLP_EN_Msk       (_UINT32_(0x1) << PCR_SLP_EN_4_CNTTIM3_SLP_EN_Pos)   /* (PCR_SLP_EN_4) Counter Timer 3 Sleep Enable (CNTTIM3_SLP_EN) Mask */
#define PCR_SLP_EN_4_CNTTIM3_SLP_EN(value)    (PCR_SLP_EN_4_CNTTIM3_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_4_CNTTIM3_SLP_EN_Pos)) /* Assignment of value for CNTTIM3_SLP_EN in the PCR_SLP_EN_4 register */
#define PCR_SLP_EN_4_RTOS_SLP_EN_Pos          _UINT32_(6)                                          /* (PCR_SLP_EN_4) RTOS Timer Sleep Enable (RTOS_SLP_EN) Position */
#define PCR_SLP_EN_4_RTOS_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_4_RTOS_SLP_EN_Pos)      /* (PCR_SLP_EN_4) RTOS Timer Sleep Enable (RTOS_SLP_EN) Mask */
#define PCR_SLP_EN_4_RTOS_SLP_EN(value)       (PCR_SLP_EN_4_RTOS_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_4_RTOS_SLP_EN_Pos)) /* Assignment of value for RTOS_SLP_EN in the PCR_SLP_EN_4 register */
#define PCR_SLP_EN_4_RPM2PWM1_SLP_EN_Pos      _UINT32_(7)                                          /* (PCR_SLP_EN_4) RPM to PWM 1 Sleep Enable (RPM2PWM1_SLP_EN) Position */
#define PCR_SLP_EN_4_RPM2PWM1_SLP_EN_Msk      (_UINT32_(0x1) << PCR_SLP_EN_4_RPM2PWM1_SLP_EN_Pos)  /* (PCR_SLP_EN_4) RPM to PWM 1 Sleep Enable (RPM2PWM1_SLP_EN) Mask */
#define PCR_SLP_EN_4_RPM2PWM1_SLP_EN(value)   (PCR_SLP_EN_4_RPM2PWM1_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_4_RPM2PWM1_SLP_EN_Pos)) /* Assignment of value for RPM2PWM1_SLP_EN in the PCR_SLP_EN_4 register */
#define PCR_SLP_EN_4_QMSPI_SLP_EN_Pos         _UINT32_(8)                                          /* (PCR_SLP_EN_4) Quad Master SPI Sleep Enable Position */
#define PCR_SLP_EN_4_QMSPI_SLP_EN_Msk         (_UINT32_(0x1) << PCR_SLP_EN_4_QMSPI_SLP_EN_Pos)     /* (PCR_SLP_EN_4) Quad Master SPI Sleep Enable Mask */
#define PCR_SLP_EN_4_QMSPI_SLP_EN(value)      (PCR_SLP_EN_4_QMSPI_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_4_QMSPI_SLP_EN_Pos)) /* Assignment of value for QMSPI_SLP_EN in the PCR_SLP_EN_4 register */
#define PCR_SLP_EN_4_RC_ID0_SLP_EN_Pos        _UINT32_(10)                                         /* (PCR_SLP_EN_4) RC_ID0 Sleep Enable (RC_ID0_SLP_EN) Position */
#define PCR_SLP_EN_4_RC_ID0_SLP_EN_Msk        (_UINT32_(0x1) << PCR_SLP_EN_4_RC_ID0_SLP_EN_Pos)    /* (PCR_SLP_EN_4) RC_ID0 Sleep Enable (RC_ID0_SLP_EN) Mask */
#define PCR_SLP_EN_4_RC_ID0_SLP_EN(value)     (PCR_SLP_EN_4_RC_ID0_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_4_RC_ID0_SLP_EN_Pos)) /* Assignment of value for RC_ID0_SLP_EN in the PCR_SLP_EN_4 register */
#define PCR_SLP_EN_4_RC_ID1_SLP_EN_Pos        _UINT32_(11)                                         /* (PCR_SLP_EN_4) RC_ID1 Sleep Enable (RC_ID1_SLP_EN) Position */
#define PCR_SLP_EN_4_RC_ID1_SLP_EN_Msk        (_UINT32_(0x1) << PCR_SLP_EN_4_RC_ID1_SLP_EN_Pos)    /* (PCR_SLP_EN_4) RC_ID1 Sleep Enable (RC_ID1_SLP_EN) Mask */
#define PCR_SLP_EN_4_RC_ID1_SLP_EN(value)     (PCR_SLP_EN_4_RC_ID1_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_4_RC_ID1_SLP_EN_Pos)) /* Assignment of value for RC_ID1_SLP_EN in the PCR_SLP_EN_4 register */
#define PCR_SLP_EN_4_RC_ID2_SLP_EN_Pos        _UINT32_(12)                                         /* (PCR_SLP_EN_4) RC_ID2 Sleep Enable (RC_ID2_SLP_EN) Position */
#define PCR_SLP_EN_4_RC_ID2_SLP_EN_Msk        (_UINT32_(0x1) << PCR_SLP_EN_4_RC_ID2_SLP_EN_Pos)    /* (PCR_SLP_EN_4) RC_ID2 Sleep Enable (RC_ID2_SLP_EN) Mask */
#define PCR_SLP_EN_4_RC_ID2_SLP_EN(value)     (PCR_SLP_EN_4_RC_ID2_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_4_RC_ID2_SLP_EN_Pos)) /* Assignment of value for RC_ID2_SLP_EN in the PCR_SLP_EN_4 register */
#define PCR_SLP_EN_4_PHOT_SLP_EN_Pos          _UINT32_(13)                                         /* (PCR_SLP_EN_4) PROCHOT Sleep Enable (PROCHOT_SLP_EN) Position */
#define PCR_SLP_EN_4_PHOT_SLP_EN_Msk          (_UINT32_(0x1) << PCR_SLP_EN_4_PHOT_SLP_EN_Pos)      /* (PCR_SLP_EN_4) PROCHOT Sleep Enable (PROCHOT_SLP_EN) Mask */
#define PCR_SLP_EN_4_PHOT_SLP_EN(value)       (PCR_SLP_EN_4_PHOT_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_4_PHOT_SLP_EN_Pos)) /* Assignment of value for PHOT_SLP_EN in the PCR_SLP_EN_4 register */
#define PCR_SLP_EN_4_GPSPI_1_SLP_EN_Pos       _UINT32_(22)                                         /* (PCR_SLP_EN_4) GPSPI 1 Sleep Enable (GPSPI_1_SLP_EN) Position */
#define PCR_SLP_EN_4_GPSPI_1_SLP_EN_Msk       (_UINT32_(0x1) << PCR_SLP_EN_4_GPSPI_1_SLP_EN_Pos)   /* (PCR_SLP_EN_4) GPSPI 1 Sleep Enable (GPSPI_1_SLP_EN) Mask */
#define PCR_SLP_EN_4_GPSPI_1_SLP_EN(value)    (PCR_SLP_EN_4_GPSPI_1_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_4_GPSPI_1_SLP_EN_Pos)) /* Assignment of value for GPSPI_1_SLP_EN in the PCR_SLP_EN_4 register */
#define PCR_SLP_EN_4_I3CHST_SLP_EN_Pos        _UINT32_(25)                                         /* (PCR_SLP_EN_4) I3C Host Controller Sleep Enable (I3CHST_SLP_EN) Position */
#define PCR_SLP_EN_4_I3CHST_SLP_EN_Msk        (_UINT32_(0x1) << PCR_SLP_EN_4_I3CHST_SLP_EN_Pos)    /* (PCR_SLP_EN_4) I3C Host Controller Sleep Enable (I3CHST_SLP_EN) Mask */
#define PCR_SLP_EN_4_I3CHST_SLP_EN(value)     (PCR_SLP_EN_4_I3CHST_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_4_I3CHST_SLP_EN_Pos)) /* Assignment of value for I3CHST_SLP_EN in the PCR_SLP_EN_4 register */
#define PCR_SLP_EN_4_I3CSEC_SLP_EN_Pos        _UINT32_(26)                                         /* (PCR_SLP_EN_4) I3C Secondary Controller Sleep Enable (I3CSEC_SLP_EN) Position */
#define PCR_SLP_EN_4_I3CSEC_SLP_EN_Msk        (_UINT32_(0x1) << PCR_SLP_EN_4_I3CSEC_SLP_EN_Pos)    /* (PCR_SLP_EN_4) I3C Secondary Controller Sleep Enable (I3CSEC_SLP_EN) Mask */
#define PCR_SLP_EN_4_I3CSEC_SLP_EN(value)     (PCR_SLP_EN_4_I3CSEC_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_4_I3CSEC_SLP_EN_Pos)) /* Assignment of value for I3CSEC_SLP_EN in the PCR_SLP_EN_4 register */
#define PCR_SLP_EN_4_USB_SLP_EN_Pos           _UINT32_(27)                                         /* (PCR_SLP_EN_4) USB Sleep Enable (USB_SLP_EN) Position */
#define PCR_SLP_EN_4_USB_SLP_EN_Msk           (_UINT32_(0x1) << PCR_SLP_EN_4_USB_SLP_EN_Pos)       /* (PCR_SLP_EN_4) USB Sleep Enable (USB_SLP_EN) Mask */
#define PCR_SLP_EN_4_USB_SLP_EN(value)        (PCR_SLP_EN_4_USB_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_4_USB_SLP_EN_Pos)) /* Assignment of value for USB_SLP_EN in the PCR_SLP_EN_4 register */
#define PCR_SLP_EN_4_BROM_TMR_SLP_EN_Pos      _UINT32_(28)                                         /* (PCR_SLP_EN_4) Boot ROM Timer Sleep Enable (BROM_TMR_SLP_EN) Position */
#define PCR_SLP_EN_4_BROM_TMR_SLP_EN_Msk      (_UINT32_(0x1) << PCR_SLP_EN_4_BROM_TMR_SLP_EN_Pos)  /* (PCR_SLP_EN_4) Boot ROM Timer Sleep Enable (BROM_TMR_SLP_EN) Mask */
#define PCR_SLP_EN_4_BROM_TMR_SLP_EN(value)   (PCR_SLP_EN_4_BROM_TMR_SLP_EN_Msk & (_UINT32_(value) << PCR_SLP_EN_4_BROM_TMR_SLP_EN_Pos)) /* Assignment of value for BROM_TMR_SLP_EN in the PCR_SLP_EN_4 register */
#define PCR_SLP_EN_4_Msk                      _UINT32_(0x1E403DFF)                                 /* (PCR_SLP_EN_4) Register Mask  */


/* -------- PCR_CLK_REQ_0 : (PCR Offset: 0x50) (R/W 32) Clock Required 0 Register -------- */
#define PCR_CLK_REQ_0_RESETVALUE              _UINT32_(0x00)                                       /*  (PCR_CLK_REQ_0) Clock Required 0 Register  Reset Value */

#define PCR_CLK_REQ_0_JTAG_STAP_CLK_REQ_Pos   _UINT32_(0)                                          /* (PCR_CLK_REQ_0) JTAG STAP Enable Position */
#define PCR_CLK_REQ_0_JTAG_STAP_CLK_REQ_Msk   (_UINT32_(0x1) << PCR_CLK_REQ_0_JTAG_STAP_CLK_REQ_Pos) /* (PCR_CLK_REQ_0) JTAG STAP Enable Mask */
#define PCR_CLK_REQ_0_JTAG_STAP_CLK_REQ(value) (PCR_CLK_REQ_0_JTAG_STAP_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_0_JTAG_STAP_CLK_REQ_Pos)) /* Assignment of value for JTAG_STAP_CLK_REQ in the PCR_CLK_REQ_0 register */
#define PCR_CLK_REQ_0_OTP_CLK_REQ_Pos         _UINT32_(1)                                          /* (PCR_CLK_REQ_0) OTP Enable Position */
#define PCR_CLK_REQ_0_OTP_CLK_REQ_Msk         (_UINT32_(0x1) << PCR_CLK_REQ_0_OTP_CLK_REQ_Pos)     /* (PCR_CLK_REQ_0) OTP Enable Mask */
#define PCR_CLK_REQ_0_OTP_CLK_REQ(value)      (PCR_CLK_REQ_0_OTP_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_0_OTP_CLK_REQ_Pos)) /* Assignment of value for OTP_CLK_REQ in the PCR_CLK_REQ_0 register */
#define PCR_CLK_REQ_0_IMSPI_CLK_REQ_Pos       _UINT32_(2)                                          /* (PCR_CLK_REQ_0) IMSPI Sleep clock Required Position */
#define PCR_CLK_REQ_0_IMSPI_CLK_REQ_Msk       (_UINT32_(0x1) << PCR_CLK_REQ_0_IMSPI_CLK_REQ_Pos)   /* (PCR_CLK_REQ_0) IMSPI Sleep clock Required Mask */
#define PCR_CLK_REQ_0_IMSPI_CLK_REQ(value)    (PCR_CLK_REQ_0_IMSPI_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_0_IMSPI_CLK_REQ_Pos)) /* Assignment of value for IMSPI_CLK_REQ in the PCR_CLK_REQ_0 register */
#define PCR_CLK_REQ_0_PCR_CLK_REQ_Pos         _UINT32_(7)                                          /* (PCR_CLK_REQ_0) PCR clock Required Position */
#define PCR_CLK_REQ_0_PCR_CLK_REQ_Msk         (_UINT32_(0x1) << PCR_CLK_REQ_0_PCR_CLK_REQ_Pos)     /* (PCR_CLK_REQ_0) PCR clock Required Mask */
#define PCR_CLK_REQ_0_PCR_CLK_REQ(value)      (PCR_CLK_REQ_0_PCR_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_0_PCR_CLK_REQ_Pos)) /* Assignment of value for PCR_CLK_REQ in the PCR_CLK_REQ_0 register */
#define PCR_CLK_REQ_0_Msk                     _UINT32_(0x00000087)                                 /* (PCR_CLK_REQ_0) Register Mask  */


/* -------- PCR_CLK_REQ_1 : (PCR Offset: 0x54) (R/W 32) Clock Required 1 Register -------- */
#define PCR_CLK_REQ_1_RESETVALUE              _UINT32_(0x00)                                       /*  (PCR_CLK_REQ_1) Clock Required 1 Register  Reset Value */

#define PCR_CLK_REQ_1_INT_CLK_REQ_Pos         _UINT32_(0)                                          /* (PCR_CLK_REQ_1) Interrupt Clock Required Position */
#define PCR_CLK_REQ_1_INT_CLK_REQ_Msk         (_UINT32_(0x1) << PCR_CLK_REQ_1_INT_CLK_REQ_Pos)     /* (PCR_CLK_REQ_1) Interrupt Clock Required Mask */
#define PCR_CLK_REQ_1_INT_CLK_REQ(value)      (PCR_CLK_REQ_1_INT_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_INT_CLK_REQ_Pos)) /* Assignment of value for INT_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_PECI_CLK_REQ_Pos        _UINT32_(1)                                          /* (PCR_CLK_REQ_1) PECI Clock Required Position */
#define PCR_CLK_REQ_1_PECI_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_1_PECI_CLK_REQ_Pos)    /* (PCR_CLK_REQ_1) PECI Clock Required Mask */
#define PCR_CLK_REQ_1_PECI_CLK_REQ(value)     (PCR_CLK_REQ_1_PECI_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_PECI_CLK_REQ_Pos)) /* Assignment of value for PECI_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_TACH0_CLK_REQ_Pos       _UINT32_(2)                                          /* (PCR_CLK_REQ_1) TACH0 Clock Required (TACH0_CLK_REQ) Position */
#define PCR_CLK_REQ_1_TACH0_CLK_REQ_Msk       (_UINT32_(0x1) << PCR_CLK_REQ_1_TACH0_CLK_REQ_Pos)   /* (PCR_CLK_REQ_1) TACH0 Clock Required (TACH0_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_TACH0_CLK_REQ(value)    (PCR_CLK_REQ_1_TACH0_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_TACH0_CLK_REQ_Pos)) /* Assignment of value for TACH0_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_PWM0_CLK_REQ_Pos        _UINT32_(4)                                          /* (PCR_CLK_REQ_1) PWM0 Clock Required (PWM0_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PWM0_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_1_PWM0_CLK_REQ_Pos)    /* (PCR_CLK_REQ_1) PWM0 Clock Required (PWM0_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PWM0_CLK_REQ(value)     (PCR_CLK_REQ_1_PWM0_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_PWM0_CLK_REQ_Pos)) /* Assignment of value for PWM0_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_PMC_CLK_REQ_Pos         _UINT32_(5)                                          /* (PCR_CLK_REQ_1) PMC Clock Required (PMC_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PMC_CLK_REQ_Msk         (_UINT32_(0x1) << PCR_CLK_REQ_1_PMC_CLK_REQ_Pos)     /* (PCR_CLK_REQ_1) PMC Clock Required (PMC_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PMC_CLK_REQ(value)      (PCR_CLK_REQ_1_PMC_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_PMC_CLK_REQ_Pos)) /* Assignment of value for PMC_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_DMA_CLK_REQ_Pos         _UINT32_(6)                                          /* (PCR_CLK_REQ_1) DMA Clock Required (DMA_CLK_REQ) Position */
#define PCR_CLK_REQ_1_DMA_CLK_REQ_Msk         (_UINT32_(0x1) << PCR_CLK_REQ_1_DMA_CLK_REQ_Pos)     /* (PCR_CLK_REQ_1) DMA Clock Required (DMA_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_DMA_CLK_REQ(value)      (PCR_CLK_REQ_1_DMA_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_DMA_CLK_REQ_Pos)) /* Assignment of value for DMA_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_TFDP_CLK_REQ_Pos        _UINT32_(7)                                          /* (PCR_CLK_REQ_1) TFDP Clock Required (TFDP_CLK_REQ) Position */
#define PCR_CLK_REQ_1_TFDP_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_1_TFDP_CLK_REQ_Pos)    /* (PCR_CLK_REQ_1) TFDP Clock Required (TFDP_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_TFDP_CLK_REQ(value)     (PCR_CLK_REQ_1_TFDP_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_TFDP_CLK_REQ_Pos)) /* Assignment of value for TFDP_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_PROC_CLK_REQ_Pos        _UINT32_(8)                                          /* (PCR_CLK_REQ_1) PROCESSOR Clock Required (PROCESSOR_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PROC_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_1_PROC_CLK_REQ_Pos)    /* (PCR_CLK_REQ_1) PROCESSOR Clock Required (PROCESSOR_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PROC_CLK_REQ(value)     (PCR_CLK_REQ_1_PROC_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_PROC_CLK_REQ_Pos)) /* Assignment of value for PROC_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_WDT_CLK_REQ_Pos         _UINT32_(9)                                          /* (PCR_CLK_REQ_1) WDT Clock Required (WDT_CLK_REQ) Position */
#define PCR_CLK_REQ_1_WDT_CLK_REQ_Msk         (_UINT32_(0x1) << PCR_CLK_REQ_1_WDT_CLK_REQ_Pos)     /* (PCR_CLK_REQ_1) WDT Clock Required (WDT_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_WDT_CLK_REQ(value)      (PCR_CLK_REQ_1_WDT_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_WDT_CLK_REQ_Pos)) /* Assignment of value for WDT_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_SMB0_CLK_REQ_Pos        _UINT32_(10)                                         /* (PCR_CLK_REQ_1) SMB0 Clock Required (SMB0_CLK_REQ) Position */
#define PCR_CLK_REQ_1_SMB0_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_1_SMB0_CLK_REQ_Pos)    /* (PCR_CLK_REQ_1) SMB0 Clock Required (SMB0_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_SMB0_CLK_REQ(value)     (PCR_CLK_REQ_1_SMB0_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_SMB0_CLK_REQ_Pos)) /* Assignment of value for SMB0_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_TACH1_CLK_REQ_Pos       _UINT32_(11)                                         /* (PCR_CLK_REQ_1) TACH1 Clock Required (TACH1_CLK_REQ) Position */
#define PCR_CLK_REQ_1_TACH1_CLK_REQ_Msk       (_UINT32_(0x1) << PCR_CLK_REQ_1_TACH1_CLK_REQ_Pos)   /* (PCR_CLK_REQ_1) TACH1 Clock Required (TACH1_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_TACH1_CLK_REQ(value)    (PCR_CLK_REQ_1_TACH1_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_TACH1_CLK_REQ_Pos)) /* Assignment of value for TACH1_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_TACH2_CLK_REQ_Pos       _UINT32_(12)                                         /* (PCR_CLK_REQ_1) TACH2 Clock Required (TACH2_CLK_REQ) Position */
#define PCR_CLK_REQ_1_TACH2_CLK_REQ_Msk       (_UINT32_(0x1) << PCR_CLK_REQ_1_TACH2_CLK_REQ_Pos)   /* (PCR_CLK_REQ_1) TACH2 Clock Required (TACH2_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_TACH2_CLK_REQ(value)    (PCR_CLK_REQ_1_TACH2_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_TACH2_CLK_REQ_Pos)) /* Assignment of value for TACH2_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_TACH3_CLK_REQ_Pos       _UINT32_(13)                                         /* (PCR_CLK_REQ_1) TACH3 Clock Required (TACH3_CLK_REQ) Position */
#define PCR_CLK_REQ_1_TACH3_CLK_REQ_Msk       (_UINT32_(0x1) << PCR_CLK_REQ_1_TACH3_CLK_REQ_Pos)   /* (PCR_CLK_REQ_1) TACH3 Clock Required (TACH3_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_TACH3_CLK_REQ(value)    (PCR_CLK_REQ_1_TACH3_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_TACH3_CLK_REQ_Pos)) /* Assignment of value for TACH3_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_PWM1_CLK_REQ_Pos        _UINT32_(20)                                         /* (PCR_CLK_REQ_1) PWM1 Clock Required (PWM1_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PWM1_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_1_PWM1_CLK_REQ_Pos)    /* (PCR_CLK_REQ_1) PWM1 Clock Required (PWM1_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PWM1_CLK_REQ(value)     (PCR_CLK_REQ_1_PWM1_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_PWM1_CLK_REQ_Pos)) /* Assignment of value for PWM1_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_PWM2_CLK_REQ_Pos        _UINT32_(21)                                         /* (PCR_CLK_REQ_1) PWM2 Clock Required (PWM2_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PWM2_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_1_PWM2_CLK_REQ_Pos)    /* (PCR_CLK_REQ_1) PWM2 Clock Required (PWM2_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PWM2_CLK_REQ(value)     (PCR_CLK_REQ_1_PWM2_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_PWM2_CLK_REQ_Pos)) /* Assignment of value for PWM2_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_PWM3_CLK_REQ_Pos        _UINT32_(22)                                         /* (PCR_CLK_REQ_1) PWM3 Clock Required (PWM3_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PWM3_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_1_PWM3_CLK_REQ_Pos)    /* (PCR_CLK_REQ_1) PWM3 Clock Required (PWM3_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PWM3_CLK_REQ(value)     (PCR_CLK_REQ_1_PWM3_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_PWM3_CLK_REQ_Pos)) /* Assignment of value for PWM3_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_PWM4_CLK_REQ_Pos        _UINT32_(23)                                         /* (PCR_CLK_REQ_1) PWM4 Clock Required (PWM4_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PWM4_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_1_PWM4_CLK_REQ_Pos)    /* (PCR_CLK_REQ_1) PWM4 Clock Required (PWM4_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PWM4_CLK_REQ(value)     (PCR_CLK_REQ_1_PWM4_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_PWM4_CLK_REQ_Pos)) /* Assignment of value for PWM4_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_PWM5_CLK_REQ_Pos        _UINT32_(24)                                         /* (PCR_CLK_REQ_1) PWM5 Clock Required (PWM5_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PWM5_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_1_PWM5_CLK_REQ_Pos)    /* (PCR_CLK_REQ_1) PWM5 Clock Required (PWM5_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PWM5_CLK_REQ(value)     (PCR_CLK_REQ_1_PWM5_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_PWM5_CLK_REQ_Pos)) /* Assignment of value for PWM5_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_PWM6_CLK_REQ_Pos        _UINT32_(25)                                         /* (PCR_CLK_REQ_1) PWM6 Clock Required (PWM6_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PWM6_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_1_PWM6_CLK_REQ_Pos)    /* (PCR_CLK_REQ_1) PWM6 Clock Required (PWM6_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PWM6_CLK_REQ(value)     (PCR_CLK_REQ_1_PWM6_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_PWM6_CLK_REQ_Pos)) /* Assignment of value for PWM6_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_PWM7_CLK_REQ_Pos        _UINT32_(26)                                         /* (PCR_CLK_REQ_1) PWM7 Clock Required (PWM7_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PWM7_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_1_PWM7_CLK_REQ_Pos)    /* (PCR_CLK_REQ_1) PWM7 Clock Required (PWM7_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PWM7_CLK_REQ(value)     (PCR_CLK_REQ_1_PWM7_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_PWM7_CLK_REQ_Pos)) /* Assignment of value for PWM7_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_PWM8_CLK_REQ_Pos        _UINT32_(27)                                         /* (PCR_CLK_REQ_1) PWM8 Clock Required (PWM8_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PWM8_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_1_PWM8_CLK_REQ_Pos)    /* (PCR_CLK_REQ_1) PWM8 Clock Required (PWM8_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PWM8_CLK_REQ(value)     (PCR_CLK_REQ_1_PWM8_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_PWM8_CLK_REQ_Pos)) /* Assignment of value for PWM8_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_EC_REG_BANK_CLK_REQ_Pos _UINT32_(29)                                         /* (PCR_CLK_REQ_1) EC_REG_BANK Clock Required (EC_REG_BANK_CLK_REQ) Position */
#define PCR_CLK_REQ_1_EC_REG_BANK_CLK_REQ_Msk (_UINT32_(0x1) << PCR_CLK_REQ_1_EC_REG_BANK_CLK_REQ_Pos) /* (PCR_CLK_REQ_1) EC_REG_BANK Clock Required (EC_REG_BANK_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_EC_REG_BANK_CLK_REQ(value) (PCR_CLK_REQ_1_EC_REG_BANK_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_EC_REG_BANK_CLK_REQ_Pos)) /* Assignment of value for EC_REG_BANK_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_TMR16_0_CLK_REQ_Pos     _UINT32_(30)                                         /* (PCR_CLK_REQ_1) TIMER16_0 Clock Required (TIMER16_0_CLK_REQ) Position */
#define PCR_CLK_REQ_1_TMR16_0_CLK_REQ_Msk     (_UINT32_(0x1) << PCR_CLK_REQ_1_TMR16_0_CLK_REQ_Pos) /* (PCR_CLK_REQ_1) TIMER16_0 Clock Required (TIMER16_0_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_TMR16_0_CLK_REQ(value)  (PCR_CLK_REQ_1_TMR16_0_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_TMR16_0_CLK_REQ_Pos)) /* Assignment of value for TMR16_0_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_TMR16_1_CLK_REQ_Pos     _UINT32_(31)                                         /* (PCR_CLK_REQ_1) TIMER16_1 Clock Required (TIMER16_1_CLK_REQ) Position */
#define PCR_CLK_REQ_1_TMR16_1_CLK_REQ_Msk     (_UINT32_(0x1) << PCR_CLK_REQ_1_TMR16_1_CLK_REQ_Pos) /* (PCR_CLK_REQ_1) TIMER16_1 Clock Required (TIMER16_1_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_TMR16_1_CLK_REQ(value)  (PCR_CLK_REQ_1_TMR16_1_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_1_TMR16_1_CLK_REQ_Pos)) /* Assignment of value for TMR16_1_CLK_REQ in the PCR_CLK_REQ_1 register */
#define PCR_CLK_REQ_1_Msk                     _UINT32_(0xEFF03FF7)                                 /* (PCR_CLK_REQ_1) Register Mask  */


/* -------- PCR_CLK_REQ_2 : (PCR Offset: 0x58) (R/W 32) Clock Required 2 Register -------- */
#define PCR_CLK_REQ_2_RESETVALUE              _UINT32_(0x00)                                       /*  (PCR_CLK_REQ_2) Clock Required 2 Register  Reset Value */

#define PCR_CLK_REQ_2_IMAP0_CLK_REQ_Pos       _UINT32_(0)                                          /* (PCR_CLK_REQ_2) IMAP0 Clock Required (IMAP0_CLK_REQ) Position */
#define PCR_CLK_REQ_2_IMAP0_CLK_REQ_Msk       (_UINT32_(0x1) << PCR_CLK_REQ_2_IMAP0_CLK_REQ_Pos)   /* (PCR_CLK_REQ_2) IMAP0 Clock Required (IMAP0_CLK_REQ) Mask */
#define PCR_CLK_REQ_2_IMAP0_CLK_REQ(value)    (PCR_CLK_REQ_2_IMAP0_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_2_IMAP0_CLK_REQ_Pos)) /* Assignment of value for IMAP0_CLK_REQ in the PCR_CLK_REQ_2 register */
#define PCR_CLK_REQ_2_UART0_CLK_REQ_Pos       _UINT32_(1)                                          /* (PCR_CLK_REQ_2) UART 0 Clock Required Position */
#define PCR_CLK_REQ_2_UART0_CLK_REQ_Msk       (_UINT32_(0x1) << PCR_CLK_REQ_2_UART0_CLK_REQ_Pos)   /* (PCR_CLK_REQ_2) UART 0 Clock Required Mask */
#define PCR_CLK_REQ_2_UART0_CLK_REQ(value)    (PCR_CLK_REQ_2_UART0_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_2_UART0_CLK_REQ_Pos)) /* Assignment of value for UART0_CLK_REQ in the PCR_CLK_REQ_2 register */
#define PCR_CLK_REQ_2_UART1_CLK_REQ_Pos       _UINT32_(2)                                          /* (PCR_CLK_REQ_2) UART 1 Clock Required Position */
#define PCR_CLK_REQ_2_UART1_CLK_REQ_Msk       (_UINT32_(0x1) << PCR_CLK_REQ_2_UART1_CLK_REQ_Pos)   /* (PCR_CLK_REQ_2) UART 1 Clock Required Mask */
#define PCR_CLK_REQ_2_UART1_CLK_REQ(value)    (PCR_CLK_REQ_2_UART1_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_2_UART1_CLK_REQ_Pos)) /* Assignment of value for UART1_CLK_REQ in the PCR_CLK_REQ_2 register */
#define PCR_CLK_REQ_2_IMAP1_CLK_REQ_Pos       _UINT32_(3)                                          /* (PCR_CLK_REQ_2) IMAP 1 Clock Required (IMAP1_CLK_REQ) Position */
#define PCR_CLK_REQ_2_IMAP1_CLK_REQ_Msk       (_UINT32_(0x1) << PCR_CLK_REQ_2_IMAP1_CLK_REQ_Pos)   /* (PCR_CLK_REQ_2) IMAP 1 Clock Required (IMAP1_CLK_REQ) Mask */
#define PCR_CLK_REQ_2_IMAP1_CLK_REQ(value)    (PCR_CLK_REQ_2_IMAP1_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_2_IMAP1_CLK_REQ_Pos)) /* Assignment of value for IMAP1_CLK_REQ in the PCR_CLK_REQ_2 register */
#define PCR_CLK_REQ_2_IMAP2_CLK_REQ_Pos       _UINT32_(4)                                          /* (PCR_CLK_REQ_2) IMAP 2 Clock Required (IMAP2_CLK_REQ) Position */
#define PCR_CLK_REQ_2_IMAP2_CLK_REQ_Msk       (_UINT32_(0x1) << PCR_CLK_REQ_2_IMAP2_CLK_REQ_Pos)   /* (PCR_CLK_REQ_2) IMAP 2 Clock Required (IMAP2_CLK_REQ) Mask */
#define PCR_CLK_REQ_2_IMAP2_CLK_REQ(value)    (PCR_CLK_REQ_2_IMAP2_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_2_IMAP2_CLK_REQ_Pos)) /* Assignment of value for IMAP2_CLK_REQ in the PCR_CLK_REQ_2 register */
#define PCR_CLK_REQ_2_PARLPRT_CLK_REQ_Pos     _UINT32_(11)                                         /* (PCR_CLK_REQ_2) Parallel port (PARLPRT_CLK_REQ) Position */
#define PCR_CLK_REQ_2_PARLPRT_CLK_REQ_Msk     (_UINT32_(0x1) << PCR_CLK_REQ_2_PARLPRT_CLK_REQ_Pos) /* (PCR_CLK_REQ_2) Parallel port (PARLPRT_CLK_REQ) Mask */
#define PCR_CLK_REQ_2_PARLPRT_CLK_REQ(value)  (PCR_CLK_REQ_2_PARLPRT_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_2_PARLPRT_CLK_REQ_Pos)) /* Assignment of value for PARLPRT_CLK_REQ in the PCR_CLK_REQ_2 register */
#define PCR_CLK_REQ_2_GLBL_CFG_CLK_REQ_Pos    _UINT32_(12)                                         /* (PCR_CLK_REQ_2) GLBL_CFG (GLBL_CFG_CLK_REQ) Position */
#define PCR_CLK_REQ_2_GLBL_CFG_CLK_REQ_Msk    (_UINT32_(0x1) << PCR_CLK_REQ_2_GLBL_CFG_CLK_REQ_Pos) /* (PCR_CLK_REQ_2) GLBL_CFG (GLBL_CFG_CLK_REQ) Mask */
#define PCR_CLK_REQ_2_GLBL_CFG_CLK_REQ(value) (PCR_CLK_REQ_2_GLBL_CFG_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_2_GLBL_CFG_CLK_REQ_Pos)) /* Assignment of value for GLBL_CFG_CLK_REQ in the PCR_CLK_REQ_2 register */
#define PCR_CLK_REQ_2_KBCEM_CLK_REQ_Pos       _UINT32_(16)                                         /* (PCR_CLK_REQ_2) 8042EM Clock Required (8042EM_CLK_REQ) Position */
#define PCR_CLK_REQ_2_KBCEM_CLK_REQ_Msk       (_UINT32_(0x1) << PCR_CLK_REQ_2_KBCEM_CLK_REQ_Pos)   /* (PCR_CLK_REQ_2) 8042EM Clock Required (8042EM_CLK_REQ) Mask */
#define PCR_CLK_REQ_2_KBCEM_CLK_REQ(value)    (PCR_CLK_REQ_2_KBCEM_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_2_KBCEM_CLK_REQ_Pos)) /* Assignment of value for KBCEM_CLK_REQ in the PCR_CLK_REQ_2 register */
#define PCR_CLK_REQ_2_RTC_CLK_REQ_Pos         _UINT32_(18)                                         /* (PCR_CLK_REQ_2) RTC Clock Required (RTC_CLK_REQ) Position */
#define PCR_CLK_REQ_2_RTC_CLK_REQ_Msk         (_UINT32_(0x1) << PCR_CLK_REQ_2_RTC_CLK_REQ_Pos)     /* (PCR_CLK_REQ_2) RTC Clock Required (RTC_CLK_REQ) Mask */
#define PCR_CLK_REQ_2_RTC_CLK_REQ(value)      (PCR_CLK_REQ_2_RTC_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_2_RTC_CLK_REQ_Pos)) /* Assignment of value for RTC_CLK_REQ in the PCR_CLK_REQ_2 register */
#define PCR_CLK_REQ_2_ESPI_CLK_REQ_Pos        _UINT32_(19)                                         /* (PCR_CLK_REQ_2) eSPI Clock Required Position */
#define PCR_CLK_REQ_2_ESPI_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_2_ESPI_CLK_REQ_Pos)    /* (PCR_CLK_REQ_2) eSPI Clock Required Mask */
#define PCR_CLK_REQ_2_ESPI_CLK_REQ(value)     (PCR_CLK_REQ_2_ESPI_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_2_ESPI_CLK_REQ_Pos)) /* Assignment of value for ESPI_CLK_REQ in the PCR_CLK_REQ_2 register */
#define PCR_CLK_REQ_2_SAF_BRDG_CLK_REQ_Pos    _UINT32_(27)                                         /* (PCR_CLK_REQ_2) SAF BRIDGE Clock Required Position */
#define PCR_CLK_REQ_2_SAF_BRDG_CLK_REQ_Msk    (_UINT32_(0x1) << PCR_CLK_REQ_2_SAF_BRDG_CLK_REQ_Pos) /* (PCR_CLK_REQ_2) SAF BRIDGE Clock Required Mask */
#define PCR_CLK_REQ_2_SAF_BRDG_CLK_REQ(value) (PCR_CLK_REQ_2_SAF_BRDG_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_2_SAF_BRDG_CLK_REQ_Pos)) /* Assignment of value for SAF_BRDG_CLK_REQ in the PCR_CLK_REQ_2 register */
#define PCR_CLK_REQ_2_UART2_CLK_REQ_Pos       _UINT32_(28)                                         /* (PCR_CLK_REQ_2) UART 2 Clock Required Position */
#define PCR_CLK_REQ_2_UART2_CLK_REQ_Msk       (_UINT32_(0x1) << PCR_CLK_REQ_2_UART2_CLK_REQ_Pos)   /* (PCR_CLK_REQ_2) UART 2 Clock Required Mask */
#define PCR_CLK_REQ_2_UART2_CLK_REQ(value)    (PCR_CLK_REQ_2_UART2_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_2_UART2_CLK_REQ_Pos)) /* Assignment of value for UART2_CLK_REQ in the PCR_CLK_REQ_2 register */
#define PCR_CLK_REQ_2_GLUE_CLK_REQ_Pos        _UINT32_(29)                                         /* (PCR_CLK_REQ_2) GLUE Clock Required Position */
#define PCR_CLK_REQ_2_GLUE_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_2_GLUE_CLK_REQ_Pos)    /* (PCR_CLK_REQ_2) GLUE Clock Required Mask */
#define PCR_CLK_REQ_2_GLUE_CLK_REQ(value)     (PCR_CLK_REQ_2_GLUE_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_2_GLUE_CLK_REQ_Pos)) /* Assignment of value for GLUE_CLK_REQ in the PCR_CLK_REQ_2 register */
#define PCR_CLK_REQ_2_UART3_CLK_REQ_Pos       _UINT32_(30)                                         /* (PCR_CLK_REQ_2) UART 3 Clock Required Position */
#define PCR_CLK_REQ_2_UART3_CLK_REQ_Msk       (_UINT32_(0x1) << PCR_CLK_REQ_2_UART3_CLK_REQ_Pos)   /* (PCR_CLK_REQ_2) UART 3 Clock Required Mask */
#define PCR_CLK_REQ_2_UART3_CLK_REQ(value)    (PCR_CLK_REQ_2_UART3_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_2_UART3_CLK_REQ_Pos)) /* Assignment of value for UART3_CLK_REQ in the PCR_CLK_REQ_2 register */
#define PCR_CLK_REQ_2_Msk                     _UINT32_(0x780D181F)                                 /* (PCR_CLK_REQ_2) Register Mask  */


/* -------- PCR_CLK_REQ_3 : (PCR Offset: 0x5C) (R/W 32) Clock Required 3 Register -------- */
#define PCR_CLK_REQ_3_RESETVALUE              _UINT32_(0x00)                                       /*  (PCR_CLK_REQ_3) Clock Required 3 Register  Reset Value */

#define PCR_CLK_REQ_3_ADC_CLK_REQ_Pos         _UINT32_(3)                                          /* (PCR_CLK_REQ_3) ADC Clock Required (ADC_CLK_REQ) Position */
#define PCR_CLK_REQ_3_ADC_CLK_REQ_Msk         (_UINT32_(0x1) << PCR_CLK_REQ_3_ADC_CLK_REQ_Pos)     /* (PCR_CLK_REQ_3) ADC Clock Required (ADC_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_ADC_CLK_REQ(value)      (PCR_CLK_REQ_3_ADC_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_ADC_CLK_REQ_Pos)) /* Assignment of value for ADC_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_PS2_0_CLK_REQ_Pos       _UINT32_(5)                                          /* (PCR_CLK_REQ_3) PS2_0 Clock Required (PS2_0_CLK_REQ) Position */
#define PCR_CLK_REQ_3_PS2_0_CLK_REQ_Msk       (_UINT32_(0x1) << PCR_CLK_REQ_3_PS2_0_CLK_REQ_Pos)   /* (PCR_CLK_REQ_3) PS2_0 Clock Required (PS2_0_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_PS2_0_CLK_REQ(value)    (PCR_CLK_REQ_3_PS2_0_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_PS2_0_CLK_REQ_Pos)) /* Assignment of value for PS2_0_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_PS2_1_CLK_REQ_Pos       _UINT32_(6)                                          /* (PCR_CLK_REQ_3) PS2_1 Clock Required (PS2_1_CLK_REQ) Position */
#define PCR_CLK_REQ_3_PS2_1_CLK_REQ_Msk       (_UINT32_(0x1) << PCR_CLK_REQ_3_PS2_1_CLK_REQ_Pos)   /* (PCR_CLK_REQ_3) PS2_1 Clock Required (PS2_1_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_PS2_1_CLK_REQ(value)    (PCR_CLK_REQ_3_PS2_1_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_PS2_1_CLK_REQ_Pos)) /* Assignment of value for PS2_1_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_GPSPI_0_CLK_REQ_Pos     _UINT32_(9)                                          /* (PCR_CLK_REQ_3) GPSPI 0 Clock Required (GPSPI_0_CLK_REQ) Position */
#define PCR_CLK_REQ_3_GPSPI_0_CLK_REQ_Msk     (_UINT32_(0x1) << PCR_CLK_REQ_3_GPSPI_0_CLK_REQ_Pos) /* (PCR_CLK_REQ_3) GPSPI 0 Clock Required (GPSPI_0_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_GPSPI_0_CLK_REQ(value)  (PCR_CLK_REQ_3_GPSPI_0_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_GPSPI_0_CLK_REQ_Pos)) /* Assignment of value for GPSPI_0_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_HTM0_CLK_REQ_Pos        _UINT32_(10)                                         /* (PCR_CLK_REQ_3) Hibernation TIMER 0 Clock Required (HTM_0_CLK_REQ) Position */
#define PCR_CLK_REQ_3_HTM0_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_3_HTM0_CLK_REQ_Pos)    /* (PCR_CLK_REQ_3) Hibernation TIMER 0 Clock Required (HTM_0_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_HTM0_CLK_REQ(value)     (PCR_CLK_REQ_3_HTM0_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_HTM0_CLK_REQ_Pos)) /* Assignment of value for HTM0_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_KMS_CLK_REQ_Pos         _UINT32_(11)                                         /* (PCR_CLK_REQ_3) KEYSCAN Clock Required (KMS_CLK_REQ) Position */
#define PCR_CLK_REQ_3_KMS_CLK_REQ_Msk         (_UINT32_(0x1) << PCR_CLK_REQ_3_KMS_CLK_REQ_Pos)     /* (PCR_CLK_REQ_3) KEYSCAN Clock Required (KMS_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_KMS_CLK_REQ(value)      (PCR_CLK_REQ_3_KMS_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_KMS_CLK_REQ_Pos)) /* Assignment of value for KMS_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_RPM2PWM0_CLK_REQ_Pos    _UINT32_(12)                                         /* (PCR_CLK_REQ_3) RPM to PWM 0 Clock Required (RPM2PWM0_CLK_REQ) Position */
#define PCR_CLK_REQ_3_RPM2PWM0_CLK_REQ_Msk    (_UINT32_(0x1) << PCR_CLK_REQ_3_RPM2PWM0_CLK_REQ_Pos) /* (PCR_CLK_REQ_3) RPM to PWM 0 Clock Required (RPM2PWM0_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_RPM2PWM0_CLK_REQ(value) (PCR_CLK_REQ_3_RPM2PWM0_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_RPM2PWM0_CLK_REQ_Pos)) /* Assignment of value for RPM2PWM0_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_SMB1_CLK_REQ_Pos        _UINT32_(13)                                         /* (PCR_CLK_REQ_3) SMB1 Clock Required (SMB1_CLK_REQ) Position */
#define PCR_CLK_REQ_3_SMB1_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_3_SMB1_CLK_REQ_Pos)    /* (PCR_CLK_REQ_3) SMB1 Clock Required (SMB1_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_SMB1_CLK_REQ(value)     (PCR_CLK_REQ_3_SMB1_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_SMB1_CLK_REQ_Pos)) /* Assignment of value for SMB1_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_SMB2_CLK_REQ_Pos        _UINT32_(14)                                         /* (PCR_CLK_REQ_3) SMB2 Clock Required (SMB2_CLK_REQ) Position */
#define PCR_CLK_REQ_3_SMB2_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_3_SMB2_CLK_REQ_Pos)    /* (PCR_CLK_REQ_3) SMB2 Clock Required (SMB2_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_SMB2_CLK_REQ(value)     (PCR_CLK_REQ_3_SMB2_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_SMB2_CLK_REQ_Pos)) /* Assignment of value for SMB2_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_SMB3_CLK_REQ_Pos        _UINT32_(15)                                         /* (PCR_CLK_REQ_3) SMB3 Clock Required (SMB3_CLK_REQ) Position */
#define PCR_CLK_REQ_3_SMB3_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_3_SMB3_CLK_REQ_Pos)    /* (PCR_CLK_REQ_3) SMB3 Clock Required (SMB3_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_SMB3_CLK_REQ(value)     (PCR_CLK_REQ_3_SMB3_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_SMB3_CLK_REQ_Pos)) /* Assignment of value for SMB3_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_LED0_CLK_REQ_Pos        _UINT32_(16)                                         /* (PCR_CLK_REQ_3) LED0 Clock Required (LED0_CLK_REQ) Position */
#define PCR_CLK_REQ_3_LED0_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_3_LED0_CLK_REQ_Pos)    /* (PCR_CLK_REQ_3) LED0 Clock Required (LED0_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_LED0_CLK_REQ(value)     (PCR_CLK_REQ_3_LED0_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_LED0_CLK_REQ_Pos)) /* Assignment of value for LED0_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_LED1_CLK_REQ_Pos        _UINT32_(17)                                         /* (PCR_CLK_REQ_3) LED1 Clock Required (LED1_CLK_REQ) Position */
#define PCR_CLK_REQ_3_LED1_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_3_LED1_CLK_REQ_Pos)    /* (PCR_CLK_REQ_3) LED1 Clock Required (LED1_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_LED1_CLK_REQ(value)     (PCR_CLK_REQ_3_LED1_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_LED1_CLK_REQ_Pos)) /* Assignment of value for LED1_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_LED2_CLK_REQ_Pos        _UINT32_(18)                                         /* (PCR_CLK_REQ_3) LED2 Clock Required (LED2_CLK_REQ) Position */
#define PCR_CLK_REQ_3_LED2_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_3_LED2_CLK_REQ_Pos)    /* (PCR_CLK_REQ_3) LED2 Clock Required (LED2_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_LED2_CLK_REQ(value)     (PCR_CLK_REQ_3_LED2_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_LED2_CLK_REQ_Pos)) /* Assignment of value for LED2_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_BC_LINK0_CLK_REQ_Pos    _UINT32_(19)                                         /* (PCR_CLK_REQ_3) BC_LINK0 Clock Required (BC_LINK0_CLK_REQ) Position */
#define PCR_CLK_REQ_3_BC_LINK0_CLK_REQ_Msk    (_UINT32_(0x1) << PCR_CLK_REQ_3_BC_LINK0_CLK_REQ_Pos) /* (PCR_CLK_REQ_3) BC_LINK0 Clock Required (BC_LINK0_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_BC_LINK0_CLK_REQ(value) (PCR_CLK_REQ_3_BC_LINK0_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_BC_LINK0_CLK_REQ_Pos)) /* Assignment of value for BC_LINK0_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_SMB_4_CLK_REQ_Pos       _UINT32_(20)                                         /* (PCR_CLK_REQ_3) SMB 4 Clock Required (SMB_4_CLK_REQ) Position */
#define PCR_CLK_REQ_3_SMB_4_CLK_REQ_Msk       (_UINT32_(0x1) << PCR_CLK_REQ_3_SMB_4_CLK_REQ_Pos)   /* (PCR_CLK_REQ_3) SMB 4 Clock Required (SMB_4_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_SMB_4_CLK_REQ(value)    (PCR_CLK_REQ_3_SMB_4_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_SMB_4_CLK_REQ_Pos)) /* Assignment of value for SMB_4_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_TMR16_2_CLK_REQ_Pos     _UINT32_(21)                                         /* (PCR_CLK_REQ_3) TIMER16_2 Clock Required (TIMER16_2_CLK_REQ) Position */
#define PCR_CLK_REQ_3_TMR16_2_CLK_REQ_Msk     (_UINT32_(0x1) << PCR_CLK_REQ_3_TMR16_2_CLK_REQ_Pos) /* (PCR_CLK_REQ_3) TIMER16_2 Clock Required (TIMER16_2_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_TMR16_2_CLK_REQ(value)  (PCR_CLK_REQ_3_TMR16_2_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_TMR16_2_CLK_REQ_Pos)) /* Assignment of value for TMR16_2_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_TMR16_3_CLK_REQ_Pos     _UINT32_(22)                                         /* (PCR_CLK_REQ_3) TIMER16_3 Clock Required (TIMER16_3_CLK_REQ) Position */
#define PCR_CLK_REQ_3_TMR16_3_CLK_REQ_Msk     (_UINT32_(0x1) << PCR_CLK_REQ_3_TMR16_3_CLK_REQ_Pos) /* (PCR_CLK_REQ_3) TIMER16_3 Clock Required (TIMER16_3_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_TMR16_3_CLK_REQ(value)  (PCR_CLK_REQ_3_TMR16_3_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_TMR16_3_CLK_REQ_Pos)) /* Assignment of value for TMR16_3_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_TMR32_0_CLK_REQ_Pos     _UINT32_(23)                                         /* (PCR_CLK_REQ_3) TIMER32_0 Clock Required (TIMER32_0_CLK_REQ) Position */
#define PCR_CLK_REQ_3_TMR32_0_CLK_REQ_Msk     (_UINT32_(0x1) << PCR_CLK_REQ_3_TMR32_0_CLK_REQ_Pos) /* (PCR_CLK_REQ_3) TIMER32_0 Clock Required (TIMER32_0_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_TMR32_0_CLK_REQ(value)  (PCR_CLK_REQ_3_TMR32_0_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_TMR32_0_CLK_REQ_Pos)) /* Assignment of value for TMR32_0_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_TMR32_1_CLK_REQ_Pos     _UINT32_(24)                                         /* (PCR_CLK_REQ_3) TIMER32_1 Clock Required (TIMER32_1_CLK_REQ) Position */
#define PCR_CLK_REQ_3_TMR32_1_CLK_REQ_Msk     (_UINT32_(0x1) << PCR_CLK_REQ_3_TMR32_1_CLK_REQ_Pos) /* (PCR_CLK_REQ_3) TIMER32_1 Clock Required (TIMER32_1_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_TMR32_1_CLK_REQ(value)  (PCR_CLK_REQ_3_TMR32_1_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_TMR32_1_CLK_REQ_Pos)) /* Assignment of value for TMR32_1_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_LED3_CLK_REQ_Pos        _UINT32_(25)                                         /* (PCR_CLK_REQ_3) LED3 Clock Required (LED3_CLK_REQ) Position */
#define PCR_CLK_REQ_3_LED3_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_3_LED3_CLK_REQ_Pos)    /* (PCR_CLK_REQ_3) LED3 Clock Required (LED3_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_LED3_CLK_REQ(value)     (PCR_CLK_REQ_3_LED3_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_LED3_CLK_REQ_Pos)) /* Assignment of value for LED3_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_CRYPTO_CLK_REQ_Pos      _UINT32_(26)                                         /* (PCR_CLK_REQ_3) CRYPTO Clock Required Position */
#define PCR_CLK_REQ_3_CRYPTO_CLK_REQ_Msk      (_UINT32_(0x1) << PCR_CLK_REQ_3_CRYPTO_CLK_REQ_Pos)  /* (PCR_CLK_REQ_3) CRYPTO Clock Required Mask */
#define PCR_CLK_REQ_3_CRYPTO_CLK_REQ(value)   (PCR_CLK_REQ_3_CRYPTO_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_CRYPTO_CLK_REQ_Pos)) /* Assignment of value for CRYPTO_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_LED4_CLK_REQ_Pos        _UINT32_(27)                                         /* (PCR_CLK_REQ_3) LED4 Clock Required Position */
#define PCR_CLK_REQ_3_LED4_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_3_LED4_CLK_REQ_Pos)    /* (PCR_CLK_REQ_3) LED4 Clock Required Mask */
#define PCR_CLK_REQ_3_LED4_CLK_REQ(value)     (PCR_CLK_REQ_3_LED4_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_LED4_CLK_REQ_Pos)) /* Assignment of value for LED4_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_LED5_CLK_REQ_Pos        _UINT32_(28)                                         /* (PCR_CLK_REQ_3) LED5 Clock Required Position */
#define PCR_CLK_REQ_3_LED5_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_3_LED5_CLK_REQ_Pos)    /* (PCR_CLK_REQ_3) LED5 Clock Required Mask */
#define PCR_CLK_REQ_3_LED5_CLK_REQ(value)     (PCR_CLK_REQ_3_LED5_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_LED5_CLK_REQ_Pos)) /* Assignment of value for LED5_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_HTM_1_CLK_REQ_Pos       _UINT32_(29)                                         /* (PCR_CLK_REQ_3) Hibernation TIMER 1 Clock Required (HTM_1_CLK_REQ) Position */
#define PCR_CLK_REQ_3_HTM_1_CLK_REQ_Msk       (_UINT32_(0x1) << PCR_CLK_REQ_3_HTM_1_CLK_REQ_Pos)   /* (PCR_CLK_REQ_3) Hibernation TIMER 1 Clock Required (HTM_1_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_HTM_1_CLK_REQ(value)    (PCR_CLK_REQ_3_HTM_1_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_HTM_1_CLK_REQ_Pos)) /* Assignment of value for HTM_1_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_CCTIMER_CLK_REQ_Pos     _UINT32_(30)                                         /* (PCR_CLK_REQ_3) Capture Compare Timer Clock Required (CCTIMER_CLK_REQ) Position */
#define PCR_CLK_REQ_3_CCTIMER_CLK_REQ_Msk     (_UINT32_(0x1) << PCR_CLK_REQ_3_CCTIMER_CLK_REQ_Pos) /* (PCR_CLK_REQ_3) Capture Compare Timer Clock Required (CCTIMER_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_CCTIMER_CLK_REQ(value)  (PCR_CLK_REQ_3_CCTIMER_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_CCTIMER_CLK_REQ_Pos)) /* Assignment of value for CCTIMER_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_PWM9_CLK_REQ_Pos        _UINT32_(31)                                         /* (PCR_CLK_REQ_3) PWM9 Clock Required (PWM9_CLK_REQ) Position */
#define PCR_CLK_REQ_3_PWM9_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_3_PWM9_CLK_REQ_Pos)    /* (PCR_CLK_REQ_3) PWM9 Clock Required (PWM9_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_PWM9_CLK_REQ(value)     (PCR_CLK_REQ_3_PWM9_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_3_PWM9_CLK_REQ_Pos)) /* Assignment of value for PWM9_CLK_REQ in the PCR_CLK_REQ_3 register */
#define PCR_CLK_REQ_3_Msk                     _UINT32_(0xFFFFFE68)                                 /* (PCR_CLK_REQ_3) Register Mask  */


/* -------- PCR_CLK_REQ_4 : (PCR Offset: 0x60) (R/W 32) Clock Required 4 Register -------- */
#define PCR_CLK_REQ_4_RESETVALUE              _UINT32_(0x00)                                       /*  (PCR_CLK_REQ_4) Clock Required 4 Register  Reset Value */

#define PCR_CLK_REQ_4_PWM10_CLK_REQ_Pos       _UINT32_(0)                                          /* (PCR_CLK_REQ_4) PWM10 Clock Required (PWM10_CLK_REQ) Position */
#define PCR_CLK_REQ_4_PWM10_CLK_REQ_Msk       (_UINT32_(0x1) << PCR_CLK_REQ_4_PWM10_CLK_REQ_Pos)   /* (PCR_CLK_REQ_4) PWM10 Clock Required (PWM10_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_PWM10_CLK_REQ(value)    (PCR_CLK_REQ_4_PWM10_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_4_PWM10_CLK_REQ_Pos)) /* Assignment of value for PWM10_CLK_REQ in the PCR_CLK_REQ_4 register */
#define PCR_CLK_REQ_4_PWM11_CLK_REQ_Pos       _UINT32_(1)                                          /* (PCR_CLK_REQ_4) PWM11 Clock Required (PWM11_CLK_REQ) Position */
#define PCR_CLK_REQ_4_PWM11_CLK_REQ_Msk       (_UINT32_(0x1) << PCR_CLK_REQ_4_PWM11_CLK_REQ_Pos)   /* (PCR_CLK_REQ_4) PWM11 Clock Required (PWM11_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_PWM11_CLK_REQ(value)    (PCR_CLK_REQ_4_PWM11_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_4_PWM11_CLK_REQ_Pos)) /* Assignment of value for PWM11_CLK_REQ in the PCR_CLK_REQ_4 register */
#define PCR_CLK_REQ_4_CNTTIM0_CLK_REQ_Pos     _UINT32_(2)                                          /* (PCR_CLK_REQ_4) Counter Timer 0 Clock Required (CNTTIM0_CLK_REQ) Position */
#define PCR_CLK_REQ_4_CNTTIM0_CLK_REQ_Msk     (_UINT32_(0x1) << PCR_CLK_REQ_4_CNTTIM0_CLK_REQ_Pos) /* (PCR_CLK_REQ_4) Counter Timer 0 Clock Required (CNTTIM0_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_CNTTIM0_CLK_REQ(value)  (PCR_CLK_REQ_4_CNTTIM0_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_4_CNTTIM0_CLK_REQ_Pos)) /* Assignment of value for CNTTIM0_CLK_REQ in the PCR_CLK_REQ_4 register */
#define PCR_CLK_REQ_4_CNTTIM1_CLK_REQ_Pos     _UINT32_(3)                                          /* (PCR_CLK_REQ_4) Counter Timer 1 Clock Required (CNTTIM1_CLK_REQ) Position */
#define PCR_CLK_REQ_4_CNTTIM1_CLK_REQ_Msk     (_UINT32_(0x1) << PCR_CLK_REQ_4_CNTTIM1_CLK_REQ_Pos) /* (PCR_CLK_REQ_4) Counter Timer 1 Clock Required (CNTTIM1_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_CNTTIM1_CLK_REQ(value)  (PCR_CLK_REQ_4_CNTTIM1_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_4_CNTTIM1_CLK_REQ_Pos)) /* Assignment of value for CNTTIM1_CLK_REQ in the PCR_CLK_REQ_4 register */
#define PCR_CLK_REQ_4_CNTTIM2_CLK_REQ_Pos     _UINT32_(4)                                          /* (PCR_CLK_REQ_4) Counter Timer 2 Clock Required (CNTTIM2_CLK_REQ) Position */
#define PCR_CLK_REQ_4_CNTTIM2_CLK_REQ_Msk     (_UINT32_(0x1) << PCR_CLK_REQ_4_CNTTIM2_CLK_REQ_Pos) /* (PCR_CLK_REQ_4) Counter Timer 2 Clock Required (CNTTIM2_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_CNTTIM2_CLK_REQ(value)  (PCR_CLK_REQ_4_CNTTIM2_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_4_CNTTIM2_CLK_REQ_Pos)) /* Assignment of value for CNTTIM2_CLK_REQ in the PCR_CLK_REQ_4 register */
#define PCR_CLK_REQ_4_CNTTIM3_CLK_REQ_Pos     _UINT32_(5)                                          /* (PCR_CLK_REQ_4) Counter Timer 3 Clock Required (CNTTIM3_CLK_REQ) Position */
#define PCR_CLK_REQ_4_CNTTIM3_CLK_REQ_Msk     (_UINT32_(0x1) << PCR_CLK_REQ_4_CNTTIM3_CLK_REQ_Pos) /* (PCR_CLK_REQ_4) Counter Timer 3 Clock Required (CNTTIM3_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_CNTTIM3_CLK_REQ(value)  (PCR_CLK_REQ_4_CNTTIM3_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_4_CNTTIM3_CLK_REQ_Pos)) /* Assignment of value for CNTTIM3_CLK_REQ in the PCR_CLK_REQ_4 register */
#define PCR_CLK_REQ_4_RTOS_CLK_REQ_Pos        _UINT32_(6)                                          /* (PCR_CLK_REQ_4) RTOS Clock Required (RTOS_CLK_REQ) Position */
#define PCR_CLK_REQ_4_RTOS_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_4_RTOS_CLK_REQ_Pos)    /* (PCR_CLK_REQ_4) RTOS Clock Required (RTOS_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_RTOS_CLK_REQ(value)     (PCR_CLK_REQ_4_RTOS_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_4_RTOS_CLK_REQ_Pos)) /* Assignment of value for RTOS_CLK_REQ in the PCR_CLK_REQ_4 register */
#define PCR_CLK_REQ_4_RPM2PWM1_CLK_REQ_Pos    _UINT32_(7)                                          /* (PCR_CLK_REQ_4) RPM to PWM 1 Clock Required (RPM2PWM1_CLK_REQ) Position */
#define PCR_CLK_REQ_4_RPM2PWM1_CLK_REQ_Msk    (_UINT32_(0x1) << PCR_CLK_REQ_4_RPM2PWM1_CLK_REQ_Pos) /* (PCR_CLK_REQ_4) RPM to PWM 1 Clock Required (RPM2PWM1_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_RPM2PWM1_CLK_REQ(value) (PCR_CLK_REQ_4_RPM2PWM1_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_4_RPM2PWM1_CLK_REQ_Pos)) /* Assignment of value for RPM2PWM1_CLK_REQ in the PCR_CLK_REQ_4 register */
#define PCR_CLK_REQ_4_QMSPI_CLK_REQ_Pos       _UINT32_(8)                                          /* (PCR_CLK_REQ_4) Quad Master SPI Clock Required Position */
#define PCR_CLK_REQ_4_QMSPI_CLK_REQ_Msk       (_UINT32_(0x1) << PCR_CLK_REQ_4_QMSPI_CLK_REQ_Pos)   /* (PCR_CLK_REQ_4) Quad Master SPI Clock Required Mask */
#define PCR_CLK_REQ_4_QMSPI_CLK_REQ(value)    (PCR_CLK_REQ_4_QMSPI_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_4_QMSPI_CLK_REQ_Pos)) /* Assignment of value for QMSPI_CLK_REQ in the PCR_CLK_REQ_4 register */
#define PCR_CLK_REQ_4_RC_ID0_CLK_REQ_Pos      _UINT32_(10)                                         /* (PCR_CLK_REQ_4) RC_ID0 Clock Required (RC_ID0_CLK_REQ) Position */
#define PCR_CLK_REQ_4_RC_ID0_CLK_REQ_Msk      (_UINT32_(0x1) << PCR_CLK_REQ_4_RC_ID0_CLK_REQ_Pos)  /* (PCR_CLK_REQ_4) RC_ID0 Clock Required (RC_ID0_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_RC_ID0_CLK_REQ(value)   (PCR_CLK_REQ_4_RC_ID0_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_4_RC_ID0_CLK_REQ_Pos)) /* Assignment of value for RC_ID0_CLK_REQ in the PCR_CLK_REQ_4 register */
#define PCR_CLK_REQ_4_RC_ID1_CLK_REQ_Pos      _UINT32_(11)                                         /* (PCR_CLK_REQ_4) RC_ID1 Clock Required (RC_ID1_CLK_REQ) Position */
#define PCR_CLK_REQ_4_RC_ID1_CLK_REQ_Msk      (_UINT32_(0x1) << PCR_CLK_REQ_4_RC_ID1_CLK_REQ_Pos)  /* (PCR_CLK_REQ_4) RC_ID1 Clock Required (RC_ID1_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_RC_ID1_CLK_REQ(value)   (PCR_CLK_REQ_4_RC_ID1_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_4_RC_ID1_CLK_REQ_Pos)) /* Assignment of value for RC_ID1_CLK_REQ in the PCR_CLK_REQ_4 register */
#define PCR_CLK_REQ_4_RC_ID2_CLK_REQ_Pos      _UINT32_(12)                                         /* (PCR_CLK_REQ_4) RC_ID2 Clock Required (RC_ID2_CLK_REQ) Position */
#define PCR_CLK_REQ_4_RC_ID2_CLK_REQ_Msk      (_UINT32_(0x1) << PCR_CLK_REQ_4_RC_ID2_CLK_REQ_Pos)  /* (PCR_CLK_REQ_4) RC_ID2 Clock Required (RC_ID2_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_RC_ID2_CLK_REQ(value)   (PCR_CLK_REQ_4_RC_ID2_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_4_RC_ID2_CLK_REQ_Pos)) /* Assignment of value for RC_ID2_CLK_REQ in the PCR_CLK_REQ_4 register */
#define PCR_CLK_REQ_4_PHOT_CLK_REQ_Pos        _UINT32_(13)                                         /* (PCR_CLK_REQ_4) PROCHOT Clock Required (PROCHOT_CLK_REQ) Position */
#define PCR_CLK_REQ_4_PHOT_CLK_REQ_Msk        (_UINT32_(0x1) << PCR_CLK_REQ_4_PHOT_CLK_REQ_Pos)    /* (PCR_CLK_REQ_4) PROCHOT Clock Required (PROCHOT_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_PHOT_CLK_REQ(value)     (PCR_CLK_REQ_4_PHOT_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_4_PHOT_CLK_REQ_Pos)) /* Assignment of value for PHOT_CLK_REQ in the PCR_CLK_REQ_4 register */
#define PCR_CLK_REQ_4_SPISLV_CLK_REQ_Pos      _UINT32_(16)                                         /* (PCR_CLK_REQ_4) SPI SLAVE Clock Required (SPISLV_CLK_REQ) Position */
#define PCR_CLK_REQ_4_SPISLV_CLK_REQ_Msk      (_UINT32_(0x1) << PCR_CLK_REQ_4_SPISLV_CLK_REQ_Pos)  /* (PCR_CLK_REQ_4) SPI SLAVE Clock Required (SPISLV_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_SPISLV_CLK_REQ(value)   (PCR_CLK_REQ_4_SPISLV_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_4_SPISLV_CLK_REQ_Pos)) /* Assignment of value for SPISLV_CLK_REQ in the PCR_CLK_REQ_4 register */
#define PCR_CLK_REQ_4_GPSPI_1_CLK_REQ_Pos     _UINT32_(22)                                         /* (PCR_CLK_REQ_4) GPSPI 1 Clock Required (GPSPI_1_CLK_REQ) Position */
#define PCR_CLK_REQ_4_GPSPI_1_CLK_REQ_Msk     (_UINT32_(0x1) << PCR_CLK_REQ_4_GPSPI_1_CLK_REQ_Pos) /* (PCR_CLK_REQ_4) GPSPI 1 Clock Required (GPSPI_1_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_GPSPI_1_CLK_REQ(value)  (PCR_CLK_REQ_4_GPSPI_1_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_4_GPSPI_1_CLK_REQ_Pos)) /* Assignment of value for GPSPI_1_CLK_REQ in the PCR_CLK_REQ_4 register */
#define PCR_CLK_REQ_4_I3CHST_CLK_REQ_Pos      _UINT32_(25)                                         /* (PCR_CLK_REQ_4) I3C Host Clock Required (I3CHST_CLK_REQ) Position */
#define PCR_CLK_REQ_4_I3CHST_CLK_REQ_Msk      (_UINT32_(0x1) << PCR_CLK_REQ_4_I3CHST_CLK_REQ_Pos)  /* (PCR_CLK_REQ_4) I3C Host Clock Required (I3CHST_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_I3CHST_CLK_REQ(value)   (PCR_CLK_REQ_4_I3CHST_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_4_I3CHST_CLK_REQ_Pos)) /* Assignment of value for I3CHST_CLK_REQ in the PCR_CLK_REQ_4 register */
#define PCR_CLK_REQ_4_I3CSEC_CLK_REQ_Pos      _UINT32_(26)                                         /* (PCR_CLK_REQ_4) I3C Secondary Controller Clock Required (I3CSEC_CLK_REQ) Position */
#define PCR_CLK_REQ_4_I3CSEC_CLK_REQ_Msk      (_UINT32_(0x1) << PCR_CLK_REQ_4_I3CSEC_CLK_REQ_Pos)  /* (PCR_CLK_REQ_4) I3C Secondary Controller Clock Required (I3CSEC_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_I3CSEC_CLK_REQ(value)   (PCR_CLK_REQ_4_I3CSEC_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_4_I3CSEC_CLK_REQ_Pos)) /* Assignment of value for I3CSEC_CLK_REQ in the PCR_CLK_REQ_4 register */
#define PCR_CLK_REQ_4_USB_CLK_REQ_Pos         _UINT32_(27)                                         /* (PCR_CLK_REQ_4) USB Clock Required (USB_CLK_REQ) Position */
#define PCR_CLK_REQ_4_USB_CLK_REQ_Msk         (_UINT32_(0x1) << PCR_CLK_REQ_4_USB_CLK_REQ_Pos)     /* (PCR_CLK_REQ_4) USB Clock Required (USB_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_USB_CLK_REQ(value)      (PCR_CLK_REQ_4_USB_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_4_USB_CLK_REQ_Pos)) /* Assignment of value for USB_CLK_REQ in the PCR_CLK_REQ_4 register */
#define PCR_CLK_REQ_4_BROM_TMR_CLK_REQ_Pos    _UINT32_(28)                                         /* (PCR_CLK_REQ_4) Boot ROM Timer Clock Required (BROM_TMR_CLK_REQ) Position */
#define PCR_CLK_REQ_4_BROM_TMR_CLK_REQ_Msk    (_UINT32_(0x1) << PCR_CLK_REQ_4_BROM_TMR_CLK_REQ_Pos) /* (PCR_CLK_REQ_4) Boot ROM Timer Clock Required (BROM_TMR_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_BROM_TMR_CLK_REQ(value) (PCR_CLK_REQ_4_BROM_TMR_CLK_REQ_Msk & (_UINT32_(value) << PCR_CLK_REQ_4_BROM_TMR_CLK_REQ_Pos)) /* Assignment of value for BROM_TMR_CLK_REQ in the PCR_CLK_REQ_4 register */
#define PCR_CLK_REQ_4_Msk                     _UINT32_(0x1E413DFF)                                 /* (PCR_CLK_REQ_4) Register Mask  */


/* -------- PCR_RST_EN_0 : (PCR Offset: 0x70) (R/W 32) Reset Enable 0 Register -------- */
#define PCR_RST_EN_0_RESETVALUE               _UINT32_(0x00)                                       /*  (PCR_RST_EN_0) Reset Enable 0 Register  Reset Value */

#define PCR_RST_EN_0_OTP_RST_EN_Pos           _UINT32_(1)                                          /* (PCR_RST_EN_0) OTP Reset Enable Position */
#define PCR_RST_EN_0_OTP_RST_EN_Msk           (_UINT32_(0x1) << PCR_RST_EN_0_OTP_RST_EN_Pos)       /* (PCR_RST_EN_0) OTP Reset Enable Mask */
#define PCR_RST_EN_0_OTP_RST_EN(value)        (PCR_RST_EN_0_OTP_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_0_OTP_RST_EN_Pos)) /* Assignment of value for OTP_RST_EN in the PCR_RST_EN_0 register */
#define PCR_RST_EN_0_IMSPI_RST_EN_Pos         _UINT32_(2)                                          /* (PCR_RST_EN_0) IMSPI Reset Enable Position */
#define PCR_RST_EN_0_IMSPI_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_0_IMSPI_RST_EN_Pos)     /* (PCR_RST_EN_0) IMSPI Reset Enable Mask */
#define PCR_RST_EN_0_IMSPI_RST_EN(value)      (PCR_RST_EN_0_IMSPI_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_0_IMSPI_RST_EN_Pos)) /* Assignment of value for IMSPI_RST_EN in the PCR_RST_EN_0 register */
#define PCR_RST_EN_0_Msk                      _UINT32_(0x00000006)                                 /* (PCR_RST_EN_0) Register Mask  */


/* -------- PCR_RST_EN_1 : (PCR Offset: 0x74) (R/W 32) Reset Enable 1 Register -------- */
#define PCR_RST_EN_1_RESETVALUE               _UINT32_(0x00)                                       /*  (PCR_RST_EN_1) Reset Enable 1 Register  Reset Value */

#define PCR_RST_EN_1_INT_RST_EN_Pos           _UINT32_(0)                                          /* (PCR_RST_EN_1) Interrupt Reset Enable Position */
#define PCR_RST_EN_1_INT_RST_EN_Msk           (_UINT32_(0x1) << PCR_RST_EN_1_INT_RST_EN_Pos)       /* (PCR_RST_EN_1) Interrupt Reset Enable Mask */
#define PCR_RST_EN_1_INT_RST_EN(value)        (PCR_RST_EN_1_INT_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_INT_RST_EN_Pos)) /* Assignment of value for INT_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_PECI_RST_EN_Pos          _UINT32_(1)                                          /* (PCR_RST_EN_1) PECI Reset Enable Position */
#define PCR_RST_EN_1_PECI_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_1_PECI_RST_EN_Pos)      /* (PCR_RST_EN_1) PECI Reset Enable Mask */
#define PCR_RST_EN_1_PECI_RST_EN(value)       (PCR_RST_EN_1_PECI_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_PECI_RST_EN_Pos)) /* Assignment of value for PECI_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_TACH0_RST_EN_Pos         _UINT32_(2)                                          /* (PCR_RST_EN_1) TACH0 Reset Enable (TACH0_RST_EN) Position */
#define PCR_RST_EN_1_TACH0_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_1_TACH0_RST_EN_Pos)     /* (PCR_RST_EN_1) TACH0 Reset Enable (TACH0_RST_EN) Mask */
#define PCR_RST_EN_1_TACH0_RST_EN(value)      (PCR_RST_EN_1_TACH0_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_TACH0_RST_EN_Pos)) /* Assignment of value for TACH0_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_PWM0_RST_EN_Pos          _UINT32_(4)                                          /* (PCR_RST_EN_1) PWM0 Reset Enable (PWM0_RST_EN) Position */
#define PCR_RST_EN_1_PWM0_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_1_PWM0_RST_EN_Pos)      /* (PCR_RST_EN_1) PWM0 Reset Enable (PWM0_RST_EN) Mask */
#define PCR_RST_EN_1_PWM0_RST_EN(value)       (PCR_RST_EN_1_PWM0_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_PWM0_RST_EN_Pos)) /* Assignment of value for PWM0_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_DMA_RST_EN_Pos           _UINT32_(6)                                          /* (PCR_RST_EN_1) DMA Reset Enable (DMA_RST_EN) Position */
#define PCR_RST_EN_1_DMA_RST_EN_Msk           (_UINT32_(0x1) << PCR_RST_EN_1_DMA_RST_EN_Pos)       /* (PCR_RST_EN_1) DMA Reset Enable (DMA_RST_EN) Mask */
#define PCR_RST_EN_1_DMA_RST_EN(value)        (PCR_RST_EN_1_DMA_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_DMA_RST_EN_Pos)) /* Assignment of value for DMA_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_TFDP_RST_EN_Pos          _UINT32_(7)                                          /* (PCR_RST_EN_1) TFDP Reset Enable (TFDP_RST_EN) Position */
#define PCR_RST_EN_1_TFDP_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_1_TFDP_RST_EN_Pos)      /* (PCR_RST_EN_1) TFDP Reset Enable (TFDP_RST_EN) Mask */
#define PCR_RST_EN_1_TFDP_RST_EN(value)       (PCR_RST_EN_1_TFDP_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_TFDP_RST_EN_Pos)) /* Assignment of value for TFDP_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_WDT_RST_EN_Pos           _UINT32_(9)                                          /* (PCR_RST_EN_1) WDT Reset Enable (WDT_RST_EN) Position */
#define PCR_RST_EN_1_WDT_RST_EN_Msk           (_UINT32_(0x1) << PCR_RST_EN_1_WDT_RST_EN_Pos)       /* (PCR_RST_EN_1) WDT Reset Enable (WDT_RST_EN) Mask */
#define PCR_RST_EN_1_WDT_RST_EN(value)        (PCR_RST_EN_1_WDT_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_WDT_RST_EN_Pos)) /* Assignment of value for WDT_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_SMB0_RST_EN_Pos          _UINT32_(10)                                         /* (PCR_RST_EN_1) SMB0 Reset Enable (SMB0_RST_EN) Position */
#define PCR_RST_EN_1_SMB0_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_1_SMB0_RST_EN_Pos)      /* (PCR_RST_EN_1) SMB0 Reset Enable (SMB0_RST_EN) Mask */
#define PCR_RST_EN_1_SMB0_RST_EN(value)       (PCR_RST_EN_1_SMB0_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_SMB0_RST_EN_Pos)) /* Assignment of value for SMB0_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_TACH1_RST_EN_Pos         _UINT32_(11)                                         /* (PCR_RST_EN_1) TACH1 Reset Enable (TACH1_RST_EN) Position */
#define PCR_RST_EN_1_TACH1_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_1_TACH1_RST_EN_Pos)     /* (PCR_RST_EN_1) TACH1 Reset Enable (TACH1_RST_EN) Mask */
#define PCR_RST_EN_1_TACH1_RST_EN(value)      (PCR_RST_EN_1_TACH1_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_TACH1_RST_EN_Pos)) /* Assignment of value for TACH1_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_TACH2_RST_EN_Pos         _UINT32_(12)                                         /* (PCR_RST_EN_1) TACH2 Reset Enable (TACH2_RST_EN) Position */
#define PCR_RST_EN_1_TACH2_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_1_TACH2_RST_EN_Pos)     /* (PCR_RST_EN_1) TACH2 Reset Enable (TACH2_RST_EN) Mask */
#define PCR_RST_EN_1_TACH2_RST_EN(value)      (PCR_RST_EN_1_TACH2_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_TACH2_RST_EN_Pos)) /* Assignment of value for TACH2_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_TACH3_RST_EN_Pos         _UINT32_(13)                                         /* (PCR_RST_EN_1) TACH3 Reset Enable (TACH3_RST_EN) Position */
#define PCR_RST_EN_1_TACH3_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_1_TACH3_RST_EN_Pos)     /* (PCR_RST_EN_1) TACH3 Reset Enable (TACH3_RST_EN) Mask */
#define PCR_RST_EN_1_TACH3_RST_EN(value)      (PCR_RST_EN_1_TACH3_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_TACH3_RST_EN_Pos)) /* Assignment of value for TACH3_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_TACH4_RST_EN_Pos         _UINT32_(14)                                         /* (PCR_RST_EN_1) TACH4 Reset Enable (TACH4_RST_EN) Position */
#define PCR_RST_EN_1_TACH4_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_1_TACH4_RST_EN_Pos)     /* (PCR_RST_EN_1) TACH4 Reset Enable (TACH4_RST_EN) Mask */
#define PCR_RST_EN_1_TACH4_RST_EN(value)      (PCR_RST_EN_1_TACH4_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_TACH4_RST_EN_Pos)) /* Assignment of value for TACH4_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_TACH5_RST_EN_Pos         _UINT32_(15)                                         /* (PCR_RST_EN_1) TACH5 Reset Enable (TACH5_RST_EN) Position */
#define PCR_RST_EN_1_TACH5_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_1_TACH5_RST_EN_Pos)     /* (PCR_RST_EN_1) TACH5 Reset Enable (TACH5_RST_EN) Mask */
#define PCR_RST_EN_1_TACH5_RST_EN(value)      (PCR_RST_EN_1_TACH5_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_TACH5_RST_EN_Pos)) /* Assignment of value for TACH5_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_TACH6_RST_EN_Pos         _UINT32_(16)                                         /* (PCR_RST_EN_1) TACH6 Reset Enable (TACH6_RST_EN) Position */
#define PCR_RST_EN_1_TACH6_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_1_TACH6_RST_EN_Pos)     /* (PCR_RST_EN_1) TACH6 Reset Enable (TACH6_RST_EN) Mask */
#define PCR_RST_EN_1_TACH6_RST_EN(value)      (PCR_RST_EN_1_TACH6_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_TACH6_RST_EN_Pos)) /* Assignment of value for TACH6_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_TACH7_RST_EN_Pos         _UINT32_(17)                                         /* (PCR_RST_EN_1) TACH7 Reset Enable (TACH7_RST_EN) Position */
#define PCR_RST_EN_1_TACH7_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_1_TACH7_RST_EN_Pos)     /* (PCR_RST_EN_1) TACH7 Reset Enable (TACH7_RST_EN) Mask */
#define PCR_RST_EN_1_TACH7_RST_EN(value)      (PCR_RST_EN_1_TACH7_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_TACH7_RST_EN_Pos)) /* Assignment of value for TACH7_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_PWM1_RST_EN_Pos          _UINT32_(20)                                         /* (PCR_RST_EN_1) PWM1 Reset Enable (PWM1_RST_EN) Position */
#define PCR_RST_EN_1_PWM1_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_1_PWM1_RST_EN_Pos)      /* (PCR_RST_EN_1) PWM1 Reset Enable (PWM1_RST_EN) Mask */
#define PCR_RST_EN_1_PWM1_RST_EN(value)       (PCR_RST_EN_1_PWM1_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_PWM1_RST_EN_Pos)) /* Assignment of value for PWM1_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_PWM2_RST_EN_Pos          _UINT32_(21)                                         /* (PCR_RST_EN_1) PWM2 Reset Enable (PWM2_RST_EN) Position */
#define PCR_RST_EN_1_PWM2_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_1_PWM2_RST_EN_Pos)      /* (PCR_RST_EN_1) PWM2 Reset Enable (PWM2_RST_EN) Mask */
#define PCR_RST_EN_1_PWM2_RST_EN(value)       (PCR_RST_EN_1_PWM2_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_PWM2_RST_EN_Pos)) /* Assignment of value for PWM2_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_PWM3_RST_EN_Pos          _UINT32_(22)                                         /* (PCR_RST_EN_1) PWM3 Reset Enable (PWM3_RST_EN) Position */
#define PCR_RST_EN_1_PWM3_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_1_PWM3_RST_EN_Pos)      /* (PCR_RST_EN_1) PWM3 Reset Enable (PWM3_RST_EN) Mask */
#define PCR_RST_EN_1_PWM3_RST_EN(value)       (PCR_RST_EN_1_PWM3_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_PWM3_RST_EN_Pos)) /* Assignment of value for PWM3_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_PWM4_RST_EN_Pos          _UINT32_(23)                                         /* (PCR_RST_EN_1) PWM4 Reset Enable (PWM4_RST_EN) Position */
#define PCR_RST_EN_1_PWM4_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_1_PWM4_RST_EN_Pos)      /* (PCR_RST_EN_1) PWM4 Reset Enable (PWM4_RST_EN) Mask */
#define PCR_RST_EN_1_PWM4_RST_EN(value)       (PCR_RST_EN_1_PWM4_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_PWM4_RST_EN_Pos)) /* Assignment of value for PWM4_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_PWM5_RST_EN_Pos          _UINT32_(24)                                         /* (PCR_RST_EN_1) PWM5 Reset Enable (PWM5_RST_EN) Position */
#define PCR_RST_EN_1_PWM5_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_1_PWM5_RST_EN_Pos)      /* (PCR_RST_EN_1) PWM5 Reset Enable (PWM5_RST_EN) Mask */
#define PCR_RST_EN_1_PWM5_RST_EN(value)       (PCR_RST_EN_1_PWM5_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_PWM5_RST_EN_Pos)) /* Assignment of value for PWM5_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_PWM6_RST_EN_Pos          _UINT32_(25)                                         /* (PCR_RST_EN_1) PWM6 Reset Enable (PWM6_RST_EN) Position */
#define PCR_RST_EN_1_PWM6_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_1_PWM6_RST_EN_Pos)      /* (PCR_RST_EN_1) PWM6 Reset Enable (PWM6_RST_EN) Mask */
#define PCR_RST_EN_1_PWM6_RST_EN(value)       (PCR_RST_EN_1_PWM6_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_PWM6_RST_EN_Pos)) /* Assignment of value for PWM6_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_PWM7_RST_EN_Pos          _UINT32_(26)                                         /* (PCR_RST_EN_1) PWM7 Reset Enable (PWM7_RST_EN) Position */
#define PCR_RST_EN_1_PWM7_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_1_PWM7_RST_EN_Pos)      /* (PCR_RST_EN_1) PWM7 Reset Enable (PWM7_RST_EN) Mask */
#define PCR_RST_EN_1_PWM7_RST_EN(value)       (PCR_RST_EN_1_PWM7_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_PWM7_RST_EN_Pos)) /* Assignment of value for PWM7_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_PWM8_RST_EN_Pos          _UINT32_(27)                                         /* (PCR_RST_EN_1) PWM8 Reset Enable (PWM8_RST_EN) Position */
#define PCR_RST_EN_1_PWM8_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_1_PWM8_RST_EN_Pos)      /* (PCR_RST_EN_1) PWM8 Reset Enable (PWM8_RST_EN) Mask */
#define PCR_RST_EN_1_PWM8_RST_EN(value)       (PCR_RST_EN_1_PWM8_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_PWM8_RST_EN_Pos)) /* Assignment of value for PWM8_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_TMR16_0_RST_EN_Pos       _UINT32_(30)                                         /* (PCR_RST_EN_1) TIMER16_0 Reset Enable (TIMER16_0_RST_EN) Position */
#define PCR_RST_EN_1_TMR16_0_RST_EN_Msk       (_UINT32_(0x1) << PCR_RST_EN_1_TMR16_0_RST_EN_Pos)   /* (PCR_RST_EN_1) TIMER16_0 Reset Enable (TIMER16_0_RST_EN) Mask */
#define PCR_RST_EN_1_TMR16_0_RST_EN(value)    (PCR_RST_EN_1_TMR16_0_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_TMR16_0_RST_EN_Pos)) /* Assignment of value for TMR16_0_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_TMR16_1_RST_EN_Pos       _UINT32_(31)                                         /* (PCR_RST_EN_1) TIMER16_1 Reset Enable (TIMER16_1_RST_EN) Position */
#define PCR_RST_EN_1_TMR16_1_RST_EN_Msk       (_UINT32_(0x1) << PCR_RST_EN_1_TMR16_1_RST_EN_Pos)   /* (PCR_RST_EN_1) TIMER16_1 Reset Enable (TIMER16_1_RST_EN) Mask */
#define PCR_RST_EN_1_TMR16_1_RST_EN(value)    (PCR_RST_EN_1_TMR16_1_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_1_TMR16_1_RST_EN_Pos)) /* Assignment of value for TMR16_1_RST_EN in the PCR_RST_EN_1 register */
#define PCR_RST_EN_1_Msk                      _UINT32_(0xCFF3FED7)                                 /* (PCR_RST_EN_1) Register Mask  */


/* -------- PCR_RST_EN_2 : (PCR Offset: 0x78) (R/W 32) Reset Enable 2 Register -------- */
#define PCR_RST_EN_2_RESETVALUE               _UINT32_(0x00)                                       /*  (PCR_RST_EN_2) Reset Enable 2 Register  Reset Value */

#define PCR_RST_EN_2_IMAP0_RST_EN_Pos         _UINT32_(0)                                          /* (PCR_RST_EN_2) IMAP 0 Reset Enable (IMAP0_RST_EN) Position */
#define PCR_RST_EN_2_IMAP0_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_2_IMAP0_RST_EN_Pos)     /* (PCR_RST_EN_2) IMAP 0 Reset Enable (IMAP0_RST_EN) Mask */
#define PCR_RST_EN_2_IMAP0_RST_EN(value)      (PCR_RST_EN_2_IMAP0_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_2_IMAP0_RST_EN_Pos)) /* Assignment of value for IMAP0_RST_EN in the PCR_RST_EN_2 register */
#define PCR_RST_EN_2_UART0_RST_EN_Pos         _UINT32_(1)                                          /* (PCR_RST_EN_2) UART 0 Reset Enable Position */
#define PCR_RST_EN_2_UART0_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_2_UART0_RST_EN_Pos)     /* (PCR_RST_EN_2) UART 0 Reset Enable Mask */
#define PCR_RST_EN_2_UART0_RST_EN(value)      (PCR_RST_EN_2_UART0_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_2_UART0_RST_EN_Pos)) /* Assignment of value for UART0_RST_EN in the PCR_RST_EN_2 register */
#define PCR_RST_EN_2_UART1_RST_EN_Pos         _UINT32_(2)                                          /* (PCR_RST_EN_2) UART 1 Reset Enable Position */
#define PCR_RST_EN_2_UART1_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_2_UART1_RST_EN_Pos)     /* (PCR_RST_EN_2) UART 1 Reset Enable Mask */
#define PCR_RST_EN_2_UART1_RST_EN(value)      (PCR_RST_EN_2_UART1_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_2_UART1_RST_EN_Pos)) /* Assignment of value for UART1_RST_EN in the PCR_RST_EN_2 register */
#define PCR_RST_EN_2_IMAP1_RST_EN_Pos         _UINT32_(3)                                          /* (PCR_RST_EN_2) IMAP 1 Reset Enable (IMAP1_RST_EN) Position */
#define PCR_RST_EN_2_IMAP1_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_2_IMAP1_RST_EN_Pos)     /* (PCR_RST_EN_2) IMAP 1 Reset Enable (IMAP1_RST_EN) Mask */
#define PCR_RST_EN_2_IMAP1_RST_EN(value)      (PCR_RST_EN_2_IMAP1_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_2_IMAP1_RST_EN_Pos)) /* Assignment of value for IMAP1_RST_EN in the PCR_RST_EN_2 register */
#define PCR_RST_EN_2_IMAP2_RST_EN_Pos         _UINT32_(4)                                          /* (PCR_RST_EN_2) IMAP 2 Reset Enable (IMAP2_RST_EN) Position */
#define PCR_RST_EN_2_IMAP2_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_2_IMAP2_RST_EN_Pos)     /* (PCR_RST_EN_2) IMAP 2 Reset Enable (IMAP2_RST_EN) Mask */
#define PCR_RST_EN_2_IMAP2_RST_EN(value)      (PCR_RST_EN_2_IMAP2_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_2_IMAP2_RST_EN_Pos)) /* Assignment of value for IMAP2_RST_EN in the PCR_RST_EN_2 register */
#define PCR_RST_EN_2_PARLPRT_RST_EN_Pos       _UINT32_(11)                                         /* (PCR_RST_EN_2) UART 1 RESET Enable Position */
#define PCR_RST_EN_2_PARLPRT_RST_EN_Msk       (_UINT32_(0x1) << PCR_RST_EN_2_PARLPRT_RST_EN_Pos)   /* (PCR_RST_EN_2) UART 1 RESET Enable Mask */
#define PCR_RST_EN_2_PARLPRT_RST_EN(value)    (PCR_RST_EN_2_PARLPRT_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_2_PARLPRT_RST_EN_Pos)) /* Assignment of value for PARLPRT_RST_EN in the PCR_RST_EN_2 register */
#define PCR_RST_EN_2_ACPI_EC0_RST_EN_Pos      _UINT32_(13)                                         /* (PCR_RST_EN_2) ACPI EC 0 Reset Enable (ACPI_EC_0_RST_EN) Position */
#define PCR_RST_EN_2_ACPI_EC0_RST_EN_Msk      (_UINT32_(0x1) << PCR_RST_EN_2_ACPI_EC0_RST_EN_Pos)  /* (PCR_RST_EN_2) ACPI EC 0 Reset Enable (ACPI_EC_0_RST_EN) Mask */
#define PCR_RST_EN_2_ACPI_EC0_RST_EN(value)   (PCR_RST_EN_2_ACPI_EC0_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_2_ACPI_EC0_RST_EN_Pos)) /* Assignment of value for ACPI_EC0_RST_EN in the PCR_RST_EN_2 register */
#define PCR_RST_EN_2_ACPI_EC1_RST_EN_Pos      _UINT32_(14)                                         /* (PCR_RST_EN_2) ACPI EC 1 Reset Enable (ACPI_EC_1_RST_EN) Position */
#define PCR_RST_EN_2_ACPI_EC1_RST_EN_Msk      (_UINT32_(0x1) << PCR_RST_EN_2_ACPI_EC1_RST_EN_Pos)  /* (PCR_RST_EN_2) ACPI EC 1 Reset Enable (ACPI_EC_1_RST_EN) Mask */
#define PCR_RST_EN_2_ACPI_EC1_RST_EN(value)   (PCR_RST_EN_2_ACPI_EC1_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_2_ACPI_EC1_RST_EN_Pos)) /* Assignment of value for ACPI_EC1_RST_EN in the PCR_RST_EN_2 register */
#define PCR_RST_EN_2_ACPI_PM1_RST_EN_Pos      _UINT32_(15)                                         /* (PCR_RST_EN_2) ACPI PM1 Reset Enable (ACPI_PM1_RST_EN) Position */
#define PCR_RST_EN_2_ACPI_PM1_RST_EN_Msk      (_UINT32_(0x1) << PCR_RST_EN_2_ACPI_PM1_RST_EN_Pos)  /* (PCR_RST_EN_2) ACPI PM1 Reset Enable (ACPI_PM1_RST_EN) Mask */
#define PCR_RST_EN_2_ACPI_PM1_RST_EN(value)   (PCR_RST_EN_2_ACPI_PM1_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_2_ACPI_PM1_RST_EN_Pos)) /* Assignment of value for ACPI_PM1_RST_EN in the PCR_RST_EN_2 register */
#define PCR_RST_EN_2_KBCEM_RST_EN_Pos         _UINT32_(16)                                         /* (PCR_RST_EN_2) 8042EM Reset Enable (8042EM_RST_EN) Position */
#define PCR_RST_EN_2_KBCEM_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_2_KBCEM_RST_EN_Pos)     /* (PCR_RST_EN_2) 8042EM Reset Enable (8042EM_RST_EN) Mask */
#define PCR_RST_EN_2_KBCEM_RST_EN(value)      (PCR_RST_EN_2_KBCEM_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_2_KBCEM_RST_EN_Pos)) /* Assignment of value for KBCEM_RST_EN in the PCR_RST_EN_2 register */
#define PCR_RST_EN_2_MBX_RST_EN_Pos           _UINT32_(17)                                         /* (PCR_RST_EN_2) Mailbox Reset Enable (MBX_RST_EN) Position */
#define PCR_RST_EN_2_MBX_RST_EN_Msk           (_UINT32_(0x1) << PCR_RST_EN_2_MBX_RST_EN_Pos)       /* (PCR_RST_EN_2) Mailbox Reset Enable (MBX_RST_EN) Mask */
#define PCR_RST_EN_2_MBX_RST_EN(value)        (PCR_RST_EN_2_MBX_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_2_MBX_RST_EN_Pos)) /* Assignment of value for MBX_RST_EN in the PCR_RST_EN_2 register */
#define PCR_RST_EN_2_RTC_RST_EN_Pos           _UINT32_(18)                                         /* (PCR_RST_EN_2) RTC Reset Enable (RTC_RST_EN) Position */
#define PCR_RST_EN_2_RTC_RST_EN_Msk           (_UINT32_(0x1) << PCR_RST_EN_2_RTC_RST_EN_Pos)       /* (PCR_RST_EN_2) RTC Reset Enable (RTC_RST_EN) Mask */
#define PCR_RST_EN_2_RTC_RST_EN(value)        (PCR_RST_EN_2_RTC_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_2_RTC_RST_EN_Pos)) /* Assignment of value for RTC_RST_EN in the PCR_RST_EN_2 register */
#define PCR_RST_EN_2_ESPI2AHB_RST_EN_Pos      _UINT32_(19)                                         /* (PCR_RST_EN_2) eSPI to AHB Reset Enable (ESPI2AHB_RST_EN) Position */
#define PCR_RST_EN_2_ESPI2AHB_RST_EN_Msk      (_UINT32_(0x1) << PCR_RST_EN_2_ESPI2AHB_RST_EN_Pos)  /* (PCR_RST_EN_2) eSPI to AHB Reset Enable (ESPI2AHB_RST_EN) Mask */
#define PCR_RST_EN_2_ESPI2AHB_RST_EN(value)   (PCR_RST_EN_2_ESPI2AHB_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_2_ESPI2AHB_RST_EN_Pos)) /* Assignment of value for ESPI2AHB_RST_EN in the PCR_RST_EN_2 register */
#define PCR_RST_EN_2_SCRATCH_32_RST_EN_Pos    _UINT32_(20)                                         /* (PCR_RST_EN_2) SCRATCH 32 Reset Enable Position */
#define PCR_RST_EN_2_SCRATCH_32_RST_EN_Msk    (_UINT32_(0x1) << PCR_RST_EN_2_SCRATCH_32_RST_EN_Pos) /* (PCR_RST_EN_2) SCRATCH 32 Reset Enable Mask */
#define PCR_RST_EN_2_SCRATCH_32_RST_EN(value) (PCR_RST_EN_2_SCRATCH_32_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_2_SCRATCH_32_RST_EN_Pos)) /* Assignment of value for SCRATCH_32_RST_EN in the PCR_RST_EN_2 register */
#define PCR_RST_EN_2_ACPI_EC_2_RST_EN_Pos     _UINT32_(21)                                         /* (PCR_RST_EN_2) ACPI EC 2 Reset Enable (ACPI_EC_2_RST_EN) Position */
#define PCR_RST_EN_2_ACPI_EC_2_RST_EN_Msk     (_UINT32_(0x1) << PCR_RST_EN_2_ACPI_EC_2_RST_EN_Pos) /* (PCR_RST_EN_2) ACPI EC 2 Reset Enable (ACPI_EC_2_RST_EN) Mask */
#define PCR_RST_EN_2_ACPI_EC_2_RST_EN(value)  (PCR_RST_EN_2_ACPI_EC_2_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_2_ACPI_EC_2_RST_EN_Pos)) /* Assignment of value for ACPI_EC_2_RST_EN in the PCR_RST_EN_2 register */
#define PCR_RST_EN_2_ACPI_EC_3_RST_EN_Pos     _UINT32_(22)                                         /* (PCR_RST_EN_2) ACPI EC 3 Reset Enable (ACPI_EC_3_RST_EN) Position */
#define PCR_RST_EN_2_ACPI_EC_3_RST_EN_Msk     (_UINT32_(0x1) << PCR_RST_EN_2_ACPI_EC_3_RST_EN_Pos) /* (PCR_RST_EN_2) ACPI EC 3 Reset Enable (ACPI_EC_3_RST_EN) Mask */
#define PCR_RST_EN_2_ACPI_EC_3_RST_EN(value)  (PCR_RST_EN_2_ACPI_EC_3_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_2_ACPI_EC_3_RST_EN_Pos)) /* Assignment of value for ACPI_EC_3_RST_EN in the PCR_RST_EN_2 register */
#define PCR_RST_EN_2_ACPI_EC_4_RST_EN_Pos     _UINT32_(23)                                         /* (PCR_RST_EN_2) ACPI EC 4 Reset Enable (ACPI_EC_4_RST_EN) Position */
#define PCR_RST_EN_2_ACPI_EC_4_RST_EN_Msk     (_UINT32_(0x1) << PCR_RST_EN_2_ACPI_EC_4_RST_EN_Pos) /* (PCR_RST_EN_2) ACPI EC 4 Reset Enable (ACPI_EC_4_RST_EN) Mask */
#define PCR_RST_EN_2_ACPI_EC_4_RST_EN(value)  (PCR_RST_EN_2_ACPI_EC_4_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_2_ACPI_EC_4_RST_EN_Pos)) /* Assignment of value for ACPI_EC_4_RST_EN in the PCR_RST_EN_2 register */
#define PCR_RST_EN_2_PORT_80_0_RST_EN_Pos     _UINT32_(25)                                         /* (PCR_RST_EN_2) Port 80 0 Reset Enable Position */
#define PCR_RST_EN_2_PORT_80_0_RST_EN_Msk     (_UINT32_(0x1) << PCR_RST_EN_2_PORT_80_0_RST_EN_Pos) /* (PCR_RST_EN_2) Port 80 0 Reset Enable Mask */
#define PCR_RST_EN_2_PORT_80_0_RST_EN(value)  (PCR_RST_EN_2_PORT_80_0_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_2_PORT_80_0_RST_EN_Pos)) /* Assignment of value for PORT_80_0_RST_EN in the PCR_RST_EN_2 register */
#define PCR_RST_EN_2_UART2_RST_EN_Pos         _UINT32_(28)                                         /* (PCR_RST_EN_2) UART 2 Reset Enable Position */
#define PCR_RST_EN_2_UART2_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_2_UART2_RST_EN_Pos)     /* (PCR_RST_EN_2) UART 2 Reset Enable Mask */
#define PCR_RST_EN_2_UART2_RST_EN(value)      (PCR_RST_EN_2_UART2_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_2_UART2_RST_EN_Pos)) /* Assignment of value for UART2_RST_EN in the PCR_RST_EN_2 register */
#define PCR_RST_EN_2_UART3_RST_EN_Pos         _UINT32_(30)                                         /* (PCR_RST_EN_2) UART 3 Reset Enable Position */
#define PCR_RST_EN_2_UART3_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_2_UART3_RST_EN_Pos)     /* (PCR_RST_EN_2) UART 3 Reset Enable Mask */
#define PCR_RST_EN_2_UART3_RST_EN(value)      (PCR_RST_EN_2_UART3_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_2_UART3_RST_EN_Pos)) /* Assignment of value for UART3_RST_EN in the PCR_RST_EN_2 register */
#define PCR_RST_EN_2_Msk                      _UINT32_(0x52FFE81F)                                 /* (PCR_RST_EN_2) Register Mask  */


/* -------- PCR_RST_EN_3 : (PCR Offset: 0x7C) (R/W 32) Reset Enable 3 Register -------- */
#define PCR_RST_EN_3_RESETVALUE               _UINT32_(0x00)                                       /*  (PCR_RST_EN_3) Reset Enable 3 Register  Reset Value */

#define PCR_RST_EN_3_PWRGAD0_RST_EN_Pos       _UINT32_(0)                                          /* (PCR_RST_EN_3) Power Guard 0 Reset Enable (PWRGAD0_RST_EN) Position */
#define PCR_RST_EN_3_PWRGAD0_RST_EN_Msk       (_UINT32_(0x1) << PCR_RST_EN_3_PWRGAD0_RST_EN_Pos)   /* (PCR_RST_EN_3) Power Guard 0 Reset Enable (PWRGAD0_RST_EN) Mask */
#define PCR_RST_EN_3_PWRGAD0_RST_EN(value)    (PCR_RST_EN_3_PWRGAD0_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_PWRGAD0_RST_EN_Pos)) /* Assignment of value for PWRGAD0_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_PWRGAD1_RST_EN_Pos       _UINT32_(1)                                          /* (PCR_RST_EN_3) Power Guard 1 Reset Enable (PWRGAD1_RST_EN) Position */
#define PCR_RST_EN_3_PWRGAD1_RST_EN_Msk       (_UINT32_(0x1) << PCR_RST_EN_3_PWRGAD1_RST_EN_Pos)   /* (PCR_RST_EN_3) Power Guard 1 Reset Enable (PWRGAD1_RST_EN) Mask */
#define PCR_RST_EN_3_PWRGAD1_RST_EN(value)    (PCR_RST_EN_3_PWRGAD1_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_PWRGAD1_RST_EN_Pos)) /* Assignment of value for PWRGAD1_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_ADC_RST_EN_Pos           _UINT32_(3)                                          /* (PCR_RST_EN_3) ADC Reset Enable (ADC_RST_EN) Position */
#define PCR_RST_EN_3_ADC_RST_EN_Msk           (_UINT32_(0x1) << PCR_RST_EN_3_ADC_RST_EN_Pos)       /* (PCR_RST_EN_3) ADC Reset Enable (ADC_RST_EN) Mask */
#define PCR_RST_EN_3_ADC_RST_EN(value)        (PCR_RST_EN_3_ADC_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_ADC_RST_EN_Pos)) /* Assignment of value for ADC_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_PS2_0_RST_EN_Pos         _UINT32_(5)                                          /* (PCR_RST_EN_3) PS2_0 Reset Enable (PS2_0_RST_EN) Position */
#define PCR_RST_EN_3_PS2_0_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_3_PS2_0_RST_EN_Pos)     /* (PCR_RST_EN_3) PS2_0 Reset Enable (PS2_0_RST_EN) Mask */
#define PCR_RST_EN_3_PS2_0_RST_EN(value)      (PCR_RST_EN_3_PS2_0_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_PS2_0_RST_EN_Pos)) /* Assignment of value for PS2_0_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_PS2_1_RST_EN_Pos         _UINT32_(6)                                          /* (PCR_RST_EN_3) PS2_1 Reset Enable (PS2_1_RST_EN) Position */
#define PCR_RST_EN_3_PS2_1_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_3_PS2_1_RST_EN_Pos)     /* (PCR_RST_EN_3) PS2_1 Reset Enable (PS2_1_RST_EN) Mask */
#define PCR_RST_EN_3_PS2_1_RST_EN(value)      (PCR_RST_EN_3_PS2_1_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_PS2_1_RST_EN_Pos)) /* Assignment of value for PS2_1_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_GPSPI_0_RST_EN_Pos       _UINT32_(9)                                          /* (PCR_RST_EN_3) GPSPI 0 Reset Enable (GPSPI_0_RST_EN) Position */
#define PCR_RST_EN_3_GPSPI_0_RST_EN_Msk       (_UINT32_(0x1) << PCR_RST_EN_3_GPSPI_0_RST_EN_Pos)   /* (PCR_RST_EN_3) GPSPI 0 Reset Enable (GPSPI_0_RST_EN) Mask */
#define PCR_RST_EN_3_GPSPI_0_RST_EN(value)    (PCR_RST_EN_3_GPSPI_0_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_GPSPI_0_RST_EN_Pos)) /* Assignment of value for GPSPI_0_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_HTM_0_RST_EN_Pos         _UINT32_(10)                                         /* (PCR_RST_EN_3) Hibernation TIMER 0 Reset Enable (HTM_0_RST_EN) Position */
#define PCR_RST_EN_3_HTM_0_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_3_HTM_0_RST_EN_Pos)     /* (PCR_RST_EN_3) Hibernation TIMER 0 Reset Enable (HTM_0_RST_EN) Mask */
#define PCR_RST_EN_3_HTM_0_RST_EN(value)      (PCR_RST_EN_3_HTM_0_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_HTM_0_RST_EN_Pos)) /* Assignment of value for HTM_0_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_KMS_RST_EN_Pos           _UINT32_(11)                                         /* (PCR_RST_EN_3) KEYSCAN Reset Enable (KMS_RST_EN) Position */
#define PCR_RST_EN_3_KMS_RST_EN_Msk           (_UINT32_(0x1) << PCR_RST_EN_3_KMS_RST_EN_Pos)       /* (PCR_RST_EN_3) KEYSCAN Reset Enable (KMS_RST_EN) Mask */
#define PCR_RST_EN_3_KMS_RST_EN(value)        (PCR_RST_EN_3_KMS_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_KMS_RST_EN_Pos)) /* Assignment of value for KMS_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_RPM2PWM0_RST_EN_Pos      _UINT32_(12)                                         /* (PCR_RST_EN_3) RPM to PWM 0 Reset Enable (RPM2PWM0_RST_EN) Position */
#define PCR_RST_EN_3_RPM2PWM0_RST_EN_Msk      (_UINT32_(0x1) << PCR_RST_EN_3_RPM2PWM0_RST_EN_Pos)  /* (PCR_RST_EN_3) RPM to PWM 0 Reset Enable (RPM2PWM0_RST_EN) Mask */
#define PCR_RST_EN_3_RPM2PWM0_RST_EN(value)   (PCR_RST_EN_3_RPM2PWM0_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_RPM2PWM0_RST_EN_Pos)) /* Assignment of value for RPM2PWM0_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_SMB1_RST_EN_Pos          _UINT32_(13)                                         /* (PCR_RST_EN_3) SMB1 Reset Enable (SMB1_RST_EN) Position */
#define PCR_RST_EN_3_SMB1_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_3_SMB1_RST_EN_Pos)      /* (PCR_RST_EN_3) SMB1 Reset Enable (SMB1_RST_EN) Mask */
#define PCR_RST_EN_3_SMB1_RST_EN(value)       (PCR_RST_EN_3_SMB1_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_SMB1_RST_EN_Pos)) /* Assignment of value for SMB1_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_SMB2_RST_EN_Pos          _UINT32_(14)                                         /* (PCR_RST_EN_3) SMB2 Reset Enable (SMB2_RST_EN) Position */
#define PCR_RST_EN_3_SMB2_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_3_SMB2_RST_EN_Pos)      /* (PCR_RST_EN_3) SMB2 Reset Enable (SMB2_RST_EN) Mask */
#define PCR_RST_EN_3_SMB2_RST_EN(value)       (PCR_RST_EN_3_SMB2_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_SMB2_RST_EN_Pos)) /* Assignment of value for SMB2_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_SMB3_RST_EN_Pos          _UINT32_(15)                                         /* (PCR_RST_EN_3) SMB3 Reset Enable (SMB3_RST_EN) Position */
#define PCR_RST_EN_3_SMB3_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_3_SMB3_RST_EN_Pos)      /* (PCR_RST_EN_3) SMB3 Reset Enable (SMB3_RST_EN) Mask */
#define PCR_RST_EN_3_SMB3_RST_EN(value)       (PCR_RST_EN_3_SMB3_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_SMB3_RST_EN_Pos)) /* Assignment of value for SMB3_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_LED0_RST_EN_Pos          _UINT32_(16)                                         /* (PCR_RST_EN_3) LED0 Reset Enable (LED0_RST_EN) Position */
#define PCR_RST_EN_3_LED0_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_3_LED0_RST_EN_Pos)      /* (PCR_RST_EN_3) LED0 Reset Enable (LED0_RST_EN) Mask */
#define PCR_RST_EN_3_LED0_RST_EN(value)       (PCR_RST_EN_3_LED0_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_LED0_RST_EN_Pos)) /* Assignment of value for LED0_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_LED1_RST_EN_Pos          _UINT32_(17)                                         /* (PCR_RST_EN_3) LED1 Reset Enable (LED1_RST_EN) Position */
#define PCR_RST_EN_3_LED1_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_3_LED1_RST_EN_Pos)      /* (PCR_RST_EN_3) LED1 Reset Enable (LED1_RST_EN) Mask */
#define PCR_RST_EN_3_LED1_RST_EN(value)       (PCR_RST_EN_3_LED1_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_LED1_RST_EN_Pos)) /* Assignment of value for LED1_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_LED2_RST_EN_Pos          _UINT32_(18)                                         /* (PCR_RST_EN_3) LED2 Reset Enable (LED2_RST_EN) Position */
#define PCR_RST_EN_3_LED2_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_3_LED2_RST_EN_Pos)      /* (PCR_RST_EN_3) LED2 Reset Enable (LED2_RST_EN) Mask */
#define PCR_RST_EN_3_LED2_RST_EN(value)       (PCR_RST_EN_3_LED2_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_LED2_RST_EN_Pos)) /* Assignment of value for LED2_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_BC_LINK0_RST_EN_Pos      _UINT32_(19)                                         /* (PCR_RST_EN_3) BC_LINK0 Reset Enable (BC_LINK0_RST_EN) Position */
#define PCR_RST_EN_3_BC_LINK0_RST_EN_Msk      (_UINT32_(0x1) << PCR_RST_EN_3_BC_LINK0_RST_EN_Pos)  /* (PCR_RST_EN_3) BC_LINK0 Reset Enable (BC_LINK0_RST_EN) Mask */
#define PCR_RST_EN_3_BC_LINK0_RST_EN(value)   (PCR_RST_EN_3_BC_LINK0_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_BC_LINK0_RST_EN_Pos)) /* Assignment of value for BC_LINK0_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_SMB_4_RST_EN_Pos         _UINT32_(20)                                         /* (PCR_RST_EN_3) SMB 4 Reset Enable (SMB_4_RST_EN) Position */
#define PCR_RST_EN_3_SMB_4_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_3_SMB_4_RST_EN_Pos)     /* (PCR_RST_EN_3) SMB 4 Reset Enable (SMB_4_RST_EN) Mask */
#define PCR_RST_EN_3_SMB_4_RST_EN(value)      (PCR_RST_EN_3_SMB_4_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_SMB_4_RST_EN_Pos)) /* Assignment of value for SMB_4_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_TMR16_2_RST_EN_Pos       _UINT32_(21)                                         /* (PCR_RST_EN_3) TIMER16_2 Reset Enable (TIMER16_2_RST_EN) Position */
#define PCR_RST_EN_3_TMR16_2_RST_EN_Msk       (_UINT32_(0x1) << PCR_RST_EN_3_TMR16_2_RST_EN_Pos)   /* (PCR_RST_EN_3) TIMER16_2 Reset Enable (TIMER16_2_RST_EN) Mask */
#define PCR_RST_EN_3_TMR16_2_RST_EN(value)    (PCR_RST_EN_3_TMR16_2_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_TMR16_2_RST_EN_Pos)) /* Assignment of value for TMR16_2_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_TMR16_3_RST_EN_Pos       _UINT32_(22)                                         /* (PCR_RST_EN_3) TIMER16_3 Reset Enable (TIMER16_3_RST_EN) Position */
#define PCR_RST_EN_3_TMR16_3_RST_EN_Msk       (_UINT32_(0x1) << PCR_RST_EN_3_TMR16_3_RST_EN_Pos)   /* (PCR_RST_EN_3) TIMER16_3 Reset Enable (TIMER16_3_RST_EN) Mask */
#define PCR_RST_EN_3_TMR16_3_RST_EN(value)    (PCR_RST_EN_3_TMR16_3_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_TMR16_3_RST_EN_Pos)) /* Assignment of value for TMR16_3_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_TMR32_0_RST_EN_Pos       _UINT32_(23)                                         /* (PCR_RST_EN_3) TIMER32_0 Reset Enable (TIMER32_0_RST_EN) Position */
#define PCR_RST_EN_3_TMR32_0_RST_EN_Msk       (_UINT32_(0x1) << PCR_RST_EN_3_TMR32_0_RST_EN_Pos)   /* (PCR_RST_EN_3) TIMER32_0 Reset Enable (TIMER32_0_RST_EN) Mask */
#define PCR_RST_EN_3_TMR32_0_RST_EN(value)    (PCR_RST_EN_3_TMR32_0_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_TMR32_0_RST_EN_Pos)) /* Assignment of value for TMR32_0_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_TMR32_1_RST_EN_Pos       _UINT32_(24)                                         /* (PCR_RST_EN_3) TIMER32_1 Reset Enable (TIMER32_1_RST_EN) Position */
#define PCR_RST_EN_3_TMR32_1_RST_EN_Msk       (_UINT32_(0x1) << PCR_RST_EN_3_TMR32_1_RST_EN_Pos)   /* (PCR_RST_EN_3) TIMER32_1 Reset Enable (TIMER32_1_RST_EN) Mask */
#define PCR_RST_EN_3_TMR32_1_RST_EN(value)    (PCR_RST_EN_3_TMR32_1_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_TMR32_1_RST_EN_Pos)) /* Assignment of value for TMR32_1_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_LED3_RST_EN_Pos          _UINT32_(25)                                         /* (PCR_RST_EN_3) LED3 Reset Enable (LED3_RST_EN) Position */
#define PCR_RST_EN_3_LED3_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_3_LED3_RST_EN_Pos)      /* (PCR_RST_EN_3) LED3 Reset Enable (LED3_RST_EN) Mask */
#define PCR_RST_EN_3_LED3_RST_EN(value)       (PCR_RST_EN_3_LED3_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_LED3_RST_EN_Pos)) /* Assignment of value for LED3_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_CRYPTO_RST_EN_Pos        _UINT32_(26)                                         /* (PCR_RST_EN_3) CRYPTO Reset Enable Position */
#define PCR_RST_EN_3_CRYPTO_RST_EN_Msk        (_UINT32_(0x1) << PCR_RST_EN_3_CRYPTO_RST_EN_Pos)    /* (PCR_RST_EN_3) CRYPTO Reset Enable Mask */
#define PCR_RST_EN_3_CRYPTO_RST_EN(value)     (PCR_RST_EN_3_CRYPTO_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_CRYPTO_RST_EN_Pos)) /* Assignment of value for CRYPTO_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_LED4_RST_EN_Pos          _UINT32_(27)                                         /* (PCR_RST_EN_3) LED4 Reset Enable Position */
#define PCR_RST_EN_3_LED4_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_3_LED4_RST_EN_Pos)      /* (PCR_RST_EN_3) LED4 Reset Enable Mask */
#define PCR_RST_EN_3_LED4_RST_EN(value)       (PCR_RST_EN_3_LED4_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_LED4_RST_EN_Pos)) /* Assignment of value for LED4_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_LED5_RST_EN_Pos          _UINT32_(28)                                         /* (PCR_RST_EN_3) LED5 Reset Enable Position */
#define PCR_RST_EN_3_LED5_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_3_LED5_RST_EN_Pos)      /* (PCR_RST_EN_3) LED5 Reset Enable Mask */
#define PCR_RST_EN_3_LED5_RST_EN(value)       (PCR_RST_EN_3_LED5_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_LED5_RST_EN_Pos)) /* Assignment of value for LED5_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_HTM_1_RST_EN_Pos         _UINT32_(29)                                         /* (PCR_RST_EN_3) Hibernation TIMER 1 Reset Enable (HTM_1_RST_EN) Position */
#define PCR_RST_EN_3_HTM_1_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_3_HTM_1_RST_EN_Pos)     /* (PCR_RST_EN_3) Hibernation TIMER 1 Reset Enable (HTM_1_RST_EN) Mask */
#define PCR_RST_EN_3_HTM_1_RST_EN(value)      (PCR_RST_EN_3_HTM_1_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_HTM_1_RST_EN_Pos)) /* Assignment of value for HTM_1_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_CCTIMER_RST_EN_Pos       _UINT32_(30)                                         /* (PCR_RST_EN_3) Capture Compare Timer Reset Enable (CCTIMER_RST_EN) Position */
#define PCR_RST_EN_3_CCTIMER_RST_EN_Msk       (_UINT32_(0x1) << PCR_RST_EN_3_CCTIMER_RST_EN_Pos)   /* (PCR_RST_EN_3) Capture Compare Timer Reset Enable (CCTIMER_RST_EN) Mask */
#define PCR_RST_EN_3_CCTIMER_RST_EN(value)    (PCR_RST_EN_3_CCTIMER_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_CCTIMER_RST_EN_Pos)) /* Assignment of value for CCTIMER_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_PWM9_RST_EN_Pos          _UINT32_(31)                                         /* (PCR_RST_EN_3) PWM9 Reset Enable (PWM9_RST_EN) Position */
#define PCR_RST_EN_3_PWM9_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_3_PWM9_RST_EN_Pos)      /* (PCR_RST_EN_3) PWM9 Reset Enable (PWM9_RST_EN) Mask */
#define PCR_RST_EN_3_PWM9_RST_EN(value)       (PCR_RST_EN_3_PWM9_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_3_PWM9_RST_EN_Pos)) /* Assignment of value for PWM9_RST_EN in the PCR_RST_EN_3 register */
#define PCR_RST_EN_3_Msk                      _UINT32_(0xFFFFFE6B)                                 /* (PCR_RST_EN_3) Register Mask  */


/* -------- PCR_RST_EN_4 : (PCR Offset: 0x80) (R/W 32) Reset Enable 4 Register -------- */
#define PCR_RST_EN_4_RESETVALUE               _UINT32_(0x00)                                       /*  (PCR_RST_EN_4) Reset Enable 4 Register  Reset Value */

#define PCR_RST_EN_4_PWM10_RST_EN_Pos         _UINT32_(0)                                          /* (PCR_RST_EN_4) PWM10 Reset Enable (PWM10_RST_EN) Position */
#define PCR_RST_EN_4_PWM10_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_4_PWM10_RST_EN_Pos)     /* (PCR_RST_EN_4) PWM10 Reset Enable (PWM10_RST_EN) Mask */
#define PCR_RST_EN_4_PWM10_RST_EN(value)      (PCR_RST_EN_4_PWM10_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_4_PWM10_RST_EN_Pos)) /* Assignment of value for PWM10_RST_EN in the PCR_RST_EN_4 register */
#define PCR_RST_EN_4_PWM11_RST_EN_Pos         _UINT32_(1)                                          /* (PCR_RST_EN_4) PWM11 Reset Enable (PWM11_RST_EN) Position */
#define PCR_RST_EN_4_PWM11_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_4_PWM11_RST_EN_Pos)     /* (PCR_RST_EN_4) PWM11 Reset Enable (PWM11_RST_EN) Mask */
#define PCR_RST_EN_4_PWM11_RST_EN(value)      (PCR_RST_EN_4_PWM11_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_4_PWM11_RST_EN_Pos)) /* Assignment of value for PWM11_RST_EN in the PCR_RST_EN_4 register */
#define PCR_RST_EN_4_CNTTIM0_RST_EN_Pos       _UINT32_(2)                                          /* (PCR_RST_EN_4) Counter Timer 0 Reset Enable (CNTTIM0_RST_EN) Position */
#define PCR_RST_EN_4_CNTTIM0_RST_EN_Msk       (_UINT32_(0x1) << PCR_RST_EN_4_CNTTIM0_RST_EN_Pos)   /* (PCR_RST_EN_4) Counter Timer 0 Reset Enable (CNTTIM0_RST_EN) Mask */
#define PCR_RST_EN_4_CNTTIM0_RST_EN(value)    (PCR_RST_EN_4_CNTTIM0_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_4_CNTTIM0_RST_EN_Pos)) /* Assignment of value for CNTTIM0_RST_EN in the PCR_RST_EN_4 register */
#define PCR_RST_EN_4_CNTTIM1_RST_EN_Pos       _UINT32_(3)                                          /* (PCR_RST_EN_4) Counter Timer 1 Reset Enable (CNTTIM1_RST_EN) Position */
#define PCR_RST_EN_4_CNTTIM1_RST_EN_Msk       (_UINT32_(0x1) << PCR_RST_EN_4_CNTTIM1_RST_EN_Pos)   /* (PCR_RST_EN_4) Counter Timer 1 Reset Enable (CNTTIM1_RST_EN) Mask */
#define PCR_RST_EN_4_CNTTIM1_RST_EN(value)    (PCR_RST_EN_4_CNTTIM1_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_4_CNTTIM1_RST_EN_Pos)) /* Assignment of value for CNTTIM1_RST_EN in the PCR_RST_EN_4 register */
#define PCR_RST_EN_4_CNTTIM2_RST_EN_Pos       _UINT32_(4)                                          /* (PCR_RST_EN_4) Counter Timer 2 Reset Enable (CNTTIM2_RST_EN) Position */
#define PCR_RST_EN_4_CNTTIM2_RST_EN_Msk       (_UINT32_(0x1) << PCR_RST_EN_4_CNTTIM2_RST_EN_Pos)   /* (PCR_RST_EN_4) Counter Timer 2 Reset Enable (CNTTIM2_RST_EN) Mask */
#define PCR_RST_EN_4_CNTTIM2_RST_EN(value)    (PCR_RST_EN_4_CNTTIM2_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_4_CNTTIM2_RST_EN_Pos)) /* Assignment of value for CNTTIM2_RST_EN in the PCR_RST_EN_4 register */
#define PCR_RST_EN_4_CNTTIM3_RST_EN_Pos       _UINT32_(5)                                          /* (PCR_RST_EN_4) Counter Timer 3 Reset Enable (CNTTIM3_RST_EN) Position */
#define PCR_RST_EN_4_CNTTIM3_RST_EN_Msk       (_UINT32_(0x1) << PCR_RST_EN_4_CNTTIM3_RST_EN_Pos)   /* (PCR_RST_EN_4) Counter Timer 3 Reset Enable (CNTTIM3_RST_EN) Mask */
#define PCR_RST_EN_4_CNTTIM3_RST_EN(value)    (PCR_RST_EN_4_CNTTIM3_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_4_CNTTIM3_RST_EN_Pos)) /* Assignment of value for CNTTIM3_RST_EN in the PCR_RST_EN_4 register */
#define PCR_RST_EN_4_RTOS_RST_EN_Pos          _UINT32_(6)                                          /* (PCR_RST_EN_4) RTOS Reset Enable (RTOS_RST_EN) Position */
#define PCR_RST_EN_4_RTOS_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_4_RTOS_RST_EN_Pos)      /* (PCR_RST_EN_4) RTOS Reset Enable (RTOS_RST_EN) Mask */
#define PCR_RST_EN_4_RTOS_RST_EN(value)       (PCR_RST_EN_4_RTOS_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_4_RTOS_RST_EN_Pos)) /* Assignment of value for RTOS_RST_EN in the PCR_RST_EN_4 register */
#define PCR_RST_EN_4_RPM2PWM1_RST_EN_Pos      _UINT32_(7)                                          /* (PCR_RST_EN_4) RPM to PWM 1 Reset Enable (RPM2PWM1_RST_EN) Position */
#define PCR_RST_EN_4_RPM2PWM1_RST_EN_Msk      (_UINT32_(0x1) << PCR_RST_EN_4_RPM2PWM1_RST_EN_Pos)  /* (PCR_RST_EN_4) RPM to PWM 1 Reset Enable (RPM2PWM1_RST_EN) Mask */
#define PCR_RST_EN_4_RPM2PWM1_RST_EN(value)   (PCR_RST_EN_4_RPM2PWM1_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_4_RPM2PWM1_RST_EN_Pos)) /* Assignment of value for RPM2PWM1_RST_EN in the PCR_RST_EN_4 register */
#define PCR_RST_EN_4_QMSPI_RST_EN_Pos         _UINT32_(8)                                          /* (PCR_RST_EN_4) Quad Master SPI Reset Enable Position */
#define PCR_RST_EN_4_QMSPI_RST_EN_Msk         (_UINT32_(0x1) << PCR_RST_EN_4_QMSPI_RST_EN_Pos)     /* (PCR_RST_EN_4) Quad Master SPI Reset Enable Mask */
#define PCR_RST_EN_4_QMSPI_RST_EN(value)      (PCR_RST_EN_4_QMSPI_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_4_QMSPI_RST_EN_Pos)) /* Assignment of value for QMSPI_RST_EN in the PCR_RST_EN_4 register */
#define PCR_RST_EN_4_RC_ID0_RST_EN_Pos        _UINT32_(10)                                         /* (PCR_RST_EN_4) RC_ID0 Reset Enable (RC_ID0_RST_EN) Position */
#define PCR_RST_EN_4_RC_ID0_RST_EN_Msk        (_UINT32_(0x1) << PCR_RST_EN_4_RC_ID0_RST_EN_Pos)    /* (PCR_RST_EN_4) RC_ID0 Reset Enable (RC_ID0_RST_EN) Mask */
#define PCR_RST_EN_4_RC_ID0_RST_EN(value)     (PCR_RST_EN_4_RC_ID0_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_4_RC_ID0_RST_EN_Pos)) /* Assignment of value for RC_ID0_RST_EN in the PCR_RST_EN_4 register */
#define PCR_RST_EN_4_RC_ID1_RST_EN_Pos        _UINT32_(11)                                         /* (PCR_RST_EN_4) RC_ID1 Reset Enable (RC_ID1_RST_EN) Position */
#define PCR_RST_EN_4_RC_ID1_RST_EN_Msk        (_UINT32_(0x1) << PCR_RST_EN_4_RC_ID1_RST_EN_Pos)    /* (PCR_RST_EN_4) RC_ID1 Reset Enable (RC_ID1_RST_EN) Mask */
#define PCR_RST_EN_4_RC_ID1_RST_EN(value)     (PCR_RST_EN_4_RC_ID1_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_4_RC_ID1_RST_EN_Pos)) /* Assignment of value for RC_ID1_RST_EN in the PCR_RST_EN_4 register */
#define PCR_RST_EN_4_RC_ID2_RST_EN_Pos        _UINT32_(12)                                         /* (PCR_RST_EN_4) RC_ID2 Reset Enable (RC_ID2_RST_EN) Position */
#define PCR_RST_EN_4_RC_ID2_RST_EN_Msk        (_UINT32_(0x1) << PCR_RST_EN_4_RC_ID2_RST_EN_Pos)    /* (PCR_RST_EN_4) RC_ID2 Reset Enable (RC_ID2_RST_EN) Mask */
#define PCR_RST_EN_4_RC_ID2_RST_EN(value)     (PCR_RST_EN_4_RC_ID2_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_4_RC_ID2_RST_EN_Pos)) /* Assignment of value for RC_ID2_RST_EN in the PCR_RST_EN_4 register */
#define PCR_RST_EN_4_PHOT_RST_EN_Pos          _UINT32_(13)                                         /* (PCR_RST_EN_4) PROCHOT Reset Enable (PROCHOT_RST_EN) Position */
#define PCR_RST_EN_4_PHOT_RST_EN_Msk          (_UINT32_(0x1) << PCR_RST_EN_4_PHOT_RST_EN_Pos)      /* (PCR_RST_EN_4) PROCHOT Reset Enable (PROCHOT_RST_EN) Mask */
#define PCR_RST_EN_4_PHOT_RST_EN(value)       (PCR_RST_EN_4_PHOT_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_4_PHOT_RST_EN_Pos)) /* Assignment of value for PHOT_RST_EN in the PCR_RST_EN_4 register */
#define PCR_RST_EN_4_SPI_TRGT_RST_EN_Pos      _UINT32_(16)                                         /* (PCR_RST_EN_4) SPI Target Reset Enable (SPI_TRGT_RST_EN) Position */
#define PCR_RST_EN_4_SPI_TRGT_RST_EN_Msk      (_UINT32_(0x1) << PCR_RST_EN_4_SPI_TRGT_RST_EN_Pos)  /* (PCR_RST_EN_4) SPI Target Reset Enable (SPI_TRGT_RST_EN) Mask */
#define PCR_RST_EN_4_SPI_TRGT_RST_EN(value)   (PCR_RST_EN_4_SPI_TRGT_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_4_SPI_TRGT_RST_EN_Pos)) /* Assignment of value for SPI_TRGT_RST_EN in the PCR_RST_EN_4 register */
#define PCR_RST_EN_4_GPSPI_1_RST_EN_Pos       _UINT32_(22)                                         /* (PCR_RST_EN_4) GPSPI 1 Reset Enable (GPSPI_1_RST_EN) Position */
#define PCR_RST_EN_4_GPSPI_1_RST_EN_Msk       (_UINT32_(0x1) << PCR_RST_EN_4_GPSPI_1_RST_EN_Pos)   /* (PCR_RST_EN_4) GPSPI 1 Reset Enable (GPSPI_1_RST_EN) Mask */
#define PCR_RST_EN_4_GPSPI_1_RST_EN(value)    (PCR_RST_EN_4_GPSPI_1_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_4_GPSPI_1_RST_EN_Pos)) /* Assignment of value for GPSPI_1_RST_EN in the PCR_RST_EN_4 register */
#define PCR_RST_EN_4_I3CHST_RST_EN_Pos        _UINT32_(25)                                         /* (PCR_RST_EN_4) I3C Host Reset Enable (I3CHST_RST_EN) Position */
#define PCR_RST_EN_4_I3CHST_RST_EN_Msk        (_UINT32_(0x1) << PCR_RST_EN_4_I3CHST_RST_EN_Pos)    /* (PCR_RST_EN_4) I3C Host Reset Enable (I3CHST_RST_EN) Mask */
#define PCR_RST_EN_4_I3CHST_RST_EN(value)     (PCR_RST_EN_4_I3CHST_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_4_I3CHST_RST_EN_Pos)) /* Assignment of value for I3CHST_RST_EN in the PCR_RST_EN_4 register */
#define PCR_RST_EN_4_I3CSEC_RST_EN_Pos        _UINT32_(26)                                         /* (PCR_RST_EN_4) I3C Secondary Controller Reset Enable (I3CSEC_RST_EN) Position */
#define PCR_RST_EN_4_I3CSEC_RST_EN_Msk        (_UINT32_(0x1) << PCR_RST_EN_4_I3CSEC_RST_EN_Pos)    /* (PCR_RST_EN_4) I3C Secondary Controller Reset Enable (I3CSEC_RST_EN) Mask */
#define PCR_RST_EN_4_I3CSEC_RST_EN(value)     (PCR_RST_EN_4_I3CSEC_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_4_I3CSEC_RST_EN_Pos)) /* Assignment of value for I3CSEC_RST_EN in the PCR_RST_EN_4 register */
#define PCR_RST_EN_4_USB_RST_EN_Pos           _UINT32_(27)                                         /* (PCR_RST_EN_4) USB Reset Enable (USB_RST_EN) Position */
#define PCR_RST_EN_4_USB_RST_EN_Msk           (_UINT32_(0x1) << PCR_RST_EN_4_USB_RST_EN_Pos)       /* (PCR_RST_EN_4) USB Reset Enable (USB_RST_EN) Mask */
#define PCR_RST_EN_4_USB_RST_EN(value)        (PCR_RST_EN_4_USB_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_4_USB_RST_EN_Pos)) /* Assignment of value for USB_RST_EN in the PCR_RST_EN_4 register */
#define PCR_RST_EN_4_BROM_TMR_RST_EN_Pos      _UINT32_(28)                                         /* (PCR_RST_EN_4) Boot ROM Timer Reset Enable (BROM_TMR_RST_EN) Position */
#define PCR_RST_EN_4_BROM_TMR_RST_EN_Msk      (_UINT32_(0x1) << PCR_RST_EN_4_BROM_TMR_RST_EN_Pos)  /* (PCR_RST_EN_4) Boot ROM Timer Reset Enable (BROM_TMR_RST_EN) Mask */
#define PCR_RST_EN_4_BROM_TMR_RST_EN(value)   (PCR_RST_EN_4_BROM_TMR_RST_EN_Msk & (_UINT32_(value) << PCR_RST_EN_4_BROM_TMR_RST_EN_Pos)) /* Assignment of value for BROM_TMR_RST_EN in the PCR_RST_EN_4 register */
#define PCR_RST_EN_4_Msk                      _UINT32_(0x1E413DFF)                                 /* (PCR_RST_EN_4) Register Mask  */


/* -------- PCR_PERIPH_RST_EN_LOCK : (PCR Offset: 0x84) (R/W 32) LOCK Register -------- */
#define PCR_PERIPH_RST_EN_LOCK_RESETVALUE     _UINT32_(0xA6382D4D)                                 /*  (PCR_PERIPH_RST_EN_LOCK) LOCK Register  Reset Value */

#define PCR_PERIPH_RST_EN_LOCK_PCR_RST_EN_LOCK_Pos _UINT32_(0)                                          /* (PCR_PERIPH_RST_EN_LOCK) PCR Reset Enable Lock Register. Position */
#define PCR_PERIPH_RST_EN_LOCK_PCR_RST_EN_LOCK_Msk (_UINT32_(0xFFFFFFFF) << PCR_PERIPH_RST_EN_LOCK_PCR_RST_EN_LOCK_Pos) /* (PCR_PERIPH_RST_EN_LOCK) PCR Reset Enable Lock Register. Mask */
#define PCR_PERIPH_RST_EN_LOCK_PCR_RST_EN_LOCK(value) (PCR_PERIPH_RST_EN_LOCK_PCR_RST_EN_LOCK_Msk & (_UINT32_(value) << PCR_PERIPH_RST_EN_LOCK_PCR_RST_EN_LOCK_Pos)) /* Assignment of value for PCR_RST_EN_LOCK in the PCR_PERIPH_RST_EN_LOCK register */
#define PCR_PERIPH_RST_EN_LOCK_Msk            _UINT32_(0xFFFFFFFF)                                 /* (PCR_PERIPH_RST_EN_LOCK) Register Mask  */


/* -------- PCR_SFT_VBAT_POR : (PCR Offset: 0x88) (R/W 32) SOFT VBAT Register -------- */
#define PCR_SFT_VBAT_POR_RESETVALUE           _UINT32_(0x00)                                       /*  (PCR_SFT_VBAT_POR) SOFT VBAT Register  Reset Value */

#define PCR_SFT_VBAT_POR_SFT_VBAT_POR_Pos     _UINT32_(0)                                          /* (PCR_SFT_VBAT_POR) SOFT VBAT POWER ON RESET. Position */
#define PCR_SFT_VBAT_POR_SFT_VBAT_POR_Msk     (_UINT32_(0x1) << PCR_SFT_VBAT_POR_SFT_VBAT_POR_Pos) /* (PCR_SFT_VBAT_POR) SOFT VBAT POWER ON RESET. Mask */
#define PCR_SFT_VBAT_POR_SFT_VBAT_POR(value)  (PCR_SFT_VBAT_POR_SFT_VBAT_POR_Msk & (_UINT32_(value) << PCR_SFT_VBAT_POR_SFT_VBAT_POR_Pos)) /* Assignment of value for SFT_VBAT_POR in the PCR_SFT_VBAT_POR register */
#define PCR_SFT_VBAT_POR_Msk                  _UINT32_(0x00000001)                                 /* (PCR_SFT_VBAT_POR) Register Mask  */


/* -------- PCR_PLL_REF : (PCR Offset: 0x8C) (R/W 32) PLL reference clock select. -------- */
#define PCR_PLL_REF_RESETVALUE                _UINT32_(0x03)                                       /*  (PCR_PLL_REF) PLL reference clock select.  Reset Value */

#define PCR_PLL_REF_PLL_REF_SRC_Pos           _UINT32_(0)                                          /* (PCR_PLL_REF) Source 32kHz MUX Select for the PLL reference clock source. Position */
#define PCR_PLL_REF_PLL_REF_SRC_Msk           (_UINT32_(0x3) << PCR_PLL_REF_PLL_REF_SRC_Pos)       /* (PCR_PLL_REF) Source 32kHz MUX Select for the PLL reference clock source. Mask */
#define PCR_PLL_REF_PLL_REF_SRC(value)        (PCR_PLL_REF_PLL_REF_SRC_Msk & (_UINT32_(value) << PCR_PLL_REF_PLL_REF_SRC_Pos)) /* Assignment of value for PLL_REF_SRC in the PCR_PLL_REF register */
#define   PCR_PLL_REF_PLL_REF_SRC_INTERNAL_SILICON_OSC_Val _UINT32_(0x0)                                        /* (PCR_PLL_REF) Internal Silicon Oscillator  */
#define   PCR_PLL_REF_PLL_REF_SRC_XTAL_Val    _UINT32_(0x1)                                        /* (PCR_PLL_REF) XTAL Input  */
#define   PCR_PLL_REF_PLL_REF_SRC_VTR_PIN_32KHz_IN_Val _UINT32_(0x2)                                        /* (PCR_PLL_REF) VTR Pin 32KHZ In  */
#define   PCR_PLL_REF_PLL_REF_SRC_NONE_OFF_Val _UINT32_(0x3)                                        /* (PCR_PLL_REF) None (Off)  */
#define PCR_PLL_REF_PLL_REF_SRC_INTERNAL_SILICON_OSC (PCR_PLL_REF_PLL_REF_SRC_INTERNAL_SILICON_OSC_Val << PCR_PLL_REF_PLL_REF_SRC_Pos) /* (PCR_PLL_REF) Internal Silicon Oscillator Position */
#define PCR_PLL_REF_PLL_REF_SRC_XTAL          (PCR_PLL_REF_PLL_REF_SRC_XTAL_Val << PCR_PLL_REF_PLL_REF_SRC_Pos) /* (PCR_PLL_REF) XTAL Input Position */
#define PCR_PLL_REF_PLL_REF_SRC_VTR_PIN_32KHz_IN (PCR_PLL_REF_PLL_REF_SRC_VTR_PIN_32KHz_IN_Val << PCR_PLL_REF_PLL_REF_SRC_Pos) /* (PCR_PLL_REF) VTR Pin 32KHZ In Position */
#define PCR_PLL_REF_PLL_REF_SRC_NONE_OFF      (PCR_PLL_REF_PLL_REF_SRC_NONE_OFF_Val << PCR_PLL_REF_PLL_REF_SRC_Pos) /* (PCR_PLL_REF) None (Off) Position */
#define PCR_PLL_REF_PLL_REF_LCK_Pos           _UINT32_(7)                                          /* (PCR_PLL_REF) Lock PLL Reference clock source select bit. Position */
#define PCR_PLL_REF_PLL_REF_LCK_Msk           (_UINT32_(0x1) << PCR_PLL_REF_PLL_REF_LCK_Pos)       /* (PCR_PLL_REF) Lock PLL Reference clock source select bit. Mask */
#define PCR_PLL_REF_PLL_REF_LCK(value)        (PCR_PLL_REF_PLL_REF_LCK_Msk & (_UINT32_(value) << PCR_PLL_REF_PLL_REF_LCK_Pos)) /* Assignment of value for PLL_REF_LCK in the PCR_PLL_REF register */
#define PCR_PLL_REF_Msk                       _UINT32_(0x00000083)                                 /* (PCR_PLL_REF) Register Mask  */


/* -------- PCR_REG_CTRL_RUN : (PCR Offset: 0x94) ( R/ 32) Regulator Control Running Register -------- */
#define PCR_REG_CTRL_RUN_RESETVALUE           _UINT32_(0x00)                                       /*  (PCR_REG_CTRL_RUN) Regulator Control Running Register  Reset Value */

#define PCR_REG_CTRL_RUN_CTRL_RUN_Pos         _UINT32_(0)                                          /* (PCR_REG_CTRL_RUN) Regulator Control Running Register. Position */
#define PCR_REG_CTRL_RUN_CTRL_RUN_Msk         (_UINT32_(0xFFFFFFFF) << PCR_REG_CTRL_RUN_CTRL_RUN_Pos) /* (PCR_REG_CTRL_RUN) Regulator Control Running Register. Mask */
#define PCR_REG_CTRL_RUN_CTRL_RUN(value)      (PCR_REG_CTRL_RUN_CTRL_RUN_Msk & (_UINT32_(value) << PCR_REG_CTRL_RUN_CTRL_RUN_Pos)) /* Assignment of value for CTRL_RUN in the PCR_REG_CTRL_RUN register */
#define PCR_REG_CTRL_RUN_Msk                  _UINT32_(0xFFFFFFFF)                                 /* (PCR_REG_CTRL_RUN) Register Mask  */


/* -------- PCR_REG_CTRL_SLP : (PCR Offset: 0x98) ( R/ 32) Regulator Control Sleeping Register -------- */
#define PCR_REG_CTRL_SLP_RESETVALUE           _UINT32_(0x00)                                       /*  (PCR_REG_CTRL_SLP) Regulator Control Sleeping Register  Reset Value */

#define PCR_REG_CTRL_SLP_CTRL_SLP_Pos         _UINT32_(0)                                          /* (PCR_REG_CTRL_SLP) Regulator Control Running Register. Position */
#define PCR_REG_CTRL_SLP_CTRL_SLP_Msk         (_UINT32_(0xFFFFFFFF) << PCR_REG_CTRL_SLP_CTRL_SLP_Pos) /* (PCR_REG_CTRL_SLP) Regulator Control Running Register. Mask */
#define PCR_REG_CTRL_SLP_CTRL_SLP(value)      (PCR_REG_CTRL_SLP_CTRL_SLP_Msk & (_UINT32_(value) << PCR_REG_CTRL_SLP_CTRL_SLP_Pos)) /* Assignment of value for CTRL_SLP in the PCR_REG_CTRL_SLP register */
#define PCR_REG_CTRL_SLP_Msk                  _UINT32_(0xFFFFFFFF)                                 /* (PCR_REG_CTRL_SLP) Register Mask  */


/* -------- PCR_REG_TIM : (PCR Offset: 0x9C) ( R/ 32) Regulator Time Register -------- */
#define PCR_REG_TIM_RESETVALUE                _UINT32_(0x00)                                       /*  (PCR_REG_TIM) Regulator Time Register  Reset Value */

#define PCR_REG_TIM_PWRUP_DLY_Pos             _UINT32_(0)                                          /* (PCR_REG_TIM) Regulator Power Up delay Register. Position */
#define PCR_REG_TIM_PWRUP_DLY_Msk             (_UINT32_(0x3FFF) << PCR_REG_TIM_PWRUP_DLY_Pos)      /* (PCR_REG_TIM) Regulator Power Up delay Register. Mask */
#define PCR_REG_TIM_PWRUP_DLY(value)          (PCR_REG_TIM_PWRUP_DLY_Msk & (_UINT32_(value) << PCR_REG_TIM_PWRUP_DLY_Pos)) /* Assignment of value for PWRUP_DLY in the PCR_REG_TIM register */
#define PCR_REG_TIM_PWRDN_DLY_Pos             _UINT32_(16)                                         /* (PCR_REG_TIM) Regulator Power Down delay Register. Position */
#define PCR_REG_TIM_PWRDN_DLY_Msk             (_UINT32_(0x3FFF) << PCR_REG_TIM_PWRDN_DLY_Pos)      /* (PCR_REG_TIM) Regulator Power Down delay Register. Mask */
#define PCR_REG_TIM_PWRDN_DLY(value)          (PCR_REG_TIM_PWRDN_DLY_Msk & (_UINT32_(value) << PCR_REG_TIM_PWRDN_DLY_Pos)) /* Assignment of value for PWRDN_DLY in the PCR_REG_TIM register */
#define PCR_REG_TIM_Msk                       _UINT32_(0x3FFF3FFF)                                 /* (PCR_REG_TIM) Register Mask  */


/* -------- PCR_BNDGP_CTRL_RUN : (PCR Offset: 0xA4) ( R/ 32) Bandgap Control Running Register -------- */
#define PCR_BNDGP_CTRL_RUN_RESETVALUE         _UINT32_(0x00)                                       /*  (PCR_BNDGP_CTRL_RUN) Bandgap Control Running Register  Reset Value */

#define PCR_BNDGP_CTRL_RUN_CTRL_RUN_Pos       _UINT32_(0)                                          /* (PCR_BNDGP_CTRL_RUN) Regulator Control Running Register. Position */
#define PCR_BNDGP_CTRL_RUN_CTRL_RUN_Msk       (_UINT32_(0xFFFFFFFF) << PCR_BNDGP_CTRL_RUN_CTRL_RUN_Pos) /* (PCR_BNDGP_CTRL_RUN) Regulator Control Running Register. Mask */
#define PCR_BNDGP_CTRL_RUN_CTRL_RUN(value)    (PCR_BNDGP_CTRL_RUN_CTRL_RUN_Msk & (_UINT32_(value) << PCR_BNDGP_CTRL_RUN_CTRL_RUN_Pos)) /* Assignment of value for CTRL_RUN in the PCR_BNDGP_CTRL_RUN register */
#define PCR_BNDGP_CTRL_RUN_Msk                _UINT32_(0xFFFFFFFF)                                 /* (PCR_BNDGP_CTRL_RUN) Register Mask  */


/* -------- PCR_BNDGP_CTRL_SLP : (PCR Offset: 0xA8) ( R/ 32) Bandgap Control Sleeping Register -------- */
#define PCR_BNDGP_CTRL_SLP_RESETVALUE         _UINT32_(0x00)                                       /*  (PCR_BNDGP_CTRL_SLP) Bandgap Control Sleeping Register  Reset Value */

#define PCR_BNDGP_CTRL_SLP_CTRL_SLP_Pos       _UINT32_(0)                                          /* (PCR_BNDGP_CTRL_SLP) Regulator Control Running Register. Position */
#define PCR_BNDGP_CTRL_SLP_CTRL_SLP_Msk       (_UINT32_(0xFFFFFFFF) << PCR_BNDGP_CTRL_SLP_CTRL_SLP_Pos) /* (PCR_BNDGP_CTRL_SLP) Regulator Control Running Register. Mask */
#define PCR_BNDGP_CTRL_SLP_CTRL_SLP(value)    (PCR_BNDGP_CTRL_SLP_CTRL_SLP_Msk & (_UINT32_(value) << PCR_BNDGP_CTRL_SLP_CTRL_SLP_Pos)) /* Assignment of value for CTRL_SLP in the PCR_BNDGP_CTRL_SLP register */
#define PCR_BNDGP_CTRL_SLP_Msk                _UINT32_(0xFFFFFFFF)                                 /* (PCR_BNDGP_CTRL_SLP) Register Mask  */


/* -------- PCR_CLK_PRD : (PCR Offset: 0xC0) ( R/ 32) 32KHz Period Counter Register -------- */
#define PCR_CLK_PRD_RESETVALUE                _UINT32_(0x00)                                       /*  (PCR_CLK_PRD) 32KHz Period Counter Register  Reset Value */

#define PCR_CLK_PRD_CLK_PRD_Pos               _UINT32_(0)                                          /* (PCR_CLK_PRD) Counter 32khz period Counts system clock cycles between 2 positive edges of an 32kHz clock. Position */
#define PCR_CLK_PRD_CLK_PRD_Msk               (_UINT32_(0xFFFFFFFF) << PCR_CLK_PRD_CLK_PRD_Pos)    /* (PCR_CLK_PRD) Counter 32khz period Counts system clock cycles between 2 positive edges of an 32kHz clock. Mask */
#define PCR_CLK_PRD_CLK_PRD(value)            (PCR_CLK_PRD_CLK_PRD_Msk & (_UINT32_(value) << PCR_CLK_PRD_CLK_PRD_Pos)) /* Assignment of value for CLK_PRD in the PCR_CLK_PRD register */
#define PCR_CLK_PRD_Msk                       _UINT32_(0xFFFFFFFF)                                 /* (PCR_CLK_PRD) Register Mask  */


/* -------- PCR_CLK_HGHPLS : (PCR Offset: 0xC4) ( R/ 32) 32KHz Clock High Pulse Register -------- */
#define PCR_CLK_HGHPLS_RESETVALUE             _UINT32_(0x00)                                       /*  (PCR_CLK_HGHPLS) 32KHz Clock High Pulse Register  Reset Value */

#define PCR_CLK_HGHPLS_CLK_HGHPLS_Pos         _UINT32_(0)                                          /* (PCR_CLK_HGHPLS) Counter 32khz High Counts how many system clock cycles the 32kHz clock remains HIGH for. Position */
#define PCR_CLK_HGHPLS_CLK_HGHPLS_Msk         (_UINT32_(0xFFFFFFFF) << PCR_CLK_HGHPLS_CLK_HGHPLS_Pos) /* (PCR_CLK_HGHPLS) Counter 32khz High Counts how many system clock cycles the 32kHz clock remains HIGH for. Mask */
#define PCR_CLK_HGHPLS_CLK_HGHPLS(value)      (PCR_CLK_HGHPLS_CLK_HGHPLS_Msk & (_UINT32_(value) << PCR_CLK_HGHPLS_CLK_HGHPLS_Pos)) /* Assignment of value for CLK_HGHPLS in the PCR_CLK_HGHPLS register */
#define PCR_CLK_HGHPLS_Msk                    _UINT32_(0xFFFFFFFF)                                 /* (PCR_CLK_HGHPLS) Register Mask  */


/* -------- PCR_CLK_MINPRD : (PCR Offset: 0xC8) ( R/ 32) 32KHz Clock Min Period Register -------- */
#define PCR_CLK_MINPRD_RESETVALUE             _UINT32_(0x00)                                       /*  (PCR_CLK_MINPRD) 32KHz Clock Min Period Register  Reset Value */

#define PCR_CLK_MINPRD_CLK_MINPRD_Pos         _UINT32_(0)                                          /* (PCR_CLK_MINPRD) This is the minimum period count that is acceptable for the 32kHz counter to flag a PASS status. Position */
#define PCR_CLK_MINPRD_CLK_MINPRD_Msk         (_UINT32_(0xFFFFFFFF) << PCR_CLK_MINPRD_CLK_MINPRD_Pos) /* (PCR_CLK_MINPRD) This is the minimum period count that is acceptable for the 32kHz counter to flag a PASS status. Mask */
#define PCR_CLK_MINPRD_CLK_MINPRD(value)      (PCR_CLK_MINPRD_CLK_MINPRD_Msk & (_UINT32_(value) << PCR_CLK_MINPRD_CLK_MINPRD_Pos)) /* Assignment of value for CLK_MINPRD in the PCR_CLK_MINPRD register */
#define PCR_CLK_MINPRD_Msk                    _UINT32_(0xFFFFFFFF)                                 /* (PCR_CLK_MINPRD) Register Mask  */


/* -------- PCR_CLK_MAXPRD : (PCR Offset: 0xCC) (R/W 32) 32KHz Clock Max Period Register -------- */
#define PCR_CLK_MAXPRD_RESETVALUE             _UINT32_(0x00)                                       /*  (PCR_CLK_MAXPRD) 32KHz Clock Max Period Register  Reset Value */

#define PCR_CLK_MAXPRD_CLK_MAXPRD_Pos         _UINT32_(0)                                          /* (PCR_CLK_MAXPRD) This is the maximum period count that is acceptable for the 32kHz counter to flag a PASS status. Position */
#define PCR_CLK_MAXPRD_CLK_MAXPRD_Msk         (_UINT32_(0xFFFFFFFF) << PCR_CLK_MAXPRD_CLK_MAXPRD_Pos) /* (PCR_CLK_MAXPRD) This is the maximum period count that is acceptable for the 32kHz counter to flag a PASS status. Mask */
#define PCR_CLK_MAXPRD_CLK_MAXPRD(value)      (PCR_CLK_MAXPRD_CLK_MAXPRD_Msk & (_UINT32_(value) << PCR_CLK_MAXPRD_CLK_MAXPRD_Pos)) /* Assignment of value for CLK_MAXPRD in the PCR_CLK_MAXPRD register */
#define PCR_CLK_MAXPRD_Msk                    _UINT32_(0xFFFFFFFF)                                 /* (PCR_CLK_MAXPRD) Register Mask  */


/* -------- PCR_CLK_DTYVRTN : (PCR Offset: 0xD0) ( R/ 32) 32KHz Clock Duty Variation Register -------- */
#define PCR_CLK_DTYVRTN_RESETVALUE            _UINT32_(0x00)                                       /*  (PCR_CLK_DTYVRTN) 32KHz Clock Duty Variation Register  Reset Value */

#define PCR_CLK_DTYVRTN_CLK_DTYVRTN_Pos       _UINT32_(0)                                          /* (PCR_CLK_DTYVRTN) This is the difference in system clocks between the 32kHz clocks High Pulse Width and its Low Pulse Width. Position */
#define PCR_CLK_DTYVRTN_CLK_DTYVRTN_Msk       (_UINT32_(0xFFFFFFFF) << PCR_CLK_DTYVRTN_CLK_DTYVRTN_Pos) /* (PCR_CLK_DTYVRTN) This is the difference in system clocks between the 32kHz clocks High Pulse Width and its Low Pulse Width. Mask */
#define PCR_CLK_DTYVRTN_CLK_DTYVRTN(value)    (PCR_CLK_DTYVRTN_CLK_DTYVRTN_Msk & (_UINT32_(value) << PCR_CLK_DTYVRTN_CLK_DTYVRTN_Pos)) /* Assignment of value for CLK_DTYVRTN in the PCR_CLK_DTYVRTN register */
#define PCR_CLK_DTYVRTN_Msk                   _UINT32_(0xFFFFFFFF)                                 /* (PCR_CLK_DTYVRTN) Register Mask  */


/* -------- PCR_CLK_MAXDTYVRTN : (PCR Offset: 0xD4) (R/W 32) 32KHz Maximum Clock Duty Variation Register -------- */
#define PCR_CLK_MAXDTYVRTN_RESETVALUE         _UINT32_(0x00)                                       /*  (PCR_CLK_MAXDTYVRTN) 32KHz Maximum Clock Duty Variation Register  Reset Value */

#define PCR_CLK_MAXDTYVRTN_CLK_MAXDTYVRTN_Pos _UINT32_(0)                                          /* (PCR_CLK_MAXDTYVRTN) This is the difference maximum variation allowed to generate a PASS condition for the 32kHz clock Position */
#define PCR_CLK_MAXDTYVRTN_CLK_MAXDTYVRTN_Msk (_UINT32_(0xFFFFFFFF) << PCR_CLK_MAXDTYVRTN_CLK_MAXDTYVRTN_Pos) /* (PCR_CLK_MAXDTYVRTN) This is the difference maximum variation allowed to generate a PASS condition for the 32kHz clock Mask */
#define PCR_CLK_MAXDTYVRTN_CLK_MAXDTYVRTN(value) (PCR_CLK_MAXDTYVRTN_CLK_MAXDTYVRTN_Msk & (_UINT32_(value) << PCR_CLK_MAXDTYVRTN_CLK_MAXDTYVRTN_Pos)) /* Assignment of value for CLK_MAXDTYVRTN in the PCR_CLK_MAXDTYVRTN register */
#define PCR_CLK_MAXDTYVRTN_Msk                _UINT32_(0xFFFFFFFF)                                 /* (PCR_CLK_MAXDTYVRTN) Register Mask  */


/* -------- PCR_CLK_VLDCNT : (PCR Offset: 0xD8) ( R/ 32) 32KHz Clock Valid Count Register -------- */
#define PCR_CLK_VLDCNT_RESETVALUE             _UINT32_(0x00)                                       /*  (PCR_CLK_VLDCNT) 32KHz Clock Valid Count Register  Reset Value */

#define PCR_CLK_VLDCNT_CLK_VLDCNT_Pos         _UINT32_(0)                                          /* (PCR_CLK_VLDCNT) This counts the number of valid 32kHz periods and pulse width variations measured in a row. This count increments on a PASS and will reset on a FAIL. Position */
#define PCR_CLK_VLDCNT_CLK_VLDCNT_Msk         (_UINT32_(0xFFFFFFFF) << PCR_CLK_VLDCNT_CLK_VLDCNT_Pos) /* (PCR_CLK_VLDCNT) This counts the number of valid 32kHz periods and pulse width variations measured in a row. This count increments on a PASS and will reset on a FAIL. Mask */
#define PCR_CLK_VLDCNT_CLK_VLDCNT(value)      (PCR_CLK_VLDCNT_CLK_VLDCNT_Msk & (_UINT32_(value) << PCR_CLK_VLDCNT_CLK_VLDCNT_Pos)) /* Assignment of value for CLK_VLDCNT in the PCR_CLK_VLDCNT register */
#define PCR_CLK_VLDCNT_Msk                    _UINT32_(0xFFFFFFFF)                                 /* (PCR_CLK_VLDCNT) Register Mask  */


/* -------- PCR_CLK_VLDMIN : (PCR Offset: 0xDC) (R/W 32) 32KHz Clock Valid Minimum Count Register -------- */
#define PCR_CLK_VLDMIN_RESETVALUE             _UINT32_(0x00)                                       /*  (PCR_CLK_VLDMIN) 32KHz Clock Valid Minimum Count Register  Reset Value */

#define PCR_CLK_VLDMIN_CLK_VLDMIN_Pos         _UINT32_(0)                                          /* (PCR_CLK_VLDMIN) This is the minimum value of Counter 32kHz Valid Count that will flag the status Counter Valid. Position */
#define PCR_CLK_VLDMIN_CLK_VLDMIN_Msk         (_UINT32_(0xFFFFFFFF) << PCR_CLK_VLDMIN_CLK_VLDMIN_Pos) /* (PCR_CLK_VLDMIN) This is the minimum value of Counter 32kHz Valid Count that will flag the status Counter Valid. Mask */
#define PCR_CLK_VLDMIN_CLK_VLDMIN(value)      (PCR_CLK_VLDMIN_CLK_VLDMIN_Msk & (_UINT32_(value) << PCR_CLK_VLDMIN_CLK_VLDMIN_Pos)) /* Assignment of value for CLK_VLDMIN in the PCR_CLK_VLDMIN register */
#define PCR_CLK_VLDMIN_Msk                    _UINT32_(0xFFFFFFFF)                                 /* (PCR_CLK_VLDMIN) Register Mask  */


/* -------- PCR_CLK_32KHZ_CTRL : (PCR Offset: 0xE0) (R/W 32) 32KHz Clock Control Register -------- */
#define PCR_CLK_32KHZ_CTRL_RESETVALUE         _UINT32_(0x00)                                       /*  (PCR_CLK_32KHZ_CTRL) 32KHz Clock Control Register  Reset Value */

#define PCR_CLK_32KHZ_CTRL_PRD_EN_Pos         _UINT32_(0)                                          /* (PCR_CLK_32KHZ_CTRL) Enables the Period Counter. Position */
#define PCR_CLK_32KHZ_CTRL_PRD_EN_Msk         (_UINT32_(0x1) << PCR_CLK_32KHZ_CTRL_PRD_EN_Pos)     /* (PCR_CLK_32KHZ_CTRL) Enables the Period Counter. Mask */
#define PCR_CLK_32KHZ_CTRL_PRD_EN(value)      (PCR_CLK_32KHZ_CTRL_PRD_EN_Msk & (_UINT32_(value) << PCR_CLK_32KHZ_CTRL_PRD_EN_Pos)) /* Assignment of value for PRD_EN in the PCR_CLK_32KHZ_CTRL register */
#define PCR_CLK_32KHZ_CTRL_DTY_EN_Pos         _UINT32_(1)                                          /* (PCR_CLK_32KHZ_CTRL) Enables the Duty cycle Counter. Position */
#define PCR_CLK_32KHZ_CTRL_DTY_EN_Msk         (_UINT32_(0x1) << PCR_CLK_32KHZ_CTRL_DTY_EN_Pos)     /* (PCR_CLK_32KHZ_CTRL) Enables the Duty cycle Counter. Mask */
#define PCR_CLK_32KHZ_CTRL_DTY_EN(value)      (PCR_CLK_32KHZ_CTRL_DTY_EN_Msk & (_UINT32_(value) << PCR_CLK_32KHZ_CTRL_DTY_EN_Pos)) /* Assignment of value for DTY_EN in the PCR_CLK_32KHZ_CTRL register */
#define PCR_CLK_32KHZ_CTRL_VLD_EN_Pos         _UINT32_(2)                                          /* (PCR_CLK_32KHZ_CTRL) Enables the Counter for Valid count. Position */
#define PCR_CLK_32KHZ_CTRL_VLD_EN_Msk         (_UINT32_(0x1) << PCR_CLK_32KHZ_CTRL_VLD_EN_Pos)     /* (PCR_CLK_32KHZ_CTRL) Enables the Counter for Valid count. Mask */
#define PCR_CLK_32KHZ_CTRL_VLD_EN(value)      (PCR_CLK_32KHZ_CTRL_VLD_EN_Msk & (_UINT32_(value) << PCR_CLK_32KHZ_CTRL_VLD_EN_Pos)) /* Assignment of value for VLD_EN in the PCR_CLK_32KHZ_CTRL register */
#define PCR_CLK_32KHZ_CTRL_SRC_SEL_Pos        _UINT32_(4)                                          /* (PCR_CLK_32KHZ_CTRL) Counter 32kHz Source Selects the source 32kHz clock that is measured. Position */
#define PCR_CLK_32KHZ_CTRL_SRC_SEL_Msk        (_UINT32_(0x1) << PCR_CLK_32KHZ_CTRL_SRC_SEL_Pos)    /* (PCR_CLK_32KHZ_CTRL) Counter 32kHz Source Selects the source 32kHz clock that is measured. Mask */
#define PCR_CLK_32KHZ_CTRL_SRC_SEL(value)     (PCR_CLK_32KHZ_CTRL_SRC_SEL_Msk & (_UINT32_(value) << PCR_CLK_32KHZ_CTRL_SRC_SEL_Pos)) /* Assignment of value for SRC_SEL in the PCR_CLK_32KHZ_CTRL register */
#define PCR_CLK_32KHZ_CTRL_CLR_CNT_Pos        _UINT32_(24)                                         /* (PCR_CLK_32KHZ_CTRL) Counter 32kHz Clear Clears the counters. Position */
#define PCR_CLK_32KHZ_CTRL_CLR_CNT_Msk        (_UINT32_(0x1) << PCR_CLK_32KHZ_CTRL_CLR_CNT_Pos)    /* (PCR_CLK_32KHZ_CTRL) Counter 32kHz Clear Clears the counters. Mask */
#define PCR_CLK_32KHZ_CTRL_CLR_CNT(value)     (PCR_CLK_32KHZ_CTRL_CLR_CNT_Msk & (_UINT32_(value) << PCR_CLK_32KHZ_CTRL_CLR_CNT_Pos)) /* Assignment of value for CLR_CNT in the PCR_CLK_32KHZ_CTRL register */
#define PCR_CLK_32KHZ_CTRL_Msk                _UINT32_(0x01000017)                                 /* (PCR_CLK_32KHZ_CTRL) Register Mask  */


/* -------- PCR_CLK_STS : (PCR Offset: 0xE4) (R/W 32) 32KHz Clock Monitor Status Register -------- */
#define PCR_CLK_STS_RESETVALUE                _UINT32_(0x00)                                       /*  (PCR_CLK_STS) 32KHz Clock Monitor Status Register  Reset Value */

#define PCR_CLK_STS_PULSE_RDY_Pos             _UINT32_(0)                                          /* (PCR_CLK_STS) Counter 32kHz Pulse Ready Status. Position */
#define PCR_CLK_STS_PULSE_RDY_Msk             (_UINT32_(0x1) << PCR_CLK_STS_PULSE_RDY_Pos)         /* (PCR_CLK_STS) Counter 32kHz Pulse Ready Status. Mask */
#define PCR_CLK_STS_PULSE_RDY(value)          (PCR_CLK_STS_PULSE_RDY_Msk & (_UINT32_(value) << PCR_CLK_STS_PULSE_RDY_Pos)) /* Assignment of value for PULSE_RDY in the PCR_CLK_STS register */
#define PCR_CLK_STS_PASS_PRD_Pos              _UINT32_(1)                                          /* (PCR_CLK_STS) Counter 32kHz Pass Period Status. Position */
#define PCR_CLK_STS_PASS_PRD_Msk              (_UINT32_(0x1) << PCR_CLK_STS_PASS_PRD_Pos)          /* (PCR_CLK_STS) Counter 32kHz Pass Period Status. Mask */
#define PCR_CLK_STS_PASS_PRD(value)           (PCR_CLK_STS_PASS_PRD_Msk & (_UINT32_(value) << PCR_CLK_STS_PASS_PRD_Pos)) /* Assignment of value for PASS_PRD in the PCR_CLK_STS register */
#define PCR_CLK_STS_PASS_DTY_Pos              _UINT32_(2)                                          /* (PCR_CLK_STS) Counter 32kHz Pass Duty Status. Position */
#define PCR_CLK_STS_PASS_DTY_Msk              (_UINT32_(0x1) << PCR_CLK_STS_PASS_DTY_Pos)          /* (PCR_CLK_STS) Counter 32kHz Pass Duty Status. Mask */
#define PCR_CLK_STS_PASS_DTY(value)           (PCR_CLK_STS_PASS_DTY_Msk & (_UINT32_(value) << PCR_CLK_STS_PASS_DTY_Pos)) /* Assignment of value for PASS_DTY in the PCR_CLK_STS register */
#define PCR_CLK_STS_FAIL_Pos                  _UINT32_(3)                                          /* (PCR_CLK_STS) Counter 32kHz Fail Status. Position */
#define PCR_CLK_STS_FAIL_Msk                  (_UINT32_(0x1) << PCR_CLK_STS_FAIL_Pos)              /* (PCR_CLK_STS) Counter 32kHz Fail Status. Mask */
#define PCR_CLK_STS_FAIL(value)               (PCR_CLK_STS_FAIL_Msk & (_UINT32_(value) << PCR_CLK_STS_FAIL_Pos)) /* Assignment of value for FAIL in the PCR_CLK_STS register */
#define PCR_CLK_STS_STALL_Pos                 _UINT32_(4)                                          /* (PCR_CLK_STS) Counter 32kHz Stall Status. Position */
#define PCR_CLK_STS_STALL_Msk                 (_UINT32_(0x1) << PCR_CLK_STS_STALL_Pos)             /* (PCR_CLK_STS) Counter 32kHz Stall Status. Mask */
#define PCR_CLK_STS_STALL(value)              (PCR_CLK_STS_STALL_Msk & (_UINT32_(value) << PCR_CLK_STS_STALL_Pos)) /* Assignment of value for STALL in the PCR_CLK_STS register */
#define PCR_CLK_STS_VLD_Pos                   _UINT32_(5)                                          /* (PCR_CLK_STS) Counter 32kHz Valid Status. Position */
#define PCR_CLK_STS_VLD_Msk                   (_UINT32_(0x1) << PCR_CLK_STS_VLD_Pos)               /* (PCR_CLK_STS) Counter 32kHz Valid Status. Mask */
#define PCR_CLK_STS_VLD(value)                (PCR_CLK_STS_VLD_Msk & (_UINT32_(value) << PCR_CLK_STS_VLD_Pos)) /* Assignment of value for VLD in the PCR_CLK_STS register */
#define PCR_CLK_STS_NVL_Pos                   _UINT32_(6)                                          /* (PCR_CLK_STS) Counter 32kHz Unwell Status. Position */
#define PCR_CLK_STS_NVL_Msk                   (_UINT32_(0x1) << PCR_CLK_STS_NVL_Pos)               /* (PCR_CLK_STS) Counter 32kHz Unwell Status. Mask */
#define PCR_CLK_STS_NVL(value)                (PCR_CLK_STS_NVL_Msk & (_UINT32_(value) << PCR_CLK_STS_NVL_Pos)) /* Assignment of value for NVL in the PCR_CLK_STS register */
#define PCR_CLK_STS_Msk                       _UINT32_(0x0000007F)                                 /* (PCR_CLK_STS) Register Mask  */


/* -------- PCR_CLK_INT_EN : (PCR Offset: 0xE8) (R/W 32) 32KHz Clock Monitor Interrupt Enable Register -------- */
#define PCR_CLK_INT_EN_RESETVALUE             _UINT32_(0x00)                                       /*  (PCR_CLK_INT_EN) 32KHz Clock Monitor Interrupt Enable Register  Reset Value */

#define PCR_CLK_INT_EN_PULSE_RDY_IE_Pos       _UINT32_(0)                                          /* (PCR_CLK_INT_EN) Counter 32kHz Pulse Ready Interrupt Enable. Position */
#define PCR_CLK_INT_EN_PULSE_RDY_IE_Msk       (_UINT32_(0x1) << PCR_CLK_INT_EN_PULSE_RDY_IE_Pos)   /* (PCR_CLK_INT_EN) Counter 32kHz Pulse Ready Interrupt Enable. Mask */
#define PCR_CLK_INT_EN_PULSE_RDY_IE(value)    (PCR_CLK_INT_EN_PULSE_RDY_IE_Msk & (_UINT32_(value) << PCR_CLK_INT_EN_PULSE_RDY_IE_Pos)) /* Assignment of value for PULSE_RDY_IE in the PCR_CLK_INT_EN register */
#define PCR_CLK_INT_EN_PASS_PRD_IE_Pos        _UINT32_(1)                                          /* (PCR_CLK_INT_EN) Counter 32kHz Pass Period Interrupt Enable. Position */
#define PCR_CLK_INT_EN_PASS_PRD_IE_Msk        (_UINT32_(0x1) << PCR_CLK_INT_EN_PASS_PRD_IE_Pos)    /* (PCR_CLK_INT_EN) Counter 32kHz Pass Period Interrupt Enable. Mask */
#define PCR_CLK_INT_EN_PASS_PRD_IE(value)     (PCR_CLK_INT_EN_PASS_PRD_IE_Msk & (_UINT32_(value) << PCR_CLK_INT_EN_PASS_PRD_IE_Pos)) /* Assignment of value for PASS_PRD_IE in the PCR_CLK_INT_EN register */
#define PCR_CLK_INT_EN_PASS_DTY_IE_Pos        _UINT32_(2)                                          /* (PCR_CLK_INT_EN) Counter 32kHz Pass Duty Interrupt Enable. Position */
#define PCR_CLK_INT_EN_PASS_DTY_IE_Msk        (_UINT32_(0x1) << PCR_CLK_INT_EN_PASS_DTY_IE_Pos)    /* (PCR_CLK_INT_EN) Counter 32kHz Pass Duty Interrupt Enable. Mask */
#define PCR_CLK_INT_EN_PASS_DTY_IE(value)     (PCR_CLK_INT_EN_PASS_DTY_IE_Msk & (_UINT32_(value) << PCR_CLK_INT_EN_PASS_DTY_IE_Pos)) /* Assignment of value for PASS_DTY_IE in the PCR_CLK_INT_EN register */
#define PCR_CLK_INT_EN_FAIL_IE_Pos            _UINT32_(3)                                          /* (PCR_CLK_INT_EN) Counter 32kHz Fail Interrupt Enable. Position */
#define PCR_CLK_INT_EN_FAIL_IE_Msk            (_UINT32_(0x1) << PCR_CLK_INT_EN_FAIL_IE_Pos)        /* (PCR_CLK_INT_EN) Counter 32kHz Fail Interrupt Enable. Mask */
#define PCR_CLK_INT_EN_FAIL_IE(value)         (PCR_CLK_INT_EN_FAIL_IE_Msk & (_UINT32_(value) << PCR_CLK_INT_EN_FAIL_IE_Pos)) /* Assignment of value for FAIL_IE in the PCR_CLK_INT_EN register */
#define PCR_CLK_INT_EN_STALL_IE_Pos           _UINT32_(4)                                          /* (PCR_CLK_INT_EN) Counter 32kHz Stall Interrupt Enable. Position */
#define PCR_CLK_INT_EN_STALL_IE_Msk           (_UINT32_(0x1) << PCR_CLK_INT_EN_STALL_IE_Pos)       /* (PCR_CLK_INT_EN) Counter 32kHz Stall Interrupt Enable. Mask */
#define PCR_CLK_INT_EN_STALL_IE(value)        (PCR_CLK_INT_EN_STALL_IE_Msk & (_UINT32_(value) << PCR_CLK_INT_EN_STALL_IE_Pos)) /* Assignment of value for STALL_IE in the PCR_CLK_INT_EN register */
#define PCR_CLK_INT_EN_VLD_IE_Pos             _UINT32_(5)                                          /* (PCR_CLK_INT_EN) Counter 32kHz Valid Interrupt Enable. Position */
#define PCR_CLK_INT_EN_VLD_IE_Msk             (_UINT32_(0x1) << PCR_CLK_INT_EN_VLD_IE_Pos)         /* (PCR_CLK_INT_EN) Counter 32kHz Valid Interrupt Enable. Mask */
#define PCR_CLK_INT_EN_VLD_IE(value)          (PCR_CLK_INT_EN_VLD_IE_Msk & (_UINT32_(value) << PCR_CLK_INT_EN_VLD_IE_Pos)) /* Assignment of value for VLD_IE in the PCR_CLK_INT_EN register */
#define PCR_CLK_INT_EN_NVL_IE_Pos             _UINT32_(6)                                          /* (PCR_CLK_INT_EN) Counter 32kHz Unwell Interrupt Enable. Position */
#define PCR_CLK_INT_EN_NVL_IE_Msk             (_UINT32_(0x1) << PCR_CLK_INT_EN_NVL_IE_Pos)         /* (PCR_CLK_INT_EN) Counter 32kHz Unwell Interrupt Enable. Mask */
#define PCR_CLK_INT_EN_NVL_IE(value)          (PCR_CLK_INT_EN_NVL_IE_Msk & (_UINT32_(value) << PCR_CLK_INT_EN_NVL_IE_Pos)) /* Assignment of value for NVL_IE in the PCR_CLK_INT_EN register */
#define PCR_CLK_INT_EN_Msk                    _UINT32_(0x0000007F)                                 /* (PCR_CLK_INT_EN) Register Mask  */


/* -------- PCR_EC_PRIV_EN0 : (PCR Offset: 0xF0) (R/W 32) Privilege Enable 0 Register -------- */
#define PCR_EC_PRIV_EN0_RESETVALUE            _UINT32_(0x00)                                       /*  (PCR_EC_PRIV_EN0) Privilege Enable 0 Register  Reset Value */

#define PCR_EC_PRIV_EN0_OTP_PRIV_EN_Pos       _UINT32_(1)                                          /* (PCR_EC_PRIV_EN0) OTP Privilege Enable Position */
#define PCR_EC_PRIV_EN0_OTP_PRIV_EN_Msk       (_UINT32_(0x1) << PCR_EC_PRIV_EN0_OTP_PRIV_EN_Pos)   /* (PCR_EC_PRIV_EN0) OTP Privilege Enable Mask */
#define PCR_EC_PRIV_EN0_OTP_PRIV_EN(value)    (PCR_EC_PRIV_EN0_OTP_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN0_OTP_PRIV_EN_Pos)) /* Assignment of value for OTP_PRIV_EN in the PCR_EC_PRIV_EN0 register */
#define PCR_EC_PRIV_EN0_IMSPI_PRIV_EN_Pos     _UINT32_(2)                                          /* (PCR_EC_PRIV_EN0) IMSPI Privilege Enable Position */
#define PCR_EC_PRIV_EN0_IMSPI_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN0_IMSPI_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN0) IMSPI Privilege Enable Mask */
#define PCR_EC_PRIV_EN0_IMSPI_PRIV_EN(value)  (PCR_EC_PRIV_EN0_IMSPI_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN0_IMSPI_PRIV_EN_Pos)) /* Assignment of value for IMSPI_PRIV_EN in the PCR_EC_PRIV_EN0 register */
#define PCR_EC_PRIV_EN0_GPIO_PRIV_EN_Pos      _UINT32_(4)                                          /* (PCR_EC_PRIV_EN0) GPIO Privilege Enable Position */
#define PCR_EC_PRIV_EN0_GPIO_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN0_GPIO_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN0) GPIO Privilege Enable Mask */
#define PCR_EC_PRIV_EN0_GPIO_PRIV_EN(value)   (PCR_EC_PRIV_EN0_GPIO_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN0_GPIO_PRIV_EN_Pos)) /* Assignment of value for GPIO_PRIV_EN in the PCR_EC_PRIV_EN0 register */
#define PCR_EC_PRIV_EN0_PCR_PRIV_EN_Pos       _UINT32_(5)                                          /* (PCR_EC_PRIV_EN0) PCR Privilege Enable Position */
#define PCR_EC_PRIV_EN0_PCR_PRIV_EN_Msk       (_UINT32_(0x1) << PCR_EC_PRIV_EN0_PCR_PRIV_EN_Pos)   /* (PCR_EC_PRIV_EN0) PCR Privilege Enable Mask */
#define PCR_EC_PRIV_EN0_PCR_PRIV_EN(value)    (PCR_EC_PRIV_EN0_PCR_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN0_PCR_PRIV_EN_Pos)) /* Assignment of value for PCR_PRIV_EN in the PCR_EC_PRIV_EN0 register */
#define PCR_EC_PRIV_EN0_Msk                   _UINT32_(0x00000036)                                 /* (PCR_EC_PRIV_EN0) Register Mask  */


/* -------- PCR_EC_PRIV_EN1 : (PCR Offset: 0xF4) (R/W 32) Privilege Enable 1 Register -------- */
#define PCR_EC_PRIV_EN1_RESETVALUE            _UINT32_(0x00)                                       /*  (PCR_EC_PRIV_EN1) Privilege Enable 1 Register  Reset Value */

#define PCR_EC_PRIV_EN1_INT_PRIV_EN_Pos       _UINT32_(0)                                          /* (PCR_EC_PRIV_EN1) Interrupt Privilege Enable Position */
#define PCR_EC_PRIV_EN1_INT_PRIV_EN_Msk       (_UINT32_(0x1) << PCR_EC_PRIV_EN1_INT_PRIV_EN_Pos)   /* (PCR_EC_PRIV_EN1) Interrupt Privilege Enable Mask */
#define PCR_EC_PRIV_EN1_INT_PRIV_EN(value)    (PCR_EC_PRIV_EN1_INT_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_INT_PRIV_EN_Pos)) /* Assignment of value for INT_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_PECI_PRIV_EN_Pos      _UINT32_(1)                                          /* (PCR_EC_PRIV_EN1) PECI Privilege Enable Position */
#define PCR_EC_PRIV_EN1_PECI_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN1_PECI_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN1) PECI Privilege Enable Mask */
#define PCR_EC_PRIV_EN1_PECI_PRIV_EN(value)   (PCR_EC_PRIV_EN1_PECI_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_PECI_PRIV_EN_Pos)) /* Assignment of value for PECI_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_TACH0_PRIV_EN_Pos     _UINT32_(2)                                          /* (PCR_EC_PRIV_EN1) TACH0 Privilege Enable (TACH0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_TACH0_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN1_TACH0_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN1) TACH0 Privilege Enable (TACH0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_TACH0_PRIV_EN(value)  (PCR_EC_PRIV_EN1_TACH0_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_TACH0_PRIV_EN_Pos)) /* Assignment of value for TACH0_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_PWM0_PRIV_EN_Pos      _UINT32_(4)                                          /* (PCR_EC_PRIV_EN1) PWM0 Privilege Enable (PWM0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_PWM0_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN1_PWM0_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN1) PWM0 Privilege Enable (PWM0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_PWM0_PRIV_EN(value)   (PCR_EC_PRIV_EN1_PWM0_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_PWM0_PRIV_EN_Pos)) /* Assignment of value for PWM0_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_PMC_PRIV_EN_Pos       _UINT32_(5)                                          /* (PCR_EC_PRIV_EN1) PMC Privilege Enable (PMC_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_PMC_PRIV_EN_Msk       (_UINT32_(0x1) << PCR_EC_PRIV_EN1_PMC_PRIV_EN_Pos)   /* (PCR_EC_PRIV_EN1) PMC Privilege Enable (PMC_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_PMC_PRIV_EN(value)    (PCR_EC_PRIV_EN1_PMC_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_PMC_PRIV_EN_Pos)) /* Assignment of value for PMC_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_DMA_PRIV_EN_Pos       _UINT32_(6)                                          /* (PCR_EC_PRIV_EN1) DMA Privilege Enable (DMA_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_DMA_PRIV_EN_Msk       (_UINT32_(0x1) << PCR_EC_PRIV_EN1_DMA_PRIV_EN_Pos)   /* (PCR_EC_PRIV_EN1) DMA Privilege Enable (DMA_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_DMA_PRIV_EN(value)    (PCR_EC_PRIV_EN1_DMA_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_DMA_PRIV_EN_Pos)) /* Assignment of value for DMA_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_TFDP_PRIV_EN_Pos      _UINT32_(7)                                          /* (PCR_EC_PRIV_EN1) TFDP Privilege Enable (TFDP_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_TFDP_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN1_TFDP_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN1) TFDP Privilege Enable (TFDP_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_TFDP_PRIV_EN(value)   (PCR_EC_PRIV_EN1_TFDP_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_TFDP_PRIV_EN_Pos)) /* Assignment of value for TFDP_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_WDT_PRIV_EN_Pos       _UINT32_(9)                                          /* (PCR_EC_PRIV_EN1) WDT Reset Privilege (WDT_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_WDT_PRIV_EN_Msk       (_UINT32_(0x1) << PCR_EC_PRIV_EN1_WDT_PRIV_EN_Pos)   /* (PCR_EC_PRIV_EN1) WDT Reset Privilege (WDT_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_WDT_PRIV_EN(value)    (PCR_EC_PRIV_EN1_WDT_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_WDT_PRIV_EN_Pos)) /* Assignment of value for WDT_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_SMB0_PRIV_EN_Pos      _UINT32_(10)                                         /* (PCR_EC_PRIV_EN1) SMB0 Reset Privilege (SMB0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_SMB0_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN1_SMB0_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN1) SMB0 Reset Privilege (SMB0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_SMB0_PRIV_EN(value)   (PCR_EC_PRIV_EN1_SMB0_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_SMB0_PRIV_EN_Pos)) /* Assignment of value for SMB0_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_TACH1_PRIV_EN_Pos     _UINT32_(11)                                         /* (PCR_EC_PRIV_EN1) TACH1 Privilege Enable (TACH1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_TACH1_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN1_TACH1_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN1) TACH1 Privilege Enable (TACH1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_TACH1_PRIV_EN(value)  (PCR_EC_PRIV_EN1_TACH1_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_TACH1_PRIV_EN_Pos)) /* Assignment of value for TACH1_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_TACH2_PRIV_EN_Pos     _UINT32_(12)                                         /* (PCR_EC_PRIV_EN1) TACH2 Privilege Enable (TACH2_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_TACH2_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN1_TACH2_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN1) TACH2 Privilege Enable (TACH2_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_TACH2_PRIV_EN(value)  (PCR_EC_PRIV_EN1_TACH2_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_TACH2_PRIV_EN_Pos)) /* Assignment of value for TACH2_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_TACH3_PRIV_EN_Pos     _UINT32_(13)                                         /* (PCR_EC_PRIV_EN1) TACH3 Privilege Enable (TACH3_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_TACH3_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN1_TACH3_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN1) TACH3 Privilege Enable (TACH3_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_TACH3_PRIV_EN(value)  (PCR_EC_PRIV_EN1_TACH3_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_TACH3_PRIV_EN_Pos)) /* Assignment of value for TACH3_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_TACH4_PRIV_EN_Pos     _UINT32_(14)                                         /* (PCR_EC_PRIV_EN1) TACH4 Privilege Enable (TACH4_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_TACH4_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN1_TACH4_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN1) TACH4 Privilege Enable (TACH4_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_TACH4_PRIV_EN(value)  (PCR_EC_PRIV_EN1_TACH4_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_TACH4_PRIV_EN_Pos)) /* Assignment of value for TACH4_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_TACH5_PRIV_EN_Pos     _UINT32_(15)                                         /* (PCR_EC_PRIV_EN1) TACH5 Privilege Enable (TACH5_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_TACH5_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN1_TACH5_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN1) TACH5 Privilege Enable (TACH5_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_TACH5_PRIV_EN(value)  (PCR_EC_PRIV_EN1_TACH5_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_TACH5_PRIV_EN_Pos)) /* Assignment of value for TACH5_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_TACH6_PRIV_EN_Pos     _UINT32_(16)                                         /* (PCR_EC_PRIV_EN1) TACH6 Privilege Enable (TACH6_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_TACH6_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN1_TACH6_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN1) TACH6 Privilege Enable (TACH6_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_TACH6_PRIV_EN(value)  (PCR_EC_PRIV_EN1_TACH6_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_TACH6_PRIV_EN_Pos)) /* Assignment of value for TACH6_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_TACH7_PRIV_EN_Pos     _UINT32_(17)                                         /* (PCR_EC_PRIV_EN1) TACH7 Privilege Enable (TACH7_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_TACH7_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN1_TACH7_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN1) TACH7 Privilege Enable (TACH7_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_TACH7_PRIV_EN(value)  (PCR_EC_PRIV_EN1_TACH7_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_TACH7_PRIV_EN_Pos)) /* Assignment of value for TACH7_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_PWM1_PRIV_EN_Pos      _UINT32_(20)                                         /* (PCR_EC_PRIV_EN1) PWM1 Privilege Enable (PWM1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_PWM1_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN1_PWM1_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN1) PWM1 Privilege Enable (PWM1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_PWM1_PRIV_EN(value)   (PCR_EC_PRIV_EN1_PWM1_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_PWM1_PRIV_EN_Pos)) /* Assignment of value for PWM1_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_PWM2_PRIV_EN_Pos      _UINT32_(21)                                         /* (PCR_EC_PRIV_EN1) PWM2 Privilege Enable (PWM2_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_PWM2_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN1_PWM2_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN1) PWM2 Privilege Enable (PWM2_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_PWM2_PRIV_EN(value)   (PCR_EC_PRIV_EN1_PWM2_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_PWM2_PRIV_EN_Pos)) /* Assignment of value for PWM2_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_PWM3_PRIV_EN_Pos      _UINT32_(22)                                         /* (PCR_EC_PRIV_EN1) PWM3 Privilege Enable (PWM3_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_PWM3_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN1_PWM3_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN1) PWM3 Privilege Enable (PWM3_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_PWM3_PRIV_EN(value)   (PCR_EC_PRIV_EN1_PWM3_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_PWM3_PRIV_EN_Pos)) /* Assignment of value for PWM3_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_PWM4_PRIV_EN_Pos      _UINT32_(23)                                         /* (PCR_EC_PRIV_EN1) PWM4 Privilege Enable (PWM4_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_PWM4_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN1_PWM4_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN1) PWM4 Privilege Enable (PWM4_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_PWM4_PRIV_EN(value)   (PCR_EC_PRIV_EN1_PWM4_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_PWM4_PRIV_EN_Pos)) /* Assignment of value for PWM4_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_PWM5_PRIV_EN_Pos      _UINT32_(24)                                         /* (PCR_EC_PRIV_EN1) PWM5 Privilege Enable (PWM5_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_PWM5_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN1_PWM5_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN1) PWM5 Privilege Enable (PWM5_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_PWM5_PRIV_EN(value)   (PCR_EC_PRIV_EN1_PWM5_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_PWM5_PRIV_EN_Pos)) /* Assignment of value for PWM5_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_PWM6_PRIV_EN_Pos      _UINT32_(25)                                         /* (PCR_EC_PRIV_EN1) PWM6 Privilege Enable (PWM6_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_PWM6_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN1_PWM6_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN1) PWM6 Privilege Enable (PWM6_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_PWM6_PRIV_EN(value)   (PCR_EC_PRIV_EN1_PWM6_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_PWM6_PRIV_EN_Pos)) /* Assignment of value for PWM6_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_PWM7_PRIV_EN_Pos      _UINT32_(26)                                         /* (PCR_EC_PRIV_EN1) PWM7 Privilege Enable (PWM7_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_PWM7_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN1_PWM7_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN1) PWM7 Privilege Enable (PWM7_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_PWM7_PRIV_EN(value)   (PCR_EC_PRIV_EN1_PWM7_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_PWM7_PRIV_EN_Pos)) /* Assignment of value for PWM7_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_PWM8_PRIV_EN_Pos      _UINT32_(27)                                         /* (PCR_EC_PRIV_EN1) PWM8 Privilege Enable (PWM8_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_PWM8_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN1_PWM8_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN1) PWM8 Privilege Enable (PWM8_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_PWM8_PRIV_EN(value)   (PCR_EC_PRIV_EN1_PWM8_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_PWM8_PRIV_EN_Pos)) /* Assignment of value for PWM8_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_EC_REG_PRIV_EN_Pos    _UINT32_(29)                                         /* (PCR_EC_PRIV_EN1) EC Register Bank Privilege Enable (EC_REG_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_EC_REG_PRIV_EN_Msk    (_UINT32_(0x1) << PCR_EC_PRIV_EN1_EC_REG_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN1) EC Register Bank Privilege Enable (EC_REG_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_EC_REG_PRIV_EN(value) (PCR_EC_PRIV_EN1_EC_REG_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_EC_REG_PRIV_EN_Pos)) /* Assignment of value for EC_REG_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_TMR16_0_PRIV_EN_Pos   _UINT32_(30)                                         /* (PCR_EC_PRIV_EN1) TIMER16_0 Privilege Enable (TIMER16_0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_TMR16_0_PRIV_EN_Msk   (_UINT32_(0x1) << PCR_EC_PRIV_EN1_TMR16_0_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN1) TIMER16_0 Privilege Enable (TIMER16_0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_TMR16_0_PRIV_EN(value) (PCR_EC_PRIV_EN1_TMR16_0_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_TMR16_0_PRIV_EN_Pos)) /* Assignment of value for TMR16_0_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_TMR16_1_PRIV_EN_Pos   _UINT32_(31)                                         /* (PCR_EC_PRIV_EN1) TIMER16_1 Privilege Enable (TIMER16_1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_TMR16_1_PRIV_EN_Msk   (_UINT32_(0x1) << PCR_EC_PRIV_EN1_TMR16_1_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN1) TIMER16_1 Privilege Enable (TIMER16_1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_TMR16_1_PRIV_EN(value) (PCR_EC_PRIV_EN1_TMR16_1_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN1_TMR16_1_PRIV_EN_Pos)) /* Assignment of value for TMR16_1_PRIV_EN in the PCR_EC_PRIV_EN1 register */
#define PCR_EC_PRIV_EN1_Msk                   _UINT32_(0xEFF3FEF7)                                 /* (PCR_EC_PRIV_EN1) Register Mask  */


/* -------- PCR_EC_PRIV_EN2 : (PCR Offset: 0xF8) (R/W 32) Privilege Enable 2 Register -------- */
#define PCR_EC_PRIV_EN2_RESETVALUE            _UINT32_(0x00)                                       /*  (PCR_EC_PRIV_EN2) Privilege Enable 2 Register  Reset Value */

#define PCR_EC_PRIV_EN2_IMAP0_PRIV_EN_Pos     _UINT32_(0)                                          /* (PCR_EC_PRIV_EN2) IMAP 0 Privilege Enable (IMAP0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_IMAP0_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN2_IMAP0_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN2) IMAP 0 Privilege Enable (IMAP0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_IMAP0_PRIV_EN(value)  (PCR_EC_PRIV_EN2_IMAP0_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_IMAP0_PRIV_EN_Pos)) /* Assignment of value for IMAP0_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_UART0_PRIV_EN_Pos     _UINT32_(1)                                          /* (PCR_EC_PRIV_EN2) UART 0 Privilege Enable Position */
#define PCR_EC_PRIV_EN2_UART0_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN2_UART0_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN2) UART 0 Privilege Enable Mask */
#define PCR_EC_PRIV_EN2_UART0_PRIV_EN(value)  (PCR_EC_PRIV_EN2_UART0_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_UART0_PRIV_EN_Pos)) /* Assignment of value for UART0_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_UART1_PRIV_EN_Pos     _UINT32_(2)                                          /* (PCR_EC_PRIV_EN2) UART 1 Privilege Enable Position */
#define PCR_EC_PRIV_EN2_UART1_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN2_UART1_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN2) UART 1 Privilege Enable Mask */
#define PCR_EC_PRIV_EN2_UART1_PRIV_EN(value)  (PCR_EC_PRIV_EN2_UART1_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_UART1_PRIV_EN_Pos)) /* Assignment of value for UART1_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_IMAP1_PRIV_EN_Pos     _UINT32_(3)                                          /* (PCR_EC_PRIV_EN2) IMAP 1 Privilege Enable (IMAP1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_IMAP1_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN2_IMAP1_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN2) IMAP 1 Privilege Enable (IMAP1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_IMAP1_PRIV_EN(value)  (PCR_EC_PRIV_EN2_IMAP1_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_IMAP1_PRIV_EN_Pos)) /* Assignment of value for IMAP1_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_IMAP2_PRIV_EN_Pos     _UINT32_(4)                                          /* (PCR_EC_PRIV_EN2) IMAP 2 Privilege Enable (IMAP2_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_IMAP2_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN2_IMAP2_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN2) IMAP 2 Privilege Enable (IMAP2_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_IMAP2_PRIV_EN(value)  (PCR_EC_PRIV_EN2_IMAP2_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_IMAP2_PRIV_EN_Pos)) /* Assignment of value for IMAP2_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_PARLPRT_PRIV_EN_Pos   _UINT32_(11)                                         /* (PCR_EC_PRIV_EN2) UART 1 RESET Enable Position */
#define PCR_EC_PRIV_EN2_PARLPRT_PRIV_EN_Msk   (_UINT32_(0x1) << PCR_EC_PRIV_EN2_PARLPRT_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN2) UART 1 RESET Enable Mask */
#define PCR_EC_PRIV_EN2_PARLPRT_PRIV_EN(value) (PCR_EC_PRIV_EN2_PARLPRT_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_PARLPRT_PRIV_EN_Pos)) /* Assignment of value for PARLPRT_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_ACPI_EC0_PRIV_EN_Pos  _UINT32_(13)                                         /* (PCR_EC_PRIV_EN2) ACPI EC 0 Privilege Enable (ACPI_EC_0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_ACPI_EC0_PRIV_EN_Msk  (_UINT32_(0x1) << PCR_EC_PRIV_EN2_ACPI_EC0_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN2) ACPI EC 0 Privilege Enable (ACPI_EC_0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_ACPI_EC0_PRIV_EN(value) (PCR_EC_PRIV_EN2_ACPI_EC0_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_ACPI_EC0_PRIV_EN_Pos)) /* Assignment of value for ACPI_EC0_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_ACPI_EC1_PRIV_EN_Pos  _UINT32_(14)                                         /* (PCR_EC_PRIV_EN2) ACPI EC 1 Privilege Enable (ACPI_EC_1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_ACPI_EC1_PRIV_EN_Msk  (_UINT32_(0x1) << PCR_EC_PRIV_EN2_ACPI_EC1_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN2) ACPI EC 1 Privilege Enable (ACPI_EC_1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_ACPI_EC1_PRIV_EN(value) (PCR_EC_PRIV_EN2_ACPI_EC1_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_ACPI_EC1_PRIV_EN_Pos)) /* Assignment of value for ACPI_EC1_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_ACPI_PM1_PRIV_EN_Pos  _UINT32_(15)                                         /* (PCR_EC_PRIV_EN2) ACPI PM1 Privilege Enable (ACPI_PM1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_ACPI_PM1_PRIV_EN_Msk  (_UINT32_(0x1) << PCR_EC_PRIV_EN2_ACPI_PM1_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN2) ACPI PM1 Privilege Enable (ACPI_PM1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_ACPI_PM1_PRIV_EN(value) (PCR_EC_PRIV_EN2_ACPI_PM1_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_ACPI_PM1_PRIV_EN_Pos)) /* Assignment of value for ACPI_PM1_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_KBCEM_PRIV_EN_Pos     _UINT32_(16)                                         /* (PCR_EC_PRIV_EN2) 8042EM Privilege Enable (8042EM_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_KBCEM_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN2_KBCEM_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN2) 8042EM Privilege Enable (8042EM_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_KBCEM_PRIV_EN(value)  (PCR_EC_PRIV_EN2_KBCEM_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_KBCEM_PRIV_EN_Pos)) /* Assignment of value for KBCEM_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_MBX_PRIV_EN_Pos       _UINT32_(17)                                         /* (PCR_EC_PRIV_EN2) Mailbox Privilege Enable (MBX_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_MBX_PRIV_EN_Msk       (_UINT32_(0x1) << PCR_EC_PRIV_EN2_MBX_PRIV_EN_Pos)   /* (PCR_EC_PRIV_EN2) Mailbox Privilege Enable (MBX_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_MBX_PRIV_EN(value)    (PCR_EC_PRIV_EN2_MBX_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_MBX_PRIV_EN_Pos)) /* Assignment of value for MBX_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_RTC_PRIV_EN_Pos       _UINT32_(18)                                         /* (PCR_EC_PRIV_EN2) RTC Privilege Enable (RTC_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_RTC_PRIV_EN_Msk       (_UINT32_(0x1) << PCR_EC_PRIV_EN2_RTC_PRIV_EN_Pos)   /* (PCR_EC_PRIV_EN2) RTC Privilege Enable (RTC_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_RTC_PRIV_EN(value)    (PCR_EC_PRIV_EN2_RTC_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_RTC_PRIV_EN_Pos)) /* Assignment of value for RTC_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_ESPI2AHB_PRIV_EN_Pos  _UINT32_(19)                                         /* (PCR_EC_PRIV_EN2) eSPI to AHB Privilege Enable (ESPI2AHB_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_ESPI2AHB_PRIV_EN_Msk  (_UINT32_(0x1) << PCR_EC_PRIV_EN2_ESPI2AHB_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN2) eSPI to AHB Privilege Enable (ESPI2AHB_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_ESPI2AHB_PRIV_EN(value) (PCR_EC_PRIV_EN2_ESPI2AHB_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_ESPI2AHB_PRIV_EN_Pos)) /* Assignment of value for ESPI2AHB_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_ACPI_EC_2_PRIV_EN_Pos _UINT32_(21)                                         /* (PCR_EC_PRIV_EN2) ACPI EC 2 Privilege Enable (ACPI_EC_2_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_ACPI_EC_2_PRIV_EN_Msk (_UINT32_(0x1) << PCR_EC_PRIV_EN2_ACPI_EC_2_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN2) ACPI EC 2 Privilege Enable (ACPI_EC_2_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_ACPI_EC_2_PRIV_EN(value) (PCR_EC_PRIV_EN2_ACPI_EC_2_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_ACPI_EC_2_PRIV_EN_Pos)) /* Assignment of value for ACPI_EC_2_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_ACPI_EC_3_PRIV_EN_Pos _UINT32_(22)                                         /* (PCR_EC_PRIV_EN2) ACPI EC 3 Privilege Enable (ACPI_EC_3_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_ACPI_EC_3_PRIV_EN_Msk (_UINT32_(0x1) << PCR_EC_PRIV_EN2_ACPI_EC_3_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN2) ACPI EC 3 Privilege Enable (ACPI_EC_3_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_ACPI_EC_3_PRIV_EN(value) (PCR_EC_PRIV_EN2_ACPI_EC_3_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_ACPI_EC_3_PRIV_EN_Pos)) /* Assignment of value for ACPI_EC_3_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_ACPI_EC_4_PRIV_EN_Pos _UINT32_(23)                                         /* (PCR_EC_PRIV_EN2) ACPI EC 4 Privilege Enable (ACPI_EC_4_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_ACPI_EC_4_PRIV_EN_Msk (_UINT32_(0x1) << PCR_EC_PRIV_EN2_ACPI_EC_4_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN2) ACPI EC 4 Privilege Enable (ACPI_EC_4_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_ACPI_EC_4_PRIV_EN(value) (PCR_EC_PRIV_EN2_ACPI_EC_4_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_ACPI_EC_4_PRIV_EN_Pos)) /* Assignment of value for ACPI_EC_4_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_PORT_80_0_PRIV_EN_Pos _UINT32_(25)                                         /* (PCR_EC_PRIV_EN2) Port 80 0 Privilege Enable Position */
#define PCR_EC_PRIV_EN2_PORT_80_0_PRIV_EN_Msk (_UINT32_(0x1) << PCR_EC_PRIV_EN2_PORT_80_0_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN2) Port 80 0 Privilege Enable Mask */
#define PCR_EC_PRIV_EN2_PORT_80_0_PRIV_EN(value) (PCR_EC_PRIV_EN2_PORT_80_0_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_PORT_80_0_PRIV_EN_Pos)) /* Assignment of value for PORT_80_0_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_ERPMC_PRIV_EN_Pos     _UINT32_(26)                                         /* (PCR_EC_PRIV_EN2) ESPI RPMC Privilege Enable Position */
#define PCR_EC_PRIV_EN2_ERPMC_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN2_ERPMC_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN2) ESPI RPMC Privilege Enable Mask */
#define PCR_EC_PRIV_EN2_ERPMC_PRIV_EN(value)  (PCR_EC_PRIV_EN2_ERPMC_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_ERPMC_PRIV_EN_Pos)) /* Assignment of value for ERPMC_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_SAFB_PRIV_EN_Pos      _UINT32_(27)                                         /* (PCR_EC_PRIV_EN2) SAF Bridge Privilege Enable Position */
#define PCR_EC_PRIV_EN2_SAFB_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN2_SAFB_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN2) SAF Bridge Privilege Enable Mask */
#define PCR_EC_PRIV_EN2_SAFB_PRIV_EN(value)   (PCR_EC_PRIV_EN2_SAFB_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_SAFB_PRIV_EN_Pos)) /* Assignment of value for SAFB_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_UART2_PRIV_EN_Pos     _UINT32_(28)                                         /* (PCR_EC_PRIV_EN2) UART 2 Privilege Enable Position */
#define PCR_EC_PRIV_EN2_UART2_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN2_UART2_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN2) UART 2 Privilege Enable Mask */
#define PCR_EC_PRIV_EN2_UART2_PRIV_EN(value)  (PCR_EC_PRIV_EN2_UART2_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_UART2_PRIV_EN_Pos)) /* Assignment of value for UART2_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_GLUE_PRIV_EN_Pos      _UINT32_(29)                                         /* (PCR_EC_PRIV_EN2) GLUE Privilege Enable Position */
#define PCR_EC_PRIV_EN2_GLUE_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN2_GLUE_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN2) GLUE Privilege Enable Mask */
#define PCR_EC_PRIV_EN2_GLUE_PRIV_EN(value)   (PCR_EC_PRIV_EN2_GLUE_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_GLUE_PRIV_EN_Pos)) /* Assignment of value for GLUE_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_UART3_PRIV_EN_Pos     _UINT32_(30)                                         /* (PCR_EC_PRIV_EN2) UART 3 Privilege Enable Position */
#define PCR_EC_PRIV_EN2_UART3_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN2_UART3_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN2) UART 3 Privilege Enable Mask */
#define PCR_EC_PRIV_EN2_UART3_PRIV_EN(value)  (PCR_EC_PRIV_EN2_UART3_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN2_UART3_PRIV_EN_Pos)) /* Assignment of value for UART3_PRIV_EN in the PCR_EC_PRIV_EN2 register */
#define PCR_EC_PRIV_EN2_Msk                   _UINT32_(0x7EEFE81F)                                 /* (PCR_EC_PRIV_EN2) Register Mask  */


/* -------- PCR_EC_PRIV_EN3 : (PCR Offset: 0xFC) (R/W 32) Privilege Enable 3 Register -------- */
#define PCR_EC_PRIV_EN3_RESETVALUE            _UINT32_(0x00)                                       /*  (PCR_EC_PRIV_EN3) Privilege Enable 3 Register  Reset Value */

#define PCR_EC_PRIV_EN3_PWRGAD0_PRIV_EN_Pos   _UINT32_(0)                                          /* (PCR_EC_PRIV_EN3) Power Guard 0 Privilege Enable (PWRGAD0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_PWRGAD0_PRIV_EN_Msk   (_UINT32_(0x1) << PCR_EC_PRIV_EN3_PWRGAD0_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN3) Power Guard 0 Privilege Enable (PWRGAD0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_PWRGAD0_PRIV_EN(value) (PCR_EC_PRIV_EN3_PWRGAD0_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_PWRGAD0_PRIV_EN_Pos)) /* Assignment of value for PWRGAD0_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_PWRGAD1_PRIV_EN_Pos   _UINT32_(1)                                          /* (PCR_EC_PRIV_EN3) Power Guard 1 Privilege Enable (PWRGAD1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_PWRGAD1_PRIV_EN_Msk   (_UINT32_(0x1) << PCR_EC_PRIV_EN3_PWRGAD1_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN3) Power Guard 1 Privilege Enable (PWRGAD1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_PWRGAD1_PRIV_EN(value) (PCR_EC_PRIV_EN3_PWRGAD1_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_PWRGAD1_PRIV_EN_Pos)) /* Assignment of value for PWRGAD1_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_ADC_PRIV_EN_Pos       _UINT32_(3)                                          /* (PCR_EC_PRIV_EN3) ADC Privilege Enable (ADC_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_ADC_PRIV_EN_Msk       (_UINT32_(0x1) << PCR_EC_PRIV_EN3_ADC_PRIV_EN_Pos)   /* (PCR_EC_PRIV_EN3) ADC Privilege Enable (ADC_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_ADC_PRIV_EN(value)    (PCR_EC_PRIV_EN3_ADC_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_ADC_PRIV_EN_Pos)) /* Assignment of value for ADC_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_PS2_0_PRIV_EN_Pos     _UINT32_(5)                                          /* (PCR_EC_PRIV_EN3) PS2_0 Privilege Enable (PS2_0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_PS2_0_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN3_PS2_0_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN3) PS2_0 Privilege Enable (PS2_0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_PS2_0_PRIV_EN(value)  (PCR_EC_PRIV_EN3_PS2_0_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_PS2_0_PRIV_EN_Pos)) /* Assignment of value for PS2_0_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_PS2_1_PRIV_EN_Pos     _UINT32_(6)                                          /* (PCR_EC_PRIV_EN3) PS2_1 Privilege Enable (PS2_1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_PS2_1_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN3_PS2_1_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN3) PS2_1 Privilege Enable (PS2_1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_PS2_1_PRIV_EN(value)  (PCR_EC_PRIV_EN3_PS2_1_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_PS2_1_PRIV_EN_Pos)) /* Assignment of value for PS2_1_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_GPSPI_0_PRIV_EN_Pos   _UINT32_(9)                                          /* (PCR_EC_PRIV_EN3) GPSPI 0 Privilege Enable (GPSPI_0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_GPSPI_0_PRIV_EN_Msk   (_UINT32_(0x1) << PCR_EC_PRIV_EN3_GPSPI_0_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN3) GPSPI 0 Privilege Enable (GPSPI_0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_GPSPI_0_PRIV_EN(value) (PCR_EC_PRIV_EN3_GPSPI_0_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_GPSPI_0_PRIV_EN_Pos)) /* Assignment of value for GPSPI_0_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_HTM_0_PRIV_EN_Pos     _UINT32_(10)                                         /* (PCR_EC_PRIV_EN3) Hibernation TIMER 0 Privilege Enable (HTM_0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_HTM_0_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN3_HTM_0_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN3) Hibernation TIMER 0 Privilege Enable (HTM_0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_HTM_0_PRIV_EN(value)  (PCR_EC_PRIV_EN3_HTM_0_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_HTM_0_PRIV_EN_Pos)) /* Assignment of value for HTM_0_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_KMS_PRIV_EN_Pos       _UINT32_(11)                                         /* (PCR_EC_PRIV_EN3) KEYSCAN Privilege Enable (KMS_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_KMS_PRIV_EN_Msk       (_UINT32_(0x1) << PCR_EC_PRIV_EN3_KMS_PRIV_EN_Pos)   /* (PCR_EC_PRIV_EN3) KEYSCAN Privilege Enable (KMS_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_KMS_PRIV_EN(value)    (PCR_EC_PRIV_EN3_KMS_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_KMS_PRIV_EN_Pos)) /* Assignment of value for KMS_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_RPM2PWM0_PRIV_EN_Pos  _UINT32_(12)                                         /* (PCR_EC_PRIV_EN3) RPM to PWM 0 Privilege Enable (RPM2PWM0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_RPM2PWM0_PRIV_EN_Msk  (_UINT32_(0x1) << PCR_EC_PRIV_EN3_RPM2PWM0_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN3) RPM to PWM 0 Privilege Enable (RPM2PWM0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_RPM2PWM0_PRIV_EN(value) (PCR_EC_PRIV_EN3_RPM2PWM0_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_RPM2PWM0_PRIV_EN_Pos)) /* Assignment of value for RPM2PWM0_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_SMB1_PRIV_EN_Pos      _UINT32_(13)                                         /* (PCR_EC_PRIV_EN3) SMB1 Privilege Enable (SMB1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_SMB1_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN3_SMB1_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN3) SMB1 Privilege Enable (SMB1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_SMB1_PRIV_EN(value)   (PCR_EC_PRIV_EN3_SMB1_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_SMB1_PRIV_EN_Pos)) /* Assignment of value for SMB1_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_SMB2_PRIV_EN_Pos      _UINT32_(14)                                         /* (PCR_EC_PRIV_EN3) SMB2 Privilege Enable (SMB2_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_SMB2_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN3_SMB2_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN3) SMB2 Privilege Enable (SMB2_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_SMB2_PRIV_EN(value)   (PCR_EC_PRIV_EN3_SMB2_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_SMB2_PRIV_EN_Pos)) /* Assignment of value for SMB2_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_SMB3_PRIV_EN_Pos      _UINT32_(15)                                         /* (PCR_EC_PRIV_EN3) SMB3 Privilege Enable (SMB3_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_SMB3_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN3_SMB3_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN3) SMB3 Privilege Enable (SMB3_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_SMB3_PRIV_EN(value)   (PCR_EC_PRIV_EN3_SMB3_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_SMB3_PRIV_EN_Pos)) /* Assignment of value for SMB3_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_LED0_PRIV_EN_Pos      _UINT32_(16)                                         /* (PCR_EC_PRIV_EN3) LED0 Privilege Enable (LED0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_LED0_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN3_LED0_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN3) LED0 Privilege Enable (LED0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_LED0_PRIV_EN(value)   (PCR_EC_PRIV_EN3_LED0_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_LED0_PRIV_EN_Pos)) /* Assignment of value for LED0_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_LED1_PRIV_EN_Pos      _UINT32_(17)                                         /* (PCR_EC_PRIV_EN3) LED1 Privilege Enable (LED1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_LED1_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN3_LED1_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN3) LED1 Privilege Enable (LED1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_LED1_PRIV_EN(value)   (PCR_EC_PRIV_EN3_LED1_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_LED1_PRIV_EN_Pos)) /* Assignment of value for LED1_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_LED2_PRIV_EN_Pos      _UINT32_(18)                                         /* (PCR_EC_PRIV_EN3) LED2 Privilege Enable (LED2_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_LED2_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN3_LED2_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN3) LED2 Privilege Enable (LED2_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_LED2_PRIV_EN(value)   (PCR_EC_PRIV_EN3_LED2_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_LED2_PRIV_EN_Pos)) /* Assignment of value for LED2_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_BC_LINK0_PRIV_EN_Pos  _UINT32_(19)                                         /* (PCR_EC_PRIV_EN3) BC_LINK0 Privilege Enable (BC_LINK0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_BC_LINK0_PRIV_EN_Msk  (_UINT32_(0x1) << PCR_EC_PRIV_EN3_BC_LINK0_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN3) BC_LINK0 Privilege Enable (BC_LINK0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_BC_LINK0_PRIV_EN(value) (PCR_EC_PRIV_EN3_BC_LINK0_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_BC_LINK0_PRIV_EN_Pos)) /* Assignment of value for BC_LINK0_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_SMB_4_PRIV_EN_Pos     _UINT32_(20)                                         /* (PCR_EC_PRIV_EN3) SMB 4 Privilege Enable (SMB_4_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_SMB_4_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN3_SMB_4_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN3) SMB 4 Privilege Enable (SMB_4_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_SMB_4_PRIV_EN(value)  (PCR_EC_PRIV_EN3_SMB_4_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_SMB_4_PRIV_EN_Pos)) /* Assignment of value for SMB_4_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_TMR16_2_PRIV_EN_Pos   _UINT32_(21)                                         /* (PCR_EC_PRIV_EN3) TIMER16_2 Privilege Enable (TIMER16_2_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_TMR16_2_PRIV_EN_Msk   (_UINT32_(0x1) << PCR_EC_PRIV_EN3_TMR16_2_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN3) TIMER16_2 Privilege Enable (TIMER16_2_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_TMR16_2_PRIV_EN(value) (PCR_EC_PRIV_EN3_TMR16_2_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_TMR16_2_PRIV_EN_Pos)) /* Assignment of value for TMR16_2_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_TMR16_3_PRIV_EN_Pos   _UINT32_(22)                                         /* (PCR_EC_PRIV_EN3) TIMER16_3 Privilege Enable (TIMER16_3_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_TMR16_3_PRIV_EN_Msk   (_UINT32_(0x1) << PCR_EC_PRIV_EN3_TMR16_3_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN3) TIMER16_3 Privilege Enable (TIMER16_3_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_TMR16_3_PRIV_EN(value) (PCR_EC_PRIV_EN3_TMR16_3_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_TMR16_3_PRIV_EN_Pos)) /* Assignment of value for TMR16_3_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_TMR32_0_PRIV_EN_Pos   _UINT32_(23)                                         /* (PCR_EC_PRIV_EN3) TIMER32_0 Privilege Enable (TIMER32_0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_TMR32_0_PRIV_EN_Msk   (_UINT32_(0x1) << PCR_EC_PRIV_EN3_TMR32_0_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN3) TIMER32_0 Privilege Enable (TIMER32_0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_TMR32_0_PRIV_EN(value) (PCR_EC_PRIV_EN3_TMR32_0_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_TMR32_0_PRIV_EN_Pos)) /* Assignment of value for TMR32_0_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_TMR32_1_PRIV_EN_Pos   _UINT32_(24)                                         /* (PCR_EC_PRIV_EN3) TIMER32_1 Privilege Enable (TIMER32_1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_TMR32_1_PRIV_EN_Msk   (_UINT32_(0x1) << PCR_EC_PRIV_EN3_TMR32_1_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN3) TIMER32_1 Privilege Enable (TIMER32_1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_TMR32_1_PRIV_EN(value) (PCR_EC_PRIV_EN3_TMR32_1_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_TMR32_1_PRIV_EN_Pos)) /* Assignment of value for TMR32_1_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_LED3_PRIV_EN_Pos      _UINT32_(25)                                         /* (PCR_EC_PRIV_EN3) LED3 Privilege Enable (LED3_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_LED3_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN3_LED3_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN3) LED3 Privilege Enable (LED3_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_LED3_PRIV_EN(value)   (PCR_EC_PRIV_EN3_LED3_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_LED3_PRIV_EN_Pos)) /* Assignment of value for LED3_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_CRYPTO_PRIV_EN_Pos    _UINT32_(26)                                         /* (PCR_EC_PRIV_EN3) CRYPTO Privilege Enable Position */
#define PCR_EC_PRIV_EN3_CRYPTO_PRIV_EN_Msk    (_UINT32_(0x1) << PCR_EC_PRIV_EN3_CRYPTO_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN3) CRYPTO Privilege Enable Mask */
#define PCR_EC_PRIV_EN3_CRYPTO_PRIV_EN(value) (PCR_EC_PRIV_EN3_CRYPTO_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_CRYPTO_PRIV_EN_Pos)) /* Assignment of value for CRYPTO_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_LED4_PRIV_EN_Pos      _UINT32_(27)                                         /* (PCR_EC_PRIV_EN3) LED4 Privilege Enable Position */
#define PCR_EC_PRIV_EN3_LED4_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN3_LED4_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN3) LED4 Privilege Enable Mask */
#define PCR_EC_PRIV_EN3_LED4_PRIV_EN(value)   (PCR_EC_PRIV_EN3_LED4_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_LED4_PRIV_EN_Pos)) /* Assignment of value for LED4_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_LED5_PRIV_EN_Pos      _UINT32_(28)                                         /* (PCR_EC_PRIV_EN3) LED5 Privilege Enable Position */
#define PCR_EC_PRIV_EN3_LED5_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN3_LED5_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN3) LED5 Privilege Enable Mask */
#define PCR_EC_PRIV_EN3_LED5_PRIV_EN(value)   (PCR_EC_PRIV_EN3_LED5_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_LED5_PRIV_EN_Pos)) /* Assignment of value for LED5_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_HTM_1_PRIV_EN_Pos     _UINT32_(29)                                         /* (PCR_EC_PRIV_EN3) Hibernation TIMER 1 Privilege Enable (HTM_1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_HTM_1_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN3_HTM_1_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN3) Hibernation TIMER 1 Privilege Enable (HTM_1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_HTM_1_PRIV_EN(value)  (PCR_EC_PRIV_EN3_HTM_1_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_HTM_1_PRIV_EN_Pos)) /* Assignment of value for HTM_1_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_CCTIMER_PRIV_EN_Pos   _UINT32_(30)                                         /* (PCR_EC_PRIV_EN3) Capture Compare Timer Privilege Enable (CCTIMER_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_CCTIMER_PRIV_EN_Msk   (_UINT32_(0x1) << PCR_EC_PRIV_EN3_CCTIMER_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN3) Capture Compare Timer Privilege Enable (CCTIMER_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_CCTIMER_PRIV_EN(value) (PCR_EC_PRIV_EN3_CCTIMER_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_CCTIMER_PRIV_EN_Pos)) /* Assignment of value for CCTIMER_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_PWM9_PRIV_EN_Pos      _UINT32_(31)                                         /* (PCR_EC_PRIV_EN3) PWM9 Privilege Enable (PWM9_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_PWM9_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN3_PWM9_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN3) PWM9 Privilege Enable (PWM9_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_PWM9_PRIV_EN(value)   (PCR_EC_PRIV_EN3_PWM9_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN3_PWM9_PRIV_EN_Pos)) /* Assignment of value for PWM9_PRIV_EN in the PCR_EC_PRIV_EN3 register */
#define PCR_EC_PRIV_EN3_Msk                   _UINT32_(0xFFFFFE6B)                                 /* (PCR_EC_PRIV_EN3) Register Mask  */


/* -------- PCR_EC_PRIV_EN4 : (PCR Offset: 0x100) (R/W 32) Privilege Enable 4 Register -------- */
#define PCR_EC_PRIV_EN4_RESETVALUE            _UINT32_(0x00)                                       /*  (PCR_EC_PRIV_EN4) Privilege Enable 4 Register  Reset Value */

#define PCR_EC_PRIV_EN4_PWM10_PRIV_EN_Pos     _UINT32_(0)                                          /* (PCR_EC_PRIV_EN4) PWM10 Privilege Enable (PWM10_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_PWM10_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN4_PWM10_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN4) PWM10 Privilege Enable (PWM10_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_PWM10_PRIV_EN(value)  (PCR_EC_PRIV_EN4_PWM10_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_PWM10_PRIV_EN_Pos)) /* Assignment of value for PWM10_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_PWM11_PRIV_EN_Pos     _UINT32_(1)                                          /* (PCR_EC_PRIV_EN4) PWM11 Privilege Enable (PWM11_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_PWM11_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN4_PWM11_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN4) PWM11 Privilege Enable (PWM11_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_PWM11_PRIV_EN(value)  (PCR_EC_PRIV_EN4_PWM11_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_PWM11_PRIV_EN_Pos)) /* Assignment of value for PWM11_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_CNTTIM0_PRIV_EN_Pos   _UINT32_(2)                                          /* (PCR_EC_PRIV_EN4) Counter Timer 0 Privilege Enable (CNTTIM0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_CNTTIM0_PRIV_EN_Msk   (_UINT32_(0x1) << PCR_EC_PRIV_EN4_CNTTIM0_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN4) Counter Timer 0 Privilege Enable (CNTTIM0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_CNTTIM0_PRIV_EN(value) (PCR_EC_PRIV_EN4_CNTTIM0_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_CNTTIM0_PRIV_EN_Pos)) /* Assignment of value for CNTTIM0_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_CNTTIM1_PRIV_EN_Pos   _UINT32_(3)                                          /* (PCR_EC_PRIV_EN4) Counter Timer 1 Privilege Enable (CNTTIM1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_CNTTIM1_PRIV_EN_Msk   (_UINT32_(0x1) << PCR_EC_PRIV_EN4_CNTTIM1_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN4) Counter Timer 1 Privilege Enable (CNTTIM1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_CNTTIM1_PRIV_EN(value) (PCR_EC_PRIV_EN4_CNTTIM1_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_CNTTIM1_PRIV_EN_Pos)) /* Assignment of value for CNTTIM1_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_CNTTIM2_PRIV_EN_Pos   _UINT32_(4)                                          /* (PCR_EC_PRIV_EN4) Counter Timer 2 Privilege Enable (CNTTIM2_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_CNTTIM2_PRIV_EN_Msk   (_UINT32_(0x1) << PCR_EC_PRIV_EN4_CNTTIM2_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN4) Counter Timer 2 Privilege Enable (CNTTIM2_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_CNTTIM2_PRIV_EN(value) (PCR_EC_PRIV_EN4_CNTTIM2_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_CNTTIM2_PRIV_EN_Pos)) /* Assignment of value for CNTTIM2_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_CNTTIM3_PRIV_EN_Pos   _UINT32_(5)                                          /* (PCR_EC_PRIV_EN4) Counter Timer 3 Privilege Enable (CNTTIM3_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_CNTTIM3_PRIV_EN_Msk   (_UINT32_(0x1) << PCR_EC_PRIV_EN4_CNTTIM3_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN4) Counter Timer 3 Privilege Enable (CNTTIM3_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_CNTTIM3_PRIV_EN(value) (PCR_EC_PRIV_EN4_CNTTIM3_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_CNTTIM3_PRIV_EN_Pos)) /* Assignment of value for CNTTIM3_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_RTOS_PRIV_EN_Pos      _UINT32_(6)                                          /* (PCR_EC_PRIV_EN4) RTOS Privilege Enable (RTOS_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_RTOS_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN4_RTOS_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN4) RTOS Privilege Enable (RTOS_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_RTOS_PRIV_EN(value)   (PCR_EC_PRIV_EN4_RTOS_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_RTOS_PRIV_EN_Pos)) /* Assignment of value for RTOS_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_RPM2PWM1_PRIV_EN_Pos  _UINT32_(7)                                          /* (PCR_EC_PRIV_EN4) RPM to PWM 1 Privilege Enable (RPM2PWM1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_RPM2PWM1_PRIV_EN_Msk  (_UINT32_(0x1) << PCR_EC_PRIV_EN4_RPM2PWM1_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN4) RPM to PWM 1 Privilege Enable (RPM2PWM1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_RPM2PWM1_PRIV_EN(value) (PCR_EC_PRIV_EN4_RPM2PWM1_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_RPM2PWM1_PRIV_EN_Pos)) /* Assignment of value for RPM2PWM1_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_QMSPI_PRIV_EN_Pos     _UINT32_(8)                                          /* (PCR_EC_PRIV_EN4) Quad Master SPI Privilege Enable Position */
#define PCR_EC_PRIV_EN4_QMSPI_PRIV_EN_Msk     (_UINT32_(0x1) << PCR_EC_PRIV_EN4_QMSPI_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN4) Quad Master SPI Privilege Enable Mask */
#define PCR_EC_PRIV_EN4_QMSPI_PRIV_EN(value)  (PCR_EC_PRIV_EN4_QMSPI_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_QMSPI_PRIV_EN_Pos)) /* Assignment of value for QMSPI_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_RC_ID0_PRIV_EN_Pos    _UINT32_(10)                                         /* (PCR_EC_PRIV_EN4) RC_ID0 Privilege Enable (RC_ID0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_RC_ID0_PRIV_EN_Msk    (_UINT32_(0x1) << PCR_EC_PRIV_EN4_RC_ID0_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN4) RC_ID0 Privilege Enable (RC_ID0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_RC_ID0_PRIV_EN(value) (PCR_EC_PRIV_EN4_RC_ID0_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_RC_ID0_PRIV_EN_Pos)) /* Assignment of value for RC_ID0_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_RC_ID1_PRIV_EN_Pos    _UINT32_(11)                                         /* (PCR_EC_PRIV_EN4) RC_ID1 Privilege Enable (RC_ID1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_RC_ID1_PRIV_EN_Msk    (_UINT32_(0x1) << PCR_EC_PRIV_EN4_RC_ID1_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN4) RC_ID1 Privilege Enable (RC_ID1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_RC_ID1_PRIV_EN(value) (PCR_EC_PRIV_EN4_RC_ID1_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_RC_ID1_PRIV_EN_Pos)) /* Assignment of value for RC_ID1_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_RC_ID2_PRIV_EN_Pos    _UINT32_(12)                                         /* (PCR_EC_PRIV_EN4) RC_ID2 Privilege Enable (RC_ID2_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_RC_ID2_PRIV_EN_Msk    (_UINT32_(0x1) << PCR_EC_PRIV_EN4_RC_ID2_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN4) RC_ID2 Privilege Enable (RC_ID2_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_RC_ID2_PRIV_EN(value) (PCR_EC_PRIV_EN4_RC_ID2_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_RC_ID2_PRIV_EN_Pos)) /* Assignment of value for RC_ID2_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_PHOT_PRIV_EN_Pos      _UINT32_(13)                                         /* (PCR_EC_PRIV_EN4) PROCHOT Privilege Enable (PROCHOT_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_PHOT_PRIV_EN_Msk      (_UINT32_(0x1) << PCR_EC_PRIV_EN4_PHOT_PRIV_EN_Pos)  /* (PCR_EC_PRIV_EN4) PROCHOT Privilege Enable (PROCHOT_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_PHOT_PRIV_EN(value)   (PCR_EC_PRIV_EN4_PHOT_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_PHOT_PRIV_EN_Pos)) /* Assignment of value for PHOT_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_SPI_TRGT_PRIV_EN_Pos  _UINT32_(16)                                         /* (PCR_EC_PRIV_EN4) SPI Target Privilege Enable (SPI_TRGT_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_SPI_TRGT_PRIV_EN_Msk  (_UINT32_(0x1) << PCR_EC_PRIV_EN4_SPI_TRGT_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN4) SPI Target Privilege Enable (SPI_TRGT_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_SPI_TRGT_PRIV_EN(value) (PCR_EC_PRIV_EN4_SPI_TRGT_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_SPI_TRGT_PRIV_EN_Pos)) /* Assignment of value for SPI_TRGT_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_VCI_REG_PRIV_EN_Pos   _UINT32_(17)                                         /* (PCR_EC_PRIV_EN4) VCI Register Privilege Enable (VCI_REG_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_VCI_REG_PRIV_EN_Msk   (_UINT32_(0x1) << PCR_EC_PRIV_EN4_VCI_REG_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN4) VCI Register Privilege Enable (VCI_REG_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_VCI_REG_PRIV_EN(value) (PCR_EC_PRIV_EN4_VCI_REG_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_VCI_REG_PRIV_EN_Pos)) /* Assignment of value for VCI_REG_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_VBAT_MEM_PRIV_EN_Pos  _UINT32_(18)                                         /* (PCR_EC_PRIV_EN4) VBAT Memory Privilege Enable (VBAT_MEM_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_VBAT_MEM_PRIV_EN_Msk  (_UINT32_(0x1) << PCR_EC_PRIV_EN4_VBAT_MEM_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN4) VBAT Memory Privilege Enable (VBAT_MEM_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_VBAT_MEM_PRIV_EN(value) (PCR_EC_PRIV_EN4_VBAT_MEM_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_VBAT_MEM_PRIV_EN_Pos)) /* Assignment of value for VBAT_MEM_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_RTC_WT_PRIV_EN_Pos    _UINT32_(19)                                         /* (PCR_EC_PRIV_EN4) RTC WC Privilege Enable (RTC_WC_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_RTC_WT_PRIV_EN_Msk    (_UINT32_(0x1) << PCR_EC_PRIV_EN4_RTC_WT_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN4) RTC WC Privilege Enable (RTC_WC_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_RTC_WT_PRIV_EN(value) (PCR_EC_PRIV_EN4_RTC_WT_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_RTC_WT_PRIV_EN_Pos)) /* Assignment of value for RTC_WT_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_VCI_PRIV_EN_Pos       _UINT32_(20)                                         /* (PCR_EC_PRIV_EN4) VCI Privilege Enable (VCI_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_VCI_PRIV_EN_Msk       (_UINT32_(0x1) << PCR_EC_PRIV_EN4_VCI_PRIV_EN_Pos)   /* (PCR_EC_PRIV_EN4) VCI Privilege Enable (VCI_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_VCI_PRIV_EN(value)    (PCR_EC_PRIV_EN4_VCI_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_VCI_PRIV_EN_Pos)) /* Assignment of value for VCI_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_GPSPI_1_PRIV_EN_Pos   _UINT32_(22)                                         /* (PCR_EC_PRIV_EN4) GPSPI 1 Privilege Enable (GPSPI_1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_GPSPI_1_PRIV_EN_Msk   (_UINT32_(0x1) << PCR_EC_PRIV_EN4_GPSPI_1_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN4) GPSPI 1 Privilege Enable (GPSPI_1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_GPSPI_1_PRIV_EN(value) (PCR_EC_PRIV_EN4_GPSPI_1_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_GPSPI_1_PRIV_EN_Pos)) /* Assignment of value for GPSPI_1_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_I3CHST_PRIV_EN_Pos    _UINT32_(25)                                         /* (PCR_EC_PRIV_EN4) I3C Host Privilege Enable (I3CHST_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_I3CHST_PRIV_EN_Msk    (_UINT32_(0x1) << PCR_EC_PRIV_EN4_I3CHST_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN4) I3C Host Privilege Enable (I3CHST_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_I3CHST_PRIV_EN(value) (PCR_EC_PRIV_EN4_I3CHST_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_I3CHST_PRIV_EN_Pos)) /* Assignment of value for I3CHST_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_I3CSEC_PRIV_EN_Pos    _UINT32_(26)                                         /* (PCR_EC_PRIV_EN4) I3C Secondary Controller Privilege Enable (I3CSEC_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_I3CSEC_PRIV_EN_Msk    (_UINT32_(0x1) << PCR_EC_PRIV_EN4_I3CSEC_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN4) I3C Secondary Controller Privilege Enable (I3CSEC_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_I3CSEC_PRIV_EN(value) (PCR_EC_PRIV_EN4_I3CSEC_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_I3CSEC_PRIV_EN_Pos)) /* Assignment of value for I3CSEC_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_USB_PRIV_EN_Pos       _UINT32_(27)                                         /* (PCR_EC_PRIV_EN4) USB Privilege Enable (USB_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_USB_PRIV_EN_Msk       (_UINT32_(0x1) << PCR_EC_PRIV_EN4_USB_PRIV_EN_Pos)   /* (PCR_EC_PRIV_EN4) USB Privilege Enable (USB_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_USB_PRIV_EN(value)    (PCR_EC_PRIV_EN4_USB_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_USB_PRIV_EN_Pos)) /* Assignment of value for USB_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_BROM_TMR_PRIV_EN_Pos  _UINT32_(28)                                         /* (PCR_EC_PRIV_EN4) Boot ROM Timer Privilege Enable (BROM_TMR_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_BROM_TMR_PRIV_EN_Msk  (_UINT32_(0x1) << PCR_EC_PRIV_EN4_BROM_TMR_PRIV_EN_Pos) /* (PCR_EC_PRIV_EN4) Boot ROM Timer Privilege Enable (BROM_TMR_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_BROM_TMR_PRIV_EN(value) (PCR_EC_PRIV_EN4_BROM_TMR_PRIV_EN_Msk & (_UINT32_(value) << PCR_EC_PRIV_EN4_BROM_TMR_PRIV_EN_Pos)) /* Assignment of value for BROM_TMR_PRIV_EN in the PCR_EC_PRIV_EN4 register */
#define PCR_EC_PRIV_EN4_Msk                   _UINT32_(0x1E5F3DFF)                                 /* (PCR_EC_PRIV_EN4) Register Mask  */


/* PCR register offsets definitions */
#define PCR_SYS_SLP_CTRL_REG_OFST      _UINT32_(0x00)      /* (PCR_SYS_SLP_CTRL) System Sleep Control Offset */
#define PCR_PROC_CLK_CTRL_REG_OFST     _UINT32_(0x04)      /* (PCR_PROC_CLK_CTRL) Processor Clock Control Register [7:0] Processor Clock Divide Value (PROC_DIV) Offset */
#define PCR_SLOW_CLK_CTRL_REG_OFST     _UINT32_(0x08)      /* (PCR_SLOW_CLK_CTRL) Configures the EC_CLK clock domain Offset */
#define PCR_OSC_ID_REG_OFST            _UINT32_(0x0C)      /* (PCR_OSC_ID) Oscillator ID Register Offset */
#define PCR_PWR_RST_STS_REG_OFST       _UINT32_(0x10)      /* (PCR_PWR_RST_STS) PCR Power Reset Status Register Offset */
#define PCR_PWR_RST_CTRL_REG_OFST      _UINT32_(0x14)      /* (PCR_PWR_RST_CTRL) Power Reset Control Register Offset */
#define PCR_SYS_RST_REG_OFST           _UINT32_(0x18)      /* (PCR_SYS_RST) System Reset Register Offset */
#define PCR_PRIV_EN_LOCK_REG_OFST      _UINT32_(0x24)      /* (PCR_PRIV_EN_LOCK) Peripheral Privilege Register Offset */
#define PCR_SLP_EN_0_REG_OFST          _UINT32_(0x30)      /* (PCR_SLP_EN_0) Sleep Enable 0 Register Offset */
#define PCR_SLP_EN_1_REG_OFST          _UINT32_(0x34)      /* (PCR_SLP_EN_1) Sleep Enable 1 Register Offset */
#define PCR_SLP_EN_2_REG_OFST          _UINT32_(0x38)      /* (PCR_SLP_EN_2) Sleep Enable 2 Register Offset */
#define PCR_SLP_EN_3_REG_OFST          _UINT32_(0x3C)      /* (PCR_SLP_EN_3) Sleep Enable 3 Register Offset */
#define PCR_SLP_EN_4_REG_OFST          _UINT32_(0x40)      /* (PCR_SLP_EN_4) Sleep Enable 4 Register Offset */
#define PCR_CLK_REQ_0_REG_OFST         _UINT32_(0x50)      /* (PCR_CLK_REQ_0) Clock Required 0 Register Offset */
#define PCR_CLK_REQ_1_REG_OFST         _UINT32_(0x54)      /* (PCR_CLK_REQ_1) Clock Required 1 Register Offset */
#define PCR_CLK_REQ_2_REG_OFST         _UINT32_(0x58)      /* (PCR_CLK_REQ_2) Clock Required 2 Register Offset */
#define PCR_CLK_REQ_3_REG_OFST         _UINT32_(0x5C)      /* (PCR_CLK_REQ_3) Clock Required 3 Register Offset */
#define PCR_CLK_REQ_4_REG_OFST         _UINT32_(0x60)      /* (PCR_CLK_REQ_4) Clock Required 4 Register Offset */
#define PCR_RST_EN_0_REG_OFST          _UINT32_(0x70)      /* (PCR_RST_EN_0) Reset Enable 0 Register Offset */
#define PCR_RST_EN_1_REG_OFST          _UINT32_(0x74)      /* (PCR_RST_EN_1) Reset Enable 1 Register Offset */
#define PCR_RST_EN_2_REG_OFST          _UINT32_(0x78)      /* (PCR_RST_EN_2) Reset Enable 2 Register Offset */
#define PCR_RST_EN_3_REG_OFST          _UINT32_(0x7C)      /* (PCR_RST_EN_3) Reset Enable 3 Register Offset */
#define PCR_RST_EN_4_REG_OFST          _UINT32_(0x80)      /* (PCR_RST_EN_4) Reset Enable 4 Register Offset */
#define PCR_PERIPH_RST_EN_LOCK_REG_OFST _UINT32_(0x84)      /* (PCR_PERIPH_RST_EN_LOCK) LOCK Register Offset */
#define PCR_SFT_VBAT_POR_REG_OFST      _UINT32_(0x88)      /* (PCR_SFT_VBAT_POR) SOFT VBAT Register Offset */
#define PCR_PLL_REF_REG_OFST           _UINT32_(0x8C)      /* (PCR_PLL_REF) PLL reference clock select. Offset */
#define PCR_REG_CTRL_RUN_REG_OFST      _UINT32_(0x94)      /* (PCR_REG_CTRL_RUN) Regulator Control Running Register Offset */
#define PCR_REG_CTRL_SLP_REG_OFST      _UINT32_(0x98)      /* (PCR_REG_CTRL_SLP) Regulator Control Sleeping Register Offset */
#define PCR_REG_TIM_REG_OFST           _UINT32_(0x9C)      /* (PCR_REG_TIM) Regulator Time Register Offset */
#define PCR_BNDGP_CTRL_RUN_REG_OFST    _UINT32_(0xA4)      /* (PCR_BNDGP_CTRL_RUN) Bandgap Control Running Register Offset */
#define PCR_BNDGP_CTRL_SLP_REG_OFST    _UINT32_(0xA8)      /* (PCR_BNDGP_CTRL_SLP) Bandgap Control Sleeping Register Offset */
#define PCR_CLK_PRD_REG_OFST           _UINT32_(0xC0)      /* (PCR_CLK_PRD) 32KHz Period Counter Register Offset */
#define PCR_CLK_HGHPLS_REG_OFST        _UINT32_(0xC4)      /* (PCR_CLK_HGHPLS) 32KHz Clock High Pulse Register Offset */
#define PCR_CLK_MINPRD_REG_OFST        _UINT32_(0xC8)      /* (PCR_CLK_MINPRD) 32KHz Clock Min Period Register Offset */
#define PCR_CLK_MAXPRD_REG_OFST        _UINT32_(0xCC)      /* (PCR_CLK_MAXPRD) 32KHz Clock Max Period Register Offset */
#define PCR_CLK_DTYVRTN_REG_OFST       _UINT32_(0xD0)      /* (PCR_CLK_DTYVRTN) 32KHz Clock Duty Variation Register Offset */
#define PCR_CLK_MAXDTYVRTN_REG_OFST    _UINT32_(0xD4)      /* (PCR_CLK_MAXDTYVRTN) 32KHz Maximum Clock Duty Variation Register Offset */
#define PCR_CLK_VLDCNT_REG_OFST        _UINT32_(0xD8)      /* (PCR_CLK_VLDCNT) 32KHz Clock Valid Count Register Offset */
#define PCR_CLK_VLDMIN_REG_OFST        _UINT32_(0xDC)      /* (PCR_CLK_VLDMIN) 32KHz Clock Valid Minimum Count Register Offset */
#define PCR_CLK_32KHZ_CTRL_REG_OFST    _UINT32_(0xE0)      /* (PCR_CLK_32KHZ_CTRL) 32KHz Clock Control Register Offset */
#define PCR_CLK_STS_REG_OFST           _UINT32_(0xE4)      /* (PCR_CLK_STS) 32KHz Clock Monitor Status Register Offset */
#define PCR_CLK_INT_EN_REG_OFST        _UINT32_(0xE8)      /* (PCR_CLK_INT_EN) 32KHz Clock Monitor Interrupt Enable Register Offset */
#define PCR_EC_PRIV_EN0_REG_OFST       _UINT32_(0xF0)      /* (PCR_EC_PRIV_EN0) Privilege Enable 0 Register Offset */
#define PCR_EC_PRIV_EN1_REG_OFST       _UINT32_(0xF4)      /* (PCR_EC_PRIV_EN1) Privilege Enable 1 Register Offset */
#define PCR_EC_PRIV_EN2_REG_OFST       _UINT32_(0xF8)      /* (PCR_EC_PRIV_EN2) Privilege Enable 2 Register Offset */
#define PCR_EC_PRIV_EN3_REG_OFST       _UINT32_(0xFC)      /* (PCR_EC_PRIV_EN3) Privilege Enable 3 Register Offset */
#define PCR_EC_PRIV_EN4_REG_OFST       _UINT32_(0x100)     /* (PCR_EC_PRIV_EN4) Privilege Enable 4 Register Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* PCR register API structure */
typedef struct
{  /* The Power, Clocks, and Resets (PCR) Section identifies clock sources, and reset inputs to the chip. */
  __IO  uint32_t                       PCR_SYS_SLP_CTRL;   /* Offset: 0x00 (R/W  32) System Sleep Control */
  __IO  uint32_t                       PCR_PROC_CLK_CTRL;  /* Offset: 0x04 (R/W  32) Processor Clock Control Register [7:0] Processor Clock Divide Value (PROC_DIV) */
  __IO  uint32_t                       PCR_SLOW_CLK_CTRL;  /* Offset: 0x08 (R/W  32) Configures the EC_CLK clock domain */
  __IO  uint32_t                       PCR_OSC_ID;         /* Offset: 0x0C (R/W  32) Oscillator ID Register */
  __IO  uint32_t                       PCR_PWR_RST_STS;    /* Offset: 0x10 (R/W  32) PCR Power Reset Status Register */
  __IO  uint32_t                       PCR_PWR_RST_CTRL;   /* Offset: 0x14 (R/W  32) Power Reset Control Register */
  __IO  uint32_t                       PCR_SYS_RST;        /* Offset: 0x18 (R/W  32) System Reset Register */
  __I   uint8_t                        Reserved1[0x08];
  __IO  uint32_t                       PCR_PRIV_EN_LOCK;   /* Offset: 0x24 (R/W  32) Peripheral Privilege Register */
  __I   uint8_t                        Reserved2[0x08];
  __IO  uint32_t                       PCR_SLP_EN_0;       /* Offset: 0x30 (R/W  32) Sleep Enable 0 Register */
  __IO  uint32_t                       PCR_SLP_EN_1;       /* Offset: 0x34 (R/W  32) Sleep Enable 1 Register */
  __IO  uint32_t                       PCR_SLP_EN_2;       /* Offset: 0x38 (R/W  32) Sleep Enable 2 Register */
  __IO  uint32_t                       PCR_SLP_EN_3;       /* Offset: 0x3C (R/W  32) Sleep Enable 3 Register */
  __IO  uint32_t                       PCR_SLP_EN_4;       /* Offset: 0x40 (R/W  32) Sleep Enable 4 Register */
  __I   uint8_t                        Reserved3[0x0C];
  __IO  uint32_t                       PCR_CLK_REQ_0;      /* Offset: 0x50 (R/W  32) Clock Required 0 Register */
  __IO  uint32_t                       PCR_CLK_REQ_1;      /* Offset: 0x54 (R/W  32) Clock Required 1 Register */
  __IO  uint32_t                       PCR_CLK_REQ_2;      /* Offset: 0x58 (R/W  32) Clock Required 2 Register */
  __IO  uint32_t                       PCR_CLK_REQ_3;      /* Offset: 0x5C (R/W  32) Clock Required 3 Register */
  __IO  uint32_t                       PCR_CLK_REQ_4;      /* Offset: 0x60 (R/W  32) Clock Required 4 Register */
  __I   uint8_t                        Reserved4[0x0C];
  __IO  uint32_t                       PCR_RST_EN_0;       /* Offset: 0x70 (R/W  32) Reset Enable 0 Register */
  __IO  uint32_t                       PCR_RST_EN_1;       /* Offset: 0x74 (R/W  32) Reset Enable 1 Register */
  __IO  uint32_t                       PCR_RST_EN_2;       /* Offset: 0x78 (R/W  32) Reset Enable 2 Register */
  __IO  uint32_t                       PCR_RST_EN_3;       /* Offset: 0x7C (R/W  32) Reset Enable 3 Register */
  __IO  uint32_t                       PCR_RST_EN_4;       /* Offset: 0x80 (R/W  32) Reset Enable 4 Register */
  __IO  uint32_t                       PCR_PERIPH_RST_EN_LOCK; /* Offset: 0x84 (R/W  32) LOCK Register */
  __IO  uint32_t                       PCR_SFT_VBAT_POR;   /* Offset: 0x88 (R/W  32) SOFT VBAT Register */
  __IO  uint32_t                       PCR_PLL_REF;        /* Offset: 0x8C (R/W  32) PLL reference clock select. */
  __I   uint8_t                        Reserved5[0x04];
  __I   uint32_t                       PCR_REG_CTRL_RUN;   /* Offset: 0x94 (R/   32) Regulator Control Running Register */
  __I   uint32_t                       PCR_REG_CTRL_SLP;   /* Offset: 0x98 (R/   32) Regulator Control Sleeping Register */
  __I   uint32_t                       PCR_REG_TIM;        /* Offset: 0x9C (R/   32) Regulator Time Register */
  __I   uint8_t                        Reserved6[0x04];
  __I   uint32_t                       PCR_BNDGP_CTRL_RUN; /* Offset: 0xA4 (R/   32) Bandgap Control Running Register */
  __I   uint32_t                       PCR_BNDGP_CTRL_SLP; /* Offset: 0xA8 (R/   32) Bandgap Control Sleeping Register */
  __I   uint8_t                        Reserved7[0x14];
  __I   uint32_t                       PCR_CLK_PRD;        /* Offset: 0xC0 (R/   32) 32KHz Period Counter Register */
  __I   uint32_t                       PCR_CLK_HGHPLS;     /* Offset: 0xC4 (R/   32) 32KHz Clock High Pulse Register */
  __I   uint32_t                       PCR_CLK_MINPRD;     /* Offset: 0xC8 (R/   32) 32KHz Clock Min Period Register */
  __IO  uint32_t                       PCR_CLK_MAXPRD;     /* Offset: 0xCC (R/W  32) 32KHz Clock Max Period Register */
  __I   uint32_t                       PCR_CLK_DTYVRTN;    /* Offset: 0xD0 (R/   32) 32KHz Clock Duty Variation Register */
  __IO  uint32_t                       PCR_CLK_MAXDTYVRTN; /* Offset: 0xD4 (R/W  32) 32KHz Maximum Clock Duty Variation Register */
  __I   uint32_t                       PCR_CLK_VLDCNT;     /* Offset: 0xD8 (R/   32) 32KHz Clock Valid Count Register */
  __IO  uint32_t                       PCR_CLK_VLDMIN;     /* Offset: 0xDC (R/W  32) 32KHz Clock Valid Minimum Count Register */
  __IO  uint32_t                       PCR_CLK_32KHZ_CTRL; /* Offset: 0xE0 (R/W  32) 32KHz Clock Control Register */
  __IO  uint32_t                       PCR_CLK_STS;        /* Offset: 0xE4 (R/W  32) 32KHz Clock Monitor Status Register */
  __IO  uint32_t                       PCR_CLK_INT_EN;     /* Offset: 0xE8 (R/W  32) 32KHz Clock Monitor Interrupt Enable Register */
  __I   uint8_t                        Reserved8[0x04];
  __IO  uint32_t                       PCR_EC_PRIV_EN0;    /* Offset: 0xF0 (R/W  32) Privilege Enable 0 Register */
  __IO  uint32_t                       PCR_EC_PRIV_EN1;    /* Offset: 0xF4 (R/W  32) Privilege Enable 1 Register */
  __IO  uint32_t                       PCR_EC_PRIV_EN2;    /* Offset: 0xF8 (R/W  32) Privilege Enable 2 Register */
  __IO  uint32_t                       PCR_EC_PRIV_EN3;    /* Offset: 0xFC (R/W  32) Privilege Enable 3 Register */
  __IO  uint32_t                       PCR_EC_PRIV_EN4;    /* Offset: 0x100 (R/W  32) Privilege Enable 4 Register */
} pcr_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC175xB_PCR_COMPONENT_H_ */
