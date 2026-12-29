/*
 * Component description for GCR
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

/*  file generated from device description file (ATDF) version 2023-07-18T06:53:43Z  */
#ifndef _MEC1705_GCR_COMPONENT_H_
#define _MEC1705_GCR_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                      SOFTWARE API DEFINITION FOR GCR                       */
/* ************************************************************************** */

/* -------- GCR_LDN : (GCR Offset: 0x07) (R/W 8) A write to this register selects the current logical device. This allows access to the control and configuration\n         registers for each logical device. Note: The Activate command operates only on the selected logical device. -------- */
#define GCR_LDN_RESETVALUE                    _UINT8_(0x00)                                        /*  (GCR_LDN) A write to this register selects the current logical device. This allows access to the control and configuration\n         registers for each logical device. Note: The Activate command operates only on the selected logical device.  Reset Value */

#define GCR_LDN_Msk                           _UINT8_(0x00)                                        /* (GCR_LDN) Register Mask  */


/* -------- GCR_DEV_ID : (GCR Offset: 0x20) ( R/ 8) A read-only register which provides device identification. -------- */
#define GCR_DEV_ID_RESETVALUE                 _UINT8_(0x32)                                        /*  (GCR_DEV_ID) A read-only register which provides device identification.  Reset Value */

#define GCR_DEV_ID_Msk                        _UINT8_(0x00)                                        /* (GCR_DEV_ID) Register Mask  */


/* -------- GCR_DEV_REV : (GCR Offset: 0x21) ( R/ 8) A read-only register which provides device revision information. -------- */
#define GCR_DEV_REV_RESETVALUE                _UINT8_(0x00)                                        /*  (GCR_DEV_REV) A read-only register which provides device revision information.  Reset Value */

#define GCR_DEV_REV_Msk                       _UINT8_(0x00)                                        /* (GCR_DEV_REV) Register Mask  */


/* GCR register offsets definitions */
#define GCR_LDN_REG_OFST               _UINT32_(0x07)      /* (GCR_LDN) A write to this register selects the current logical device. This allows access to the control and configuration\n         registers for each logical device. Note: The Activate command operates only on the selected logical device. Offset */
#define GCR_DEV_ID_REG_OFST            _UINT32_(0x20)      /* (GCR_DEV_ID) A read-only register which provides device identification. Offset */
#define GCR_DEV_REV_REG_OFST           _UINT32_(0x21)      /* (GCR_DEV_REV) A read-only register which provides device revision information. Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* GCR register API structure */
typedef struct
{  /* The Logical Device Configuration registers support motherboard designs in\n          which the resources required by their components are known and assigned by the BIOS\n       at POST. */
  __I   uint8_t                        Reserved1[0x07];
  __IO  uint8_t                        GCR_LDN;            /* Offset: 0x07 (R/W  8) A write to this register selects the current logical device. This allows access to the control and configuration\n         registers for each logical device. Note: The Activate command operates only on the selected logical device. */
  __I   uint8_t                        Reserved2[0x18];
  __I   uint8_t                        GCR_DEV_ID;         /* Offset: 0x20 (R/   8) A read-only register which provides device identification. */
  __I   uint8_t                        GCR_DEV_REV;        /* Offset: 0x21 (R/   8) A read-only register which provides device revision information. */
} gcr_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1705_GCR_COMPONENT_H_ */
