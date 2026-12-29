/*
 * Component description for BC_LINK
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
#ifndef _MEC175xB_BC_LINK_COMPONENT_H_
#define _MEC175xB_BC_LINK_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                    SOFTWARE API DEFINITION FOR BC_LINK                     */
/* ************************************************************************** */

/* -------- BC_LINK_STS : (BC_LINK Offset: 0x00) (R/W 32) BC-Link Status -------- */
#define BC_LINK_STS_RESETVALUE                _UINT32_(0x01)                                       /*  (BC_LINK_STS) BC-Link Status  Reset Value */

#define BC_LINK_STS_BUSY_Pos                  _UINT32_(0)                                          /* (BC_LINK_STS) This bit is asserted to '1' when the BC interface is transferring data and on reset. Position */
#define BC_LINK_STS_BUSY_Msk                  (_UINT32_(0x1) << BC_LINK_STS_BUSY_Pos)              /* (BC_LINK_STS) This bit is asserted to '1' when the BC interface is transferring data and on reset. Mask */
#define BC_LINK_STS_BUSY(value)               (BC_LINK_STS_BUSY_Msk & (_UINT32_(value) << BC_LINK_STS_BUSY_Pos)) /* Assignment of value for BUSY in the BC_LINK_STS register */
#define BC_LINK_STS_BUSY_CLR_INT_EN_Pos       _UINT32_(4)                                          /* (BC_LINK_STS) This bit is an enable for generating an interrupt when the BUSY bit in this register is cleared by hardware. When this bit is set to '1', the interrupt signal is enabled. When the this bit is cleared to '0', the interrupt is disabled. When enabled, the interrupt occurs after a BC Bus read or write. Position */
#define BC_LINK_STS_BUSY_CLR_INT_EN_Msk       (_UINT32_(0x1) << BC_LINK_STS_BUSY_CLR_INT_EN_Pos)   /* (BC_LINK_STS) This bit is an enable for generating an interrupt when the BUSY bit in this register is cleared by hardware. When this bit is set to '1', the interrupt signal is enabled. When the this bit is cleared to '0', the interrupt is disabled. When enabled, the interrupt occurs after a BC Bus read or write. Mask */
#define BC_LINK_STS_BUSY_CLR_INT_EN(value)    (BC_LINK_STS_BUSY_CLR_INT_EN_Msk & (_UINT32_(value) << BC_LINK_STS_BUSY_CLR_INT_EN_Pos)) /* Assignment of value for BUSY_CLR_INT_EN in the BC_LINK_STS register */
#define BC_LINK_STS_ERR_INT_EN_Pos            _UINT32_(5)                                          /* (BC_LINK_STS) This bit is an enable for generating an interrupt when the BC_ERR bit is set by hardware. When this bit is '1', the interrupt signal is enabled. When this bit is '0', the interrupt is disabled. Position */
#define BC_LINK_STS_ERR_INT_EN_Msk            (_UINT32_(0x1) << BC_LINK_STS_ERR_INT_EN_Pos)        /* (BC_LINK_STS) This bit is an enable for generating an interrupt when the BC_ERR bit is set by hardware. When this bit is '1', the interrupt signal is enabled. When this bit is '0', the interrupt is disabled. Mask */
#define BC_LINK_STS_ERR_INT_EN(value)         (BC_LINK_STS_ERR_INT_EN_Msk & (_UINT32_(value) << BC_LINK_STS_ERR_INT_EN_Pos)) /* Assignment of value for ERR_INT_EN in the BC_LINK_STS register */
#define BC_LINK_STS_ERROR_Pos                 _UINT32_(6)                                          /* (BC_LINK_STS) This bit indicates that a BC Bus Error has occurred. (R/WC) Position */
#define BC_LINK_STS_ERROR_Msk                 (_UINT32_(0x1) << BC_LINK_STS_ERROR_Pos)             /* (BC_LINK_STS) This bit indicates that a BC Bus Error has occurred. (R/WC) Mask */
#define BC_LINK_STS_ERROR(value)              (BC_LINK_STS_ERROR_Msk & (_UINT32_(value) << BC_LINK_STS_ERROR_Pos)) /* Assignment of value for ERROR in the BC_LINK_STS register */
#define BC_LINK_STS_RESET_Pos                 _UINT32_(7)                                          /* (BC_LINK_STS) When this bit is '1'the BC_Link Master Interface will be placed in reset and be held in reset until this bit is cleared to '0'. Setting RESET to '1' causes the BUSY bit to be set to '1'. The BUSY remains set to '1' until the reset operation of the BC Interface is completed, which takes approximately 48 BC clocks. Position */
#define BC_LINK_STS_RESET_Msk                 (_UINT32_(0x1) << BC_LINK_STS_RESET_Pos)             /* (BC_LINK_STS) When this bit is '1'the BC_Link Master Interface will be placed in reset and be held in reset until this bit is cleared to '0'. Setting RESET to '1' causes the BUSY bit to be set to '1'. The BUSY remains set to '1' until the reset operation of the BC Interface is completed, which takes approximately 48 BC clocks. Mask */
#define BC_LINK_STS_RESET(value)              (BC_LINK_STS_RESET_Msk & (_UINT32_(value) << BC_LINK_STS_RESET_Pos)) /* Assignment of value for RESET in the BC_LINK_STS register */
#define BC_LINK_STS_Msk                       _UINT32_(0x000000F1)                                 /* (BC_LINK_STS) Register Mask  */


