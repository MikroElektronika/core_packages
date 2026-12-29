/*
 * Component description for PCR_GLUE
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
#ifndef _MEC175xB_PCR_GLUE_COMPONENT_H_
#define _MEC175xB_PCR_GLUE_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                    SOFTWARE API DEFINITION FOR PCR_GLUE                    */
/* ************************************************************************** */

/* -------- PCR_GLUE_S0IX_ST_DETECT_EN : (PCR_GLUE Offset: 0x04) (R/W 8) This register allows the S0ix system state to be detected, for purposes of switching to an alternate pin for the PWRGD_STATE detection.  -------- */
#define PCR_GLUE_S0IX_ST_DETECT_EN_RESETVALUE _UINT8_(0x00)                                        /*  (PCR_GLUE_S0IX_ST_DETECT_EN) This register allows the S0ix system state to be detected, for purposes of switching to an alternate pin for the PWRGD_STATE detection.   Reset Value */

#define PCR_GLUE_S0IX_ST_DETECT_EN_S0IX_DET_EN_Pos _UINT8_(0)                                           /* (PCR_GLUE_S0IX_ST_DETECT_EN) S0ix State detection is enabled/disable. Position */
#define PCR_GLUE_S0IX_ST_DETECT_EN_S0IX_DET_EN_Msk (_UINT8_(0x1) << PCR_GLUE_S0IX_ST_DETECT_EN_S0IX_DET_EN_Pos) /* (PCR_GLUE_S0IX_ST_DETECT_EN) S0ix State detection is enabled/disable. Mask */
#define PCR_GLUE_S0IX_ST_DETECT_EN_S0IX_DET_EN(value) (PCR_GLUE_S0IX_ST_DETECT_EN_S0IX_DET_EN_Msk & (_UINT8_(value) << PCR_GLUE_S0IX_ST_DETECT_EN_S0IX_DET_EN_Pos)) /* Assignment of value for S0IX_DET_EN in the PCR_GLUE_S0IX_ST_DETECT_EN register */
#define PCR_GLUE_S0IX_ST_DETECT_EN_Msk        _UINT8_(0x01)                                        /* (PCR_GLUE_S0IX_ST_DETECT_EN) Register Mask  */


/* -------- PCR_GLUE_PWRGD_STATE_SRC_CFG : (PCR_GLUE Offset: 0x10C) (R/W 8) For the low-power S0 state S0ix only, this register defines whether the PWRGD_STATE input term comes. -------- */
#define PCR_GLUE_PWRGD_STATE_SRC_CFG_RESETVALUE _UINT8_(0x00)                                        /*  (PCR_GLUE_PWRGD_STATE_SRC_CFG) For the low-power S0 state S0ix only, this register defines whether the PWRGD_STATE input term comes.  Reset Value */

#define PCR_GLUE_PWRGD_STATE_SRC_CFG_PWRGD_STATE_SRC_Pos _UINT8_(0)                                           /* (PCR_GLUE_PWRGD_STATE_SRC_CFG)          11= PWRGD_STATE is the logical expression (PWRGD_S0) And (PWRGD_S0IX).         10= Reserved.          01= PWRGD_STATE comes from the pin input PWRGD_S0IX.         00= PWRGD_STATE comes from the pin input PWRGD_PS (default). Position */
#define PCR_GLUE_PWRGD_STATE_SRC_CFG_PWRGD_STATE_SRC_Msk (_UINT8_(0x3) << PCR_GLUE_PWRGD_STATE_SRC_CFG_PWRGD_STATE_SRC_Pos) /* (PCR_GLUE_PWRGD_STATE_SRC_CFG)          11= PWRGD_STATE is the logical expression (PWRGD_S0) And (PWRGD_S0IX).         10= Reserved.          01= PWRGD_STATE comes from the pin input PWRGD_S0IX.         00= PWRGD_STATE comes from the pin input PWRGD_PS (default). Mask */
#define PCR_GLUE_PWRGD_STATE_SRC_CFG_PWRGD_STATE_SRC(value) (PCR_GLUE_PWRGD_STATE_SRC_CFG_PWRGD_STATE_SRC_Msk & (_UINT8_(value) << PCR_GLUE_PWRGD_STATE_SRC_CFG_PWRGD_STATE_SRC_Pos)) /* Assignment of value for PWRGD_STATE_SRC in the PCR_GLUE_PWRGD_STATE_SRC_CFG register */
#define PCR_GLUE_PWRGD_STATE_SRC_CFG_Msk      _UINT8_(0x03)                                        /* (PCR_GLUE_PWRGD_STATE_SRC_CFG) Register Mask  */


