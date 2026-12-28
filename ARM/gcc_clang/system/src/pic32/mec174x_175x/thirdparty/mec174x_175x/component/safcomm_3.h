/*
 * Component description for SAFCOMM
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
#ifndef _MEC175xB_SAFCOMM_COMPONENT_H_
#define _MEC175xB_SAFCOMM_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                    SOFTWARE API DEFINITION FOR SAFCOMM                     */
/* ************************************************************************** */

/* -------- SAFCOMM_RD0_COMPL_FIFO : (SAFCOMM Offset: 0x00) ( /W 32) SAF Read Completion 0 FIFO Register. -------- */
#define SAFCOMM_RD0_COMPL_FIFO_RESETVALUE     _UINT32_(0x00)                                       /*  (SAFCOMM_RD0_COMPL_FIFO) SAF Read Completion 0 FIFO Register.  Reset Value */

#define SAFCOMM_RD0_COMPL_FIFO_RD0_COMPL_FIFO_Pos _UINT32_(0)                                          /* (SAFCOMM_RD0_COMPL_FIFO) SAF Read Completion 0 FIFO Register Position */
#define SAFCOMM_RD0_COMPL_FIFO_RD0_COMPL_FIFO_Msk (_UINT32_(0xFFFFFFFF) << SAFCOMM_RD0_COMPL_FIFO_RD0_COMPL_FIFO_Pos) /* (SAFCOMM_RD0_COMPL_FIFO) SAF Read Completion 0 FIFO Register Mask */
#define SAFCOMM_RD0_COMPL_FIFO_RD0_COMPL_FIFO(value) (SAFCOMM_RD0_COMPL_FIFO_RD0_COMPL_FIFO_Msk & (_UINT32_(value) << SAFCOMM_RD0_COMPL_FIFO_RD0_COMPL_FIFO_Pos)) /* Assignment of value for RD0_COMPL_FIFO in the SAFCOMM_RD0_COMPL_FIFO register */
#define SAFCOMM_RD0_COMPL_FIFO_Msk            _UINT32_(0xFFFFFFFF)                                 /* (SAFCOMM_RD0_COMPL_FIFO) Register Mask  */


/* -------- SAFCOMM_RESP0 : (SAFCOMM Offset: 0x04) (R/W 32) SAF Response 0 Register. -------- */
#define SAFCOMM_RESP0_RESETVALUE              _UINT32_(0x00)                                       /*  (SAFCOMM_RESP0) SAF Response 0 Register.  Reset Value */

#define SAFCOMM_RESP0_AVAIL0_Pos              _UINT32_(0)                                          /* (SAFCOMM_RESP0) Available 0 Position */
#define SAFCOMM_RESP0_AVAIL0_Msk              (_UINT32_(0x1) << SAFCOMM_RESP0_AVAIL0_Pos)          /* (SAFCOMM_RESP0) Available 0 Mask */
#define SAFCOMM_RESP0_AVAIL0(value)           (SAFCOMM_RESP0_AVAIL0_Msk & (_UINT32_(value) << SAFCOMM_RESP0_AVAIL0_Pos)) /* Assignment of value for AVAIL0 in the SAFCOMM_RESP0 register */
#define SAFCOMM_RESP0_PREFETCH0_Pos           _UINT32_(1)                                          /* (SAFCOMM_RESP0) Prefetched 0 Position */
#define SAFCOMM_RESP0_PREFETCH0_Msk           (_UINT32_(0x1) << SAFCOMM_RESP0_PREFETCH0_Pos)       /* (SAFCOMM_RESP0) Prefetched 0 Mask */
#define SAFCOMM_RESP0_PREFETCH0(value)        (SAFCOMM_RESP0_PREFETCH0_Msk & (_UINT32_(value) << SAFCOMM_RESP0_PREFETCH0_Pos)) /* Assignment of value for PREFETCH0 in the SAFCOMM_RESP0 register */
#define SAFCOMM_RESP0_INCOMP0_Pos             _UINT32_(2)                                          /* (SAFCOMM_RESP0) Incomplete 0 Position */
#define SAFCOMM_RESP0_INCOMP0_Msk             (_UINT32_(0x1) << SAFCOMM_RESP0_INCOMP0_Pos)         /* (SAFCOMM_RESP0) Incomplete 0 Mask */
#define SAFCOMM_RESP0_INCOMP0(value)          (SAFCOMM_RESP0_INCOMP0_Msk & (_UINT32_(value) << SAFCOMM_RESP0_INCOMP0_Pos)) /* Assignment of value for INCOMP0 in the SAFCOMM_RESP0 register */
#define SAFCOMM_RESP0_TAG0_Pos                _UINT32_(3)                                          /* (SAFCOMM_RESP0) Tag 0 Position */
#define SAFCOMM_RESP0_TAG0_Msk                (_UINT32_(0x1) << SAFCOMM_RESP0_TAG0_Pos)            /* (SAFCOMM_RESP0) Tag 0 Mask */
#define SAFCOMM_RESP0_TAG0(value)             (SAFCOMM_RESP0_TAG0_Msk & (_UINT32_(value) << SAFCOMM_RESP0_TAG0_Pos)) /* Assignment of value for TAG0 in the SAFCOMM_RESP0 register */
#define SAFCOMM_RESP0_Msk                     _UINT32_(0x0000000F)                                 /* (SAFCOMM_RESP0) Register Mask  */

