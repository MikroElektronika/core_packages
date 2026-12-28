/*
 * Component description for VBAT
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
#ifndef _MEC175xB_VBAT_COMPONENT_H_
#define _MEC175xB_VBAT_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                      SOFTWARE API DEFINITION FOR VBAT                      */
/* ************************************************************************** */

/* -------- VBAT_PFRS : (VBAT Offset: 0x00) (R/W 8) The Power-Fail and Reset Status Register collects and retains the VBAT RST and WDT event status when VCC1 is unpowered. -------- */
#define VBAT_PFRS_RESETVALUE                  _UINT8_(0x80)                                        /*  (VBAT_PFRS) The Power-Fail and Reset Status Register collects and retains the VBAT RST and WDT event status when VCC1 is unpowered.  Reset Value */

#define VBAT_PFRS_SOFT_Pos                    _UINT8_(2)                                           /* (VBAT_PFRS) This bit is set to '1b' if a was triggered by an assertion of the SOFT_SYS_RESET bit in the System Reset Register.      This bit is cleared to '0b' when written with a '1b'; writes of a '0b' have no effect. (R/WC) Position */
#define VBAT_PFRS_SOFT_Msk                    (_UINT8_(0x1) << VBAT_PFRS_SOFT_Pos)                 /* (VBAT_PFRS) This bit is set to '1b' if a was triggered by an assertion of the SOFT_SYS_RESET bit in the System Reset Register.      This bit is cleared to '0b' when written with a '1b'; writes of a '0b' have no effect. (R/WC) Mask */
#define VBAT_PFRS_SOFT(value)                 (VBAT_PFRS_SOFT_Msk & (_UINT8_(value) << VBAT_PFRS_SOFT_Pos)) /* Assignment of value for SOFT in the VBAT_PFRS register */
#define VBAT_PFRS_TEST_Pos                    _UINT8_(3)                                           /* (VBAT_PFRS) Test Position */
#define VBAT_PFRS_TEST_Msk                    (_UINT8_(0x1) << VBAT_PFRS_TEST_Pos)                 /* (VBAT_PFRS) Test Mask */
#define VBAT_PFRS_TEST(value)                 (VBAT_PFRS_TEST_Msk & (_UINT8_(value) << VBAT_PFRS_TEST_Pos)) /* Assignment of value for TEST in the VBAT_PFRS register */
#define VBAT_PFRS_RSTI_Pos                    _UINT8_(4)                                           /* (VBAT_PFRS) This bit is set to '1b' if a RESET_SYS was triggered by a low signal on the RESETI# input pin. This bit is      cleared to '0b' when written with a '1b'; writes of a '0b' have no effect. (R/WC) Position */
#define VBAT_PFRS_RSTI_Msk                    (_UINT8_(0x1) << VBAT_PFRS_RSTI_Pos)                 /* (VBAT_PFRS) This bit is set to '1b' if a RESET_SYS was triggered by a low signal on the RESETI# input pin. This bit is      cleared to '0b' when written with a '1b'; writes of a '0b' have no effect. (R/WC) Mask */
#define VBAT_PFRS_RSTI(value)                 (VBAT_PFRS_RSTI_Msk & (_UINT8_(value) << VBAT_PFRS_RSTI_Pos)) /* Assignment of value for RSTI in the VBAT_PFRS register */
#define VBAT_PFRS_WDT_EVT_Pos                 _UINT8_(5)                                           /* (VBAT_PFRS) This bit is set to '1b' if a RESET_SYS was triggered by a Watchdog Timer event. This bit is cleared to '0b' when      written with a '1b'; writes of a '0b' have no effect. (R/WC) Position */
#define VBAT_PFRS_WDT_EVT_Msk                 (_UINT8_(0x1) << VBAT_PFRS_WDT_EVT_Pos)              /* (VBAT_PFRS) This bit is set to '1b' if a RESET_SYS was triggered by a Watchdog Timer event. This bit is cleared to '0b' when      written with a '1b'; writes of a '0b' have no effect. (R/WC) Mask */
#define VBAT_PFRS_WDT_EVT(value)              (VBAT_PFRS_WDT_EVT_Msk & (_UINT8_(value) << VBAT_PFRS_WDT_EVT_Pos)) /* Assignment of value for WDT_EVT in the VBAT_PFRS register */
#define VBAT_PFRS_SYS_RSTREQ_Pos              _UINT8_(6)                                           /* (VBAT_PFRS) This bit is set to '1b' if a RESET_SYS was triggered by an ARM SYSRESETREQ event. This bit is cleared to '0b' when      written with a '1b'; writes of a '0b' have no effect. (R/WC) Position */
#define VBAT_PFRS_SYS_RSTREQ_Msk              (_UINT8_(0x1) << VBAT_PFRS_SYS_RSTREQ_Pos)           /* (VBAT_PFRS) This bit is set to '1b' if a RESET_SYS was triggered by an ARM SYSRESETREQ event. This bit is cleared to '0b' when      written with a '1b'; writes of a '0b' have no effect. (R/WC) Mask */
#define VBAT_PFRS_SYS_RSTREQ(value)           (VBAT_PFRS_SYS_RSTREQ_Msk & (_UINT8_(value) << VBAT_PFRS_SYS_RSTREQ_Pos)) /* Assignment of value for SYS_RSTREQ in the VBAT_PFRS register */
#define VBAT_PFRS_VBAT_RST_Pos                _UINT8_(7)                                           /* (VBAT_PFRS) The VBAT RST bit is set to '1' by hardware when a RESET_VBAT is detected. This is the register default value.      To clear VBAT RST EC firmware must write a '1' to this bit; writing a '0' to VBAT RST has no affect.(R/WC) Position */
#define VBAT_PFRS_VBAT_RST_Msk                (_UINT8_(0x1) << VBAT_PFRS_VBAT_RST_Pos)             /* (VBAT_PFRS) The VBAT RST bit is set to '1' by hardware when a RESET_VBAT is detected. This is the register default value.      To clear VBAT RST EC firmware must write a '1' to this bit; writing a '0' to VBAT RST has no affect.(R/WC) Mask */
#define VBAT_PFRS_VBAT_RST(value)             (VBAT_PFRS_VBAT_RST_Msk & (_UINT8_(value) << VBAT_PFRS_VBAT_RST_Pos)) /* Assignment of value for VBAT_RST in the VBAT_PFRS register */
#define VBAT_PFRS_Msk                         _UINT8_(0xFC)                                        /* (VBAT_PFRS) Register Mask  */