/* -------- PCR_GLUE_S0IX_ST_DET_CFG : (PCR_GLUE Offset: 0x110) (R/W 8) This register defines how the S0ix system state is detected. -------- */
#define PCR_GLUE_S0IX_ST_DET_CFG_RESETVALUE   _UINT8_(0x00)                                        /*  (PCR_GLUE_S0IX_ST_DET_CFG) This register defines how the S0ix system state is detected.  Reset Value */

#define PCR_GLUE_S0IX_ST_DET_CFG_S0IX_DET_SOURCE_Pos _UINT8_(0)                                           /* (PCR_GLUE_S0IX_ST_DET_CFG) S0ix State is detect.         11=S0ix State is detected as the C10 function AND the SLP_S0 function both active, as selected by their respective polarity and source.         10=S0ix State is detected as the C10 function active.         01=S0ix State is detected as the SLP_S0 function active.         00=S0ix State is not supported, and is presented as a constant '0' (default). Position */
#define PCR_GLUE_S0IX_ST_DET_CFG_S0IX_DET_SOURCE_Msk (_UINT8_(0x3) << PCR_GLUE_S0IX_ST_DET_CFG_S0IX_DET_SOURCE_Pos) /* (PCR_GLUE_S0IX_ST_DET_CFG) S0ix State is detect.         11=S0ix State is detected as the C10 function AND the SLP_S0 function both active, as selected by their respective polarity and source.         10=S0ix State is detected as the C10 function active.         01=S0ix State is detected as the SLP_S0 function active.         00=S0ix State is not supported, and is presented as a constant '0' (default). Mask */
#define PCR_GLUE_S0IX_ST_DET_CFG_S0IX_DET_SOURCE(value) (PCR_GLUE_S0IX_ST_DET_CFG_S0IX_DET_SOURCE_Msk & (_UINT8_(value) << PCR_GLUE_S0IX_ST_DET_CFG_S0IX_DET_SOURCE_Pos)) /* Assignment of value for S0IX_DET_SOURCE in the PCR_GLUE_S0IX_ST_DET_CFG register */
#define PCR_GLUE_S0IX_ST_DET_CFG_SLP_S0_INV_Pos _UINT8_(2)                                           /* (PCR_GLUE_S0IX_ST_DET_CFG) 1= SLP_S0# pin input is from an inverted, high-active, source.         0= SLP_S0# pin input is from a low-active source (default). Position */
#define PCR_GLUE_S0IX_ST_DET_CFG_SLP_S0_INV_Msk (_UINT8_(0x1) << PCR_GLUE_S0IX_ST_DET_CFG_SLP_S0_INV_Pos) /* (PCR_GLUE_S0IX_ST_DET_CFG) 1= SLP_S0# pin input is from an inverted, high-active, source.         0= SLP_S0# pin input is from a low-active source (default). Mask */
#define PCR_GLUE_S0IX_ST_DET_CFG_SLP_S0_INV(value) (PCR_GLUE_S0IX_ST_DET_CFG_SLP_S0_INV_Msk & (_UINT8_(value) << PCR_GLUE_S0IX_ST_DET_CFG_SLP_S0_INV_Pos)) /* Assignment of value for SLP_S0_INV in the PCR_GLUE_S0IX_ST_DET_CFG register */
#define PCR_GLUE_S0IX_ST_DET_CFG_C10_INV_Pos  _UINT8_(3)                                           /* (PCR_GLUE_S0IX_ST_DET_CFG) 1= C10 is from an inverted, low-active, source.         0= C10 is from a high-active source (default). Position */
#define PCR_GLUE_S0IX_ST_DET_CFG_C10_INV_Msk  (_UINT8_(0x1) << PCR_GLUE_S0IX_ST_DET_CFG_C10_INV_Pos) /* (PCR_GLUE_S0IX_ST_DET_CFG) 1= C10 is from an inverted, low-active, source.         0= C10 is from a high-active source (default). Mask */
#define PCR_GLUE_S0IX_ST_DET_CFG_C10_INV(value) (PCR_GLUE_S0IX_ST_DET_CFG_C10_INV_Msk & (_UINT8_(value) << PCR_GLUE_S0IX_ST_DET_CFG_C10_INV_Pos)) /* Assignment of value for C10_INV in the PCR_GLUE_S0IX_ST_DET_CFG register */
#define PCR_GLUE_S0IX_ST_DET_CFG_C10_SOURCE_Pos _UINT8_(4)                                           /* (PCR_GLUE_S0IX_ST_DET_CFG) 1= C10 comes from the Virtual Wire HOST_C10 (eSPI only).         0= C10 comes from the physical pin input CPU_C10 (default). Position */
#define PCR_GLUE_S0IX_ST_DET_CFG_C10_SOURCE_Msk (_UINT8_(0x1) << PCR_GLUE_S0IX_ST_DET_CFG_C10_SOURCE_Pos) /* (PCR_GLUE_S0IX_ST_DET_CFG) 1= C10 comes from the Virtual Wire HOST_C10 (eSPI only).         0= C10 comes from the physical pin input CPU_C10 (default). Mask */
#define PCR_GLUE_S0IX_ST_DET_CFG_C10_SOURCE(value) (PCR_GLUE_S0IX_ST_DET_CFG_C10_SOURCE_Msk & (_UINT8_(value) << PCR_GLUE_S0IX_ST_DET_CFG_C10_SOURCE_Pos)) /* Assignment of value for C10_SOURCE in the PCR_GLUE_S0IX_ST_DET_CFG register */
#define PCR_GLUE_S0IX_ST_DET_CFG_FW_PGSEL_Pos _UINT8_(5)                                           /* (PCR_GLUE_S0IX_ST_DET_CFG) 1= The S0ix State is not used directly for PWRGD input selection and EC firmware is in direct control of which input is selected.         0= S0ix State affects PWRGD input selection to PWRGD_STATE. Position */
#define PCR_GLUE_S0IX_ST_DET_CFG_FW_PGSEL_Msk (_UINT8_(0x1) << PCR_GLUE_S0IX_ST_DET_CFG_FW_PGSEL_Pos) /* (PCR_GLUE_S0IX_ST_DET_CFG) 1= The S0ix State is not used directly for PWRGD input selection and EC firmware is in direct control of which input is selected.         0= S0ix State affects PWRGD input selection to PWRGD_STATE. Mask */
#define PCR_GLUE_S0IX_ST_DET_CFG_FW_PGSEL(value) (PCR_GLUE_S0IX_ST_DET_CFG_FW_PGSEL_Msk & (_UINT8_(value) << PCR_GLUE_S0IX_ST_DET_CFG_FW_PGSEL_Pos)) /* Assignment of value for FW_PGSEL in the PCR_GLUE_S0IX_ST_DET_CFG register */
#define PCR_GLUE_S0IX_ST_DET_CFG_Msk          _UINT8_(0x3F)                                        /* (PCR_GLUE_S0IX_ST_DET_CFG) Register Mask  */