#define SAFCOMM_RESP0_AVAIL_Pos               _UINT32_(0)                                          /* (SAFCOMM_RESP0 Position) Available x */
#define SAFCOMM_RESP0_AVAIL_Msk               (_UINT32_(0x1) << SAFCOMM_RESP0_AVAIL_Pos)           /* (SAFCOMM_RESP0 Mask) AVAIL */
#define SAFCOMM_RESP0_AVAIL(value)            (SAFCOMM_RESP0_AVAIL_Msk & (_UINT32_(value) << SAFCOMM_RESP0_AVAIL_Pos)) 
#define SAFCOMM_RESP0_PREFETCH_Pos            _UINT32_(1)                                          /* (SAFCOMM_RESP0 Position) Prefetched x */
#define SAFCOMM_RESP0_PREFETCH_Msk            (_UINT32_(0x1) << SAFCOMM_RESP0_PREFETCH_Pos)        /* (SAFCOMM_RESP0 Mask) PREFETCH */
#define SAFCOMM_RESP0_PREFETCH(value)         (SAFCOMM_RESP0_PREFETCH_Msk & (_UINT32_(value) << SAFCOMM_RESP0_PREFETCH_Pos)) 
#define SAFCOMM_RESP0_INCOMP_Pos              _UINT32_(2)                                          /* (SAFCOMM_RESP0 Position) Incomplete x */
#define SAFCOMM_RESP0_INCOMP_Msk              (_UINT32_(0x1) << SAFCOMM_RESP0_INCOMP_Pos)          /* (SAFCOMM_RESP0 Mask) INCOMP */
#define SAFCOMM_RESP0_INCOMP(value)           (SAFCOMM_RESP0_INCOMP_Msk & (_UINT32_(value) << SAFCOMM_RESP0_INCOMP_Pos)) 
#define SAFCOMM_RESP0_TAG_Pos                 _UINT32_(3)                                          /* (SAFCOMM_RESP0 Position) Tag x */
#define SAFCOMM_RESP0_TAG_Msk                 (_UINT32_(0x1) << SAFCOMM_RESP0_TAG_Pos)             /* (SAFCOMM_RESP0 Mask) TAG */
#define SAFCOMM_RESP0_TAG(value)              (SAFCOMM_RESP0_TAG_Msk & (_UINT32_(value) << SAFCOMM_RESP0_TAG_Pos)) 

/* -------- SAFCOMM_RD_ADDR0 : (SAFCOMM Offset: 0x08) (R/W 32) SAF Read Address Register. -------- */
#define SAFCOMM_RD_ADDR0_RESETVALUE           _UINT32_(0x00)                                       /*  (SAFCOMM_RD_ADDR0) SAF Read Address Register.  Reset Value */

