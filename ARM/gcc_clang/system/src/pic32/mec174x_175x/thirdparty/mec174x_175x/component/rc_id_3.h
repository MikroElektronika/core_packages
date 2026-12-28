/*
 * Component description for RC_ID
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
#ifndef _MEC175xB_RC_ID_COMPONENT_H_
#define _MEC175xB_RC_ID_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                     SOFTWARE API DEFINITION FOR RC_ID                      */
/* ************************************************************************** */

/* -------- RC_ID_CONTROL : (RC_ID Offset: 0x00) (R/W 32) RC_ID Control Register -------- */
#define RC_ID_CONTROL_RESETVALUE              _UINT32_(0x00)                                       /*  (RC_ID_CONTROL) RC_ID Control Register  Reset Value */

#define RC_ID_CONTROL_DONE_Pos                _UINT32_(0)                                          /* (RC_ID_CONTROL) This bit is cleared to 0 when the RC_ID interface is in the Reset phase, and set to 1 when the interface completes an RC_ID measurement. Position */
#define RC_ID_CONTROL_DONE_Msk                (_UINT32_(0x1) << RC_ID_CONTROL_DONE_Pos)            /* (RC_ID_CONTROL) This bit is cleared to 0 when the RC_ID interface is in the Reset phase, and set to 1 when the interface completes an RC_ID measurement. Mask */
#define RC_ID_CONTROL_DONE(value)             (RC_ID_CONTROL_DONE_Msk & (_UINT32_(value) << RC_ID_CONTROL_DONE_Pos)) /* Assignment of value for DONE in the RC_ID_CONTROL register */
#define RC_ID_CONTROL_TC_Pos                  _UINT32_(1)                                          /* (RC_ID_CONTROL) This bit is cleared to 0 when the RC_ID interface is in the Reset phase, and set to 1 when the interface completes the Discharged phase of an RC_ID measurement. Position */
#define RC_ID_CONTROL_TC_Msk                  (_UINT32_(0x1) << RC_ID_CONTROL_TC_Pos)              /* (RC_ID_CONTROL) This bit is cleared to 0 when the RC_ID interface is in the Reset phase, and set to 1 when the interface completes the Discharged phase of an RC_ID measurement. Mask */
#define RC_ID_CONTROL_TC(value)               (RC_ID_CONTROL_TC_Msk & (_UINT32_(value) << RC_ID_CONTROL_TC_Pos)) /* Assignment of value for TC in the RC_ID_CONTROL register */
#define RC_ID_CONTROL_CY_ER_Pos               _UINT32_(2)                                          /* (RC_ID_CONTROL) This bit is 1 if an RC_ID measurement encountered an error and the reading in the RC_ID Data Register is invalid. This bit is cleared to 0 when the RC_ID interface is in the Reset phase. Position */
#define RC_ID_CONTROL_CY_ER_Msk               (_UINT32_(0x1) << RC_ID_CONTROL_CY_ER_Pos)           /* (RC_ID_CONTROL) This bit is 1 if an RC_ID measurement encountered an error and the reading in the RC_ID Data Register is invalid. This bit is cleared to 0 when the RC_ID interface is in the Reset phase. Mask */
#define RC_ID_CONTROL_CY_ER(value)            (RC_ID_CONTROL_CY_ER_Msk & (_UINT32_(value) << RC_ID_CONTROL_CY_ER_Pos)) /* Assignment of value for CY_ER in the RC_ID_CONTROL register */
#define RC_ID_CONTROL_START_Pos               _UINT32_(6)                                          /* (RC_ID_CONTROL) Setting this bit to 1 initiates the Discharged phase of an RC_ID measurement. Position */
#define RC_ID_CONTROL_START_Msk               (_UINT32_(0x1) << RC_ID_CONTROL_START_Pos)           /* (RC_ID_CONTROL) Setting this bit to 1 initiates the Discharged phase of an RC_ID measurement. Mask */
#define RC_ID_CONTROL_START(value)            (RC_ID_CONTROL_START_Msk & (_UINT32_(value) << RC_ID_CONTROL_START_Pos)) /* Assignment of value for START in the RC_ID_CONTROL register */
#define RC_ID_CONTROL_ENABLE_Pos              _UINT32_(7)                                          /* (RC_ID_CONTROL) Clearing the bit to 0 causes the RC_ID interface to enter the Reset state, gating its clocks, clearing the status bits in this register and entering        into its lowest power state. Setting this bit to 1 causes the RC_ID interface to enter the Armed phase of an RC_ID measurement. Position */
#define RC_ID_CONTROL_ENABLE_Msk              (_UINT32_(0x1) << RC_ID_CONTROL_ENABLE_Pos)          /* (RC_ID_CONTROL) Clearing the bit to 0 causes the RC_ID interface to enter the Reset state, gating its clocks, clearing the status bits in this register and entering        into its lowest power state. Setting this bit to 1 causes the RC_ID interface to enter the Armed phase of an RC_ID measurement. Mask */
#define RC_ID_CONTROL_ENABLE(value)           (RC_ID_CONTROL_ENABLE_Msk & (_UINT32_(value) << RC_ID_CONTROL_ENABLE_Pos)) /* Assignment of value for ENABLE in the RC_ID_CONTROL register */
#define RC_ID_CONTROL_CLOCK_SET_Pos           _UINT32_(8)                                          /* (RC_ID_CONTROL) This field selects the frequency of the Counter circuit clock. This field must retain the same value as long as the ENABLE bit in this register is 1. Position */
#define RC_ID_CONTROL_CLOCK_SET_Msk           (_UINT32_(0x3) << RC_ID_CONTROL_CLOCK_SET_Pos)       /* (RC_ID_CONTROL) This field selects the frequency of the Counter circuit clock. This field must retain the same value as long as the ENABLE bit in this register is 1. Mask */
#define RC_ID_CONTROL_CLOCK_SET(value)        (RC_ID_CONTROL_CLOCK_SET_Msk & (_UINT32_(value) << RC_ID_CONTROL_CLOCK_SET_Pos)) /* Assignment of value for CLOCK_SET in the RC_ID_CONTROL register */
#define RC_ID_CONTROL_Msk                     _UINT32_(0x000003C7)                                 /* (RC_ID_CONTROL) Register Mask  */