/* -------- VBAT_CLK_EN : (VBAT Offset: 0x08) (R/W 32) 32KHz Clock Enable Register -------- */
#define VBAT_CLK_EN_RESETVALUE                _UINT32_(0x00)                                       /*  (VBAT_CLK_EN) 32KHz Clock Enable Register  Reset Value */

#define VBAT_CLK_EN_TEST_Pos                  _UINT32_(0)                                          /* (VBAT_CLK_EN) This is a test bit and must not be modified. Position */
#define VBAT_CLK_EN_TEST_Msk                  (_UINT32_(0x1) << VBAT_CLK_EN_TEST_Pos)              /* (VBAT_CLK_EN) This is a test bit and must not be modified. Mask */
#define VBAT_CLK_EN_TEST(value)               (VBAT_CLK_EN_TEST_Msk & (_UINT32_(value) << VBAT_CLK_EN_TEST_Pos)) /* Assignment of value for TEST in the VBAT_CLK_EN register */
#define VBAT_CLK_EN_XTAL_EN_Pos               _UINT32_(8)                                          /* (VBAT_CLK_EN) XTAL Enable Enables/Starts the XTAL clock operation. Position */
#define VBAT_CLK_EN_XTAL_EN_Msk               (_UINT32_(0x1) << VBAT_CLK_EN_XTAL_EN_Pos)           /* (VBAT_CLK_EN) XTAL Enable Enables/Starts the XTAL clock operation. Mask */
#define VBAT_CLK_EN_XTAL_EN(value)            (VBAT_CLK_EN_XTAL_EN_Msk & (_UINT32_(value) << VBAT_CLK_EN_XTAL_EN_Pos)) /* Assignment of value for XTAL_EN in the VBAT_CLK_EN register */
#define VBAT_CLK_EN_XOSEL_Pos                 _UINT32_(9)                                          /* (VBAT_CLK_EN) This bit selects between a single-ended clock source for the crystal oscillator or an external parallel crystal.                1= the Crystal Oscillator is driven by a single-ended 32KHz clock source connected to the XTAL2 pin.                 0= the Crystal Oscillator requires a 32KHz parallel resonant crystal connected between the XTAL1 and XTAL2 pins (default). Position */
#define VBAT_CLK_EN_XOSEL_Msk                 (_UINT32_(0x1) << VBAT_CLK_EN_XOSEL_Pos)             /* (VBAT_CLK_EN) This bit selects between a single-ended clock source for the crystal oscillator or an external parallel crystal.                1= the Crystal Oscillator is driven by a single-ended 32KHz clock source connected to the XTAL2 pin.                 0= the Crystal Oscillator requires a 32KHz parallel resonant crystal connected between the XTAL1 and XTAL2 pins (default). Mask */
#define VBAT_CLK_EN_XOSEL(value)              (VBAT_CLK_EN_XOSEL_Msk & (_UINT32_(value) << VBAT_CLK_EN_XOSEL_Pos)) /* Assignment of value for XOSEL in the VBAT_CLK_EN register */
#define VBAT_CLK_EN_XSTRTP_DIS_Pos            _UINT32_(10)                                         /* (VBAT_CLK_EN) XTAL Startup Disable When enabled the XTAL, in Dual-Ended Mode, will enter a low power mode. Position */
#define VBAT_CLK_EN_XSTRTP_DIS_Msk            (_UINT32_(0x1) << VBAT_CLK_EN_XSTRTP_DIS_Pos)        /* (VBAT_CLK_EN) XTAL Startup Disable When enabled the XTAL, in Dual-Ended Mode, will enter a low power mode. Mask */
#define VBAT_CLK_EN_XSTRTP_DIS(value)         (VBAT_CLK_EN_XSTRTP_DIS_Msk & (_UINT32_(value) << VBAT_CLK_EN_XSTRTP_DIS_Pos)) /* Assignment of value for XSTRTP_DIS in the VBAT_CLK_EN register */
#define VBAT_CLK_EN_XTAL_CTRL_Pos             _UINT32_(11)                                         /* (VBAT_CLK_EN) XTAL Gain Control 0 = Original Gain. 1 or 2=Gain reduced. 3= Gain is smallest. Position */
#define VBAT_CLK_EN_XTAL_CTRL_Msk             (_UINT32_(0x3) << VBAT_CLK_EN_XTAL_CTRL_Pos)         /* (VBAT_CLK_EN) XTAL Gain Control 0 = Original Gain. 1 or 2=Gain reduced. 3= Gain is smallest. Mask */
#define VBAT_CLK_EN_XTAL_CTRL(value)          (VBAT_CLK_EN_XTAL_CTRL_Msk & (_UINT32_(value) << VBAT_CLK_EN_XTAL_CTRL_Pos)) /* Assignment of value for XTAL_CTRL in the VBAT_CLK_EN register */
#define VBAT_CLK_EN_PRPHL_32KHZ_CLK_Pos       _UINT32_(16)                                         /* (VBAT_CLK_EN) MUX Select for the source of the 32kHz Peripheral Clock. Position */
#define VBAT_CLK_EN_PRPHL_32KHZ_CLK_Msk       (_UINT32_(0x3) << VBAT_CLK_EN_PRPHL_32KHZ_CLK_Pos)   /* (VBAT_CLK_EN) MUX Select for the source of the 32kHz Peripheral Clock. Mask */
#define VBAT_CLK_EN_PRPHL_32KHZ_CLK(value)    (VBAT_CLK_EN_PRPHL_32KHZ_CLK_Msk & (_UINT32_(value) << VBAT_CLK_EN_PRPHL_32KHZ_CLK_Pos)) /* Assignment of value for PRPHL_32KHZ_CLK in the VBAT_CLK_EN register */
#define   VBAT_CLK_EN_PRPHL_32KHZ_CLK_INTERNAL_SILICON_OSC_Val _UINT32_(0x0)                                        /* (VBAT_CLK_EN) Internal Silicon Oscillator  */
#define   VBAT_CLK_EN_PRPHL_32KHZ_CLK_XTAL_Val _UINT32_(0x1)                                        /* (VBAT_CLK_EN) XTAL  */
#define   VBAT_CLK_EN_PRPHL_32KHZ_CLK_VTR_PIN_32KHz_IN_Val _UINT32_(0x2)                                        /* (VBAT_CLK_EN) VTR Pin 32KHZ In  */
#define   VBAT_CLK_EN_PRPHL_32KHZ_CLK_VTR_32KHz_IN_VBAT_XTAL_Val _UINT32_(0x3)                                        /* (VBAT_CLK_EN) VTR Pin 32KHZ In; VBAT XTAL  */
#define VBAT_CLK_EN_PRPHL_32KHZ_CLK_INTERNAL_SILICON_OSC (VBAT_CLK_EN_PRPHL_32KHZ_CLK_INTERNAL_SILICON_OSC_Val << VBAT_CLK_EN_PRPHL_32KHZ_CLK_Pos) /* (VBAT_CLK_EN) Internal Silicon Oscillator Position */
#define VBAT_CLK_EN_PRPHL_32KHZ_CLK_XTAL      (VBAT_CLK_EN_PRPHL_32KHZ_CLK_XTAL_Val << VBAT_CLK_EN_PRPHL_32KHZ_CLK_Pos) /* (VBAT_CLK_EN) XTAL Position */
#define VBAT_CLK_EN_PRPHL_32KHZ_CLK_VTR_PIN_32KHz_IN (VBAT_CLK_EN_PRPHL_32KHZ_CLK_VTR_PIN_32KHz_IN_Val << VBAT_CLK_EN_PRPHL_32KHZ_CLK_Pos) /* (VBAT_CLK_EN) VTR Pin 32KHZ In Position */
#define VBAT_CLK_EN_PRPHL_32KHZ_CLK_VTR_32KHz_IN_VBAT_XTAL (VBAT_CLK_EN_PRPHL_32KHZ_CLK_VTR_32KHz_IN_VBAT_XTAL_Val << VBAT_CLK_EN_PRPHL_32KHZ_CLK_Pos) /* (VBAT_CLK_EN) VTR Pin 32KHZ In; VBAT XTAL Position */
#define VBAT_CLK_EN_ICLK_SPRS_Pos             _UINT32_(18)                                         /* (VBAT_CLK_EN) When enabled the Internal 32kHz VBAT clock source is suppressed (disabled) when VTR goes down. Position */
#define VBAT_CLK_EN_ICLK_SPRS_Msk             (_UINT32_(0x1) << VBAT_CLK_EN_ICLK_SPRS_Pos)         /* (VBAT_CLK_EN) When enabled the Internal 32kHz VBAT clock source is suppressed (disabled) when VTR goes down. Mask */
#define VBAT_CLK_EN_ICLK_SPRS(value)          (VBAT_CLK_EN_ICLK_SPRS_Msk & (_UINT32_(value) << VBAT_CLK_EN_ICLK_SPRS_Pos)) /* Assignment of value for ICLK_SPRS in the VBAT_CLK_EN register */
#define VBAT_CLK_EN_Msk                       _UINT32_(0x00071F01)                                 /* (VBAT_CLK_EN) Register Mask  */


