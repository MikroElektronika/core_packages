/*
 * Component description for CACHE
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
#ifndef _MEC172x_CACHE_COMPONENT_H_
#define _MEC172x_CACHE_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                     SOFTWARE API DEFINITION FOR CACHE                      */
/* ************************************************************************** */

/* -------- CACHE_MODE : (CACHE Offset: 0x00) (R/W 32) CACHE MODE register. -------- */
#define CACHE_MODE_RESETVALUE                 _UINT32_(0x01)                                       /*  (CACHE_MODE) CACHE MODE register.  Reset Value */

#define CACHE_MODE_ACTIVATE_Pos               _UINT32_(0)                                          /* (CACHE_MODE) ACTIVATE 0: Disable block. 1: Enable block. Position */
#define CACHE_MODE_ACTIVATE_Msk               (_UINT32_(0x1) << CACHE_MODE_ACTIVATE_Pos)           /* (CACHE_MODE) ACTIVATE 0: Disable block. 1: Enable block. Mask */
#define CACHE_MODE_ACTIVATE(value)            (CACHE_MODE_ACTIVATE_Msk & (_UINT32_(value) << CACHE_MODE_ACTIVATE_Pos)) /* Assignment of value for ACTIVATE in the CACHE_MODE register */
#define CACHE_MODE_SOFT_RESET_Pos             _UINT32_(1)                                          /* (CACHE_MODE) Soft reset the Cache Controller module. This is self clearing bit. Write Only bit Position */
#define CACHE_MODE_SOFT_RESET_Msk             (_UINT32_(0x1) << CACHE_MODE_SOFT_RESET_Pos)         /* (CACHE_MODE) Soft reset the Cache Controller module. This is self clearing bit. Write Only bit Mask */
#define CACHE_MODE_SOFT_RESET(value)          (CACHE_MODE_SOFT_RESET_Msk & (_UINT32_(value) << CACHE_MODE_SOFT_RESET_Pos)) /* Assignment of value for SOFT_RESET in the CACHE_MODE register */
#define CACHE_MODE_SPI_ENABLE_Pos             _UINT32_(2)                                          /* (CACHE_MODE) CACHE SPI Enable. 0: Standard register access. 1: Cache takes over the register interface of eSPI SAF EC Position */
#define CACHE_MODE_SPI_ENABLE_Msk             (_UINT32_(0x1) << CACHE_MODE_SPI_ENABLE_Pos)         /* (CACHE_MODE) CACHE SPI Enable. 0: Standard register access. 1: Cache takes over the register interface of eSPI SAF EC Mask */
#define CACHE_MODE_SPI_ENABLE(value)          (CACHE_MODE_SPI_ENABLE_Msk & (_UINT32_(value) << CACHE_MODE_SPI_ENABLE_Pos)) /* Assignment of value for SPI_ENABLE in the CACHE_MODE register */
#define CACHE_MODE_CONNECT_MODE_Pos           _UINT32_(3)                                          /* (CACHE_MODE) CACHE connection mode. 0: eSPI SAF EC. Position */
#define CACHE_MODE_CONNECT_MODE_Msk           (_UINT32_(0x1) << CACHE_MODE_CONNECT_MODE_Pos)       /* (CACHE_MODE) CACHE connection mode. 0: eSPI SAF EC. Mask */
#define CACHE_MODE_CONNECT_MODE(value)        (CACHE_MODE_CONNECT_MODE_Msk & (_UINT32_(value) << CACHE_MODE_CONNECT_MODE_Pos)) /* Assignment of value for CONNECT_MODE in the CACHE_MODE register */
#define CACHE_MODE_FULL_LINE_RD_EN_Pos        _UINT32_(4)                                          /* (CACHE_MODE) Full line read enable. 0: Critical section, first and early termination enabled. 1: Critical section, first and early termination disabled. Position */
#define CACHE_MODE_FULL_LINE_RD_EN_Msk        (_UINT32_(0x1) << CACHE_MODE_FULL_LINE_RD_EN_Pos)    /* (CACHE_MODE) Full line read enable. 0: Critical section, first and early termination enabled. 1: Critical section, first and early termination disabled. Mask */
#define CACHE_MODE_FULL_LINE_RD_EN(value)     (CACHE_MODE_FULL_LINE_RD_EN_Msk & (_UINT32_(value) << CACHE_MODE_FULL_LINE_RD_EN_Pos)) /* Assignment of value for FULL_LINE_RD_EN in the CACHE_MODE register */
#define CACHE_MODE_INVALIDATE_ALL_Pos         _UINT32_(5)                                          /* (CACHE_MODE) INVALIDATE all CACHE lines. Position */
#define CACHE_MODE_INVALIDATE_ALL_Msk         (_UINT32_(0x1) << CACHE_MODE_INVALIDATE_ALL_Pos)     /* (CACHE_MODE) INVALIDATE all CACHE lines. Mask */
#define CACHE_MODE_INVALIDATE_ALL(value)      (CACHE_MODE_INVALIDATE_ALL_Msk & (_UINT32_(value) << CACHE_MODE_INVALIDATE_ALL_Pos)) /* Assignment of value for INVALIDATE_ALL in the CACHE_MODE register */
#define CACHE_MODE_Msk                        _UINT32_(0x0000003F)                                 /* (CACHE_MODE) Register Mask  */


