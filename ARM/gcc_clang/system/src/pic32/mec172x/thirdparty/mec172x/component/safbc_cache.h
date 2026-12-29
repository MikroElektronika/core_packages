/*
 * Component description for SAFBC_CACHE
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
#ifndef _MEC172x_SAFBC_CACHE_COMPONENT_H_
#define _MEC172x_SAFBC_CACHE_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                  SOFTWARE API DEFINITION FOR SAFBC_CACHE                   */
/* ************************************************************************** */

/* -------- SAFBC_CACHE_EC_LEN_TAG_CMD : (SAFBC_CACHE Offset: 0x18) (R/W 32) This register defines the command type and length of transfers requested by EC firmware -------- */
#define SAFBC_CACHE_EC_LEN_TAG_CMD_RESETVALUE _UINT32_(0x00)                                       /*  (SAFBC_CACHE_EC_LEN_TAG_CMD) This register defines the command type and length of transfers requested by EC firmware  Reset Value */

#define SAFBC_CACHE_EC_LEN_TAG_CMD_EC_PUT_CMD_Pos _UINT32_(0)                                          /* (SAFBC_CACHE_EC_LEN_TAG_CMD) This field must contain the value 0Ah; that is, the eSPI command                       PUT_FLASH_NP. Position */
#define SAFBC_CACHE_EC_LEN_TAG_CMD_EC_PUT_CMD_Msk (_UINT32_(0xFF) << SAFBC_CACHE_EC_LEN_TAG_CMD_EC_PUT_CMD_Pos) /* (SAFBC_CACHE_EC_LEN_TAG_CMD) This field must contain the value 0Ah; that is, the eSPI command                       PUT_FLASH_NP. Mask */
#define SAFBC_CACHE_EC_LEN_TAG_CMD_EC_PUT_CMD(value) (SAFBC_CACHE_EC_LEN_TAG_CMD_EC_PUT_CMD_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_LEN_TAG_CMD_EC_PUT_CMD_Pos)) /* Assignment of value for EC_PUT_CMD in the SAFBC_CACHE_EC_LEN_TAG_CMD register */
#define SAFBC_CACHE_EC_LEN_TAG_CMD_EC_CTYPE_CMD_Pos _UINT32_(8)                                          /* (SAFBC_CACHE_EC_LEN_TAG_CMD) This field encodes the operation requested:                       00h = Read                       01h = Write (Page Program)                       02h = Erase                       Other encodings are undefined Position */
#define SAFBC_CACHE_EC_LEN_TAG_CMD_EC_CTYPE_CMD_Msk (_UINT32_(0xFF) << SAFBC_CACHE_EC_LEN_TAG_CMD_EC_CTYPE_CMD_Pos) /* (SAFBC_CACHE_EC_LEN_TAG_CMD) This field encodes the operation requested:                       00h = Read                       01h = Write (Page Program)                       02h = Erase                       Other encodings are undefined Mask */
#define SAFBC_CACHE_EC_LEN_TAG_CMD_EC_CTYPE_CMD(value) (SAFBC_CACHE_EC_LEN_TAG_CMD_EC_CTYPE_CMD_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_LEN_TAG_CMD_EC_CTYPE_CMD_Pos)) /* Assignment of value for EC_CTYPE_CMD in the SAFBC_CACHE_EC_LEN_TAG_CMD register */
#define SAFBC_CACHE_EC_LEN_TAG_CMD_EC_LENGTH_Pos _UINT32_(24)                                         /* (SAFBC_CACHE_EC_LEN_TAG_CMD) This field contains the Length field for all requests.                       Read or Write: The length in bytes of the data transfer, to or from                       the SRAM buffer. Must be in the range 1 -- 64 (01h -- 40h).                       Erase: Must encode an eSPI-defined Erase Block Size:                       00h = 4K                       01h = 32K                       02h = 64K                       Other encodings are undefined. Position */
#define SAFBC_CACHE_EC_LEN_TAG_CMD_EC_LENGTH_Msk (_UINT32_(0xFF) << SAFBC_CACHE_EC_LEN_TAG_CMD_EC_LENGTH_Pos) /* (SAFBC_CACHE_EC_LEN_TAG_CMD) This field contains the Length field for all requests.                       Read or Write: The length in bytes of the data transfer, to or from                       the SRAM buffer. Must be in the range 1 -- 64 (01h -- 40h).                       Erase: Must encode an eSPI-defined Erase Block Size:                       00h = 4K                       01h = 32K                       02h = 64K                       Other encodings are undefined. Mask */
#define SAFBC_CACHE_EC_LEN_TAG_CMD_EC_LENGTH(value) (SAFBC_CACHE_EC_LEN_TAG_CMD_EC_LENGTH_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_LEN_TAG_CMD_EC_LENGTH_Pos)) /* Assignment of value for EC_LENGTH in the SAFBC_CACHE_EC_LEN_TAG_CMD register */
#define SAFBC_CACHE_EC_LEN_TAG_CMD_Msk        _UINT32_(0xFF00FFFF)                                 /* (SAFBC_CACHE_EC_LEN_TAG_CMD) Register Mask  */