/* -------- VBAT_MCNT_LO : (VBAT Offset: 0x20) (R/W 32) MONOTONIC COUNTER -------- */
#define VBAT_MCNT_LO_RESETVALUE               _UINT32_(0x00)                                       /*  (VBAT_MCNT_LO) MONOTONIC COUNTER  Reset Value */

#define VBAT_MCNT_LO_CNTR_Pos                 _UINT32_(0)                                          /* (VBAT_MCNT_LO) Read-only register that increments by 1 every time it is read. It is reset to 0 on a VBAT Power On Reset. Position */
#define VBAT_MCNT_LO_CNTR_Msk                 (_UINT32_(0xFFFFFFFF) << VBAT_MCNT_LO_CNTR_Pos)      /* (VBAT_MCNT_LO) Read-only register that increments by 1 every time it is read. It is reset to 0 on a VBAT Power On Reset. Mask */
#define VBAT_MCNT_LO_CNTR(value)              (VBAT_MCNT_LO_CNTR_Msk & (_UINT32_(value) << VBAT_MCNT_LO_CNTR_Pos)) /* Assignment of value for CNTR in the VBAT_MCNT_LO register */
#define VBAT_MCNT_LO_Msk                      _UINT32_(0xFFFFFFFF)                                 /* (VBAT_MCNT_LO) Register Mask  */