/* -------- CACHE_SPI_BANK : (CACHE Offset: 0x0C) (R/W 32) CSPI Bank. This is ORed into the access address from the processor to create the address sent over to the SPI Flash. -------- */
#define CACHE_SPI_BANK_RESETVALUE             _UINT32_(0x00)                                       /*  (CACHE_SPI_BANK) CSPI Bank. This is ORed into the access address from the processor to create the address sent over to the SPI Flash.  Reset Value */

#define CACHE_SPI_BANK_Msk                    _UINT32_(0x00000000)                                 /* (CACHE_SPI_BANK) Register Mask  */


/* -------- CACHE_TAG_VLDT : (CACHE Offset: 0x10) ( /W 32) CACHE TAG VALIDATE register. -------- */
#define CACHE_TAG_VLDT_RESETVALUE             _UINT32_(0x01)                                       /*  (CACHE_TAG_VLDT) CACHE TAG VALIDATE register.  Reset Value */

#define CACHE_TAG_VLDT_TAG_FORCE_Pos          _UINT32_(0)                                          /* (CACHE_TAG_VLDT) Tag Force. This bit will allow the cache select a Tag line and allocate the Cache Tag Validate Address to it.     0: No action. 1: A tag line will be allocated Position */
#define CACHE_TAG_VLDT_TAG_FORCE_Msk          (_UINT32_(0x1) << CACHE_TAG_VLDT_TAG_FORCE_Pos)      /* (CACHE_TAG_VLDT) Tag Force. This bit will allow the cache select a Tag line and allocate the Cache Tag Validate Address to it.     0: No action. 1: A tag line will be allocated Mask */
#define CACHE_TAG_VLDT_TAG_FORCE(value)       (CACHE_TAG_VLDT_TAG_FORCE_Msk & (_UINT32_(value) << CACHE_TAG_VLDT_TAG_FORCE_Pos)) /* Assignment of value for TAG_FORCE in the CACHE_TAG_VLDT register */
#define CACHE_TAG_VLDT_TAG_FORCE_LOCK_Pos     _UINT32_(1)                                          /* (CACHE_TAG_VLDT) Tag Force Lock. Will lock the cache line.           0: Line will not be locked. 1: Line will be locked. Position */
#define CACHE_TAG_VLDT_TAG_FORCE_LOCK_Msk     (_UINT32_(0x1) << CACHE_TAG_VLDT_TAG_FORCE_LOCK_Pos) /* (CACHE_TAG_VLDT) Tag Force Lock. Will lock the cache line.           0: Line will not be locked. 1: Line will be locked. Mask */
#define CACHE_TAG_VLDT_TAG_FORCE_LOCK(value)  (CACHE_TAG_VLDT_TAG_FORCE_LOCK_Msk & (_UINT32_(value) << CACHE_TAG_VLDT_TAG_FORCE_LOCK_Pos)) /* Assignment of value for TAG_FORCE_LOCK in the CACHE_TAG_VLDT register */
#define CACHE_TAG_VLDT_TAG_FORCE_FILL_Pos     _UINT32_(2)                                          /* (CACHE_TAG_VLDT) Tag Force Fill. Will cause the cache to immediately fill this cache line.           0: Line will not be filled until it is Miss/Fill. 1: Line will auto fill immediately Position */
#define CACHE_TAG_VLDT_TAG_FORCE_FILL_Msk     (_UINT32_(0x1) << CACHE_TAG_VLDT_TAG_FORCE_FILL_Pos) /* (CACHE_TAG_VLDT) Tag Force Fill. Will cause the cache to immediately fill this cache line.           0: Line will not be filled until it is Miss/Fill. 1: Line will auto fill immediately Mask */
#define CACHE_TAG_VLDT_TAG_FORCE_FILL(value)  (CACHE_TAG_VLDT_TAG_FORCE_FILL_Msk & (_UINT32_(value) << CACHE_TAG_VLDT_TAG_FORCE_FILL_Pos)) /* Assignment of value for TAG_FORCE_FILL in the CACHE_TAG_VLDT register */
#define CACHE_TAG_VLDT_TAG_FORCE_INVALIID_Pos _UINT32_(3)                                          /* (CACHE_TAG_VLDT) Tag Force Invalid. Will invalidate the address pointed by Tag Validate Address register.           0: No action. 1: Invalidate address. Position */
#define CACHE_TAG_VLDT_TAG_FORCE_INVALIID_Msk (_UINT32_(0x1) << CACHE_TAG_VLDT_TAG_FORCE_INVALIID_Pos) /* (CACHE_TAG_VLDT) Tag Force Invalid. Will invalidate the address pointed by Tag Validate Address register.           0: No action. 1: Invalidate address. Mask */
#define CACHE_TAG_VLDT_TAG_FORCE_INVALIID(value) (CACHE_TAG_VLDT_TAG_FORCE_INVALIID_Msk & (_UINT32_(value) << CACHE_TAG_VLDT_TAG_FORCE_INVALIID_Pos)) /* Assignment of value for TAG_FORCE_INVALIID in the CACHE_TAG_VLDT register */
#define CACHE_TAG_VLDT_Msk                    _UINT32_(0x0000000F)                                 /* (CACHE_TAG_VLDT) Register Mask  */