/* -------- PCR_GLUE_SIGMON_INT_STATE : (PCR_GLUE Offset: 0x128) ( R/ 32) This register provides Signal State of Glue logic for the Firmware. -------- */
#define PCR_GLUE_SIGMON_INT_STATE_RESETVALUE  _UINT32_(0x00)                                       /*  (PCR_GLUE_SIGMON_INT_STATE) This register provides Signal State of Glue logic for the Firmware.  Reset Value */

#define PCR_GLUE_SIGMON_INT_STATE_PWRGD_STATE_Pos _UINT32_(0)                                          /* (PCR_GLUE_SIGMON_INT_STATE) This bit reflects the state of Internal Power Good status. Position */
#define PCR_GLUE_SIGMON_INT_STATE_PWRGD_STATE_Msk (_UINT32_(0x1) << PCR_GLUE_SIGMON_INT_STATE_PWRGD_STATE_Pos) /* (PCR_GLUE_SIGMON_INT_STATE) This bit reflects the state of Internal Power Good status. Mask */
#define PCR_GLUE_SIGMON_INT_STATE_PWRGD_STATE(value) (PCR_GLUE_SIGMON_INT_STATE_PWRGD_STATE_Msk & (_UINT32_(value) << PCR_GLUE_SIGMON_INT_STATE_PWRGD_STATE_Pos)) /* Assignment of value for PWRGD_STATE in the PCR_GLUE_SIGMON_INT_STATE register */
#define PCR_GLUE_SIGMON_INT_STATE_S0IX_STATE_Pos _UINT32_(1)                                          /* (PCR_GLUE_SIGMON_INT_STATE) This bit reflects the internally derived S0IX signal status. Position */
#define PCR_GLUE_SIGMON_INT_STATE_S0IX_STATE_Msk (_UINT32_(0x1) << PCR_GLUE_SIGMON_INT_STATE_S0IX_STATE_Pos) /* (PCR_GLUE_SIGMON_INT_STATE) This bit reflects the internally derived S0IX signal status. Mask */
#define PCR_GLUE_SIGMON_INT_STATE_S0IX_STATE(value) (PCR_GLUE_SIGMON_INT_STATE_S0IX_STATE_Msk & (_UINT32_(value) << PCR_GLUE_SIGMON_INT_STATE_S0IX_STATE_Pos)) /* Assignment of value for S0IX_STATE in the PCR_GLUE_SIGMON_INT_STATE register */
#define PCR_GLUE_SIGMON_INT_STATE_Msk         _UINT32_(0x00000003)                                 /* (PCR_GLUE_SIGMON_INT_STATE) Register Mask  */