/* -------- SAFBC_CACHE_EC_FLASH_ADD : (SAFBC_CACHE Offset: 0x1C) (R/W 32) This register hold the Flash Space address to be accessed by the current command from EC firmware. -------- */
#define SAFBC_CACHE_EC_FLASH_ADD_RESETVALUE   _UINT32_(0x00)                                       /*  (SAFBC_CACHE_EC_FLASH_ADD) This register hold the Flash Space address to be accessed by the current command from EC firmware.  Reset Value */

#define SAFBC_CACHE_EC_FLASH_ADD_FLASH_ADDR_Pos _UINT32_(0)                                          /* (SAFBC_CACHE_EC_FLASH_ADD) FLASH_ADDR: This field holds the Flash address to be accessed. Position */
#define SAFBC_CACHE_EC_FLASH_ADD_FLASH_ADDR_Msk (_UINT32_(0xFFFFFFFF) << SAFBC_CACHE_EC_FLASH_ADD_FLASH_ADDR_Pos) /* (SAFBC_CACHE_EC_FLASH_ADD) FLASH_ADDR: This field holds the Flash address to be accessed. Mask */
#define SAFBC_CACHE_EC_FLASH_ADD_FLASH_ADDR(value) (SAFBC_CACHE_EC_FLASH_ADD_FLASH_ADDR_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_FLASH_ADD_FLASH_ADDR_Pos)) /* Assignment of value for FLASH_ADDR in the SAFBC_CACHE_EC_FLASH_ADD register */
#define SAFBC_CACHE_EC_FLASH_ADD_Msk          _UINT32_(0xFFFFFFFF)                                 /* (SAFBC_CACHE_EC_FLASH_ADD) Register Mask  */


/* -------- SAFBC_CACHE_EC_START : (SAFBC_CACHE Offset: 0x20) (R/W 32) This register contains the Start control for a Flash access requested in the rest of the EC    Portal registers. It triggers the requested transfer. -------- */
#define SAFBC_CACHE_EC_START_RESETVALUE       _UINT32_(0x00)                                       /*  (SAFBC_CACHE_EC_START) This register contains the Start control for a Flash access requested in the rest of the EC    Portal registers. It triggers the requested transfer.  Reset Value */

#define SAFBC_CACHE_EC_START_START_Pos        _UINT32_(0)                                          /* (SAFBC_CACHE_EC_START) This bit is written with '1' to start a new request, but always appears 0 when being read. Position */
#define SAFBC_CACHE_EC_START_START_Msk        (_UINT32_(0x1) << SAFBC_CACHE_EC_START_START_Pos)    /* (SAFBC_CACHE_EC_START) This bit is written with '1' to start a new request, but always appears 0 when being read. Mask */
#define SAFBC_CACHE_EC_START_START(value)     (SAFBC_CACHE_EC_START_START_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_START_START_Pos)) /* Assignment of value for START in the SAFBC_CACHE_EC_START register */
#define SAFBC_CACHE_EC_START_Msk              _UINT32_(0x00000001)                                 /* (SAFBC_CACHE_EC_START) Register Mask  */


/* -------- SAFBC_CACHE_EC_AHB_ADD : (SAFBC_CACHE Offset: 0x24) (R/W 32) This register holds a location in the EC's own address space that is to be used as     the SRAM buffer for an EC Flash access. -------- */
#define SAFBC_CACHE_EC_AHB_ADD_RESETVALUE     _UINT32_(0x00)                                       /*  (SAFBC_CACHE_EC_AHB_ADD) This register holds a location in the EC's own address space that is to be used as     the SRAM buffer for an EC Flash access.  Reset Value */

