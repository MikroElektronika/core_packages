/*
 * Component description for ESPI_RPMC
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
#ifndef _MEC175xB_ESPI_RPMC_COMPONENT_H_
#define _MEC175xB_ESPI_RPMC_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                   SOFTWARE API DEFINITION FOR ESPI_RPMC                    */
/* ************************************************************************** */

/* -------- ESPI_RPMC_MEM0 : (ESPI_RPMC Offset: 0x00) (R/W 32) 64 Byte RPMC RAM area/storage. -------- */
#define ESPI_RPMC_MEM0_RESETVALUE             _UINT32_(0x00)                                       /*  (ESPI_RPMC_MEM0) 64 Byte RPMC RAM area/storage.  Reset Value */

#define ESPI_RPMC_MEM0_Msk                    _UINT32_(0x00000000)                                 /* (ESPI_RPMC_MEM0) Register Mask  */


/* -------- ESPI_RPMC_MEM1 : (ESPI_RPMC Offset: 0x40) (R/W 32) 64 Byte RPMC RAM area/storage. -------- */
#define ESPI_RPMC_MEM1_RESETVALUE             _UINT32_(0x00)                                       /*  (ESPI_RPMC_MEM1) 64 Byte RPMC RAM area/storage.  Reset Value */

#define ESPI_RPMC_MEM1_Msk                    _UINT32_(0x00000000)                                 /* (ESPI_RPMC_MEM1) Register Mask  */


/* ESPI_RPMC register offsets definitions */
#define ESPI_RPMC_MEM0_REG_OFST        _UINT32_(0x00)      /* (ESPI_RPMC_MEM0) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM0_0_REG_OFST      _UINT32_(0x00)      /* (ESPI_RPMC_MEM0_0) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM0_1_REG_OFST      _UINT32_(0x04)      /* (ESPI_RPMC_MEM0_1) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM0_2_REG_OFST      _UINT32_(0x08)      /* (ESPI_RPMC_MEM0_2) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM0_3_REG_OFST      _UINT32_(0x0C)      /* (ESPI_RPMC_MEM0_3) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM0_4_REG_OFST      _UINT32_(0x10)      /* (ESPI_RPMC_MEM0_4) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM0_5_REG_OFST      _UINT32_(0x14)      /* (ESPI_RPMC_MEM0_5) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM0_6_REG_OFST      _UINT32_(0x18)      /* (ESPI_RPMC_MEM0_6) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM0_7_REG_OFST      _UINT32_(0x1C)      /* (ESPI_RPMC_MEM0_7) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM0_8_REG_OFST      _UINT32_(0x20)      /* (ESPI_RPMC_MEM0_8) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM0_9_REG_OFST      _UINT32_(0x24)      /* (ESPI_RPMC_MEM0_9) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM0_10_REG_OFST     _UINT32_(0x28)      /* (ESPI_RPMC_MEM0_10) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM0_11_REG_OFST     _UINT32_(0x2C)      /* (ESPI_RPMC_MEM0_11) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM0_12_REG_OFST     _UINT32_(0x30)      /* (ESPI_RPMC_MEM0_12) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM0_13_REG_OFST     _UINT32_(0x34)      /* (ESPI_RPMC_MEM0_13) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM0_14_REG_OFST     _UINT32_(0x38)      /* (ESPI_RPMC_MEM0_14) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM0_15_REG_OFST     _UINT32_(0x3C)      /* (ESPI_RPMC_MEM0_15) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM1_REG_OFST        _UINT32_(0x40)      /* (ESPI_RPMC_MEM1) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM1_0_REG_OFST      _UINT32_(0x40)      /* (ESPI_RPMC_MEM1_0) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM1_1_REG_OFST      _UINT32_(0x44)      /* (ESPI_RPMC_MEM1_1) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM1_2_REG_OFST      _UINT32_(0x48)      /* (ESPI_RPMC_MEM1_2) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM1_3_REG_OFST      _UINT32_(0x4C)      /* (ESPI_RPMC_MEM1_3) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM1_4_REG_OFST      _UINT32_(0x50)      /* (ESPI_RPMC_MEM1_4) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM1_5_REG_OFST      _UINT32_(0x54)      /* (ESPI_RPMC_MEM1_5) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM1_6_REG_OFST      _UINT32_(0x58)      /* (ESPI_RPMC_MEM1_6) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM1_7_REG_OFST      _UINT32_(0x5C)      /* (ESPI_RPMC_MEM1_7) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM1_8_REG_OFST      _UINT32_(0x60)      /* (ESPI_RPMC_MEM1_8) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM1_9_REG_OFST      _UINT32_(0x64)      /* (ESPI_RPMC_MEM1_9) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM1_10_REG_OFST     _UINT32_(0x68)      /* (ESPI_RPMC_MEM1_10) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM1_11_REG_OFST     _UINT32_(0x6C)      /* (ESPI_RPMC_MEM1_11) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM1_12_REG_OFST     _UINT32_(0x70)      /* (ESPI_RPMC_MEM1_12) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM1_13_REG_OFST     _UINT32_(0x74)      /* (ESPI_RPMC_MEM1_13) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM1_14_REG_OFST     _UINT32_(0x78)      /* (ESPI_RPMC_MEM1_14) 64 Byte RPMC RAM area/storage. Offset */
#define ESPI_RPMC_MEM1_15_REG_OFST     _UINT32_(0x7C)      /* (ESPI_RPMC_MEM1_15) 64 Byte RPMC RAM area/storage. Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* ESPI_RPMC register API structure */
typedef struct
{  /* The RPMC RAM. */
  __IO  uint32_t                       ESPI_RPMC_MEM0[16]; /* Offset: 0x00 (R/W  32) 64 Byte RPMC RAM area/storage. */
  __IO  uint32_t                       ESPI_RPMC_MEM1[16]; /* Offset: 0x40 (R/W  32) 64 Byte RPMC RAM area/storage. */
} espi_rpmc_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC175xB_ESPI_RPMC_COMPONENT_H_ */