/* -------- RC_ID_DATA : (RC_ID Offset: 0x04) (R/W 32) Reads of this register provide the result of an RC_ID measurement. -------- */
#define RC_ID_DATA_RESETVALUE                 _UINT32_(0x00)                                       /*  (RC_ID_DATA) Reads of this register provide the result of an RC_ID measurement.  Reset Value */

#define RC_ID_DATA_RCID_DATA_Pos              _UINT32_(0)                                          /* (RC_ID_DATA) Reads of this register provide the result of an RC_ID measurement. Position */
#define RC_ID_DATA_RCID_DATA_Msk              (_UINT32_(0xFFFF) << RC_ID_DATA_RCID_DATA_Pos)       /* (RC_ID_DATA) Reads of this register provide the result of an RC_ID measurement. Mask */
#define RC_ID_DATA_RCID_DATA(value)           (RC_ID_DATA_RCID_DATA_Msk & (_UINT32_(value) << RC_ID_DATA_RCID_DATA_Pos)) /* Assignment of value for RCID_DATA in the RC_ID_DATA register */
#define RC_ID_DATA_Msk                        _UINT32_(0x0000FFFF)                                 /* (RC_ID_DATA) Register Mask  */


/* RC_ID register offsets definitions */
#define RC_ID_CONTROL_REG_OFST         _UINT32_(0x00)      /* (RC_ID_CONTROL) RC_ID Control Register Offset */
#define RC_ID_DATA_REG_OFST            _UINT32_(0x04)      /* (RC_ID_DATA) Reads of this register provide the result of an RC_ID measurement. Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* RC_ID register API structure */
typedef struct
{  /* This interface provides a single pin interface which can discriminate a number of quantized RC constants. */
  __IO  uint32_t                       RC_ID_CONTROL;      /* Offset: 0x00 (R/W  32) RC_ID Control Register */
  __IO  uint32_t                       RC_ID_DATA;         /* Offset: 0x04 (R/W  32) Reads of this register provide the result of an RC_ID measurement. */
} rc_id_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC175xB_RC_ID_COMPONENT_H_ */