/* -------- BC_LINK_ADDR : (BC_LINK Offset: 0x04) (R/W 32) BC-Link Address Register [7:0] Address in the Companion for the BC-Link transaction. -------- */
#define BC_LINK_ADDR_RESETVALUE               _UINT32_(0x00)                                       /*  (BC_LINK_ADDR) BC-Link Address Register [7:0] Address in the Companion for the BC-Link transaction.  Reset Value */

#define BC_LINK_ADDR_Msk                      _UINT32_(0x00000000)                                 /* (BC_LINK_ADDR) Register Mask  */


/* -------- BC_LINK_DATA : (BC_LINK Offset: 0x08) (R/W 32) BC-Link Data Register [7:0] this register hold data used in a BC-Link transaction. -------- */
#define BC_LINK_DATA_RESETVALUE               _UINT32_(0x00)                                       /*  (BC_LINK_DATA) BC-Link Data Register [7:0] this register hold data used in a BC-Link transaction.  Reset Value */

#define BC_LINK_DATA_Msk                      _UINT32_(0x00000000)                                 /* (BC_LINK_DATA) Register Mask  */


/* -------- BC_LINK_CLK_SEL : (BC_LINK Offset: 0x0C) (R/W 32) BC-Link Clock Select Register [7:0] DIVIDER  The BC Clock is set to the Master Clock divided by this field, or 48MHz/ (Divider +1). The clock divider bits can only can be changed when the BC Bus is in soft RESET (when either the Reset bit is set by software or when the BUSY bit is set by the interface). -------- */
#define BC_LINK_CLK_SEL_RESETVALUE            _UINT32_(0x04)                                       /*  (BC_LINK_CLK_SEL) BC-Link Clock Select Register [7:0] DIVIDER  The BC Clock is set to the Master Clock divided by this field, or 48MHz/ (Divider +1). The clock divider bits can only can be changed when the BC Bus is in soft RESET (when either the Reset bit is set by software or when the BUSY bit is set by the interface).  Reset Value */

#define BC_LINK_CLK_SEL_Msk                   _UINT32_(0x00000000)                                 /* (BC_LINK_CLK_SEL) Register Mask  */


/* BC_LINK register offsets definitions */
#define BC_LINK_STS_REG_OFST           _UINT32_(0x00)      /* (BC_LINK_STS) BC-Link Status Offset */
#define BC_LINK_ADDR_REG_OFST          _UINT32_(0x04)      /* (BC_LINK_ADDR) BC-Link Address Register [7:0] Address in the Companion for the BC-Link transaction. Offset */
#define BC_LINK_DATA_REG_OFST          _UINT32_(0x08)      /* (BC_LINK_DATA) BC-Link Data Register [7:0] this register hold data used in a BC-Link transaction. Offset */
#define BC_LINK_CLK_SEL_REG_OFST       _UINT32_(0x0C)      /* (BC_LINK_CLK_SEL) BC-Link Clock Select Register [7:0] DIVIDER  The BC Clock is set to the Master Clock divided by this field, or 48MHz/ (Divider +1). The clock divider bits can only can be changed when the BC Bus is in soft RESET (when either the Reset bit is set by software or when the BUSY bit is set by the interface). Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* BC_LINK register API structure */
typedef struct
{  /* This block provides BC-Link connectivity to a slave device. The BC-Link        protocol includes a start bit to signal the beginning of a message and a turnaround (TAR)        period for bus transfer between the Master and Companion devices. */
  __IO  uint32_t                       BC_LINK_STS;        /* Offset: 0x00 (R/W  32) BC-Link Status */
  __IO  uint32_t                       BC_LINK_ADDR;       /* Offset: 0x04 (R/W  32) BC-Link Address Register [7:0] Address in the Companion for the BC-Link transaction. */
  __IO  uint32_t                       BC_LINK_DATA;       /* Offset: 0x08 (R/W  32) BC-Link Data Register [7:0] this register hold data used in a BC-Link transaction. */
  __IO  uint32_t                       BC_LINK_CLK_SEL;    /* Offset: 0x0C (R/W  32) BC-Link Clock Select Register [7:0] DIVIDER  The BC Clock is set to the Master Clock divided by this field, or 48MHz/ (Divider +1). The clock divider bits can only can be changed when the BC Bus is in soft RESET (when either the Reset bit is set by software or when the BUSY bit is set by the interface). */
} bc_link_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC175xB_BC_LINK_COMPONENT_H_ */