#define SAFCOMM_RD_ADDR0_RD0_ADDR_Pos         _UINT32_(0)                                          /* (SAFCOMM_RD_ADDR0) Read Address0 Position */
#define SAFCOMM_RD_ADDR0_RD0_ADDR_Msk         (_UINT32_(0xFFFFFFFF) << SAFCOMM_RD_ADDR0_RD0_ADDR_Pos) /* (SAFCOMM_RD_ADDR0) Read Address0 Mask */
#define SAFCOMM_RD_ADDR0_RD0_ADDR(value)      (SAFCOMM_RD_ADDR0_RD0_ADDR_Msk & (_UINT32_(value) << SAFCOMM_RD_ADDR0_RD0_ADDR_Pos)) /* Assignment of value for RD0_ADDR in the SAFCOMM_RD_ADDR0 register */
#define SAFCOMM_RD_ADDR0_Msk                  _UINT32_(0xFFFFFFFF)                                 /* (SAFCOMM_RD_ADDR0) Register Mask  */


/* -------- SAFCOMM_WR_FIFO : (SAFCOMM Offset: 0x0C) ( R/ 32) SAF Write FIFO Register. -------- */
#define SAFCOMM_WR_FIFO_RESETVALUE            _UINT32_(0x00)                                       /*  (SAFCOMM_WR_FIFO) SAF Write FIFO Register.  Reset Value */

#define SAFCOMM_WR_FIFO_WR_FIFO_Pos           _UINT32_(0)                                          /* (SAFCOMM_WR_FIFO) Write FIFO Position */
#define SAFCOMM_WR_FIFO_WR_FIFO_Msk           (_UINT32_(0xFFFFFFFF) << SAFCOMM_WR_FIFO_WR_FIFO_Pos) /* (SAFCOMM_WR_FIFO) Write FIFO Mask */
#define SAFCOMM_WR_FIFO_WR_FIFO(value)        (SAFCOMM_WR_FIFO_WR_FIFO_Msk & (_UINT32_(value) << SAFCOMM_WR_FIFO_WR_FIFO_Pos)) /* Assignment of value for WR_FIFO in the SAFCOMM_WR_FIFO register */
#define SAFCOMM_WR_FIFO_Msk                   _UINT32_(0xFFFFFFFF)                                 /* (SAFCOMM_WR_FIFO) Register Mask  */


/* -------- SAFCOMM_RD1_COMPL_FIFO : (SAFCOMM Offset: 0x10) ( /W 32) SAF Read Completion 1 FIFO Register. -------- */
#define SAFCOMM_RD1_COMPL_FIFO_RESETVALUE     _UINT32_(0x00)                                       /*  (SAFCOMM_RD1_COMPL_FIFO) SAF Read Completion 1 FIFO Register.  Reset Value */

#define SAFCOMM_RD1_COMPL_FIFO_RD1_COMPL_FIFO_Pos _UINT32_(0)                                          /* (SAFCOMM_RD1_COMPL_FIFO) SAF Read Completion 1 FIFO Register Position */
#define SAFCOMM_RD1_COMPL_FIFO_RD1_COMPL_FIFO_Msk (_UINT32_(0xFFFFFFFF) << SAFCOMM_RD1_COMPL_FIFO_RD1_COMPL_FIFO_Pos) /* (SAFCOMM_RD1_COMPL_FIFO) SAF Read Completion 1 FIFO Register Mask */
#define SAFCOMM_RD1_COMPL_FIFO_RD1_COMPL_FIFO(value) (SAFCOMM_RD1_COMPL_FIFO_RD1_COMPL_FIFO_Msk & (_UINT32_(value) << SAFCOMM_RD1_COMPL_FIFO_RD1_COMPL_FIFO_Pos)) /* Assignment of value for RD1_COMPL_FIFO in the SAFCOMM_RD1_COMPL_FIFO register */
#define SAFCOMM_RD1_COMPL_FIFO_Msk            _UINT32_(0xFFFFFFFF)                                 /* (SAFCOMM_RD1_COMPL_FIFO) Register Mask  */


/* -------- SAFCOMM_RESP1 : (SAFCOMM Offset: 0x14) (R/W 32) SAF Response 1 Register. -------- */
#define SAFCOMM_RESP1_RESETVALUE              _UINT32_(0x00)                                       /*  (SAFCOMM_RESP1) SAF Response 1 Register.  Reset Value */

