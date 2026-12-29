/*
 * Component description for BROM_TMR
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
#ifndef _MEC175xB_BROM_TMR_COMPONENT_H_
#define _MEC175xB_BROM_TMR_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                    SOFTWARE API DEFINITION FOR BROM_TMR                    */
/* ************************************************************************** */

/* -------- BROM_TMR_LOAD : (BROM_TMR Offset: 0x00) (R/W 16) Writing this field reloads the Watch Dog Timer counter. -------- */
#define BROM_TMR_LOAD_RESETVALUE              _UINT16_(0xFFFF)                                     /*  (BROM_TMR_LOAD) Writing this field reloads the Watch Dog Timer counter.  Reset Value */

#define BROM_TMR_LOAD_Msk                     _UINT16_(0x0000)                                     /* (BROM_TMR_LOAD) Register Mask  */


/* -------- BROM_TMR_CTRL : (BROM_TMR Offset: 0x04) (R/W 16) WDT Control Register -------- */
#define BROM_TMR_CTRL_RESETVALUE              _UINT16_(0x00)                                       /*  (BROM_TMR_CTRL) WDT Control Register  Reset Value */

#define BROM_TMR_CTRL_EN_Pos                  _UINT16_(0)                                          /* (BROM_TMR_CTRL) Boot ROM Timer Block enabled Position */
#define BROM_TMR_CTRL_EN_Msk                  (_UINT16_(0x1) << BROM_TMR_CTRL_EN_Pos)              /* (BROM_TMR_CTRL) Boot ROM Timer Block enabled Mask */
#define BROM_TMR_CTRL_EN(value)               (BROM_TMR_CTRL_EN_Msk & (_UINT16_(value) << BROM_TMR_CTRL_EN_Pos)) /* Assignment of value for EN in the BROM_TMR_CTRL register */
#define BROM_TMR_CTRL_Msk                     _UINT16_(0x0001)                                     /* (BROM_TMR_CTRL) Register Mask  */


/* -------- BROM_TMR_KICK : (BROM_TMR Offset: 0x08) ( /W 8) The WDT Kick Register is a strobe. Reads of this register return 0. Writes to this register cause the WDT to reload     the WDT Load Register value and start decrementing when the WDT_ENABLE bit in the WDT Control Register is set to '1'. When the WDT_ENABLE     bit in the WDT Control Register is cleared to '0', writes to the WDT Kick Register have no effect. -------- */
#define BROM_TMR_KICK_RESETVALUE              _UINT8_(0x00)                                        /*  (BROM_TMR_KICK) The WDT Kick Register is a strobe. Reads of this register return 0. Writes to this register cause the WDT to reload     the WDT Load Register value and start decrementing when the WDT_ENABLE bit in the WDT Control Register is set to '1'. When the WDT_ENABLE     bit in the WDT Control Register is cleared to '0', writes to the WDT Kick Register have no effect.  Reset Value */

#define BROM_TMR_KICK_Msk                     _UINT8_(0x00)                                        /* (BROM_TMR_KICK) Register Mask  */


/* -------- BROM_TMR_CNT : (BROM_TMR Offset: 0x0C) ( R/ 16) This read-only register provides the current WDT count. -------- */
#define BROM_TMR_CNT_RESETVALUE               _UINT16_(0xFFFF)                                     /*  (BROM_TMR_CNT) This read-only register provides the current WDT count.  Reset Value */

#define BROM_TMR_CNT_Msk                      _UINT16_(0x0000)                                     /* (BROM_TMR_CNT) Register Mask  */


/* -------- BROM_TMR_STS : (BROM_TMR Offset: 0x10) (R/W 8) This register provides the current WDT count. -------- */
#define BROM_TMR_STS_RESETVALUE               _UINT8_(0x00)                                        /*  (BROM_TMR_STS) This register provides the current WDT count.  Reset Value */

#define BROM_TMR_STS_WDT_EV_IRQ_Pos           _UINT8_(0)                                           /* (BROM_TMR_STS) WDT_EVENT_IRQ : This bit indicates the status of interrupt from Watch dog module. Position */
#define BROM_TMR_STS_WDT_EV_IRQ_Msk           (_UINT8_(0x1) << BROM_TMR_STS_WDT_EV_IRQ_Pos)        /* (BROM_TMR_STS) WDT_EVENT_IRQ : This bit indicates the status of interrupt from Watch dog module. Mask */
#define BROM_TMR_STS_WDT_EV_IRQ(value)        (BROM_TMR_STS_WDT_EV_IRQ_Msk & (_UINT8_(value) << BROM_TMR_STS_WDT_EV_IRQ_Pos)) /* Assignment of value for WDT_EV_IRQ in the BROM_TMR_STS register */
#define BROM_TMR_STS_Msk                      _UINT8_(0x01)                                        /* (BROM_TMR_STS) Register Mask  */