#define SAFBC_CACHE_EC_AHB_ADD_ADDR_INC_Pos   _UINT32_(0)                                          /* (SAFBC_CACHE_EC_AHB_ADD) This bit controls whether the saf bridge increases the address in saf2_ahb_address. Position */
#define SAFBC_CACHE_EC_AHB_ADD_ADDR_INC_Msk   (_UINT32_(0x1) << SAFBC_CACHE_EC_AHB_ADD_ADDR_INC_Pos) /* (SAFBC_CACHE_EC_AHB_ADD) This bit controls whether the saf bridge increases the address in saf2_ahb_address. Mask */
#define SAFBC_CACHE_EC_AHB_ADD_ADDR_INC(value) (SAFBC_CACHE_EC_AHB_ADD_ADDR_INC_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_AHB_ADD_ADDR_INC_Pos)) /* Assignment of value for ADDR_INC in the SAFBC_CACHE_EC_AHB_ADD register */
#define SAFBC_CACHE_EC_AHB_ADD_BUF_ADDR_Pos   _UINT32_(2)                                          /* (SAFBC_CACHE_EC_AHB_ADD) This field holds bits [31:2] of the SRAM buffer address. Bits[1:0] of the address are fixed at 00. Position */
#define SAFBC_CACHE_EC_AHB_ADD_BUF_ADDR_Msk   (_UINT32_(0x3FFFFFFF) << SAFBC_CACHE_EC_AHB_ADD_BUF_ADDR_Pos) /* (SAFBC_CACHE_EC_AHB_ADD) This field holds bits [31:2] of the SRAM buffer address. Bits[1:0] of the address are fixed at 00. Mask */
#define SAFBC_CACHE_EC_AHB_ADD_BUF_ADDR(value) (SAFBC_CACHE_EC_AHB_ADD_BUF_ADDR_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_AHB_ADD_BUF_ADDR_Pos)) /* Assignment of value for BUF_ADDR in the SAFBC_CACHE_EC_AHB_ADD register */
#define SAFBC_CACHE_EC_AHB_ADD_Msk            _UINT32_(0xFFFFFFFD)                                 /* (SAFBC_CACHE_EC_AHB_ADD) Register Mask  */


/* -------- SAFBC_CACHE_EC_DONE_STATUS : (SAFBC_CACHE Offset: 0x28) (R/W 32) This register holds the DONE status bit. -------- */
#define SAFBC_CACHE_EC_DONE_STATUS_RESETVALUE _UINT32_(0x00)                                       /*  (SAFBC_CACHE_EC_DONE_STATUS) This register holds the DONE status bit.  Reset Value */