/* -------- PCR_GLUE_SIGMON_INT_PNDNG : (PCR_GLUE Offset: 0x12C) (R/W 32) This register provides edge detection for bits in the Signal Monitoring State Register. -------- */
#define PCR_GLUE_SIGMON_INT_PNDNG_RESETVALUE  _UINT32_(0x1000000)                                  /*  (PCR_GLUE_SIGMON_INT_PNDNG) This register provides edge detection for bits in the Signal Monitoring State Register.  Reset Value */

#define PCR_GLUE_SIGMON_INT_PNDNG_PWRGD_STATE_Pos _UINT32_(0)                                          /* (PCR_GLUE_SIGMON_INT_PNDNG) Set to '1' on each edge of the corresponding Signal Monitor State bit.This is a R/WC bit. Position */
#define PCR_GLUE_SIGMON_INT_PNDNG_PWRGD_STATE_Msk (_UINT32_(0x1) << PCR_GLUE_SIGMON_INT_PNDNG_PWRGD_STATE_Pos) /* (PCR_GLUE_SIGMON_INT_PNDNG) Set to '1' on each edge of the corresponding Signal Monitor State bit.This is a R/WC bit. Mask */
#define PCR_GLUE_SIGMON_INT_PNDNG_PWRGD_STATE(value) (PCR_GLUE_SIGMON_INT_PNDNG_PWRGD_STATE_Msk & (_UINT32_(value) << PCR_GLUE_SIGMON_INT_PNDNG_PWRGD_STATE_Pos)) /* Assignment of value for PWRGD_STATE in the PCR_GLUE_SIGMON_INT_PNDNG register */
#define PCR_GLUE_SIGMON_INT_PNDNG_S0IX_STATE_Pos _UINT32_(1)                                          /* (PCR_GLUE_SIGMON_INT_PNDNG) Set to '1' on each edge of the corresponding Signal Monitor State bit.This is a R/WC bit. Position */
#define PCR_GLUE_SIGMON_INT_PNDNG_S0IX_STATE_Msk (_UINT32_(0x1) << PCR_GLUE_SIGMON_INT_PNDNG_S0IX_STATE_Pos) /* (PCR_GLUE_SIGMON_INT_PNDNG) Set to '1' on each edge of the corresponding Signal Monitor State bit.This is a R/WC bit. Mask */
#define PCR_GLUE_SIGMON_INT_PNDNG_S0IX_STATE(value) (PCR_GLUE_SIGMON_INT_PNDNG_S0IX_STATE_Msk & (_UINT32_(value) << PCR_GLUE_SIGMON_INT_PNDNG_S0IX_STATE_Pos)) /* Assignment of value for S0IX_STATE in the PCR_GLUE_SIGMON_INT_PNDNG register */
#define PCR_GLUE_SIGMON_INT_PNDNG_Msk         _UINT32_(0x00000003)                                 /* (PCR_GLUE_SIGMON_INT_PNDNG) Register Mask  */