/* -------- BROM_TMR_IEN : (BROM_TMR Offset: 0x14) (R/W 8) Watch Dog Interrupt Enable Register. -------- */
#define BROM_TMR_IEN_RESETVALUE               _UINT8_(0x00)                                        /*  (BROM_TMR_IEN) Watch Dog Interrupt Enable Register.  Reset Value */

#define BROM_TMR_IEN_WDT_INTEN_Pos            _UINT8_(0)                                           /* (BROM_TMR_IEN) WDT_Int_Enable: This is the interrupt enables bit for WDT_INT interrupt.                   1= WDT_INT Interrupt Enable                   0= WDT_INT Interrupt Disabled Position */
#define BROM_TMR_IEN_WDT_INTEN_Msk            (_UINT8_(0x1) << BROM_TMR_IEN_WDT_INTEN_Pos)         /* (BROM_TMR_IEN) WDT_Int_Enable: This is the interrupt enables bit for WDT_INT interrupt.                   1= WDT_INT Interrupt Enable                   0= WDT_INT Interrupt Disabled Mask */
#define BROM_TMR_IEN_WDT_INTEN(value)         (BROM_TMR_IEN_WDT_INTEN_Msk & (_UINT8_(value) << BROM_TMR_IEN_WDT_INTEN_Pos)) /* Assignment of value for WDT_INTEN in the BROM_TMR_IEN register */
#define BROM_TMR_IEN_Msk                      _UINT8_(0x01)                                        /* (BROM_TMR_IEN) Register Mask  */


/* BROM_TMR register offsets definitions */
#define BROM_TMR_LOAD_REG_OFST         _UINT32_(0x00)      /* (BROM_TMR_LOAD) Writing this field reloads the Watch Dog Timer counter. Offset */
#define BROM_TMR_CTRL_REG_OFST         _UINT32_(0x04)      /* (BROM_TMR_CTRL) WDT Control Register Offset */
#define BROM_TMR_KICK_REG_OFST         _UINT32_(0x08)      /* (BROM_TMR_KICK) The WDT Kick Register is a strobe. Reads of this register return 0. Writes to this register cause the WDT to reload     the WDT Load Register value and start decrementing when the WDT_ENABLE bit in the WDT Control Register is set to '1'. When the WDT_ENABLE     bit in the WDT Control Register is cleared to '0', writes to the WDT Kick Register have no effect. Offset */
#define BROM_TMR_CNT_REG_OFST          _UINT32_(0x0C)      /* (BROM_TMR_CNT) This read-only register provides the current WDT count. Offset */
#define BROM_TMR_STS_REG_OFST          _UINT32_(0x10)      /* (BROM_TMR_STS) This register provides the current WDT count. Offset */
#define BROM_TMR_IEN_REG_OFST          _UINT32_(0x14)      /* (BROM_TMR_IEN) Watch Dog Interrupt Enable Register. Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* BROM_TMR register API structure */
typedef struct
{  /* The function of the Boot ROM Timer is to provide a internal timer to embedded controller. */
  __IO  uint16_t                       BROM_TMR_LOAD;      /* Offset: 0x00 (R/W  16) Writing this field reloads the Watch Dog Timer counter. */
  __I   uint8_t                        Reserved1[0x02];
  __IO  uint16_t                       BROM_TMR_CTRL;      /* Offset: 0x04 (R/W  16) WDT Control Register */
  __I   uint8_t                        Reserved2[0x02];
  __O   uint8_t                        BROM_TMR_KICK;      /* Offset: 0x08 ( /W  8) The WDT Kick Register is a strobe. Reads of this register return 0. Writes to this register cause the WDT to reload     the WDT Load Register value and start decrementing when the WDT_ENABLE bit in the WDT Control Register is set to '1'. When the WDT_ENABLE     bit in the WDT Control Register is cleared to '0', writes to the WDT Kick Register have no effect. */
  __I   uint8_t                        Reserved3[0x03];
  __I   uint16_t                       BROM_TMR_CNT;       /* Offset: 0x0C (R/   16) This read-only register provides the current WDT count. */
  __I   uint8_t                        Reserved4[0x02];
  __IO  uint8_t                        BROM_TMR_STS;       /* Offset: 0x10 (R/W  8) This register provides the current WDT count. */
  __I   uint8_t                        Reserved5[0x03];
  __IO  uint8_t                        BROM_TMR_IEN;       /* Offset: 0x14 (R/W  8) Watch Dog Interrupt Enable Register. */
} brom_tmr_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC175xB_BROM_TMR_COMPONENT_H_ */