/* -------- VBAT_MCNT_HI : (VBAT Offset: 0x24) (R/W 32) COUNTER HIWORD -------- */
#define VBAT_MCNT_HI_RESETVALUE               _UINT32_(0x00)                                       /*  (VBAT_MCNT_HI) COUNTER HIWORD  Reset Value */

#define VBAT_MCNT_HI_CNTR_Pos                 _UINT32_(0)                                          /* (VBAT_MCNT_HI) Thirty-two bit read/write register. If software sets this register to an incrementing value, based on an external      non-volatile store, this register may be combined with the Monotonic Counter Register to form a 64-bit monotonic counter. Position */
#define VBAT_MCNT_HI_CNTR_Msk                 (_UINT32_(0xFFFFFFFF) << VBAT_MCNT_HI_CNTR_Pos)      /* (VBAT_MCNT_HI) Thirty-two bit read/write register. If software sets this register to an incrementing value, based on an external      non-volatile store, this register may be combined with the Monotonic Counter Register to form a 64-bit monotonic counter. Mask */
#define VBAT_MCNT_HI_CNTR(value)              (VBAT_MCNT_HI_CNTR_Msk & (_UINT32_(value) << VBAT_MCNT_HI_CNTR_Pos)) /* Assignment of value for CNTR in the VBAT_MCNT_HI register */
#define VBAT_MCNT_HI_Msk                      _UINT32_(0xFFFFFFFF)                                 /* (VBAT_MCNT_HI) Register Mask  */