/* -------- PCR_GLUE_SIGMON_INT_EN : (PCR_GLUE Offset: 0x130) (R/W 32) This register provides Interrupt Enables for corresponding bits in the Interrupt Pending Register. -------- */
#define PCR_GLUE_SIGMON_INT_EN_RESETVALUE     _UINT32_(0x00)                                       /*  (PCR_GLUE_SIGMON_INT_EN) This register provides Interrupt Enables for corresponding bits in the Interrupt Pending Register.  Reset Value */

#define PCR_GLUE_SIGMON_INT_EN_INT_EN_PWRGD_STATE_Pos _UINT32_(0)                                          /* (PCR_GLUE_SIGMON_INT_EN) Enables interrupts from the corresponding Interrupt Pending bit. Position */
#define PCR_GLUE_SIGMON_INT_EN_INT_EN_PWRGD_STATE_Msk (_UINT32_(0x1) << PCR_GLUE_SIGMON_INT_EN_INT_EN_PWRGD_STATE_Pos) /* (PCR_GLUE_SIGMON_INT_EN) Enables interrupts from the corresponding Interrupt Pending bit. Mask */
#define PCR_GLUE_SIGMON_INT_EN_INT_EN_PWRGD_STATE(value) (PCR_GLUE_SIGMON_INT_EN_INT_EN_PWRGD_STATE_Msk & (_UINT32_(value) << PCR_GLUE_SIGMON_INT_EN_INT_EN_PWRGD_STATE_Pos)) /* Assignment of value for INT_EN_PWRGD_STATE in the PCR_GLUE_SIGMON_INT_EN register */
#define PCR_GLUE_SIGMON_INT_EN_INT_EN_S0IX_STATE_Pos _UINT32_(1)                                          /* (PCR_GLUE_SIGMON_INT_EN) Enables interrupts from the corresponding Interrupt Pending bit. Position */
#define PCR_GLUE_SIGMON_INT_EN_INT_EN_S0IX_STATE_Msk (_UINT32_(0x1) << PCR_GLUE_SIGMON_INT_EN_INT_EN_S0IX_STATE_Pos) /* (PCR_GLUE_SIGMON_INT_EN) Enables interrupts from the corresponding Interrupt Pending bit. Mask */
#define PCR_GLUE_SIGMON_INT_EN_INT_EN_S0IX_STATE(value) (PCR_GLUE_SIGMON_INT_EN_INT_EN_S0IX_STATE_Msk & (_UINT32_(value) << PCR_GLUE_SIGMON_INT_EN_INT_EN_S0IX_STATE_Pos)) /* Assignment of value for INT_EN_S0IX_STATE in the PCR_GLUE_SIGMON_INT_EN register */
#define PCR_GLUE_SIGMON_INT_EN_Msk            _UINT32_(0x00000003)                                 /* (PCR_GLUE_SIGMON_INT_EN) Register Mask  */


