/*
 * Component description for IDAU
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

/*  file generated from device description file (ATDF) version 2023-04-12T14:18:55Z  */
#ifndef _SAML11_IDAU_COMPONENT_H_
#define _SAML11_IDAU_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm23.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                      SOFTWARE API DEFINITION FOR IDAU                      */
/* ************************************************************************** */

/* -------- IDAU_SECCTRL : (IDAU Offset: 0x01) (R/W 8) SECCTRL -------- */
#define IDAU_SECCTRL_RESETVALUE               _UINT8_(0x03)                                        /*  (IDAU_SECCTRL) SECCTRL  Reset Value */

#define IDAU_SECCTRL_RXN_Pos                  _UINT8_(2)                                           /* (IDAU_SECCTRL) CPU RAM is eXecute Never Position */
#define IDAU_SECCTRL_RXN_Msk                  (_UINT8_(0x1) << IDAU_SECCTRL_RXN_Pos)               /* (IDAU_SECCTRL) CPU RAM is eXecute Never Mask */
#define IDAU_SECCTRL_RXN(value)               (IDAU_SECCTRL_RXN_Msk & ((uint8_t)(value) << IDAU_SECCTRL_RXN_Pos)) /* Assignment of value for RXN in the IDAU_SECCTRL register */
#define IDAU_SECCTRL_Msk                      _UINT8_(0x04)                                        /* (IDAU_SECCTRL) Register Mask  */


/* -------- IDAU_SCFGB : (IDAU Offset: 0x04) (R/W 32) SCFGB -------- */
#define IDAU_SCFGB_RESETVALUE                 _UINT32_(0x00)                                       /*  (IDAU_SCFGB) SCFGB  Reset Value */

#define IDAU_SCFGB_BS_Pos                     _UINT32_(0)                                          /* (IDAU_SCFGB) Boot Secure Position */
#define IDAU_SCFGB_BS_Msk                     (_UINT32_(0xFF) << IDAU_SCFGB_BS_Pos)                /* (IDAU_SCFGB) Boot Secure Mask */
#define IDAU_SCFGB_BS(value)                  (IDAU_SCFGB_BS_Msk & ((uint32_t)(value) << IDAU_SCFGB_BS_Pos)) /* Assignment of value for BS in the IDAU_SCFGB register */
#define IDAU_SCFGB_BNSC_Pos                   _UINT32_(8)                                          /* (IDAU_SCFGB) Boot Secure, Non-secure Callable Position */
#define IDAU_SCFGB_BNSC_Msk                   (_UINT32_(0x3F) << IDAU_SCFGB_BNSC_Pos)              /* (IDAU_SCFGB) Boot Secure, Non-secure Callable Mask */
#define IDAU_SCFGB_BNSC(value)                (IDAU_SCFGB_BNSC_Msk & ((uint32_t)(value) << IDAU_SCFGB_BNSC_Pos)) /* Assignment of value for BNSC in the IDAU_SCFGB register */
#define IDAU_SCFGB_BOOTPROT_Pos               _UINT32_(16)                                         /* (IDAU_SCFGB) Boot Protection Position */
#define IDAU_SCFGB_BOOTPROT_Msk               (_UINT32_(0xFF) << IDAU_SCFGB_BOOTPROT_Pos)          /* (IDAU_SCFGB) Boot Protection Mask */
#define IDAU_SCFGB_BOOTPROT(value)            (IDAU_SCFGB_BOOTPROT_Msk & ((uint32_t)(value) << IDAU_SCFGB_BOOTPROT_Pos)) /* Assignment of value for BOOTPROT in the IDAU_SCFGB register */
#define IDAU_SCFGB_Msk                        _UINT32_(0x00FF3FFF)                                 /* (IDAU_SCFGB) Register Mask  */


/* -------- IDAU_SCFGA : (IDAU Offset: 0x08) (R/W 32) SCFGA -------- */
#define IDAU_SCFGA_RESETVALUE                 _UINT32_(0x00)                                       /*  (IDAU_SCFGA) SCFGA  Reset Value */