/* -------- VBAT_EMDRST_DBNC_EN : (VBAT Offset: 0x34) (R/W 32) Embedded Reset Debouce Enable. -------- */
#define VBAT_EMDRST_DBNC_EN_RESETVALUE        _UINT32_(0x00)                                       /*  (VBAT_EMDRST_DBNC_EN) Embedded Reset Debouce Enable.  Reset Value */

#define VBAT_EMDRST_DBNC_EN_DBNC_EN_Pos       _UINT32_(0)                                          /* (VBAT_EMDRST_DBNC_EN) Embedded Reset Debouce Enable.  0 = Disable 1 = Enable Position */
#define VBAT_EMDRST_DBNC_EN_DBNC_EN_Msk       (_UINT32_(0x1) << VBAT_EMDRST_DBNC_EN_DBNC_EN_Pos)   /* (VBAT_EMDRST_DBNC_EN) Embedded Reset Debouce Enable.  0 = Disable 1 = Enable Mask */
#define VBAT_EMDRST_DBNC_EN_DBNC_EN(value)    (VBAT_EMDRST_DBNC_EN_DBNC_EN_Msk & (_UINT32_(value) << VBAT_EMDRST_DBNC_EN_DBNC_EN_Pos)) /* Assignment of value for DBNC_EN in the VBAT_EMDRST_DBNC_EN register */
#define VBAT_EMDRST_DBNC_EN_Msk               _UINT32_(0x00000001)                                 /* (VBAT_EMDRST_DBNC_EN) Register Mask  */


/* VBAT register offsets definitions */
#define VBAT_PFRS_REG_OFST             _UINT32_(0x00)      /* (VBAT_PFRS) The Power-Fail and Reset Status Register collects and retains the VBAT RST and WDT event status when VCC1 is unpowered. Offset */
#define VBAT_CLK_EN_REG_OFST           _UINT32_(0x08)      /* (VBAT_CLK_EN) 32KHz Clock Enable Register Offset */
#define VBAT_MCNT_LO_REG_OFST          _UINT32_(0x20)      /* (VBAT_MCNT_LO) MONOTONIC COUNTER Offset */
#define VBAT_MCNT_HI_REG_OFST          _UINT32_(0x24)      /* (VBAT_MCNT_HI) COUNTER HIWORD Offset */
#define VBAT_EMDRST_DBNC_EN_REG_OFST   _UINT32_(0x34)      /* (VBAT_EMDRST_DBNC_EN) Embedded Reset Debouce Enable. Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* VBAT register API structure */
typedef struct
{  /* The VBAT Register Bank block is a block implemented for miscellaneous battery-backed registers. */
  __IO  uint8_t                        VBAT_PFRS;          /* Offset: 0x00 (R/W  8) The Power-Fail and Reset Status Register collects and retains the VBAT RST and WDT event status when VCC1 is unpowered. */
  __I   uint8_t                        Reserved1[0x07];
  __IO  uint32_t                       VBAT_CLK_EN;        /* Offset: 0x08 (R/W  32) 32KHz Clock Enable Register */
  __I   uint8_t                        Reserved2[0x14];
  __IO  uint32_t                       VBAT_MCNT_LO;       /* Offset: 0x20 (R/W  32) MONOTONIC COUNTER */
  __IO  uint32_t                       VBAT_MCNT_HI;       /* Offset: 0x24 (R/W  32) COUNTER HIWORD */
  __I   uint8_t                        Reserved3[0x0C];
  __IO  uint32_t                       VBAT_EMDRST_DBNC_EN; /* Offset: 0x34 (R/W  32) Embedded Reset Debouce Enable. */
} vbat_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC175xB_VBAT_COMPONENT_H_ */