/* PCR_GLUE register offsets definitions */
#define PCR_GLUE_S0IX_ST_DETECT_EN_REG_OFST _UINT32_(0x04)      /* (PCR_GLUE_S0IX_ST_DETECT_EN) This register allows the S0ix system state to be detected, for purposes of switching to an alternate pin for the PWRGD_STATE detection.  Offset */
#define PCR_GLUE_PWRGD_STATE_SRC_CFG_REG_OFST _UINT32_(0x10C)     /* (PCR_GLUE_PWRGD_STATE_SRC_CFG) For the low-power S0 state S0ix only, this register defines whether the PWRGD_STATE input term comes. Offset */
#define PCR_GLUE_S0IX_ST_DET_CFG_REG_OFST _UINT32_(0x110)     /* (PCR_GLUE_S0IX_ST_DET_CFG) This register defines how the S0ix system state is detected. Offset */
#define PCR_GLUE_SIGMON_INT_STATE_REG_OFST _UINT32_(0x128)     /* (PCR_GLUE_SIGMON_INT_STATE) This register provides Signal State of Glue logic for the Firmware. Offset */
#define PCR_GLUE_SIGMON_INT_PNDNG_REG_OFST _UINT32_(0x12C)     /* (PCR_GLUE_SIGMON_INT_PNDNG) This register provides edge detection for bits in the Signal Monitoring State Register. Offset */
#define PCR_GLUE_SIGMON_INT_EN_REG_OFST _UINT32_(0x130)     /* (PCR_GLUE_SIGMON_INT_EN) This register provides Interrupt Enables for corresponding bits in the Interrupt Pending Register. Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* PCR_GLUE register API structure */
typedef struct
{  /* These are the Glue Register */
  __I   uint8_t                        Reserved1[0x04];
  __IO  uint8_t                        PCR_GLUE_S0IX_ST_DETECT_EN; /* Offset: 0x04 (R/W  8) This register allows the S0ix system state to be detected, for purposes of switching to an alternate pin for the PWRGD_STATE detection.  */
  __I   uint8_t                        Reserved2[0x107];
  __IO  uint8_t                        PCR_GLUE_PWRGD_STATE_SRC_CFG; /* Offset: 0x10C (R/W  8) For the low-power S0 state S0ix only, this register defines whether the PWRGD_STATE input term comes. */
  __I   uint8_t                        Reserved3[0x03];
  __IO  uint8_t                        PCR_GLUE_S0IX_ST_DET_CFG; /* Offset: 0x110 (R/W  8) This register defines how the S0ix system state is detected. */
  __I   uint8_t                        Reserved4[0x17];
  __I   uint32_t                       PCR_GLUE_SIGMON_INT_STATE; /* Offset: 0x128 (R/   32) This register provides Signal State of Glue logic for the Firmware. */
  __IO  uint32_t                       PCR_GLUE_SIGMON_INT_PNDNG; /* Offset: 0x12C (R/W  32) This register provides edge detection for bits in the Signal Monitoring State Register. */
  __IO  uint32_t                       PCR_GLUE_SIGMON_INT_EN; /* Offset: 0x130 (R/W  32) This register provides Interrupt Enables for corresponding bits in the Interrupt Pending Register. */
} pcr_glue_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC175xB_PCR_GLUE_COMPONENT_H_ */