#define IDAU_SCFGA_AS_Pos                     _UINT32_(0)                                          /* (IDAU_SCFGA) Application Secure Position */
#define IDAU_SCFGA_AS_Msk                     (_UINT32_(0xFF) << IDAU_SCFGA_AS_Pos)                /* (IDAU_SCFGA) Application Secure Mask */
#define IDAU_SCFGA_AS(value)                  (IDAU_SCFGA_AS_Msk & ((uint32_t)(value) << IDAU_SCFGA_AS_Pos)) /* Assignment of value for AS in the IDAU_SCFGA register */
#define IDAU_SCFGA_ANSC_Pos                   _UINT32_(8)                                          /* (IDAU_SCFGA) Application Secure, Non-secure Callable Position */
#define IDAU_SCFGA_ANSC_Msk                   (_UINT32_(0x3F) << IDAU_SCFGA_ANSC_Pos)              /* (IDAU_SCFGA) Application Secure, Non-secure Callable Mask */
#define IDAU_SCFGA_ANSC(value)                (IDAU_SCFGA_ANSC_Msk & ((uint32_t)(value) << IDAU_SCFGA_ANSC_Pos)) /* Assignment of value for ANSC in the IDAU_SCFGA register */
#define IDAU_SCFGA_DS_Pos                     _UINT32_(16)                                         /* (IDAU_SCFGA) DATAFLASH Data Secure Position */
#define IDAU_SCFGA_DS_Msk                     (_UINT32_(0xF) << IDAU_SCFGA_DS_Pos)                 /* (IDAU_SCFGA) DATAFLASH Data Secure Mask */
#define IDAU_SCFGA_DS(value)                  (IDAU_SCFGA_DS_Msk & ((uint32_t)(value) << IDAU_SCFGA_DS_Pos)) /* Assignment of value for DS in the IDAU_SCFGA register */
#define IDAU_SCFGA_Msk                        _UINT32_(0x000F3FFF)                                 /* (IDAU_SCFGA) Register Mask  */


/* -------- IDAU_SCFGR : (IDAU Offset: 0x0C) (R/W 8) SCFGR -------- */
#define IDAU_SCFGR_RESETVALUE                 _UINT8_(0x00)                                        /*  (IDAU_SCFGR) SCFGR  Reset Value */

#define IDAU_SCFGR_RS_Pos                     _UINT8_(0)                                           /* (IDAU_SCFGR) RAM Secure Position */
#define IDAU_SCFGR_RS_Msk                     (_UINT8_(0x7F) << IDAU_SCFGR_RS_Pos)                 /* (IDAU_SCFGR) RAM Secure Mask */
#define IDAU_SCFGR_RS(value)                  (IDAU_SCFGR_RS_Msk & ((uint8_t)(value) << IDAU_SCFGR_RS_Pos)) /* Assignment of value for RS in the IDAU_SCFGR register */
#define IDAU_SCFGR_Msk                        _UINT8_(0x7F)                                        /* (IDAU_SCFGR) Register Mask  */


/* IDAU register offsets definitions */
#define IDAU_SECCTRL_REG_OFST          _UINT32_(0x01)      /* (IDAU_SECCTRL) SECCTRL Offset */
#define IDAU_SCFGB_REG_OFST            _UINT32_(0x04)      /* (IDAU_SCFGB) SCFGB Offset */
#define IDAU_SCFGA_REG_OFST            _UINT32_(0x08)      /* (IDAU_SCFGA) SCFGA Offset */
#define IDAU_SCFGR_REG_OFST            _UINT32_(0x0C)      /* (IDAU_SCFGR) SCFGR Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* IDAU register API structure */
typedef struct
{  /* Implementation Defined Attribution Unit */
  __I   uint8_t                        Reserved1[0x01];
  __IO  uint8_t                        IDAU_SECCTRL;       /* Offset: 0x01 (R/W  8) SECCTRL */
  __I   uint8_t                        Reserved2[0x02];
  __IO  uint32_t                       IDAU_SCFGB;         /* Offset: 0x04 (R/W  32) SCFGB */
  __IO  uint32_t                       IDAU_SCFGA;         /* Offset: 0x08 (R/W  32) SCFGA */
  __IO  uint8_t                        IDAU_SCFGR;         /* Offset: 0x0C (R/W  8) SCFGR */
} idau_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _SAML11_IDAU_COMPONENT_H_ */