#define SAFCOMM_RESP1_AVAIL1_Pos              _UINT32_(0)                                          /* (SAFCOMM_RESP1) Available 1 Position */
#define SAFCOMM_RESP1_AVAIL1_Msk              (_UINT32_(0x1) << SAFCOMM_RESP1_AVAIL1_Pos)          /* (SAFCOMM_RESP1) Available 1 Mask */
#define SAFCOMM_RESP1_AVAIL1(value)           (SAFCOMM_RESP1_AVAIL1_Msk & (_UINT32_(value) << SAFCOMM_RESP1_AVAIL1_Pos)) /* Assignment of value for AVAIL1 in the SAFCOMM_RESP1 register */
#define SAFCOMM_RESP1_PREFETCH1_Pos           _UINT32_(1)                                          /* (SAFCOMM_RESP1) Prefetched 1 Position */
#define SAFCOMM_RESP1_PREFETCH1_Msk           (_UINT32_(0x1) << SAFCOMM_RESP1_PREFETCH1_Pos)       /* (SAFCOMM_RESP1) Prefetched 1 Mask */
#define SAFCOMM_RESP1_PREFETCH1(value)        (SAFCOMM_RESP1_PREFETCH1_Msk & (_UINT32_(value) << SAFCOMM_RESP1_PREFETCH1_Pos)) /* Assignment of value for PREFETCH1 in the SAFCOMM_RESP1 register */
#define SAFCOMM_RESP1_INCOMP1_Pos             _UINT32_(2)                                          /* (SAFCOMM_RESP1) Incomplete 1 Position */
#define SAFCOMM_RESP1_INCOMP1_Msk             (_UINT32_(0x1) << SAFCOMM_RESP1_INCOMP1_Pos)         /* (SAFCOMM_RESP1) Incomplete 1 Mask */
#define SAFCOMM_RESP1_INCOMP1(value)          (SAFCOMM_RESP1_INCOMP1_Msk & (_UINT32_(value) << SAFCOMM_RESP1_INCOMP1_Pos)) /* Assignment of value for INCOMP1 in the SAFCOMM_RESP1 register */
#define SAFCOMM_RESP1_TAG1_Pos                _UINT32_(3)                                          /* (SAFCOMM_RESP1) Tag 1 Position */
#define SAFCOMM_RESP1_TAG1_Msk                (_UINT32_(0x1) << SAFCOMM_RESP1_TAG1_Pos)            /* (SAFCOMM_RESP1) Tag 1 Mask */
#define SAFCOMM_RESP1_TAG1(value)             (SAFCOMM_RESP1_TAG1_Msk & (_UINT32_(value) << SAFCOMM_RESP1_TAG1_Pos)) /* Assignment of value for TAG1 in the SAFCOMM_RESP1 register */
#define SAFCOMM_RESP1_Msk                     _UINT32_(0x0000000F)                                 /* (SAFCOMM_RESP1) Register Mask  */

#define SAFCOMM_RESP1_AVAIL_Pos               _UINT32_(0)                                          /* (SAFCOMM_RESP1 Position) Available x */
#define SAFCOMM_RESP1_AVAIL_Msk               (_UINT32_(0x1) << SAFCOMM_RESP1_AVAIL_Pos)           /* (SAFCOMM_RESP1 Mask) AVAIL */
#define SAFCOMM_RESP1_AVAIL(value)            (SAFCOMM_RESP1_AVAIL_Msk & (_UINT32_(value) << SAFCOMM_RESP1_AVAIL_Pos)) 
#define SAFCOMM_RESP1_PREFETCH_Pos            _UINT32_(1)                                          /* (SAFCOMM_RESP1 Position) Prefetched x */
#define SAFCOMM_RESP1_PREFETCH_Msk            (_UINT32_(0x1) << SAFCOMM_RESP1_PREFETCH_Pos)        /* (SAFCOMM_RESP1 Mask) PREFETCH */
#define SAFCOMM_RESP1_PREFETCH(value)         (SAFCOMM_RESP1_PREFETCH_Msk & (_UINT32_(value) << SAFCOMM_RESP1_PREFETCH_Pos)) 
#define SAFCOMM_RESP1_INCOMP_Pos              _UINT32_(2)                                          /* (SAFCOMM_RESP1 Position) Incomplete x */
#define SAFCOMM_RESP1_INCOMP_Msk              (_UINT32_(0x1) << SAFCOMM_RESP1_INCOMP_Pos)          /* (SAFCOMM_RESP1 Mask) INCOMP */
#define SAFCOMM_RESP1_INCOMP(value)           (SAFCOMM_RESP1_INCOMP_Msk & (_UINT32_(value) << SAFCOMM_RESP1_INCOMP_Pos)) 
#define SAFCOMM_RESP1_TAG_Pos                 _UINT32_(3)                                          /* (SAFCOMM_RESP1 Position) Tag x */
#define SAFCOMM_RESP1_TAG_Msk                 (_UINT32_(0x1) << SAFCOMM_RESP1_TAG_Pos)             /* (SAFCOMM_RESP1 Mask) TAG */
#define SAFCOMM_RESP1_TAG(value)              (SAFCOMM_RESP1_TAG_Msk & (_UINT32_(value) << SAFCOMM_RESP1_TAG_Pos)) 