#define SAFBC_CACHE_EC_DONE_STATUS_SAF2_RDY_NXT_Pos _UINT32_(0)                                          /* (SAFBC_CACHE_EC_DONE_STATUS) When this bit is set the f/w initiated transaction is complete. This field is auto cleared by hardware. This is R/WC. Position */
#define SAFBC_CACHE_EC_DONE_STATUS_SAF2_RDY_NXT_Msk (_UINT32_(0x1) << SAFBC_CACHE_EC_DONE_STATUS_SAF2_RDY_NXT_Pos) /* (SAFBC_CACHE_EC_DONE_STATUS) When this bit is set the f/w initiated transaction is complete. This field is auto cleared by hardware. This is R/WC. Mask */
#define SAFBC_CACHE_EC_DONE_STATUS_SAF2_RDY_NXT(value) (SAFBC_CACHE_EC_DONE_STATUS_SAF2_RDY_NXT_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_DONE_STATUS_SAF2_RDY_NXT_Pos)) /* Assignment of value for SAF2_RDY_NXT in the SAFBC_CACHE_EC_DONE_STATUS register */
#define SAFBC_CACHE_EC_DONE_STATUS_SAF2_AK_NKN_Pos _UINT32_(1)                                          /* (SAFBC_CACHE_EC_DONE_STATUS) This bit will always return 1 for f/w. This field is auto cleared by hardware. This is R/WC. Position */
#define SAFBC_CACHE_EC_DONE_STATUS_SAF2_AK_NKN_Msk (_UINT32_(0x1) << SAFBC_CACHE_EC_DONE_STATUS_SAF2_AK_NKN_Pos) /* (SAFBC_CACHE_EC_DONE_STATUS) This bit will always return 1 for f/w. This field is auto cleared by hardware. This is R/WC. Mask */
#define SAFBC_CACHE_EC_DONE_STATUS_SAF2_AK_NKN(value) (SAFBC_CACHE_EC_DONE_STATUS_SAF2_AK_NKN_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_DONE_STATUS_SAF2_AK_NKN_Pos)) /* Assignment of value for SAF2_AK_NKN in the SAFBC_CACHE_EC_DONE_STATUS register */
#define SAFBC_CACHE_EC_DONE_STATUS_TIMEOUT_Pos _UINT32_(2)                                          /* (SAFBC_CACHE_EC_DONE_STATUS) This bit indicates that an Erase or Write request from the EC has failed because the Flash has timed out. This is R/WC. Position */
#define SAFBC_CACHE_EC_DONE_STATUS_TIMEOUT_Msk (_UINT32_(0x1) << SAFBC_CACHE_EC_DONE_STATUS_TIMEOUT_Pos) /* (SAFBC_CACHE_EC_DONE_STATUS) This bit indicates that an Erase or Write request from the EC has failed because the Flash has timed out. This is R/WC. Mask */
#define SAFBC_CACHE_EC_DONE_STATUS_TIMEOUT(value) (SAFBC_CACHE_EC_DONE_STATUS_TIMEOUT_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_DONE_STATUS_TIMEOUT_Pos)) /* Assignment of value for TIMEOUT in the SAFBC_CACHE_EC_DONE_STATUS register */
#define SAFBC_CACHE_EC_DONE_STATUS_OUTOFRNG_Pos _UINT32_(3)                                          /* (SAFBC_CACHE_EC_DONE_STATUS) This bit indicates that a request has been rejected because it is beyond the physical limits of the attached Flash devices.      This bit is cleared by writing '1' to its position. This is R/WC. Position */
#define SAFBC_CACHE_EC_DONE_STATUS_OUTOFRNG_Msk (_UINT32_(0x1) << SAFBC_CACHE_EC_DONE_STATUS_OUTOFRNG_Pos) /* (SAFBC_CACHE_EC_DONE_STATUS) This bit indicates that a request has been rejected because it is beyond the physical limits of the attached Flash devices.      This bit is cleared by writing '1' to its position. This is R/WC. Mask */
#define SAFBC_CACHE_EC_DONE_STATUS_OUTOFRNG(value) (SAFBC_CACHE_EC_DONE_STATUS_OUTOFRNG_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_DONE_STATUS_OUTOFRNG_Pos)) /* Assignment of value for OUTOFRNG in the SAFBC_CACHE_EC_DONE_STATUS register */
#define SAFBC_CACHE_EC_DONE_STATUS_ACCESS_VIOLATION_Pos _UINT32_(4)                                          /* (SAFBC_CACHE_EC_DONE_STATUS) This bit indicates that a request from the EC has been rejected because it violates the        Protection Register settings. This bit is cleared by writing '1' to its position. This is R/WC. Position */
#define SAFBC_CACHE_EC_DONE_STATUS_ACCESS_VIOLATION_Msk (_UINT32_(0x1) << SAFBC_CACHE_EC_DONE_STATUS_ACCESS_VIOLATION_Pos) /* (SAFBC_CACHE_EC_DONE_STATUS) This bit indicates that a request from the EC has been rejected because it violates the        Protection Register settings. This bit is cleared by writing '1' to its position. This is R/WC. Mask */
#define SAFBC_CACHE_EC_DONE_STATUS_ACCESS_VIOLATION(value) (SAFBC_CACHE_EC_DONE_STATUS_ACCESS_VIOLATION_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_DONE_STATUS_ACCESS_VIOLATION_Pos)) /* Assignment of value for ACCESS_VIOLATION in the SAFBC_CACHE_EC_DONE_STATUS register */
#define SAFBC_CACHE_EC_DONE_STATUS_BOUNDARY_4K_Pos _UINT32_(5)                                          /* (SAFBC_CACHE_EC_DONE_STATUS) This bit indicates that a Read request from the EC has been rejected because it has attempted to cross a 4K Flash address boundary.        This bit is cleared by writing '1' to its position. This is R/WC. Position */
#define SAFBC_CACHE_EC_DONE_STATUS_BOUNDARY_4K_Msk (_UINT32_(0x1) << SAFBC_CACHE_EC_DONE_STATUS_BOUNDARY_4K_Pos) /* (SAFBC_CACHE_EC_DONE_STATUS) This bit indicates that a Read request from the EC has been rejected because it has attempted to cross a 4K Flash address boundary.        This bit is cleared by writing '1' to its position. This is R/WC. Mask */
#define SAFBC_CACHE_EC_DONE_STATUS_BOUNDARY_4K(value) (SAFBC_CACHE_EC_DONE_STATUS_BOUNDARY_4K_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_DONE_STATUS_BOUNDARY_4K_Pos)) /* Assignment of value for BOUNDARY_4K in the SAFBC_CACHE_EC_DONE_STATUS register */
#define SAFBC_CACHE_EC_DONE_STATUS_ERASE_SIZ_ERR_Pos _UINT32_(6)                                          /* (SAFBC_CACHE_EC_DONE_STATUS) This bit indicates that an invalid Erase Block Size has been specified in an Erase request. This is R/WC. Position */
#define SAFBC_CACHE_EC_DONE_STATUS_ERASE_SIZ_ERR_Msk (_UINT32_(0x1) << SAFBC_CACHE_EC_DONE_STATUS_ERASE_SIZ_ERR_Pos) /* (SAFBC_CACHE_EC_DONE_STATUS) This bit indicates that an invalid Erase Block Size has been specified in an Erase request. This is R/WC. Mask */
#define SAFBC_CACHE_EC_DONE_STATUS_ERASE_SIZ_ERR(value) (SAFBC_CACHE_EC_DONE_STATUS_ERASE_SIZ_ERR_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_DONE_STATUS_ERASE_SIZ_ERR_Pos)) /* Assignment of value for ERASE_SIZ_ERR in the SAFBC_CACHE_EC_DONE_STATUS register */
#define SAFBC_CACHE_EC_DONE_STATUS_START_OVERFLOW_Pos _UINT32_(7)                                          /* (SAFBC_CACHE_EC_DONE_STATUS) This bit indicates that an access was already in progress when a new access was requested by writing '1' to the START bit. This is R/WC. Position */
#define SAFBC_CACHE_EC_DONE_STATUS_START_OVERFLOW_Msk (_UINT32_(0x1) << SAFBC_CACHE_EC_DONE_STATUS_START_OVERFLOW_Pos) /* (SAFBC_CACHE_EC_DONE_STATUS) This bit indicates that an access was already in progress when a new access was requested by writing '1' to the START bit. This is R/WC. Mask */
#define SAFBC_CACHE_EC_DONE_STATUS_START_OVERFLOW(value) (SAFBC_CACHE_EC_DONE_STATUS_START_OVERFLOW_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_DONE_STATUS_START_OVERFLOW_Pos)) /* Assignment of value for START_OVERFLOW in the SAFBC_CACHE_EC_DONE_STATUS register */
#define SAFBC_CACHE_EC_DONE_STATUS_BAD_REQUEST_Pos _UINT32_(8)                                          /* (SAFBC_CACHE_EC_DONE_STATUS) This bit indicates that an invalid Request code has been specified in the Portal Command Register at the time the START bit was set to trigger it.        This is R/WC. Position */
#define SAFBC_CACHE_EC_DONE_STATUS_BAD_REQUEST_Msk (_UINT32_(0x1) << SAFBC_CACHE_EC_DONE_STATUS_BAD_REQUEST_Pos) /* (SAFBC_CACHE_EC_DONE_STATUS) This bit indicates that an invalid Request code has been specified in the Portal Command Register at the time the START bit was set to trigger it.        This is R/WC. Mask */
#define SAFBC_CACHE_EC_DONE_STATUS_BAD_REQUEST(value) (SAFBC_CACHE_EC_DONE_STATUS_BAD_REQUEST_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_DONE_STATUS_BAD_REQUEST_Pos)) /* Assignment of value for BAD_REQUEST in the SAFBC_CACHE_EC_DONE_STATUS register */
#define SAFBC_CACHE_EC_DONE_STATUS_RPMC_OP2LEN_Pos _UINT32_(9)                                          /* (SAFBC_CACHE_EC_DONE_STATUS) This bit indicates that a lenght greater that 49 is set for RPMC OP2 command. This is R/WC. Position */
#define SAFBC_CACHE_EC_DONE_STATUS_RPMC_OP2LEN_Msk (_UINT32_(0x1) << SAFBC_CACHE_EC_DONE_STATUS_RPMC_OP2LEN_Pos) /* (SAFBC_CACHE_EC_DONE_STATUS) This bit indicates that a lenght greater that 49 is set for RPMC OP2 command. This is R/WC. Mask */
#define SAFBC_CACHE_EC_DONE_STATUS_RPMC_OP2LEN(value) (SAFBC_CACHE_EC_DONE_STATUS_RPMC_OP2LEN_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_DONE_STATUS_RPMC_OP2LEN_Pos)) /* Assignment of value for RPMC_OP2LEN in the SAFBC_CACHE_EC_DONE_STATUS register */
#define SAFBC_CACHE_EC_DONE_STATUS_Msk        _UINT32_(0x000003FF)                                 /* (SAFBC_CACHE_EC_DONE_STATUS) Register Mask  */


