/*
 * Component description for VBAT_RAM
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
#ifndef _MEC175xB_VBAT_RAM_COMPONENT_H_
#define _MEC175xB_VBAT_RAM_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                    SOFTWARE API DEFINITION FOR VBAT_RAM                    */
/* ************************************************************************** */

/* -------- VBAT_RAM_MEM : (VBAT_RAM Offset: 0x00) (R/W 32) 32-bits of VBAT powered RAM. -------- */
#define VBAT_RAM_MEM_RESETVALUE               _UINT32_(0x00)                                       /*  (VBAT_RAM_MEM) 32-bits of VBAT powered RAM.  Reset Value */

#define VBAT_RAM_MEM_Msk                      _UINT32_(0x00000000)                                 /* (VBAT_RAM_MEM) Register Mask  */


/* VBAT_RAM register offsets definitions */
#define VBAT_RAM_MEM_REG_OFST          _UINT32_(0x00)      /* (VBAT_RAM_MEM) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM0_REG_OFST         _UINT32_(0x00)      /* (VBAT_RAM_MEM0) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM1_REG_OFST         _UINT32_(0x04)      /* (VBAT_RAM_MEM1) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM2_REG_OFST         _UINT32_(0x08)      /* (VBAT_RAM_MEM2) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM3_REG_OFST         _UINT32_(0x0C)      /* (VBAT_RAM_MEM3) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM4_REG_OFST         _UINT32_(0x10)      /* (VBAT_RAM_MEM4) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM5_REG_OFST         _UINT32_(0x14)      /* (VBAT_RAM_MEM5) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM6_REG_OFST         _UINT32_(0x18)      /* (VBAT_RAM_MEM6) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM7_REG_OFST         _UINT32_(0x1C)      /* (VBAT_RAM_MEM7) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM8_REG_OFST         _UINT32_(0x20)      /* (VBAT_RAM_MEM8) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM9_REG_OFST         _UINT32_(0x24)      /* (VBAT_RAM_MEM9) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM10_REG_OFST        _UINT32_(0x28)      /* (VBAT_RAM_MEM10) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM11_REG_OFST        _UINT32_(0x2C)      /* (VBAT_RAM_MEM11) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM12_REG_OFST        _UINT32_(0x30)      /* (VBAT_RAM_MEM12) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM13_REG_OFST        _UINT32_(0x34)      /* (VBAT_RAM_MEM13) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM14_REG_OFST        _UINT32_(0x38)      /* (VBAT_RAM_MEM14) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM15_REG_OFST        _UINT32_(0x3C)      /* (VBAT_RAM_MEM15) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM16_REG_OFST        _UINT32_(0x40)      /* (VBAT_RAM_MEM16) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM17_REG_OFST        _UINT32_(0x44)      /* (VBAT_RAM_MEM17) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM18_REG_OFST        _UINT32_(0x48)      /* (VBAT_RAM_MEM18) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM19_REG_OFST        _UINT32_(0x4C)      /* (VBAT_RAM_MEM19) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM20_REG_OFST        _UINT32_(0x50)      /* (VBAT_RAM_MEM20) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM21_REG_OFST        _UINT32_(0x54)      /* (VBAT_RAM_MEM21) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM22_REG_OFST        _UINT32_(0x58)      /* (VBAT_RAM_MEM22) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM23_REG_OFST        _UINT32_(0x5C)      /* (VBAT_RAM_MEM23) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM24_REG_OFST        _UINT32_(0x60)      /* (VBAT_RAM_MEM24) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM25_REG_OFST        _UINT32_(0x64)      /* (VBAT_RAM_MEM25) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM26_REG_OFST        _UINT32_(0x68)      /* (VBAT_RAM_MEM26) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM27_REG_OFST        _UINT32_(0x6C)      /* (VBAT_RAM_MEM27) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM28_REG_OFST        _UINT32_(0x70)      /* (VBAT_RAM_MEM28) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM29_REG_OFST        _UINT32_(0x74)      /* (VBAT_RAM_MEM29) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM30_REG_OFST        _UINT32_(0x78)      /* (VBAT_RAM_MEM30) 32-bits of VBAT powered RAM. Offset */
#define VBAT_RAM_MEM31_REG_OFST        _UINT32_(0x7C)      /* (VBAT_RAM_MEM31) 32-bits of VBAT powered RAM. Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* VBAT_RAM register API structure */
typedef struct
{  /* The VBAT RAM is operational while the main power rail is operational, and will retain its values powered by battery power while the main rail is unpowered. */
  __IO  uint32_t                       VBAT_RAM_MEM[32];   /* Offset: 0x00 (R/W  32) 32-bits of VBAT powered RAM. */
} vbat_ram_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC175xB_VBAT_RAM_COMPONENT_H_ */