/* -------- SAFCOMM_RD_ADDR1 : (SAFCOMM Offset: 0x18) (R/W 32) SAF Read Address Register. -------- */
#define SAFCOMM_RD_ADDR1_RESETVALUE           _UINT32_(0x00)                                       /*  (SAFCOMM_RD_ADDR1) SAF Read Address Register.  Reset Value */

#define SAFCOMM_RD_ADDR1_RD1_ADDR_Pos         _UINT32_(0)                                          /* (SAFCOMM_RD_ADDR1) Read Address1 Position */
#define SAFCOMM_RD_ADDR1_RD1_ADDR_Msk         (_UINT32_(0xFFFFFFFF) << SAFCOMM_RD_ADDR1_RD1_ADDR_Pos) /* (SAFCOMM_RD_ADDR1) Read Address1 Mask */
#define SAFCOMM_RD_ADDR1_RD1_ADDR(value)      (SAFCOMM_RD_ADDR1_RD1_ADDR_Msk & (_UINT32_(value) << SAFCOMM_RD_ADDR1_RD1_ADDR_Pos)) /* Assignment of value for RD1_ADDR in the SAFCOMM_RD_ADDR1 register */
#define SAFCOMM_RD_ADDR1_Msk                  _UINT32_(0xFFFFFFFF)                                 /* (SAFCOMM_RD_ADDR1) Register Mask  */


/* -------- SAFCOMM_SAF_MODE : (SAFCOMM Offset: 0x2B8) (R/W 32) This register contains one bit PREFETCH_EN that should be set to '1' during initialization, to enable Prefetch Mode operation in SAFS Mode. -------- */
#define SAFCOMM_SAF_MODE_RESETVALUE           _UINT32_(0x00)                                       /*  (SAFCOMM_SAF_MODE) This register contains one bit PREFETCH_EN that should be set to '1' during initialization, to enable Prefetch Mode operation in SAFS Mode.  Reset Value */