/* -------- SAFBC_CACHE_EC_EN : (SAFBC_CACHE Offset: 0x2C) (R/W 32) This register contains the one bit DONE_EN in bit position[0]. This bit enables the DONE bit in     the status register to trigger an interrupt. -------- */
#define SAFBC_CACHE_EC_EN_RESETVALUE          _UINT32_(0x00)                                       /*  (SAFBC_CACHE_EC_EN) This register contains the one bit DONE_EN in bit position[0]. This bit enables the DONE bit in     the status register to trigger an interrupt.  Reset Value */

#define SAFBC_CACHE_EC_EN_RDY_NXT_EN_Pos      _UINT32_(0)                                          /* (SAFBC_CACHE_EC_EN) This bit controls whether an interrupt is fired when Ready_Next is asserted. Position */
#define SAFBC_CACHE_EC_EN_RDY_NXT_EN_Msk      (_UINT32_(0x1) << SAFBC_CACHE_EC_EN_RDY_NXT_EN_Pos)  /* (SAFBC_CACHE_EC_EN) This bit controls whether an interrupt is fired when Ready_Next is asserted. Mask */
#define SAFBC_CACHE_EC_EN_RDY_NXT_EN(value)   (SAFBC_CACHE_EC_EN_RDY_NXT_EN_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_EN_RDY_NXT_EN_Pos)) /* Assignment of value for RDY_NXT_EN in the SAFBC_CACHE_EC_EN register */
#define SAFBC_CACHE_EC_EN_TIMEOUT_EN_Pos      _UINT32_(2)                                          /* (SAFBC_CACHE_EC_EN) This controls whether an interrupt is fired when Timeout is asserted. Position */
#define SAFBC_CACHE_EC_EN_TIMEOUT_EN_Msk      (_UINT32_(0x1) << SAFBC_CACHE_EC_EN_TIMEOUT_EN_Pos)  /* (SAFBC_CACHE_EC_EN) This controls whether an interrupt is fired when Timeout is asserted. Mask */
#define SAFBC_CACHE_EC_EN_TIMEOUT_EN(value)   (SAFBC_CACHE_EC_EN_TIMEOUT_EN_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_EN_TIMEOUT_EN_Pos)) /* Assignment of value for TIMEOUT_EN in the SAFBC_CACHE_EC_EN register */
#define SAFBC_CACHE_EC_EN_OUTOFRNG_EN_Pos     _UINT32_(3)                                          /* (SAFBC_CACHE_EC_EN) This controls whether an interrupt is fired when Out Of Range is asserted. Position */
#define SAFBC_CACHE_EC_EN_OUTOFRNG_EN_Msk     (_UINT32_(0x1) << SAFBC_CACHE_EC_EN_OUTOFRNG_EN_Pos) /* (SAFBC_CACHE_EC_EN) This controls whether an interrupt is fired when Out Of Range is asserted. Mask */
#define SAFBC_CACHE_EC_EN_OUTOFRNG_EN(value)  (SAFBC_CACHE_EC_EN_OUTOFRNG_EN_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_EN_OUTOFRNG_EN_Pos)) /* Assignment of value for OUTOFRNG_EN in the SAFBC_CACHE_EC_EN register */
#define SAFBC_CACHE_EC_EN_ACCESS_VIOLATION_EN_Pos _UINT32_(4)                                          /* (SAFBC_CACHE_EC_EN) This controls whether an interrupt is fired when Access Violation is asserted. Position */
#define SAFBC_CACHE_EC_EN_ACCESS_VIOLATION_EN_Msk (_UINT32_(0x1) << SAFBC_CACHE_EC_EN_ACCESS_VIOLATION_EN_Pos) /* (SAFBC_CACHE_EC_EN) This controls whether an interrupt is fired when Access Violation is asserted. Mask */
#define SAFBC_CACHE_EC_EN_ACCESS_VIOLATION_EN(value) (SAFBC_CACHE_EC_EN_ACCESS_VIOLATION_EN_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_EN_ACCESS_VIOLATION_EN_Pos)) /* Assignment of value for ACCESS_VIOLATION_EN in the SAFBC_CACHE_EC_EN register */
#define SAFBC_CACHE_EC_EN_BOUNDARY_4K_EN_Pos  _UINT32_(5)                                          /* (SAFBC_CACHE_EC_EN) This controls whether an interrupt is fired when 4K Boundary is asserted. Position */
#define SAFBC_CACHE_EC_EN_BOUNDARY_4K_EN_Msk  (_UINT32_(0x1) << SAFBC_CACHE_EC_EN_BOUNDARY_4K_EN_Pos) /* (SAFBC_CACHE_EC_EN) This controls whether an interrupt is fired when 4K Boundary is asserted. Mask */
#define SAFBC_CACHE_EC_EN_BOUNDARY_4K_EN(value) (SAFBC_CACHE_EC_EN_BOUNDARY_4K_EN_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_EN_BOUNDARY_4K_EN_Pos)) /* Assignment of value for BOUNDARY_4K_EN in the SAFBC_CACHE_EC_EN register */
#define SAFBC_CACHE_EC_EN_ERASE_SIZ_ERR_EN_Pos _UINT32_(6)                                          /* (SAFBC_CACHE_EC_EN) This controls whether an interrupt is fired when Erase Size Error is asserted. Position */
#define SAFBC_CACHE_EC_EN_ERASE_SIZ_ERR_EN_Msk (_UINT32_(0x1) << SAFBC_CACHE_EC_EN_ERASE_SIZ_ERR_EN_Pos) /* (SAFBC_CACHE_EC_EN) This controls whether an interrupt is fired when Erase Size Error is asserted. Mask */
#define SAFBC_CACHE_EC_EN_ERASE_SIZ_ERR_EN(value) (SAFBC_CACHE_EC_EN_ERASE_SIZ_ERR_EN_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_EN_ERASE_SIZ_ERR_EN_Pos)) /* Assignment of value for ERASE_SIZ_ERR_EN in the SAFBC_CACHE_EC_EN register */
#define SAFBC_CACHE_EC_EN_START_OVERFLOW_EN_Pos _UINT32_(7)                                          /* (SAFBC_CACHE_EC_EN) This controls whether an interrupt is fired when Start Overflow is asserted. Position */
#define SAFBC_CACHE_EC_EN_START_OVERFLOW_EN_Msk (_UINT32_(0x1) << SAFBC_CACHE_EC_EN_START_OVERFLOW_EN_Pos) /* (SAFBC_CACHE_EC_EN) This controls whether an interrupt is fired when Start Overflow is asserted. Mask */
#define SAFBC_CACHE_EC_EN_START_OVERFLOW_EN(value) (SAFBC_CACHE_EC_EN_START_OVERFLOW_EN_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_EN_START_OVERFLOW_EN_Pos)) /* Assignment of value for START_OVERFLOW_EN in the SAFBC_CACHE_EC_EN register */
#define SAFBC_CACHE_EC_EN_BAD_REQUEST_EN_Pos  _UINT32_(8)                                          /* (SAFBC_CACHE_EC_EN) This controls whether an interrupt is fired when Bad Request is asserted. Position */
#define SAFBC_CACHE_EC_EN_BAD_REQUEST_EN_Msk  (_UINT32_(0x1) << SAFBC_CACHE_EC_EN_BAD_REQUEST_EN_Pos) /* (SAFBC_CACHE_EC_EN) This controls whether an interrupt is fired when Bad Request is asserted. Mask */
#define SAFBC_CACHE_EC_EN_BAD_REQUEST_EN(value) (SAFBC_CACHE_EC_EN_BAD_REQUEST_EN_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_EN_BAD_REQUEST_EN_Pos)) /* Assignment of value for BAD_REQUEST_EN in the SAFBC_CACHE_EC_EN register */
#define SAFBC_CACHE_EC_EN_RPMC_OP2LEN_EN_Pos  _UINT32_(9)                                          /* (SAFBC_CACHE_EC_EN) This controls whether an interrupt is fired when RPMC OP2 Lenght is asserted. Position */
#define SAFBC_CACHE_EC_EN_RPMC_OP2LEN_EN_Msk  (_UINT32_(0x1) << SAFBC_CACHE_EC_EN_RPMC_OP2LEN_EN_Pos) /* (SAFBC_CACHE_EC_EN) This controls whether an interrupt is fired when RPMC OP2 Lenght is asserted. Mask */
#define SAFBC_CACHE_EC_EN_RPMC_OP2LEN_EN(value) (SAFBC_CACHE_EC_EN_RPMC_OP2LEN_EN_Msk & (_UINT32_(value) << SAFBC_CACHE_EC_EN_RPMC_OP2LEN_EN_Pos)) /* Assignment of value for RPMC_OP2LEN_EN in the SAFBC_CACHE_EC_EN register */
#define SAFBC_CACHE_EC_EN_Msk                 _UINT32_(0x000003FD)                                 /* (SAFBC_CACHE_EC_EN) Register Mask  */