/* -------- CACHE_TAG_VLDT_ADDR : (CACHE Offset: 0x14) (R/W 32) Tag Force Address.   This is the address that will be stored in the Tag Line and accessed over SPI if a Tag Force is issued. This address is still used          in conjunction with the Cache SPI Bank.This is meant to be an address from the processors perspective. 4 Byte Boundary aligned -------- */
#define CACHE_TAG_VLDT_ADDR_RESETVALUE        _UINT32_(0x00)                                       /*  (CACHE_TAG_VLDT_ADDR) Tag Force Address.   This is the address that will be stored in the Tag Line and accessed over SPI if a Tag Force is issued. This address is still used          in conjunction with the Cache SPI Bank.This is meant to be an address from the processors perspective. 4 Byte Boundary aligned  Reset Value */

#define CACHE_TAG_VLDT_ADDR_Msk               _UINT32_(0x00000000)                                 /* (CACHE_TAG_VLDT_ADDR) Register Mask  */


/* -------- CACHE_STS : (CACHE Offset: 0x20) (R/W 32) CACHE STATUS register -------- */
#define CACHE_STS_RESETVALUE                  _UINT32_(0x00)                                       /*  (CACHE_STS) CACHE STATUS register  Reset Value */

#define CACHE_STS_VALIDATE_DONE_Pos           _UINT32_(0)                                          /* (CACHE_STS) Validate Done. This bit is set when Validate command has completed. Position */
#define CACHE_STS_VALIDATE_DONE_Msk           (_UINT32_(0x1) << CACHE_STS_VALIDATE_DONE_Pos)       /* (CACHE_STS) Validate Done. This bit is set when Validate command has completed. Mask */
#define CACHE_STS_VALIDATE_DONE(value)        (CACHE_STS_VALIDATE_DONE_Msk & (_UINT32_(value) << CACHE_STS_VALIDATE_DONE_Pos)) /* Assignment of value for VALIDATE_DONE in the CACHE_STS register */
#define CACHE_STS_INVALIDATE_DONE_Pos         _UINT32_(1)                                          /* (CACHE_STS) Invalidate Done. This bit is set when invalidate command has completed. Position */
#define CACHE_STS_INVALIDATE_DONE_Msk         (_UINT32_(0x1) << CACHE_STS_INVALIDATE_DONE_Pos)     /* (CACHE_STS) Invalidate Done. This bit is set when invalidate command has completed. Mask */
#define CACHE_STS_INVALIDATE_DONE(value)      (CACHE_STS_INVALIDATE_DONE_Msk & (_UINT32_(value) << CACHE_STS_INVALIDATE_DONE_Pos)) /* Assignment of value for INVALIDATE_DONE in the CACHE_STS register */
#define CACHE_STS_SPI_ERR_Pos                 _UINT32_(2)                                          /* (CACHE_STS) Indicates CACHE Line Fill error from Flash memory Position */
#define CACHE_STS_SPI_ERR_Msk                 (_UINT32_(0x1) << CACHE_STS_SPI_ERR_Pos)             /* (CACHE_STS) Indicates CACHE Line Fill error from Flash memory Mask */
#define CACHE_STS_SPI_ERR(value)              (CACHE_STS_SPI_ERR_Msk & (_UINT32_(value) << CACHE_STS_SPI_ERR_Pos)) /* Assignment of value for SPI_ERR in the CACHE_STS register */
#define CACHE_STS_Msk                         _UINT32_(0x00000007)                                 /* (CACHE_STS) Register Mask  */


/* -------- CACHE_HIT_HI : (CACHE Offset: 0x40) (R/W 32) Hit count Hi. Stores the Hit Count [63:32] of the Cache -------- */
#define CACHE_HIT_HI_RESETVALUE               _UINT32_(0x00)                                       /*  (CACHE_HIT_HI) Hit count Hi. Stores the Hit Count [63:32] of the Cache  Reset Value */

#define CACHE_HIT_HI_Msk                      _UINT32_(0x00000000)                                 /* (CACHE_HIT_HI) Register Mask  */


/* -------- CACHE_HIT_LOW : (CACHE Offset: 0x44) (R/W 32) Hit count low. Stores the Hit Count [31:0] of the Cache -------- */
#define CACHE_HIT_LOW_RESETVALUE              _UINT32_(0x00)                                       /*  (CACHE_HIT_LOW) Hit count low. Stores the Hit Count [31:0] of the Cache  Reset Value */

#define CACHE_HIT_LOW_Msk                     _UINT32_(0x00000000)                                 /* (CACHE_HIT_LOW) Register Mask  */


/* -------- CACHE_MISS_HI : (CACHE Offset: 0x50) (R/W 32) Miss count Hi. Stores the Miss Count [63:32] of the Cache -------- */
#define CACHE_MISS_HI_RESETVALUE              _UINT32_(0x00)                                       /*  (CACHE_MISS_HI) Miss count Hi. Stores the Miss Count [63:32] of the Cache  Reset Value */

#define CACHE_MISS_HI_Msk                     _UINT32_(0x00000000)                                 /* (CACHE_MISS_HI) Register Mask  */