#define SAFCOMM_SAF_MODE_PREFETCH_EN_Pos      _UINT32_(0)                                          /* (SAFCOMM_SAF_MODE) 1= Allow Prefetching from Flash devices, and use the bits CS0_PREFETCH_OPT_EN and         CS1_PREFETCH_OPT_EN to select any additional optimization.         0= Do not perform Prefetches from Flash devices Position */
#define SAFCOMM_SAF_MODE_PREFETCH_EN_Msk      (_UINT32_(0x1) << SAFCOMM_SAF_MODE_PREFETCH_EN_Pos)  /* (SAFCOMM_SAF_MODE) 1= Allow Prefetching from Flash devices, and use the bits CS0_PREFETCH_OPT_EN and         CS1_PREFETCH_OPT_EN to select any additional optimization.         0= Do not perform Prefetches from Flash devices Mask */
#define SAFCOMM_SAF_MODE_PREFETCH_EN(value)   (SAFCOMM_SAF_MODE_PREFETCH_EN_Msk & (_UINT32_(value) << SAFCOMM_SAF_MODE_PREFETCH_EN_Pos)) /* Assignment of value for PREFETCH_EN in the SAFCOMM_SAF_MODE register */
#define SAFCOMM_SAF_MODE_WSPE_Pos             _UINT32_(1)                                          /* (SAFCOMM_SAF_MODE) SAF WSPE. Position */
#define SAFCOMM_SAF_MODE_WSPE_Msk             (_UINT32_(0x1) << SAFCOMM_SAF_MODE_WSPE_Pos)         /* (SAFCOMM_SAF_MODE) SAF WSPE. Mask */
#define SAFCOMM_SAF_MODE_WSPE(value)          (SAFCOMM_SAF_MODE_WSPE_Msk & (_UINT32_(value) << SAFCOMM_SAF_MODE_WSPE_Pos)) /* Assignment of value for WSPE in the SAFCOMM_SAF_MODE register */
#define SAFCOMM_SAF_MODE_SOM_Pos              _UINT32_(12)                                         /* (SAFCOMM_SAF_MODE) SAF SOM. Position */
#define SAFCOMM_SAF_MODE_SOM_Msk              (_UINT32_(0x1) << SAFCOMM_SAF_MODE_SOM_Pos)          /* (SAFCOMM_SAF_MODE) SAF SOM. Mask */
#define SAFCOMM_SAF_MODE_SOM(value)           (SAFCOMM_SAF_MODE_SOM_Msk & (_UINT32_(value) << SAFCOMM_SAF_MODE_SOM_Pos)) /* Assignment of value for SOM in the SAFCOMM_SAF_MODE register */
#define SAFCOMM_SAF_MODE_FW_Pos               _UINT32_(13)                                         /* (SAFCOMM_SAF_MODE) SAF FW. Position */
#define SAFCOMM_SAF_MODE_FW_Msk               (_UINT32_(0x1) << SAFCOMM_SAF_MODE_FW_Pos)           /* (SAFCOMM_SAF_MODE) SAF FW. Mask */
#define SAFCOMM_SAF_MODE_FW(value)            (SAFCOMM_SAF_MODE_FW_Msk & (_UINT32_(value) << SAFCOMM_SAF_MODE_FW_Pos)) /* Assignment of value for FW in the SAFCOMM_SAF_MODE register */
#define SAFCOMM_SAF_MODE_LOCK_Pos             _UINT32_(15)                                         /* (SAFCOMM_SAF_MODE) SAF LOCK. Position */
#define SAFCOMM_SAF_MODE_LOCK_Msk             (_UINT32_(0x1) << SAFCOMM_SAF_MODE_LOCK_Pos)         /* (SAFCOMM_SAF_MODE) SAF LOCK. Mask */
#define SAFCOMM_SAF_MODE_LOCK(value)          (SAFCOMM_SAF_MODE_LOCK_Msk & (_UINT32_(value) << SAFCOMM_SAF_MODE_LOCK_Pos)) /* Assignment of value for LOCK in the SAFCOMM_SAF_MODE register */
#define SAFCOMM_SAF_MODE_WCOMP_Pos            _UINT32_(16)                                         /* (SAFCOMM_SAF_MODE) SAF WCOMP. Position */
#define SAFCOMM_SAF_MODE_WCOMP_Msk            (_UINT32_(0x1F) << SAFCOMM_SAF_MODE_WCOMP_Pos)       /* (SAFCOMM_SAF_MODE) SAF WCOMP. Mask */
#define SAFCOMM_SAF_MODE_WCOMP(value)         (SAFCOMM_SAF_MODE_WCOMP_Msk & (_UINT32_(value) << SAFCOMM_SAF_MODE_WCOMP_Pos)) /* Assignment of value for WCOMP in the SAFCOMM_SAF_MODE register */
#define SAFCOMM_SAF_MODE_WREQ_Pos             _UINT32_(24)                                         /* (SAFCOMM_SAF_MODE) SAF WREQ. Position */
#define SAFCOMM_SAF_MODE_WREQ_Msk             (_UINT32_(0x1F) << SAFCOMM_SAF_MODE_WREQ_Pos)        /* (SAFCOMM_SAF_MODE) SAF WREQ. Mask */
#define SAFCOMM_SAF_MODE_WREQ(value)          (SAFCOMM_SAF_MODE_WREQ_Msk & (_UINT32_(value) << SAFCOMM_SAF_MODE_WREQ_Pos)) /* Assignment of value for WREQ in the SAFCOMM_SAF_MODE register */
#define SAFCOMM_SAF_MODE_Msk                  _UINT32_(0x1F1FB003)                                 /* (SAFCOMM_SAF_MODE) Register Mask  */