/* SAFBC_CACHE register offsets definitions */
#define SAFBC_CACHE_EC_LEN_TAG_CMD_REG_OFST _UINT32_(0x18)      /* (SAFBC_CACHE_EC_LEN_TAG_CMD) This register defines the command type and length of transfers requested by EC firmware Offset */
#define SAFBC_CACHE_EC_FLASH_ADD_REG_OFST _UINT32_(0x1C)      /* (SAFBC_CACHE_EC_FLASH_ADD) This register hold the Flash Space address to be accessed by the current command from EC firmware. Offset */
#define SAFBC_CACHE_EC_START_REG_OFST  _UINT32_(0x20)      /* (SAFBC_CACHE_EC_START) This register contains the Start control for a Flash access requested in the rest of the EC    Portal registers. It triggers the requested transfer. Offset */
#define SAFBC_CACHE_EC_AHB_ADD_REG_OFST _UINT32_(0x24)      /* (SAFBC_CACHE_EC_AHB_ADD) This register holds a location in the EC's own address space that is to be used as     the SRAM buffer for an EC Flash access. Offset */
#define SAFBC_CACHE_EC_DONE_STATUS_REG_OFST _UINT32_(0x28)      /* (SAFBC_CACHE_EC_DONE_STATUS) This register holds the DONE status bit. Offset */
#define SAFBC_CACHE_EC_EN_REG_OFST     _UINT32_(0x2C)      /* (SAFBC_CACHE_EC_EN) This register contains the one bit DONE_EN in bit position[0]. This bit enables the DONE bit in     the status register to trigger an interrupt. Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* SAFBC_CACHE register API structure */
typedef struct
{  /* SAF BRIDGE CACHE INTERFACE */
  __I   uint8_t                        Reserved1[0x18];
  __IO  uint32_t                       SAFBC_CACHE_EC_LEN_TAG_CMD; /* Offset: 0x18 (R/W  32) This register defines the command type and length of transfers requested by EC firmware */
  __IO  uint32_t                       SAFBC_CACHE_EC_FLASH_ADD; /* Offset: 0x1C (R/W  32) This register hold the Flash Space address to be accessed by the current command from EC firmware. */
  __IO  uint32_t                       SAFBC_CACHE_EC_START; /* Offset: 0x20 (R/W  32) This register contains the Start control for a Flash access requested in the rest of the EC    Portal registers. It triggers the requested transfer. */
  __IO  uint32_t                       SAFBC_CACHE_EC_AHB_ADD; /* Offset: 0x24 (R/W  32) This register holds a location in the EC's own address space that is to be used as     the SRAM buffer for an EC Flash access. */
  __IO  uint32_t                       SAFBC_CACHE_EC_DONE_STATUS; /* Offset: 0x28 (R/W  32) This register holds the DONE status bit. */
  __IO  uint32_t                       SAFBC_CACHE_EC_EN;  /* Offset: 0x2C (R/W  32) This register contains the one bit DONE_EN in bit position[0]. This bit enables the DONE bit in     the status register to trigger an interrupt. */
} safbc_cache_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC172x_SAFBC_CACHE_COMPONENT_H_ */