/* -------- CACHE_MISS_LOW : (CACHE Offset: 0x54) (R/W 32) Miss count low. Stores the Miss Count [31:0] of the Cache -------- */
#define CACHE_MISS_LOW_RESETVALUE             _UINT32_(0x00)                                       /*  (CACHE_MISS_LOW) Miss count low. Stores the Miss Count [31:0] of the Cache  Reset Value */

#define CACHE_MISS_LOW_Msk                    _UINT32_(0x00000000)                                 /* (CACHE_MISS_LOW) Register Mask  */


/* -------- CACHE_FILL_HI : (CACHE Offset: 0x60) (R/W 32) Fill count Hi. Stores the Fill Count [63:32] of the Cache -------- */
#define CACHE_FILL_HI_RESETVALUE              _UINT32_(0x00)                                       /*  (CACHE_FILL_HI) Fill count Hi. Stores the Fill Count [63:32] of the Cache  Reset Value */

#define CACHE_FILL_HI_Msk                     _UINT32_(0x00000000)                                 /* (CACHE_FILL_HI) Register Mask  */


/* -------- CACHE_FILL_LOW : (CACHE Offset: 0x64) (R/W 32) Fill count low. Stores the Fill Count [31:0] of the Cache -------- */
#define CACHE_FILL_LOW_RESETVALUE             _UINT32_(0x00)                                       /*  (CACHE_FILL_LOW) Fill count low. Stores the Fill Count [31:0] of the Cache  Reset Value */

#define CACHE_FILL_LOW_Msk                    _UINT32_(0x00000000)                                 /* (CACHE_FILL_LOW) Register Mask  */


/* -------- CACHE_RX_BUFFER : (CACHE Offset: 0xC0) ( /W 32) Rx Buffer0. -------- */
#define CACHE_RX_BUFFER_RESETVALUE            _UINT32_(0x00)                                       /*  (CACHE_RX_BUFFER) Rx Buffer0.  Reset Value */

#define CACHE_RX_BUFFER_Msk                   _UINT32_(0x00000000)                                 /* (CACHE_RX_BUFFER) Register Mask  */


/* -------- CACHE_TAG_LOCK0 : (CACHE Offset: 0x800) (R/W 32) Tag Lock0. 0: Tag is not Locked. 1: Tag is Locked. -------- */
#define CACHE_TAG_LOCK0_RESETVALUE            _UINT32_(0x00)                                       /*  (CACHE_TAG_LOCK0) Tag Lock0. 0: Tag is not Locked. 1: Tag is Locked.  Reset Value */

#define CACHE_TAG_LOCK0_Msk                   _UINT32_(0x00000000)                                 /* (CACHE_TAG_LOCK0) Register Mask  */


/* -------- CACHE_TAG_LOCK1 : (CACHE Offset: 0x804) (R/W 32) Tag Lock1. 0: Tag is not Locked. 1: Tag is Locked. -------- */
#define CACHE_TAG_LOCK1_RESETVALUE            _UINT32_(0x00)                                       /*  (CACHE_TAG_LOCK1) Tag Lock1. 0: Tag is not Locked. 1: Tag is Locked.  Reset Value */

#define CACHE_TAG_LOCK1_Msk                   _UINT32_(0x00000000)                                 /* (CACHE_TAG_LOCK1) Register Mask  */


/* -------- CACHE_TAG_VALID0 : (CACHE Offset: 0xC00) ( R/ 32) Tag Valid0. Tells Line has valid data in the cache. 0: Line is empty. 1: Line is full. -------- */
#define CACHE_TAG_VALID0_RESETVALUE           _UINT32_(0x00)                                       /*  (CACHE_TAG_VALID0) Tag Valid0. Tells Line has valid data in the cache. 0: Line is empty. 1: Line is full.  Reset Value */

#define CACHE_TAG_VALID0_Msk                  _UINT32_(0x00000000)                                 /* (CACHE_TAG_VALID0) Register Mask  */


/* -------- CACHE_TAG_VALID1 : (CACHE Offset: 0xC04) ( R/ 32) Tag Valid1. Tells Line has valid data in the cache. 0: Line is empty. 1: Line is full. -------- */
#define CACHE_TAG_VALID1_RESETVALUE           _UINT32_(0x00)                                       /*  (CACHE_TAG_VALID1) Tag Valid1. Tells Line has valid data in the cache. 0: Line is empty. 1: Line is full.  Reset Value */

#define CACHE_TAG_VALID1_Msk                  _UINT32_(0x00000000)                                 /* (CACHE_TAG_VALID1) Register Mask  */


/* -------- CACHE_TAG_ADDR : (CACHE Offset: 0x1000) ( R/ 32) Tag Address0. -------- */
#define CACHE_TAG_ADDR_RESETVALUE             _UINT32_(0x00)                                       /*  (CACHE_TAG_ADDR) Tag Address0.  Reset Value */

#define CACHE_TAG_ADDR_Msk                    _UINT32_(0x00000000)                                 /* (CACHE_TAG_ADDR) Register Mask  */