/* -------- SAFCOMM_BASE_ADDR_LOW : (SAFCOMM Offset: 0x2BC) (R/W 32) SAF BASE Address Low Register. -------- */
#define SAFCOMM_BASE_ADDR_LOW_RESETVALUE      _UINT32_(0x00)                                       /*  (SAFCOMM_BASE_ADDR_LOW) SAF BASE Address Low Register.  Reset Value */

#define SAFCOMM_BASE_ADDR_LOW_ADD_10_Pos      _UINT32_(0)                                          /* (SAFCOMM_BASE_ADDR_LOW) Base Address10 Reserved Position */
#define SAFCOMM_BASE_ADDR_LOW_ADD_10_Msk      (_UINT32_(0x3) << SAFCOMM_BASE_ADDR_LOW_ADD_10_Pos)  /* (SAFCOMM_BASE_ADDR_LOW) Base Address10 Reserved Mask */
#define SAFCOMM_BASE_ADDR_LOW_ADD_10(value)   (SAFCOMM_BASE_ADDR_LOW_ADD_10_Msk & (_UINT32_(value) << SAFCOMM_BASE_ADDR_LOW_ADD_10_Pos)) /* Assignment of value for ADD_10 in the SAFCOMM_BASE_ADDR_LOW register */
#define SAFCOMM_BASE_ADDR_LOW_ADDR32_Pos      _UINT32_(2)                                          /* (SAFCOMM_BASE_ADDR_LOW)  Position */
#define SAFCOMM_BASE_ADDR_LOW_ADDR32_Msk      (_UINT32_(0x3FFFFFFF) << SAFCOMM_BASE_ADDR_LOW_ADDR32_Pos) /* (SAFCOMM_BASE_ADDR_LOW)  Mask */
#define SAFCOMM_BASE_ADDR_LOW_ADDR32(value)   (SAFCOMM_BASE_ADDR_LOW_ADDR32_Msk & (_UINT32_(value) << SAFCOMM_BASE_ADDR_LOW_ADDR32_Pos)) /* Assignment of value for ADDR32 in the SAFCOMM_BASE_ADDR_LOW register */
#define SAFCOMM_BASE_ADDR_LOW_Msk             _UINT32_(0xFFFFFFFF)                                 /* (SAFCOMM_BASE_ADDR_LOW) Register Mask  */


/* -------- SAFCOMM_BASE_ADDR_HIGH : (SAFCOMM Offset: 0x2C0) (R/W 32) SAF BASE Address High Register. -------- */
#define SAFCOMM_BASE_ADDR_HIGH_RESETVALUE     _UINT32_(0x00)                                       /*  (SAFCOMM_BASE_ADDR_HIGH) SAF BASE Address High Register.  Reset Value */

#define SAFCOMM_BASE_ADDR_HIGH_ADDR64_Pos     _UINT32_(0)                                          /* (SAFCOMM_BASE_ADDR_HIGH)  Position */
#define SAFCOMM_BASE_ADDR_HIGH_ADDR64_Msk     (_UINT32_(0xFFFFFFFF) << SAFCOMM_BASE_ADDR_HIGH_ADDR64_Pos) /* (SAFCOMM_BASE_ADDR_HIGH)  Mask */
#define SAFCOMM_BASE_ADDR_HIGH_ADDR64(value)  (SAFCOMM_BASE_ADDR_HIGH_ADDR64_Msk & (_UINT32_(value) << SAFCOMM_BASE_ADDR_HIGH_ADDR64_Pos)) /* Assignment of value for ADDR64 in the SAFCOMM_BASE_ADDR_HIGH register */
#define SAFCOMM_BASE_ADDR_HIGH_Msk            _UINT32_(0xFFFFFFFF)                                 /* (SAFCOMM_BASE_ADDR_HIGH) Register Mask  */