/* CACHE register offsets definitions */
#define CACHE_MODE_REG_OFST            _UINT32_(0x00)      /* (CACHE_MODE) CACHE MODE register. Offset */
#define CACHE_SPI_BANK_REG_OFST        _UINT32_(0x0C)      /* (CACHE_SPI_BANK) CSPI Bank. This is ORed into the access address from the processor to create the address sent over to the SPI Flash. Offset */
#define CACHE_TAG_VLDT_REG_OFST        _UINT32_(0x10)      /* (CACHE_TAG_VLDT) CACHE TAG VALIDATE register. Offset */
#define CACHE_TAG_VLDT_ADDR_REG_OFST   _UINT32_(0x14)      /* (CACHE_TAG_VLDT_ADDR) Tag Force Address.   This is the address that will be stored in the Tag Line and accessed over SPI if a Tag Force is issued. This address is still used          in conjunction with the Cache SPI Bank.This is meant to be an address from the processors perspective. 4 Byte Boundary aligned Offset */
#define CACHE_STS_REG_OFST             _UINT32_(0x20)      /* (CACHE_STS) CACHE STATUS register Offset */
#define CACHE_HIT_HI_REG_OFST          _UINT32_(0x40)      /* (CACHE_HIT_HI) Hit count Hi. Stores the Hit Count [63:32] of the Cache Offset */
#define CACHE_HIT_LOW_REG_OFST         _UINT32_(0x44)      /* (CACHE_HIT_LOW) Hit count low. Stores the Hit Count [31:0] of the Cache Offset */
#define CACHE_MISS_HI_REG_OFST         _UINT32_(0x50)      /* (CACHE_MISS_HI) Miss count Hi. Stores the Miss Count [63:32] of the Cache Offset */
#define CACHE_MISS_LOW_REG_OFST        _UINT32_(0x54)      /* (CACHE_MISS_LOW) Miss count low. Stores the Miss Count [31:0] of the Cache Offset */
#define CACHE_FILL_HI_REG_OFST         _UINT32_(0x60)      /* (CACHE_FILL_HI) Fill count Hi. Stores the Fill Count [63:32] of the Cache Offset */
#define CACHE_FILL_LOW_REG_OFST        _UINT32_(0x64)      /* (CACHE_FILL_LOW) Fill count low. Stores the Fill Count [31:0] of the Cache Offset */
#define CACHE_RX_BUFFER_REG_OFST       _UINT32_(0xC0)      /* (CACHE_RX_BUFFER) Rx Buffer0. Offset */
#define CACHE_RX_BUFFER0_REG_OFST      _UINT32_(0xC0)      /* (CACHE_RX_BUFFER0) Rx Buffer0. Offset */
#define CACHE_RX_BUFFER1_REG_OFST      _UINT32_(0xC4)      /* (CACHE_RX_BUFFER1) Rx Buffer0. Offset */
#define CACHE_RX_BUFFER2_REG_OFST      _UINT32_(0xC8)      /* (CACHE_RX_BUFFER2) Rx Buffer0. Offset */
#define CACHE_RX_BUFFER3_REG_OFST      _UINT32_(0xCC)      /* (CACHE_RX_BUFFER3) Rx Buffer0. Offset */
#define CACHE_RX_BUFFER4_REG_OFST      _UINT32_(0xD0)      /* (CACHE_RX_BUFFER4) Rx Buffer0. Offset */
#define CACHE_RX_BUFFER5_REG_OFST      _UINT32_(0xD4)      /* (CACHE_RX_BUFFER5) Rx Buffer0. Offset */
#define CACHE_RX_BUFFER6_REG_OFST      _UINT32_(0xD8)      /* (CACHE_RX_BUFFER6) Rx Buffer0. Offset */
#define CACHE_RX_BUFFER7_REG_OFST      _UINT32_(0xDC)      /* (CACHE_RX_BUFFER7) Rx Buffer0. Offset */
#define CACHE_RX_BUFFER8_REG_OFST      _UINT32_(0xE0)      /* (CACHE_RX_BUFFER8) Rx Buffer0. Offset */
#define CACHE_RX_BUFFER9_REG_OFST      _UINT32_(0xE4)      /* (CACHE_RX_BUFFER9) Rx Buffer0. Offset */
#define CACHE_RX_BUFFER10_REG_OFST     _UINT32_(0xE8)      /* (CACHE_RX_BUFFER10) Rx Buffer0. Offset */
#define CACHE_RX_BUFFER11_REG_OFST     _UINT32_(0xEC)      /* (CACHE_RX_BUFFER11) Rx Buffer0. Offset */
#define CACHE_RX_BUFFER12_REG_OFST     _UINT32_(0xF0)      /* (CACHE_RX_BUFFER12) Rx Buffer0. Offset */
#define CACHE_RX_BUFFER13_REG_OFST     _UINT32_(0xF4)      /* (CACHE_RX_BUFFER13) Rx Buffer0. Offset */
#define CACHE_RX_BUFFER14_REG_OFST     _UINT32_(0xF8)      /* (CACHE_RX_BUFFER14) Rx Buffer0. Offset */
#define CACHE_RX_BUFFER15_REG_OFST     _UINT32_(0xFC)      /* (CACHE_RX_BUFFER15) Rx Buffer0. Offset */
#define CACHE_TAG_LOCK0_REG_OFST       _UINT32_(0x800)     /* (CACHE_TAG_LOCK0) Tag Lock0. 0: Tag is not Locked. 1: Tag is Locked. Offset */
#define CACHE_TAG_LOCK1_REG_OFST       _UINT32_(0x804)     /* (CACHE_TAG_LOCK1) Tag Lock1. 0: Tag is not Locked. 1: Tag is Locked. Offset */
#define CACHE_TAG_VALID0_REG_OFST      _UINT32_(0xC00)     /* (CACHE_TAG_VALID0) Tag Valid0. Tells Line has valid data in the cache. 0: Line is empty. 1: Line is full. Offset */
#define CACHE_TAG_VALID1_REG_OFST      _UINT32_(0xC04)     /* (CACHE_TAG_VALID1) Tag Valid1. Tells Line has valid data in the cache. 0: Line is empty. 1: Line is full. Offset */
#define CACHE_TAG_ADDR_REG_OFST        _UINT32_(0x1000)    /* (CACHE_TAG_ADDR) Tag Address0. Offset */
#define CACHE_TAG_ADDR0_REG_OFST       _UINT32_(0x1000)    /* (CACHE_TAG_ADDR0) Tag Address0. Offset */
#define CACHE_TAG_ADDR1_REG_OFST       _UINT32_(0x1004)    /* (CACHE_TAG_ADDR1) Tag Address0. Offset */
#define CACHE_TAG_ADDR2_REG_OFST       _UINT32_(0x1008)    /* (CACHE_TAG_ADDR2) Tag Address0. Offset */
#define CACHE_TAG_ADDR3_REG_OFST       _UINT32_(0x100C)    /* (CACHE_TAG_ADDR3) Tag Address0. Offset */
#define CACHE_TAG_ADDR4_REG_OFST       _UINT32_(0x1010)    /* (CACHE_TAG_ADDR4) Tag Address0. Offset */
#define CACHE_TAG_ADDR5_REG_OFST       _UINT32_(0x1014)    /* (CACHE_TAG_ADDR5) Tag Address0. Offset */
#define CACHE_TAG_ADDR6_REG_OFST       _UINT32_(0x1018)    /* (CACHE_TAG_ADDR6) Tag Address0. Offset */
#define CACHE_TAG_ADDR7_REG_OFST       _UINT32_(0x101C)    /* (CACHE_TAG_ADDR7) Tag Address0. Offset */
#define CACHE_TAG_ADDR8_REG_OFST       _UINT32_(0x1020)    /* (CACHE_TAG_ADDR8) Tag Address0. Offset */
#define CACHE_TAG_ADDR9_REG_OFST       _UINT32_(0x1024)    /* (CACHE_TAG_ADDR9) Tag Address0. Offset */
#define CACHE_TAG_ADDR10_REG_OFST      _UINT32_(0x1028)    /* (CACHE_TAG_ADDR10) Tag Address0. Offset */
#define CACHE_TAG_ADDR11_REG_OFST      _UINT32_(0x102C)    /* (CACHE_TAG_ADDR11) Tag Address0. Offset */
#define CACHE_TAG_ADDR12_REG_OFST      _UINT32_(0x1030)    /* (CACHE_TAG_ADDR12) Tag Address0. Offset */
#define CACHE_TAG_ADDR13_REG_OFST      _UINT32_(0x1034)    /* (CACHE_TAG_ADDR13) Tag Address0. Offset */
#define CACHE_TAG_ADDR14_REG_OFST      _UINT32_(0x1038)    /* (CACHE_TAG_ADDR14) Tag Address0. Offset */
#define CACHE_TAG_ADDR15_REG_OFST      _UINT32_(0x103C)    /* (CACHE_TAG_ADDR15) Tag Address0. Offset */
#define CACHE_TAG_ADDR16_REG_OFST      _UINT32_(0x1040)    /* (CACHE_TAG_ADDR16) Tag Address0. Offset */
#define CACHE_TAG_ADDR17_REG_OFST      _UINT32_(0x1044)    /* (CACHE_TAG_ADDR17) Tag Address0. Offset */
#define CACHE_TAG_ADDR18_REG_OFST      _UINT32_(0x1048)    /* (CACHE_TAG_ADDR18) Tag Address0. Offset */
#define CACHE_TAG_ADDR19_REG_OFST      _UINT32_(0x104C)    /* (CACHE_TAG_ADDR19) Tag Address0. Offset */
#define CACHE_TAG_ADDR20_REG_OFST      _UINT32_(0x1050)    /* (CACHE_TAG_ADDR20) Tag Address0. Offset */
#define CACHE_TAG_ADDR21_REG_OFST      _UINT32_(0x1054)    /* (CACHE_TAG_ADDR21) Tag Address0. Offset */
#define CACHE_TAG_ADDR22_REG_OFST      _UINT32_(0x1058)    /* (CACHE_TAG_ADDR22) Tag Address0. Offset */
#define CACHE_TAG_ADDR23_REG_OFST      _UINT32_(0x105C)    /* (CACHE_TAG_ADDR23) Tag Address0. Offset */
#define CACHE_TAG_ADDR24_REG_OFST      _UINT32_(0x1060)    /* (CACHE_TAG_ADDR24) Tag Address0. Offset */
#define CACHE_TAG_ADDR25_REG_OFST      _UINT32_(0x1064)    /* (CACHE_TAG_ADDR25) Tag Address0. Offset */
#define CACHE_TAG_ADDR26_REG_OFST      _UINT32_(0x1068)    /* (CACHE_TAG_ADDR26) Tag Address0. Offset */
#define CACHE_TAG_ADDR27_REG_OFST      _UINT32_(0x106C)    /* (CACHE_TAG_ADDR27) Tag Address0. Offset */
#define CACHE_TAG_ADDR28_REG_OFST      _UINT32_(0x1070)    /* (CACHE_TAG_ADDR28) Tag Address0. Offset */
#define CACHE_TAG_ADDR29_REG_OFST      _UINT32_(0x1074)    /* (CACHE_TAG_ADDR29) Tag Address0. Offset */
#define CACHE_TAG_ADDR30_REG_OFST      _UINT32_(0x1078)    /* (CACHE_TAG_ADDR30) Tag Address0. Offset */
#define CACHE_TAG_ADDR31_REG_OFST      _UINT32_(0x107C)    /* (CACHE_TAG_ADDR31) Tag Address0. Offset */
#define CACHE_TAG_ADDR32_REG_OFST      _UINT32_(0x1080)    /* (CACHE_TAG_ADDR32) Tag Address0. Offset */
#define CACHE_TAG_ADDR33_REG_OFST      _UINT32_(0x1084)    /* (CACHE_TAG_ADDR33) Tag Address0. Offset */
#define CACHE_TAG_ADDR34_REG_OFST      _UINT32_(0x1088)    /* (CACHE_TAG_ADDR34) Tag Address0. Offset */
#define CACHE_TAG_ADDR35_REG_OFST      _UINT32_(0x108C)    /* (CACHE_TAG_ADDR35) Tag Address0. Offset */
#define CACHE_TAG_ADDR36_REG_OFST      _UINT32_(0x1090)    /* (CACHE_TAG_ADDR36) Tag Address0. Offset */
#define CACHE_TAG_ADDR37_REG_OFST      _UINT32_(0x1094)    /* (CACHE_TAG_ADDR37) Tag Address0. Offset */
#define CACHE_TAG_ADDR38_REG_OFST      _UINT32_(0x1098)    /* (CACHE_TAG_ADDR38) Tag Address0. Offset */
#define CACHE_TAG_ADDR39_REG_OFST      _UINT32_(0x109C)    /* (CACHE_TAG_ADDR39) Tag Address0. Offset */
#define CACHE_TAG_ADDR40_REG_OFST      _UINT32_(0x10A0)    /* (CACHE_TAG_ADDR40) Tag Address0. Offset */
#define CACHE_TAG_ADDR41_REG_OFST      _UINT32_(0x10A4)    /* (CACHE_TAG_ADDR41) Tag Address0. Offset */
#define CACHE_TAG_ADDR42_REG_OFST      _UINT32_(0x10A8)    /* (CACHE_TAG_ADDR42) Tag Address0. Offset */
#define CACHE_TAG_ADDR43_REG_OFST      _UINT32_(0x10AC)    /* (CACHE_TAG_ADDR43) Tag Address0. Offset */
#define CACHE_TAG_ADDR44_REG_OFST      _UINT32_(0x10B0)    /* (CACHE_TAG_ADDR44) Tag Address0. Offset */
#define CACHE_TAG_ADDR45_REG_OFST      _UINT32_(0x10B4)    /* (CACHE_TAG_ADDR45) Tag Address0. Offset */
#define CACHE_TAG_ADDR46_REG_OFST      _UINT32_(0x10B8)    /* (CACHE_TAG_ADDR46) Tag Address0. Offset */
#define CACHE_TAG_ADDR47_REG_OFST      _UINT32_(0x10BC)    /* (CACHE_TAG_ADDR47) Tag Address0. Offset */
#define CACHE_TAG_ADDR48_REG_OFST      _UINT32_(0x10C0)    /* (CACHE_TAG_ADDR48) Tag Address0. Offset */
#define CACHE_TAG_ADDR49_REG_OFST      _UINT32_(0x10C4)    /* (CACHE_TAG_ADDR49) Tag Address0. Offset */
#define CACHE_TAG_ADDR50_REG_OFST      _UINT32_(0x10C8)    /* (CACHE_TAG_ADDR50) Tag Address0. Offset */
#define CACHE_TAG_ADDR51_REG_OFST      _UINT32_(0x10CC)    /* (CACHE_TAG_ADDR51) Tag Address0. Offset */
#define CACHE_TAG_ADDR52_REG_OFST      _UINT32_(0x10D0)    /* (CACHE_TAG_ADDR52) Tag Address0. Offset */
#define CACHE_TAG_ADDR53_REG_OFST      _UINT32_(0x10D4)    /* (CACHE_TAG_ADDR53) Tag Address0. Offset */
#define CACHE_TAG_ADDR54_REG_OFST      _UINT32_(0x10D8)    /* (CACHE_TAG_ADDR54) Tag Address0. Offset */
#define CACHE_TAG_ADDR55_REG_OFST      _UINT32_(0x10DC)    /* (CACHE_TAG_ADDR55) Tag Address0. Offset */
#define CACHE_TAG_ADDR56_REG_OFST      _UINT32_(0x10E0)    /* (CACHE_TAG_ADDR56) Tag Address0. Offset */
#define CACHE_TAG_ADDR57_REG_OFST      _UINT32_(0x10E4)    /* (CACHE_TAG_ADDR57) Tag Address0. Offset */
#define CACHE_TAG_ADDR58_REG_OFST      _UINT32_(0x10E8)    /* (CACHE_TAG_ADDR58) Tag Address0. Offset */
#define CACHE_TAG_ADDR59_REG_OFST      _UINT32_(0x10EC)    /* (CACHE_TAG_ADDR59) Tag Address0. Offset */
#define CACHE_TAG_ADDR60_REG_OFST      _UINT32_(0x10F0)    /* (CACHE_TAG_ADDR60) Tag Address0. Offset */
#define CACHE_TAG_ADDR61_REG_OFST      _UINT32_(0x10F4)    /* (CACHE_TAG_ADDR61) Tag Address0. Offset */
#define CACHE_TAG_ADDR62_REG_OFST      _UINT32_(0x10F8)    /* (CACHE_TAG_ADDR62) Tag Address0. Offset */
#define CACHE_TAG_ADDR63_REG_OFST      _UINT32_(0x10FC)    /* (CACHE_TAG_ADDR63) Tag Address0. Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* CACHE register API structure */
typedef struct
{  /* This is the register bank of CACHE controller */
  __IO  uint32_t                       CACHE_MODE;         /* Offset: 0x00 (R/W  32) CACHE MODE register. */
  __I   uint8_t                        Reserved1[0x08];
  __IO  uint32_t                       CACHE_SPI_BANK;     /* Offset: 0x0C (R/W  32) CSPI Bank. This is ORed into the access address from the processor to create the address sent over to the SPI Flash. */
  __O   uint32_t                       CACHE_TAG_VLDT;     /* Offset: 0x10 ( /W  32) CACHE TAG VALIDATE register. */
  __IO  uint32_t                       CACHE_TAG_VLDT_ADDR; /* Offset: 0x14 (R/W  32) Tag Force Address.   This is the address that will be stored in the Tag Line and accessed over SPI if a Tag Force is issued. This address is still used          in conjunction with the Cache SPI Bank.This is meant to be an address from the processors perspective. 4 Byte Boundary aligned */
  __I   uint8_t                        Reserved2[0x08];
  __IO  uint32_t                       CACHE_STS;          /* Offset: 0x20 (R/W  32) CACHE STATUS register */
  __I   uint8_t                        Reserved3[0x1C];
  __IO  uint32_t                       CACHE_HIT_HI;       /* Offset: 0x40 (R/W  32) Hit count Hi. Stores the Hit Count [63:32] of the Cache */
  __IO  uint32_t                       CACHE_HIT_LOW;      /* Offset: 0x44 (R/W  32) Hit count low. Stores the Hit Count [31:0] of the Cache */
  __I   uint8_t                        Reserved4[0x08];
  __IO  uint32_t                       CACHE_MISS_HI;      /* Offset: 0x50 (R/W  32) Miss count Hi. Stores the Miss Count [63:32] of the Cache */
  __IO  uint32_t                       CACHE_MISS_LOW;     /* Offset: 0x54 (R/W  32) Miss count low. Stores the Miss Count [31:0] of the Cache */
  __I   uint8_t                        Reserved5[0x08];
  __IO  uint32_t                       CACHE_FILL_HI;      /* Offset: 0x60 (R/W  32) Fill count Hi. Stores the Fill Count [63:32] of the Cache */
  __IO  uint32_t                       CACHE_FILL_LOW;     /* Offset: 0x64 (R/W  32) Fill count low. Stores the Fill Count [31:0] of the Cache */
  __I   uint8_t                        Reserved6[0x58];
  __O   uint32_t                       CACHE_RX_BUFFER[16]; /* Offset: 0xC0 ( /W  32) Rx Buffer0. */
  __I   uint8_t                        Reserved7[0x700];
  __IO  uint32_t                       CACHE_TAG_LOCK0;    /* Offset: 0x800 (R/W  32) Tag Lock0. 0: Tag is not Locked. 1: Tag is Locked. */
  __IO  uint32_t                       CACHE_TAG_LOCK1;    /* Offset: 0x804 (R/W  32) Tag Lock1. 0: Tag is not Locked. 1: Tag is Locked. */
  __I   uint8_t                        Reserved8[0x3F8];
  __I   uint32_t                       CACHE_TAG_VALID0;   /* Offset: 0xC00 (R/   32) Tag Valid0. Tells Line has valid data in the cache. 0: Line is empty. 1: Line is full. */
  __I   uint32_t                       CACHE_TAG_VALID1;   /* Offset: 0xC04 (R/   32) Tag Valid1. Tells Line has valid data in the cache. 0: Line is empty. 1: Line is full. */
  __I   uint8_t                        Reserved9[0x3F8];
  __I   uint32_t                       CACHE_TAG_ADDR[64]; /* Offset: 0x1000 (R/   32) Tag Address0. */
} cache_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC172x_CACHE_COMPONENT_H_ */