/* SAFCOMM register offsets definitions */
#define SAFCOMM_RD0_COMPL_FIFO_REG_OFST _UINT32_(0x00)      /* (SAFCOMM_RD0_COMPL_FIFO) SAF Read Completion 0 FIFO Register. Offset */
#define SAFCOMM_RESP0_REG_OFST         _UINT32_(0x04)      /* (SAFCOMM_RESP0) SAF Response 0 Register. Offset */
#define SAFCOMM_RD_ADDR0_REG_OFST      _UINT32_(0x08)      /* (SAFCOMM_RD_ADDR0) SAF Read Address Register. Offset */
#define SAFCOMM_WR_FIFO_REG_OFST       _UINT32_(0x0C)      /* (SAFCOMM_WR_FIFO) SAF Write FIFO Register. Offset */
#define SAFCOMM_RD1_COMPL_FIFO_REG_OFST _UINT32_(0x10)      /* (SAFCOMM_RD1_COMPL_FIFO) SAF Read Completion 1 FIFO Register. Offset */
#define SAFCOMM_RESP1_REG_OFST         _UINT32_(0x14)      /* (SAFCOMM_RESP1) SAF Response 1 Register. Offset */
#define SAFCOMM_RD_ADDR1_REG_OFST      _UINT32_(0x18)      /* (SAFCOMM_RD_ADDR1) SAF Read Address Register. Offset */
#define SAFCOMM_SAF_MODE_REG_OFST      _UINT32_(0x2B8)     /* (SAFCOMM_SAF_MODE) This register contains one bit PREFETCH_EN that should be set to '1' during initialization, to enable Prefetch Mode operation in SAFS Mode. Offset */
#define SAFCOMM_BASE_ADDR_LOW_REG_OFST _UINT32_(0x2BC)     /* (SAFCOMM_BASE_ADDR_LOW) SAF BASE Address Low Register. Offset */
#define SAFCOMM_BASE_ADDR_HIGH_REG_OFST _UINT32_(0x2C0)     /* (SAFCOMM_BASE_ADDR_HIGH) SAF BASE Address High Register. Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* SAFCOMM register API structure */
typedef struct
{  /* SAF Communication block */
  __O   uint32_t                       SAFCOMM_RD0_COMPL_FIFO; /* Offset: 0x00 ( /W  32) SAF Read Completion 0 FIFO Register. */
  __IO  uint32_t                       SAFCOMM_RESP0;      /* Offset: 0x04 (R/W  32) SAF Response 0 Register. */
  __IO  uint32_t                       SAFCOMM_RD_ADDR0;   /* Offset: 0x08 (R/W  32) SAF Read Address Register. */
  __I   uint32_t                       SAFCOMM_WR_FIFO;    /* Offset: 0x0C (R/   32) SAF Write FIFO Register. */
  __O   uint32_t                       SAFCOMM_RD1_COMPL_FIFO; /* Offset: 0x10 ( /W  32) SAF Read Completion 1 FIFO Register. */
  __IO  uint32_t                       SAFCOMM_RESP1;      /* Offset: 0x14 (R/W  32) SAF Response 1 Register. */
  __IO  uint32_t                       SAFCOMM_RD_ADDR1;   /* Offset: 0x18 (R/W  32) SAF Read Address Register. */
  __I   uint8_t                        Reserved1[0x29C];
  __IO  uint32_t                       SAFCOMM_SAF_MODE;   /* Offset: 0x2B8 (R/W  32) This register contains one bit PREFETCH_EN that should be set to '1' during initialization, to enable Prefetch Mode operation in SAFS Mode. */
  __IO  uint32_t                       SAFCOMM_BASE_ADDR_LOW; /* Offset: 0x2BC (R/W  32) SAF BASE Address Low Register. */
  __IO  uint32_t                       SAFCOMM_BASE_ADDR_HIGH; /* Offset: 0x2C0 (R/W  32) SAF BASE Address High Register. */
} safcomm_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC175xB_SAFCOMM_COMPONENT_H_ */
