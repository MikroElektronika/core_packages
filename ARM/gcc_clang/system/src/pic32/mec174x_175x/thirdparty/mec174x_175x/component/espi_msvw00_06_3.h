/*
 * Component description for ESPI_MSVW00_06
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
#ifndef _MEC175xB_ESPI_MSVW00_06_COMPONENT_H_
#define _MEC175xB_ESPI_MSVW00_06_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                 SOFTWARE API DEFINITION FOR ESPI_MSVW00_06                 */
/* ************************************************************************** */

/* -------- ESPI_MSVW00_06_MSVW00_DW0 : (ESPI_MSVW00_06 Offset: 0x00) (R/W 32) Master-to-Slave Virtual Wire 0 Register (DW 0) -------- */
#define ESPI_MSVW00_06_MSVW00_DW0_RESETVALUE  _UINT32_(0x02)                                       /*  (ESPI_MSVW00_06_MSVW00_DW0) Master-to-Slave Virtual Wire 0 Register (DW 0)  Reset Value */

#define ESPI_MSVW00_06_MSVW00_DW0_M2S_2H_BACKUP_Pos _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW00_DW0) The Boot ROM firmware will copy this field into the SRC3 to SRC0 bits of the Master-to-Slave Virtual Wire Register      that corresponds to Virtual Wire Index 2h on a RESET_SYS. If software always saves the state of the Index 2h SRC bits on the falling      edge of the SUSWARN# virtual wire, the state of the four SRC bits will be synchronized to the state of the four bits in the core logic. Position */
#define ESPI_MSVW00_06_MSVW00_DW0_M2S_2H_BACKUP_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW00_DW0_M2S_2H_BACKUP_Pos) /* (ESPI_MSVW00_06_MSVW00_DW0) The Boot ROM firmware will copy this field into the SRC3 to SRC0 bits of the Master-to-Slave Virtual Wire Register      that corresponds to Virtual Wire Index 2h on a RESET_SYS. If software always saves the state of the Index 2h SRC bits on the falling      edge of the SUSWARN# virtual wire, the state of the four SRC bits will be synchronized to the state of the four bits in the core logic. Mask */
#define ESPI_MSVW00_06_MSVW00_DW0_M2S_2H_BACKUP(value) (ESPI_MSVW00_06_MSVW00_DW0_M2S_2H_BACKUP_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW00_DW0_M2S_2H_BACKUP_Pos)) /* Assignment of value for M2S_2H_BACKUP in the ESPI_MSVW00_06_MSVW00_DW0 register */
#define ESPI_MSVW00_06_MSVW00_DW0_INDEX_Pos   _UINT32_(4)                                          /* (ESPI_MSVW00_06_MSVW00_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Position */
#define ESPI_MSVW00_06_MSVW00_DW0_INDEX_Msk   (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW00_DW0_INDEX_Pos) /* (ESPI_MSVW00_06_MSVW00_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Mask */
#define ESPI_MSVW00_06_MSVW00_DW0_INDEX(value) (ESPI_MSVW00_06_MSVW00_DW0_INDEX_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW00_DW0_INDEX_Pos)) /* Assignment of value for INDEX in the ESPI_MSVW00_06_MSVW00_DW0 register */
#define ESPI_MSVW00_06_MSVW00_DW0_MTOS_SRC_Pos _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW00_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Position */
#define ESPI_MSVW00_06_MSVW00_DW0_MTOS_SRC_Msk (_UINT32_(0x3) << ESPI_MSVW00_06_MSVW00_DW0_MTOS_SRC_Pos) /* (ESPI_MSVW00_06_MSVW00_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Mask */
#define ESPI_MSVW00_06_MSVW00_DW0_MTOS_SRC(value) (ESPI_MSVW00_06_MSVW00_DW0_MTOS_SRC_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW00_DW0_MTOS_SRC_Pos)) /* Assignment of value for MTOS_SRC in the ESPI_MSVW00_06_MSVW00_DW0 register */
#define ESPI_MSVW00_06_MSVW00_DW0_MTOS_R_STATE_Pos _UINT32_(12)                                         /* (ESPI_MSVW00_06_MSVW00_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Position */
#define ESPI_MSVW00_06_MSVW00_DW0_MTOS_R_STATE_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW00_DW0_MTOS_R_STATE_Pos) /* (ESPI_MSVW00_06_MSVW00_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Mask */
#define ESPI_MSVW00_06_MSVW00_DW0_MTOS_R_STATE(value) (ESPI_MSVW00_06_MSVW00_DW0_MTOS_R_STATE_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW00_DW0_MTOS_R_STATE_Pos)) /* Assignment of value for MTOS_R_STATE in the ESPI_MSVW00_06_MSVW00_DW0 register */
#define ESPI_MSVW00_06_MSVW00_DW0_Msk         _UINT32_(0x0000F3FF)                                 /* (ESPI_MSVW00_06_MSVW00_DW0) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW00_DW1 : (ESPI_MSVW00_06 Offset: 0x04) (R/W 32) Master-to-Slave Virtual Wire 0 Register (DW 1) -------- */
#define ESPI_MSVW00_06_MSVW00_DW1_RESETVALUE  _UINT32_(0x4040404)                                  /*  (ESPI_MSVW00_06_MSVW00_DW1) Master-to-Slave Virtual Wire 0 Register (DW 1)  Reset Value */

#define ESPI_MSVW00_06_MSVW00_DW1_SRC0IRQ_SEL_Pos _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW00_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW00_DW1_SRC0IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW00_DW1_SRC0IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW00_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW00_DW1_SRC0IRQ_SEL(value) (ESPI_MSVW00_06_MSVW00_DW1_SRC0IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW00_DW1_SRC0IRQ_SEL_Pos)) /* Assignment of value for SRC0IRQ_SEL in the ESPI_MSVW00_06_MSVW00_DW1 register */
#define ESPI_MSVW00_06_MSVW00_DW1_SRC1IRQ_SEL_Pos _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW00_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW00_DW1_SRC1IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW00_DW1_SRC1IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW00_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW00_DW1_SRC1IRQ_SEL(value) (ESPI_MSVW00_06_MSVW00_DW1_SRC1IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW00_DW1_SRC1IRQ_SEL_Pos)) /* Assignment of value for SRC1IRQ_SEL in the ESPI_MSVW00_06_MSVW00_DW1 register */
#define ESPI_MSVW00_06_MSVW00_DW1_SRC2IRQ_SEL_Pos _UINT32_(16)                                         /* (ESPI_MSVW00_06_MSVW00_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW00_DW1_SRC2IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW00_DW1_SRC2IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW00_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW00_DW1_SRC2IRQ_SEL(value) (ESPI_MSVW00_06_MSVW00_DW1_SRC2IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW00_DW1_SRC2IRQ_SEL_Pos)) /* Assignment of value for SRC2IRQ_SEL in the ESPI_MSVW00_06_MSVW00_DW1 register */
#define ESPI_MSVW00_06_MSVW00_DW1_SRC3IRQ_SEL_Pos _UINT32_(24)                                         /* (ESPI_MSVW00_06_MSVW00_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW00_DW1_SRC3IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW00_DW1_SRC3IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW00_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW00_DW1_SRC3IRQ_SEL(value) (ESPI_MSVW00_06_MSVW00_DW1_SRC3IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW00_DW1_SRC3IRQ_SEL_Pos)) /* Assignment of value for SRC3IRQ_SEL in the ESPI_MSVW00_06_MSVW00_DW1 register */
#define ESPI_MSVW00_06_MSVW00_DW1_Msk         _UINT32_(0x0F0F0F0F)                                 /* (ESPI_MSVW00_06_MSVW00_DW1) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW00_DW2 : (ESPI_MSVW00_06 Offset: 0x08) (R/W 32) Master-to-Slave Virtual Wire 0 Register (DW 2) -------- */
#define ESPI_MSVW00_06_MSVW00_DW2_RESETVALUE  _UINT32_(0x00)                                       /*  (ESPI_MSVW00_06_MSVW00_DW2) Master-to-Slave Virtual Wire 0 Register (DW 2)  Reset Value */

#define ESPI_MSVW00_06_MSVW00_DW2_SRC0_Pos    _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW00_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC0_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW00_DW2_SRC0_Pos) /* (ESPI_MSVW00_06_MSVW00_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC0(value) (ESPI_MSVW00_06_MSVW00_DW2_SRC0_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW00_DW2_SRC0_Pos)) /* Assignment of value for SRC0 in the ESPI_MSVW00_06_MSVW00_DW2 register */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC1_Pos    _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW00_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC1_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW00_DW2_SRC1_Pos) /* (ESPI_MSVW00_06_MSVW00_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC1(value) (ESPI_MSVW00_06_MSVW00_DW2_SRC1_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW00_DW2_SRC1_Pos)) /* Assignment of value for SRC1 in the ESPI_MSVW00_06_MSVW00_DW2 register */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC2_Pos    _UINT32_(16)                                         /* (ESPI_MSVW00_06_MSVW00_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC2_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW00_DW2_SRC2_Pos) /* (ESPI_MSVW00_06_MSVW00_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC2(value) (ESPI_MSVW00_06_MSVW00_DW2_SRC2_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW00_DW2_SRC2_Pos)) /* Assignment of value for SRC2 in the ESPI_MSVW00_06_MSVW00_DW2 register */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC3_Pos    _UINT32_(24)                                         /* (ESPI_MSVW00_06_MSVW00_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC3_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW00_DW2_SRC3_Pos) /* (ESPI_MSVW00_06_MSVW00_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC3(value) (ESPI_MSVW00_06_MSVW00_DW2_SRC3_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW00_DW2_SRC3_Pos)) /* Assignment of value for SRC3 in the ESPI_MSVW00_06_MSVW00_DW2 register */
#define ESPI_MSVW00_06_MSVW00_DW2_Msk         _UINT32_(0x01010101)                                 /* (ESPI_MSVW00_06_MSVW00_DW2) Register Mask  */

#define ESPI_MSVW00_06_MSVW00_DW2_SRC_Pos     _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW00_DW2 Position) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC_Msk     (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW00_DW2_SRC_Pos) /* (ESPI_MSVW00_06_MSVW00_DW2 Mask) SRC */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC(value)  (ESPI_MSVW00_06_MSVW00_DW2_SRC_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW00_DW2_SRC_Pos)) 

/* -------- ESPI_MSVW00_06_MSVW01_DW0 : (ESPI_MSVW00_06 Offset: 0x0C) (R/W 32) Master-to-Slave Virtual Wire 1 Register (DW 0) -------- */
#define ESPI_MSVW00_06_MSVW01_DW0_RESETVALUE  _UINT32_(0x03)                                       /*  (ESPI_MSVW00_06_MSVW01_DW0) Master-to-Slave Virtual Wire 1 Register (DW 0)  Reset Value */

#define ESPI_MSVW00_06_MSVW01_DW0_IND_Pos     _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW01_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Position */
#define ESPI_MSVW00_06_MSVW01_DW0_IND_Msk     (_UINT32_(0xFF) << ESPI_MSVW00_06_MSVW01_DW0_IND_Pos) /* (ESPI_MSVW00_06_MSVW01_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Mask */
#define ESPI_MSVW00_06_MSVW01_DW0_IND(value)  (ESPI_MSVW00_06_MSVW01_DW0_IND_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW01_DW0_IND_Pos)) /* Assignment of value for IND in the ESPI_MSVW00_06_MSVW01_DW0 register */
#define ESPI_MSVW00_06_MSVW01_DW0_MTOS_SRC_Pos _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW01_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Position */
#define ESPI_MSVW00_06_MSVW01_DW0_MTOS_SRC_Msk (_UINT32_(0x3) << ESPI_MSVW00_06_MSVW01_DW0_MTOS_SRC_Pos) /* (ESPI_MSVW00_06_MSVW01_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Mask */
#define ESPI_MSVW00_06_MSVW01_DW0_MTOS_SRC(value) (ESPI_MSVW00_06_MSVW01_DW0_MTOS_SRC_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW01_DW0_MTOS_SRC_Pos)) /* Assignment of value for MTOS_SRC in the ESPI_MSVW00_06_MSVW01_DW0 register */
#define ESPI_MSVW00_06_MSVW01_DW0_MTOS_R_STATE_Pos _UINT32_(12)                                         /* (ESPI_MSVW00_06_MSVW01_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Position */
#define ESPI_MSVW00_06_MSVW01_DW0_MTOS_R_STATE_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW01_DW0_MTOS_R_STATE_Pos) /* (ESPI_MSVW00_06_MSVW01_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Mask */
#define ESPI_MSVW00_06_MSVW01_DW0_MTOS_R_STATE(value) (ESPI_MSVW00_06_MSVW01_DW0_MTOS_R_STATE_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW01_DW0_MTOS_R_STATE_Pos)) /* Assignment of value for MTOS_R_STATE in the ESPI_MSVW00_06_MSVW01_DW0 register */
#define ESPI_MSVW00_06_MSVW01_DW0_Msk         _UINT32_(0x0000F3FF)                                 /* (ESPI_MSVW00_06_MSVW01_DW0) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW01_DW1 : (ESPI_MSVW00_06 Offset: 0x10) (R/W 32) Master-to-Slave Virtual Wire 1 Register  (DW 1) -------- */
#define ESPI_MSVW00_06_MSVW01_DW1_RESETVALUE  _UINT32_(0x4040404)                                  /*  (ESPI_MSVW00_06_MSVW01_DW1) Master-to-Slave Virtual Wire 1 Register  (DW 1)  Reset Value */

#define ESPI_MSVW00_06_MSVW01_DW1_SRC0IRQ_SEL_Pos _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW01_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW01_DW1_SRC0IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW01_DW1_SRC0IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW01_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW01_DW1_SRC0IRQ_SEL(value) (ESPI_MSVW00_06_MSVW01_DW1_SRC0IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW01_DW1_SRC0IRQ_SEL_Pos)) /* Assignment of value for SRC0IRQ_SEL in the ESPI_MSVW00_06_MSVW01_DW1 register */
#define ESPI_MSVW00_06_MSVW01_DW1_SRC1IRQ_SEL_Pos _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW01_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW01_DW1_SRC1IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW01_DW1_SRC1IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW01_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW01_DW1_SRC1IRQ_SEL(value) (ESPI_MSVW00_06_MSVW01_DW1_SRC1IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW01_DW1_SRC1IRQ_SEL_Pos)) /* Assignment of value for SRC1IRQ_SEL in the ESPI_MSVW00_06_MSVW01_DW1 register */
#define ESPI_MSVW00_06_MSVW01_DW1_SRC2IRQ_SEL_Pos _UINT32_(16)                                         /* (ESPI_MSVW00_06_MSVW01_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW01_DW1_SRC2IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW01_DW1_SRC2IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW01_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW01_DW1_SRC2IRQ_SEL(value) (ESPI_MSVW00_06_MSVW01_DW1_SRC2IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW01_DW1_SRC2IRQ_SEL_Pos)) /* Assignment of value for SRC2IRQ_SEL in the ESPI_MSVW00_06_MSVW01_DW1 register */
#define ESPI_MSVW00_06_MSVW01_DW1_SRC3IRQ_SEL_Pos _UINT32_(24)                                         /* (ESPI_MSVW00_06_MSVW01_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW01_DW1_SRC3IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW01_DW1_SRC3IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW01_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW01_DW1_SRC3IRQ_SEL(value) (ESPI_MSVW00_06_MSVW01_DW1_SRC3IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW01_DW1_SRC3IRQ_SEL_Pos)) /* Assignment of value for SRC3IRQ_SEL in the ESPI_MSVW00_06_MSVW01_DW1 register */
#define ESPI_MSVW00_06_MSVW01_DW1_Msk         _UINT32_(0x0F0F0F0F)                                 /* (ESPI_MSVW00_06_MSVW01_DW1) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW01_DW2 : (ESPI_MSVW00_06 Offset: 0x14) (R/W 32) Master-to-Slave Virtual Wire 1 Register (DW 2) -------- */
#define ESPI_MSVW00_06_MSVW01_DW2_RESETVALUE  _UINT32_(0x00)                                       /*  (ESPI_MSVW00_06_MSVW01_DW2) Master-to-Slave Virtual Wire 1 Register (DW 2)  Reset Value */

#define ESPI_MSVW00_06_MSVW01_DW2_SRC0_Pos    _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW01_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC0_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW01_DW2_SRC0_Pos) /* (ESPI_MSVW00_06_MSVW01_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC0(value) (ESPI_MSVW00_06_MSVW01_DW2_SRC0_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW01_DW2_SRC0_Pos)) /* Assignment of value for SRC0 in the ESPI_MSVW00_06_MSVW01_DW2 register */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC1_Pos    _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW01_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC1_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW01_DW2_SRC1_Pos) /* (ESPI_MSVW00_06_MSVW01_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC1(value) (ESPI_MSVW00_06_MSVW01_DW2_SRC1_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW01_DW2_SRC1_Pos)) /* Assignment of value for SRC1 in the ESPI_MSVW00_06_MSVW01_DW2 register */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC2_Pos    _UINT32_(16)                                         /* (ESPI_MSVW00_06_MSVW01_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC2_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW01_DW2_SRC2_Pos) /* (ESPI_MSVW00_06_MSVW01_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC2(value) (ESPI_MSVW00_06_MSVW01_DW2_SRC2_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW01_DW2_SRC2_Pos)) /* Assignment of value for SRC2 in the ESPI_MSVW00_06_MSVW01_DW2 register */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC3_Pos    _UINT32_(24)                                         /* (ESPI_MSVW00_06_MSVW01_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC3_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW01_DW2_SRC3_Pos) /* (ESPI_MSVW00_06_MSVW01_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC3(value) (ESPI_MSVW00_06_MSVW01_DW2_SRC3_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW01_DW2_SRC3_Pos)) /* Assignment of value for SRC3 in the ESPI_MSVW00_06_MSVW01_DW2 register */
#define ESPI_MSVW00_06_MSVW01_DW2_Msk         _UINT32_(0x01010101)                                 /* (ESPI_MSVW00_06_MSVW01_DW2) Register Mask  */

#define ESPI_MSVW00_06_MSVW01_DW2_SRC_Pos     _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW01_DW2 Position) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC_Msk     (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW01_DW2_SRC_Pos) /* (ESPI_MSVW00_06_MSVW01_DW2 Mask) SRC */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC(value)  (ESPI_MSVW00_06_MSVW01_DW2_SRC_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW01_DW2_SRC_Pos)) 

/* -------- ESPI_MSVW00_06_MSVW02_DW0 : (ESPI_MSVW00_06 Offset: 0x18) (R/W 32) Master-to-Slave Virtual Wire 2 Register (DW 0) -------- */
#define ESPI_MSVW00_06_MSVW02_DW0_RESETVALUE  _UINT32_(0x307)                                      /*  (ESPI_MSVW00_06_MSVW02_DW0) Master-to-Slave Virtual Wire 2 Register (DW 0)  Reset Value */

#define ESPI_MSVW00_06_MSVW02_DW0_IND_Pos     _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW02_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Position */
#define ESPI_MSVW00_06_MSVW02_DW0_IND_Msk     (_UINT32_(0xFF) << ESPI_MSVW00_06_MSVW02_DW0_IND_Pos) /* (ESPI_MSVW00_06_MSVW02_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Mask */
#define ESPI_MSVW00_06_MSVW02_DW0_IND(value)  (ESPI_MSVW00_06_MSVW02_DW0_IND_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW02_DW0_IND_Pos)) /* Assignment of value for IND in the ESPI_MSVW00_06_MSVW02_DW0 register */
#define ESPI_MSVW00_06_MSVW02_DW0_MTOS_SRC_Pos _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW02_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Position */
#define ESPI_MSVW00_06_MSVW02_DW0_MTOS_SRC_Msk (_UINT32_(0x3) << ESPI_MSVW00_06_MSVW02_DW0_MTOS_SRC_Pos) /* (ESPI_MSVW00_06_MSVW02_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Mask */
#define ESPI_MSVW00_06_MSVW02_DW0_MTOS_SRC(value) (ESPI_MSVW00_06_MSVW02_DW0_MTOS_SRC_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW02_DW0_MTOS_SRC_Pos)) /* Assignment of value for MTOS_SRC in the ESPI_MSVW00_06_MSVW02_DW0 register */
#define ESPI_MSVW00_06_MSVW02_DW0_MTOS_R_STATE_Pos _UINT32_(12)                                         /* (ESPI_MSVW00_06_MSVW02_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Position */
#define ESPI_MSVW00_06_MSVW02_DW0_MTOS_R_STATE_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW02_DW0_MTOS_R_STATE_Pos) /* (ESPI_MSVW00_06_MSVW02_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Mask */
#define ESPI_MSVW00_06_MSVW02_DW0_MTOS_R_STATE(value) (ESPI_MSVW00_06_MSVW02_DW0_MTOS_R_STATE_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW02_DW0_MTOS_R_STATE_Pos)) /* Assignment of value for MTOS_R_STATE in the ESPI_MSVW00_06_MSVW02_DW0 register */
#define ESPI_MSVW00_06_MSVW02_DW0_Msk         _UINT32_(0x0000F3FF)                                 /* (ESPI_MSVW00_06_MSVW02_DW0) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW02_DW1 : (ESPI_MSVW00_06 Offset: 0x1C) (R/W 32) Master-to-Slave Virtual Wire 2 Register (DW 1) -------- */
#define ESPI_MSVW00_06_MSVW02_DW1_RESETVALUE  _UINT32_(0x4040404)                                  /*  (ESPI_MSVW00_06_MSVW02_DW1) Master-to-Slave Virtual Wire 2 Register (DW 1)  Reset Value */

#define ESPI_MSVW00_06_MSVW02_DW1_SRC0IRQ_SEL_Pos _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW02_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW02_DW1_SRC0IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW02_DW1_SRC0IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW02_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW02_DW1_SRC0IRQ_SEL(value) (ESPI_MSVW00_06_MSVW02_DW1_SRC0IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW02_DW1_SRC0IRQ_SEL_Pos)) /* Assignment of value for SRC0IRQ_SEL in the ESPI_MSVW00_06_MSVW02_DW1 register */
#define ESPI_MSVW00_06_MSVW02_DW1_SRC1IRQ_SEL_Pos _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW02_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW02_DW1_SRC1IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW02_DW1_SRC1IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW02_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW02_DW1_SRC1IRQ_SEL(value) (ESPI_MSVW00_06_MSVW02_DW1_SRC1IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW02_DW1_SRC1IRQ_SEL_Pos)) /* Assignment of value for SRC1IRQ_SEL in the ESPI_MSVW00_06_MSVW02_DW1 register */
#define ESPI_MSVW00_06_MSVW02_DW1_SRC2IRQ_SEL_Pos _UINT32_(16)                                         /* (ESPI_MSVW00_06_MSVW02_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW02_DW1_SRC2IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW02_DW1_SRC2IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW02_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW02_DW1_SRC2IRQ_SEL(value) (ESPI_MSVW00_06_MSVW02_DW1_SRC2IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW02_DW1_SRC2IRQ_SEL_Pos)) /* Assignment of value for SRC2IRQ_SEL in the ESPI_MSVW00_06_MSVW02_DW1 register */
#define ESPI_MSVW00_06_MSVW02_DW1_SRC3IRQ_SEL_Pos _UINT32_(24)                                         /* (ESPI_MSVW00_06_MSVW02_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW02_DW1_SRC3IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW02_DW1_SRC3IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW02_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW02_DW1_SRC3IRQ_SEL(value) (ESPI_MSVW00_06_MSVW02_DW1_SRC3IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW02_DW1_SRC3IRQ_SEL_Pos)) /* Assignment of value for SRC3IRQ_SEL in the ESPI_MSVW00_06_MSVW02_DW1 register */
#define ESPI_MSVW00_06_MSVW02_DW1_Msk         _UINT32_(0x0F0F0F0F)                                 /* (ESPI_MSVW00_06_MSVW02_DW1) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW02_DW2 : (ESPI_MSVW00_06 Offset: 0x20) (R/W 32) Master-to-Slave Virtual Wire 2 Register (DW 2) -------- */
#define ESPI_MSVW00_06_MSVW02_DW2_RESETVALUE  _UINT32_(0x00)                                       /*  (ESPI_MSVW00_06_MSVW02_DW2) Master-to-Slave Virtual Wire 2 Register (DW 2)  Reset Value */

#define ESPI_MSVW00_06_MSVW02_DW2_SRC0_Pos    _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW02_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC0_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW02_DW2_SRC0_Pos) /* (ESPI_MSVW00_06_MSVW02_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC0(value) (ESPI_MSVW00_06_MSVW02_DW2_SRC0_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW02_DW2_SRC0_Pos)) /* Assignment of value for SRC0 in the ESPI_MSVW00_06_MSVW02_DW2 register */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC1_Pos    _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW02_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC1_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW02_DW2_SRC1_Pos) /* (ESPI_MSVW00_06_MSVW02_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC1(value) (ESPI_MSVW00_06_MSVW02_DW2_SRC1_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW02_DW2_SRC1_Pos)) /* Assignment of value for SRC1 in the ESPI_MSVW00_06_MSVW02_DW2 register */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC2_Pos    _UINT32_(16)                                         /* (ESPI_MSVW00_06_MSVW02_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC2_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW02_DW2_SRC2_Pos) /* (ESPI_MSVW00_06_MSVW02_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC2(value) (ESPI_MSVW00_06_MSVW02_DW2_SRC2_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW02_DW2_SRC2_Pos)) /* Assignment of value for SRC2 in the ESPI_MSVW00_06_MSVW02_DW2 register */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC3_Pos    _UINT32_(24)                                         /* (ESPI_MSVW00_06_MSVW02_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC3_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW02_DW2_SRC3_Pos) /* (ESPI_MSVW00_06_MSVW02_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC3(value) (ESPI_MSVW00_06_MSVW02_DW2_SRC3_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW02_DW2_SRC3_Pos)) /* Assignment of value for SRC3 in the ESPI_MSVW00_06_MSVW02_DW2 register */
#define ESPI_MSVW00_06_MSVW02_DW2_Msk         _UINT32_(0x01010101)                                 /* (ESPI_MSVW00_06_MSVW02_DW2) Register Mask  */

#define ESPI_MSVW00_06_MSVW02_DW2_SRC_Pos     _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW02_DW2 Position) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC_Msk     (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW02_DW2_SRC_Pos) /* (ESPI_MSVW00_06_MSVW02_DW2 Mask) SRC */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC(value)  (ESPI_MSVW00_06_MSVW02_DW2_SRC_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW02_DW2_SRC_Pos)) 

/* -------- ESPI_MSVW00_06_MSVW03_DW0 : (ESPI_MSVW00_06 Offset: 0x24) (R/W 32) Master-to-Slave Virtual Wire 3 Register (DW 0) -------- */
#define ESPI_MSVW00_06_MSVW03_DW0_RESETVALUE  _UINT32_(0x41)                                       /*  (ESPI_MSVW00_06_MSVW03_DW0) Master-to-Slave Virtual Wire 3 Register (DW 0)  Reset Value */

#define ESPI_MSVW00_06_MSVW03_DW0_IND_Pos     _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW03_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Position */
#define ESPI_MSVW00_06_MSVW03_DW0_IND_Msk     (_UINT32_(0xFF) << ESPI_MSVW00_06_MSVW03_DW0_IND_Pos) /* (ESPI_MSVW00_06_MSVW03_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Mask */
#define ESPI_MSVW00_06_MSVW03_DW0_IND(value)  (ESPI_MSVW00_06_MSVW03_DW0_IND_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW03_DW0_IND_Pos)) /* Assignment of value for IND in the ESPI_MSVW00_06_MSVW03_DW0 register */
#define ESPI_MSVW00_06_MSVW03_DW0_MTOS_SRC_Pos _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW03_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Position */
#define ESPI_MSVW00_06_MSVW03_DW0_MTOS_SRC_Msk (_UINT32_(0x3) << ESPI_MSVW00_06_MSVW03_DW0_MTOS_SRC_Pos) /* (ESPI_MSVW00_06_MSVW03_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Mask */
#define ESPI_MSVW00_06_MSVW03_DW0_MTOS_SRC(value) (ESPI_MSVW00_06_MSVW03_DW0_MTOS_SRC_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW03_DW0_MTOS_SRC_Pos)) /* Assignment of value for MTOS_SRC in the ESPI_MSVW00_06_MSVW03_DW0 register */
#define ESPI_MSVW00_06_MSVW03_DW0_MTOS_R_STATE_Pos _UINT32_(12)                                         /* (ESPI_MSVW00_06_MSVW03_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Position */
#define ESPI_MSVW00_06_MSVW03_DW0_MTOS_R_STATE_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW03_DW0_MTOS_R_STATE_Pos) /* (ESPI_MSVW00_06_MSVW03_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Mask */
#define ESPI_MSVW00_06_MSVW03_DW0_MTOS_R_STATE(value) (ESPI_MSVW00_06_MSVW03_DW0_MTOS_R_STATE_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW03_DW0_MTOS_R_STATE_Pos)) /* Assignment of value for MTOS_R_STATE in the ESPI_MSVW00_06_MSVW03_DW0 register */
#define ESPI_MSVW00_06_MSVW03_DW0_Msk         _UINT32_(0x0000F3FF)                                 /* (ESPI_MSVW00_06_MSVW03_DW0) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW03_DW1 : (ESPI_MSVW00_06 Offset: 0x28) (R/W 32) Master-to-Slave Virtual Wire 3 Register (DW 1) -------- */
#define ESPI_MSVW00_06_MSVW03_DW1_RESETVALUE  _UINT32_(0x4040404)                                  /*  (ESPI_MSVW00_06_MSVW03_DW1) Master-to-Slave Virtual Wire 3 Register (DW 1)  Reset Value */

#define ESPI_MSVW00_06_MSVW03_DW1_SRC0IRQ_SEL_Pos _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW03_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW03_DW1_SRC0IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW03_DW1_SRC0IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW03_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW03_DW1_SRC0IRQ_SEL(value) (ESPI_MSVW00_06_MSVW03_DW1_SRC0IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW03_DW1_SRC0IRQ_SEL_Pos)) /* Assignment of value for SRC0IRQ_SEL in the ESPI_MSVW00_06_MSVW03_DW1 register */
#define ESPI_MSVW00_06_MSVW03_DW1_SRC1IRQ_SEL_Pos _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW03_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW03_DW1_SRC1IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW03_DW1_SRC1IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW03_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW03_DW1_SRC1IRQ_SEL(value) (ESPI_MSVW00_06_MSVW03_DW1_SRC1IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW03_DW1_SRC1IRQ_SEL_Pos)) /* Assignment of value for SRC1IRQ_SEL in the ESPI_MSVW00_06_MSVW03_DW1 register */
#define ESPI_MSVW00_06_MSVW03_DW1_SRC2IRQ_SEL_Pos _UINT32_(16)                                         /* (ESPI_MSVW00_06_MSVW03_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW03_DW1_SRC2IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW03_DW1_SRC2IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW03_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW03_DW1_SRC2IRQ_SEL(value) (ESPI_MSVW00_06_MSVW03_DW1_SRC2IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW03_DW1_SRC2IRQ_SEL_Pos)) /* Assignment of value for SRC2IRQ_SEL in the ESPI_MSVW00_06_MSVW03_DW1 register */
#define ESPI_MSVW00_06_MSVW03_DW1_SRC3IRQ_SEL_Pos _UINT32_(24)                                         /* (ESPI_MSVW00_06_MSVW03_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW03_DW1_SRC3IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW03_DW1_SRC3IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW03_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW03_DW1_SRC3IRQ_SEL(value) (ESPI_MSVW00_06_MSVW03_DW1_SRC3IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW03_DW1_SRC3IRQ_SEL_Pos)) /* Assignment of value for SRC3IRQ_SEL in the ESPI_MSVW00_06_MSVW03_DW1 register */
#define ESPI_MSVW00_06_MSVW03_DW1_Msk         _UINT32_(0x0F0F0F0F)                                 /* (ESPI_MSVW00_06_MSVW03_DW1) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW03_DW2 : (ESPI_MSVW00_06 Offset: 0x2C) (R/W 32) Master-to-Slave Virtual Wire 3 Register (DW 2) -------- */
#define ESPI_MSVW00_06_MSVW03_DW2_RESETVALUE  _UINT32_(0x00)                                       /*  (ESPI_MSVW00_06_MSVW03_DW2) Master-to-Slave Virtual Wire 3 Register (DW 2)  Reset Value */

#define ESPI_MSVW00_06_MSVW03_DW2_SRC0_Pos    _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW03_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC0_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW03_DW2_SRC0_Pos) /* (ESPI_MSVW00_06_MSVW03_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC0(value) (ESPI_MSVW00_06_MSVW03_DW2_SRC0_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW03_DW2_SRC0_Pos)) /* Assignment of value for SRC0 in the ESPI_MSVW00_06_MSVW03_DW2 register */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC1_Pos    _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW03_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC1_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW03_DW2_SRC1_Pos) /* (ESPI_MSVW00_06_MSVW03_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC1(value) (ESPI_MSVW00_06_MSVW03_DW2_SRC1_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW03_DW2_SRC1_Pos)) /* Assignment of value for SRC1 in the ESPI_MSVW00_06_MSVW03_DW2 register */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC2_Pos    _UINT32_(16)                                         /* (ESPI_MSVW00_06_MSVW03_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC2_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW03_DW2_SRC2_Pos) /* (ESPI_MSVW00_06_MSVW03_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC2(value) (ESPI_MSVW00_06_MSVW03_DW2_SRC2_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW03_DW2_SRC2_Pos)) /* Assignment of value for SRC2 in the ESPI_MSVW00_06_MSVW03_DW2 register */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC3_Pos    _UINT32_(24)                                         /* (ESPI_MSVW00_06_MSVW03_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC3_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW03_DW2_SRC3_Pos) /* (ESPI_MSVW00_06_MSVW03_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC3(value) (ESPI_MSVW00_06_MSVW03_DW2_SRC3_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW03_DW2_SRC3_Pos)) /* Assignment of value for SRC3 in the ESPI_MSVW00_06_MSVW03_DW2 register */
#define ESPI_MSVW00_06_MSVW03_DW2_Msk         _UINT32_(0x01010101)                                 /* (ESPI_MSVW00_06_MSVW03_DW2) Register Mask  */

#define ESPI_MSVW00_06_MSVW03_DW2_SRC_Pos     _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW03_DW2 Position) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC_Msk     (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW03_DW2_SRC_Pos) /* (ESPI_MSVW00_06_MSVW03_DW2 Mask) SRC */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC(value)  (ESPI_MSVW00_06_MSVW03_DW2_SRC_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW03_DW2_SRC_Pos)) 

/* -------- ESPI_MSVW00_06_MSVW04_DW0 : (ESPI_MSVW00_06 Offset: 0x30) (R/W 32) Master-to-Slave Virtual Wire 4 Register (DW 0) -------- */
#define ESPI_MSVW00_06_MSVW04_DW0_RESETVALUE  _UINT32_(0x42)                                       /*  (ESPI_MSVW00_06_MSVW04_DW0) Master-to-Slave Virtual Wire 4 Register (DW 0)  Reset Value */

#define ESPI_MSVW00_06_MSVW04_DW0_IND_Pos     _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW04_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Position */
#define ESPI_MSVW00_06_MSVW04_DW0_IND_Msk     (_UINT32_(0xFF) << ESPI_MSVW00_06_MSVW04_DW0_IND_Pos) /* (ESPI_MSVW00_06_MSVW04_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Mask */
#define ESPI_MSVW00_06_MSVW04_DW0_IND(value)  (ESPI_MSVW00_06_MSVW04_DW0_IND_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW04_DW0_IND_Pos)) /* Assignment of value for IND in the ESPI_MSVW00_06_MSVW04_DW0 register */
#define ESPI_MSVW00_06_MSVW04_DW0_MTOS_SRC_Pos _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW04_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Position */
#define ESPI_MSVW00_06_MSVW04_DW0_MTOS_SRC_Msk (_UINT32_(0x3) << ESPI_MSVW00_06_MSVW04_DW0_MTOS_SRC_Pos) /* (ESPI_MSVW00_06_MSVW04_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Mask */
#define ESPI_MSVW00_06_MSVW04_DW0_MTOS_SRC(value) (ESPI_MSVW00_06_MSVW04_DW0_MTOS_SRC_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW04_DW0_MTOS_SRC_Pos)) /* Assignment of value for MTOS_SRC in the ESPI_MSVW00_06_MSVW04_DW0 register */
#define ESPI_MSVW00_06_MSVW04_DW0_MTOS_R_STATE_Pos _UINT32_(12)                                         /* (ESPI_MSVW00_06_MSVW04_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Position */
#define ESPI_MSVW00_06_MSVW04_DW0_MTOS_R_STATE_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW04_DW0_MTOS_R_STATE_Pos) /* (ESPI_MSVW00_06_MSVW04_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Mask */
#define ESPI_MSVW00_06_MSVW04_DW0_MTOS_R_STATE(value) (ESPI_MSVW00_06_MSVW04_DW0_MTOS_R_STATE_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW04_DW0_MTOS_R_STATE_Pos)) /* Assignment of value for MTOS_R_STATE in the ESPI_MSVW00_06_MSVW04_DW0 register */
#define ESPI_MSVW00_06_MSVW04_DW0_Msk         _UINT32_(0x0000F3FF)                                 /* (ESPI_MSVW00_06_MSVW04_DW0) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW04_DW1 : (ESPI_MSVW00_06 Offset: 0x34) (R/W 32) Master-to-Slave Virtual Wire 4 Register (DW 1) -------- */
#define ESPI_MSVW00_06_MSVW04_DW1_RESETVALUE  _UINT32_(0x4040404)                                  /*  (ESPI_MSVW00_06_MSVW04_DW1) Master-to-Slave Virtual Wire 4 Register (DW 1)  Reset Value */

#define ESPI_MSVW00_06_MSVW04_DW1_SRC0IRQ_SEL_Pos _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW04_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW04_DW1_SRC0IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW04_DW1_SRC0IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW04_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW04_DW1_SRC0IRQ_SEL(value) (ESPI_MSVW00_06_MSVW04_DW1_SRC0IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW04_DW1_SRC0IRQ_SEL_Pos)) /* Assignment of value for SRC0IRQ_SEL in the ESPI_MSVW00_06_MSVW04_DW1 register */
#define ESPI_MSVW00_06_MSVW04_DW1_SRC1IRQ_SEL_Pos _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW04_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW04_DW1_SRC1IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW04_DW1_SRC1IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW04_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW04_DW1_SRC1IRQ_SEL(value) (ESPI_MSVW00_06_MSVW04_DW1_SRC1IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW04_DW1_SRC1IRQ_SEL_Pos)) /* Assignment of value for SRC1IRQ_SEL in the ESPI_MSVW00_06_MSVW04_DW1 register */
#define ESPI_MSVW00_06_MSVW04_DW1_SRC2IRQ_SEL_Pos _UINT32_(16)                                         /* (ESPI_MSVW00_06_MSVW04_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW04_DW1_SRC2IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW04_DW1_SRC2IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW04_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW04_DW1_SRC2IRQ_SEL(value) (ESPI_MSVW00_06_MSVW04_DW1_SRC2IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW04_DW1_SRC2IRQ_SEL_Pos)) /* Assignment of value for SRC2IRQ_SEL in the ESPI_MSVW00_06_MSVW04_DW1 register */
#define ESPI_MSVW00_06_MSVW04_DW1_SRC3IRQ_SEL_Pos _UINT32_(24)                                         /* (ESPI_MSVW00_06_MSVW04_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW04_DW1_SRC3IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW04_DW1_SRC3IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW04_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW04_DW1_SRC3IRQ_SEL(value) (ESPI_MSVW00_06_MSVW04_DW1_SRC3IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW04_DW1_SRC3IRQ_SEL_Pos)) /* Assignment of value for SRC3IRQ_SEL in the ESPI_MSVW00_06_MSVW04_DW1 register */
#define ESPI_MSVW00_06_MSVW04_DW1_Msk         _UINT32_(0x0F0F0F0F)                                 /* (ESPI_MSVW00_06_MSVW04_DW1) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW04_DW2 : (ESPI_MSVW00_06 Offset: 0x38) (R/W 32) Master-to-Slave Virtual Wire 4 Register (DW 2) -------- */
#define ESPI_MSVW00_06_MSVW04_DW2_RESETVALUE  _UINT32_(0x00)                                       /*  (ESPI_MSVW00_06_MSVW04_DW2) Master-to-Slave Virtual Wire 4 Register (DW 2)  Reset Value */

#define ESPI_MSVW00_06_MSVW04_DW2_SRC0_Pos    _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW04_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC0_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW04_DW2_SRC0_Pos) /* (ESPI_MSVW00_06_MSVW04_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC0(value) (ESPI_MSVW00_06_MSVW04_DW2_SRC0_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW04_DW2_SRC0_Pos)) /* Assignment of value for SRC0 in the ESPI_MSVW00_06_MSVW04_DW2 register */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC1_Pos    _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW04_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC1_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW04_DW2_SRC1_Pos) /* (ESPI_MSVW00_06_MSVW04_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC1(value) (ESPI_MSVW00_06_MSVW04_DW2_SRC1_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW04_DW2_SRC1_Pos)) /* Assignment of value for SRC1 in the ESPI_MSVW00_06_MSVW04_DW2 register */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC2_Pos    _UINT32_(16)                                         /* (ESPI_MSVW00_06_MSVW04_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC2_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW04_DW2_SRC2_Pos) /* (ESPI_MSVW00_06_MSVW04_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC2(value) (ESPI_MSVW00_06_MSVW04_DW2_SRC2_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW04_DW2_SRC2_Pos)) /* Assignment of value for SRC2 in the ESPI_MSVW00_06_MSVW04_DW2 register */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC3_Pos    _UINT32_(24)                                         /* (ESPI_MSVW00_06_MSVW04_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC3_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW04_DW2_SRC3_Pos) /* (ESPI_MSVW00_06_MSVW04_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC3(value) (ESPI_MSVW00_06_MSVW04_DW2_SRC3_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW04_DW2_SRC3_Pos)) /* Assignment of value for SRC3 in the ESPI_MSVW00_06_MSVW04_DW2 register */
#define ESPI_MSVW00_06_MSVW04_DW2_Msk         _UINT32_(0x01010101)                                 /* (ESPI_MSVW00_06_MSVW04_DW2) Register Mask  */

#define ESPI_MSVW00_06_MSVW04_DW2_SRC_Pos     _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW04_DW2 Position) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC_Msk     (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW04_DW2_SRC_Pos) /* (ESPI_MSVW00_06_MSVW04_DW2 Mask) SRC */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC(value)  (ESPI_MSVW00_06_MSVW04_DW2_SRC_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW04_DW2_SRC_Pos)) 

/* -------- ESPI_MSVW00_06_MSVW05_DW0 : (ESPI_MSVW00_06 Offset: 0x3C) (R/W 32) Master-to-Slave Virtual Wire 5 Register (DW 0) -------- */
#define ESPI_MSVW00_06_MSVW05_DW0_RESETVALUE  _UINT32_(0x43)                                       /*  (ESPI_MSVW00_06_MSVW05_DW0) Master-to-Slave Virtual Wire 5 Register (DW 0)  Reset Value */

#define ESPI_MSVW00_06_MSVW05_DW0_IND_Pos     _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW05_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Position */
#define ESPI_MSVW00_06_MSVW05_DW0_IND_Msk     (_UINT32_(0xFF) << ESPI_MSVW00_06_MSVW05_DW0_IND_Pos) /* (ESPI_MSVW00_06_MSVW05_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Mask */
#define ESPI_MSVW00_06_MSVW05_DW0_IND(value)  (ESPI_MSVW00_06_MSVW05_DW0_IND_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW05_DW0_IND_Pos)) /* Assignment of value for IND in the ESPI_MSVW00_06_MSVW05_DW0 register */
#define ESPI_MSVW00_06_MSVW05_DW0_MTOS_SRC_Pos _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW05_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Position */
#define ESPI_MSVW00_06_MSVW05_DW0_MTOS_SRC_Msk (_UINT32_(0x3) << ESPI_MSVW00_06_MSVW05_DW0_MTOS_SRC_Pos) /* (ESPI_MSVW00_06_MSVW05_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Mask */
#define ESPI_MSVW00_06_MSVW05_DW0_MTOS_SRC(value) (ESPI_MSVW00_06_MSVW05_DW0_MTOS_SRC_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW05_DW0_MTOS_SRC_Pos)) /* Assignment of value for MTOS_SRC in the ESPI_MSVW00_06_MSVW05_DW0 register */
#define ESPI_MSVW00_06_MSVW05_DW0_MTOS_R_STATE_Pos _UINT32_(12)                                         /* (ESPI_MSVW00_06_MSVW05_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Position */
#define ESPI_MSVW00_06_MSVW05_DW0_MTOS_R_STATE_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW05_DW0_MTOS_R_STATE_Pos) /* (ESPI_MSVW00_06_MSVW05_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Mask */
#define ESPI_MSVW00_06_MSVW05_DW0_MTOS_R_STATE(value) (ESPI_MSVW00_06_MSVW05_DW0_MTOS_R_STATE_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW05_DW0_MTOS_R_STATE_Pos)) /* Assignment of value for MTOS_R_STATE in the ESPI_MSVW00_06_MSVW05_DW0 register */
#define ESPI_MSVW00_06_MSVW05_DW0_Msk         _UINT32_(0x0000F3FF)                                 /* (ESPI_MSVW00_06_MSVW05_DW0) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW05_DW1 : (ESPI_MSVW00_06 Offset: 0x40) (R/W 32) Master-to-Slave Virtual Wire 5 Register (DW 1) -------- */
#define ESPI_MSVW00_06_MSVW05_DW1_RESETVALUE  _UINT32_(0x4040404)                                  /*  (ESPI_MSVW00_06_MSVW05_DW1) Master-to-Slave Virtual Wire 5 Register (DW 1)  Reset Value */

#define ESPI_MSVW00_06_MSVW05_DW1_SRC0IRQ_SEL_Pos _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW05_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW05_DW1_SRC0IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW05_DW1_SRC0IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW05_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW05_DW1_SRC0IRQ_SEL(value) (ESPI_MSVW00_06_MSVW05_DW1_SRC0IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW05_DW1_SRC0IRQ_SEL_Pos)) /* Assignment of value for SRC0IRQ_SEL in the ESPI_MSVW00_06_MSVW05_DW1 register */
#define ESPI_MSVW00_06_MSVW05_DW1_SRC1IRQ_SEL_Pos _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW05_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW05_DW1_SRC1IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW05_DW1_SRC1IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW05_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW05_DW1_SRC1IRQ_SEL(value) (ESPI_MSVW00_06_MSVW05_DW1_SRC1IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW05_DW1_SRC1IRQ_SEL_Pos)) /* Assignment of value for SRC1IRQ_SEL in the ESPI_MSVW00_06_MSVW05_DW1 register */
#define ESPI_MSVW00_06_MSVW05_DW1_SRC2IRQ_SEL_Pos _UINT32_(16)                                         /* (ESPI_MSVW00_06_MSVW05_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW05_DW1_SRC2IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW05_DW1_SRC2IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW05_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW05_DW1_SRC2IRQ_SEL(value) (ESPI_MSVW00_06_MSVW05_DW1_SRC2IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW05_DW1_SRC2IRQ_SEL_Pos)) /* Assignment of value for SRC2IRQ_SEL in the ESPI_MSVW00_06_MSVW05_DW1 register */
#define ESPI_MSVW00_06_MSVW05_DW1_SRC3IRQ_SEL_Pos _UINT32_(24)                                         /* (ESPI_MSVW00_06_MSVW05_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW05_DW1_SRC3IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW05_DW1_SRC3IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW05_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW05_DW1_SRC3IRQ_SEL(value) (ESPI_MSVW00_06_MSVW05_DW1_SRC3IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW05_DW1_SRC3IRQ_SEL_Pos)) /* Assignment of value for SRC3IRQ_SEL in the ESPI_MSVW00_06_MSVW05_DW1 register */
#define ESPI_MSVW00_06_MSVW05_DW1_Msk         _UINT32_(0x0F0F0F0F)                                 /* (ESPI_MSVW00_06_MSVW05_DW1) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW05_DW2 : (ESPI_MSVW00_06 Offset: 0x44) (R/W 32) Master-to-Slave Virtual Wire 5 Register (DW 2) -------- */
#define ESPI_MSVW00_06_MSVW05_DW2_RESETVALUE  _UINT32_(0x00)                                       /*  (ESPI_MSVW00_06_MSVW05_DW2) Master-to-Slave Virtual Wire 5 Register (DW 2)  Reset Value */

#define ESPI_MSVW00_06_MSVW05_DW2_SRC0_Pos    _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW05_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC0_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW05_DW2_SRC0_Pos) /* (ESPI_MSVW00_06_MSVW05_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC0(value) (ESPI_MSVW00_06_MSVW05_DW2_SRC0_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW05_DW2_SRC0_Pos)) /* Assignment of value for SRC0 in the ESPI_MSVW00_06_MSVW05_DW2 register */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC1_Pos    _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW05_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC1_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW05_DW2_SRC1_Pos) /* (ESPI_MSVW00_06_MSVW05_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC1(value) (ESPI_MSVW00_06_MSVW05_DW2_SRC1_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW05_DW2_SRC1_Pos)) /* Assignment of value for SRC1 in the ESPI_MSVW00_06_MSVW05_DW2 register */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC2_Pos    _UINT32_(16)                                         /* (ESPI_MSVW00_06_MSVW05_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC2_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW05_DW2_SRC2_Pos) /* (ESPI_MSVW00_06_MSVW05_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC2(value) (ESPI_MSVW00_06_MSVW05_DW2_SRC2_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW05_DW2_SRC2_Pos)) /* Assignment of value for SRC2 in the ESPI_MSVW00_06_MSVW05_DW2 register */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC3_Pos    _UINT32_(24)                                         /* (ESPI_MSVW00_06_MSVW05_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC3_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW05_DW2_SRC3_Pos) /* (ESPI_MSVW00_06_MSVW05_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC3(value) (ESPI_MSVW00_06_MSVW05_DW2_SRC3_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW05_DW2_SRC3_Pos)) /* Assignment of value for SRC3 in the ESPI_MSVW00_06_MSVW05_DW2 register */
#define ESPI_MSVW00_06_MSVW05_DW2_Msk         _UINT32_(0x01010101)                                 /* (ESPI_MSVW00_06_MSVW05_DW2) Register Mask  */

#define ESPI_MSVW00_06_MSVW05_DW2_SRC_Pos     _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW05_DW2 Position) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC_Msk     (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW05_DW2_SRC_Pos) /* (ESPI_MSVW00_06_MSVW05_DW2 Mask) SRC */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC(value)  (ESPI_MSVW00_06_MSVW05_DW2_SRC_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW05_DW2_SRC_Pos)) 

/* -------- ESPI_MSVW00_06_MSVW06_DW0 : (ESPI_MSVW00_06 Offset: 0x48) (R/W 32) Master-to-Slave Virtual Wire 6 Register (DW 0) -------- */
#define ESPI_MSVW00_06_MSVW06_DW0_RESETVALUE  _UINT32_(0x44)                                       /*  (ESPI_MSVW00_06_MSVW06_DW0) Master-to-Slave Virtual Wire 6 Register (DW 0)  Reset Value */

#define ESPI_MSVW00_06_MSVW06_DW0_IND_Pos     _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW06_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Position */
#define ESPI_MSVW00_06_MSVW06_DW0_IND_Msk     (_UINT32_(0xFF) << ESPI_MSVW00_06_MSVW06_DW0_IND_Pos) /* (ESPI_MSVW00_06_MSVW06_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Mask */
#define ESPI_MSVW00_06_MSVW06_DW0_IND(value)  (ESPI_MSVW00_06_MSVW06_DW0_IND_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW06_DW0_IND_Pos)) /* Assignment of value for IND in the ESPI_MSVW00_06_MSVW06_DW0 register */
#define ESPI_MSVW00_06_MSVW06_DW0_MTOS_SRC_Pos _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW06_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Position */
#define ESPI_MSVW00_06_MSVW06_DW0_MTOS_SRC_Msk (_UINT32_(0x3) << ESPI_MSVW00_06_MSVW06_DW0_MTOS_SRC_Pos) /* (ESPI_MSVW00_06_MSVW06_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Mask */
#define ESPI_MSVW00_06_MSVW06_DW0_MTOS_SRC(value) (ESPI_MSVW00_06_MSVW06_DW0_MTOS_SRC_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW06_DW0_MTOS_SRC_Pos)) /* Assignment of value for MTOS_SRC in the ESPI_MSVW00_06_MSVW06_DW0 register */
#define ESPI_MSVW00_06_MSVW06_DW0_MTOS_R_STATE_Pos _UINT32_(12)                                         /* (ESPI_MSVW00_06_MSVW06_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Position */
#define ESPI_MSVW00_06_MSVW06_DW0_MTOS_R_STATE_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW06_DW0_MTOS_R_STATE_Pos) /* (ESPI_MSVW00_06_MSVW06_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Mask */
#define ESPI_MSVW00_06_MSVW06_DW0_MTOS_R_STATE(value) (ESPI_MSVW00_06_MSVW06_DW0_MTOS_R_STATE_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW06_DW0_MTOS_R_STATE_Pos)) /* Assignment of value for MTOS_R_STATE in the ESPI_MSVW00_06_MSVW06_DW0 register */
#define ESPI_MSVW00_06_MSVW06_DW0_Msk         _UINT32_(0x0000F3FF)                                 /* (ESPI_MSVW00_06_MSVW06_DW0) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW06_DW1 : (ESPI_MSVW00_06 Offset: 0x4C) (R/W 32) Master-to-Slave Virtual Wire 6 Register (DW 1) -------- */
#define ESPI_MSVW00_06_MSVW06_DW1_RESETVALUE  _UINT32_(0x4040404)                                  /*  (ESPI_MSVW00_06_MSVW06_DW1) Master-to-Slave Virtual Wire 6 Register (DW 1)  Reset Value */

#define ESPI_MSVW00_06_MSVW06_DW1_SRC0IRQ_SEL_Pos _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW06_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW06_DW1_SRC0IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW06_DW1_SRC0IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW06_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW06_DW1_SRC0IRQ_SEL(value) (ESPI_MSVW00_06_MSVW06_DW1_SRC0IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW06_DW1_SRC0IRQ_SEL_Pos)) /* Assignment of value for SRC0IRQ_SEL in the ESPI_MSVW00_06_MSVW06_DW1 register */
#define ESPI_MSVW00_06_MSVW06_DW1_SRC1IRQ_SEL_Pos _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW06_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW06_DW1_SRC1IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW06_DW1_SRC1IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW06_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW06_DW1_SRC1IRQ_SEL(value) (ESPI_MSVW00_06_MSVW06_DW1_SRC1IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW06_DW1_SRC1IRQ_SEL_Pos)) /* Assignment of value for SRC1IRQ_SEL in the ESPI_MSVW00_06_MSVW06_DW1 register */
#define ESPI_MSVW00_06_MSVW06_DW1_SRC2IRQ_SEL_Pos _UINT32_(16)                                         /* (ESPI_MSVW00_06_MSVW06_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW06_DW1_SRC2IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW06_DW1_SRC2IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW06_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW06_DW1_SRC2IRQ_SEL(value) (ESPI_MSVW00_06_MSVW06_DW1_SRC2IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW06_DW1_SRC2IRQ_SEL_Pos)) /* Assignment of value for SRC2IRQ_SEL in the ESPI_MSVW00_06_MSVW06_DW1 register */
#define ESPI_MSVW00_06_MSVW06_DW1_SRC3IRQ_SEL_Pos _UINT32_(24)                                         /* (ESPI_MSVW00_06_MSVW06_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW06_DW1_SRC3IRQ_SEL_Msk (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW06_DW1_SRC3IRQ_SEL_Pos) /* (ESPI_MSVW00_06_MSVW06_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW06_DW1_SRC3IRQ_SEL(value) (ESPI_MSVW00_06_MSVW06_DW1_SRC3IRQ_SEL_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW06_DW1_SRC3IRQ_SEL_Pos)) /* Assignment of value for SRC3IRQ_SEL in the ESPI_MSVW00_06_MSVW06_DW1 register */
#define ESPI_MSVW00_06_MSVW06_DW1_Msk         _UINT32_(0x0F0F0F0F)                                 /* (ESPI_MSVW00_06_MSVW06_DW1) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW06_DW2 : (ESPI_MSVW00_06 Offset: 0x50) (R/W 32) Master-to-Slave Virtual Wire 6 Register (DW 2) -------- */
#define ESPI_MSVW00_06_MSVW06_DW2_RESETVALUE  _UINT32_(0x00)                                       /*  (ESPI_MSVW00_06_MSVW06_DW2) Master-to-Slave Virtual Wire 6 Register (DW 2)  Reset Value */

#define ESPI_MSVW00_06_MSVW06_DW2_SRC0_Pos    _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW06_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC0_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW06_DW2_SRC0_Pos) /* (ESPI_MSVW00_06_MSVW06_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC0(value) (ESPI_MSVW00_06_MSVW06_DW2_SRC0_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW06_DW2_SRC0_Pos)) /* Assignment of value for SRC0 in the ESPI_MSVW00_06_MSVW06_DW2 register */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC1_Pos    _UINT32_(8)                                          /* (ESPI_MSVW00_06_MSVW06_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC1_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW06_DW2_SRC1_Pos) /* (ESPI_MSVW00_06_MSVW06_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC1(value) (ESPI_MSVW00_06_MSVW06_DW2_SRC1_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW06_DW2_SRC1_Pos)) /* Assignment of value for SRC1 in the ESPI_MSVW00_06_MSVW06_DW2 register */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC2_Pos    _UINT32_(16)                                         /* (ESPI_MSVW00_06_MSVW06_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC2_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW06_DW2_SRC2_Pos) /* (ESPI_MSVW00_06_MSVW06_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC2(value) (ESPI_MSVW00_06_MSVW06_DW2_SRC2_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW06_DW2_SRC2_Pos)) /* Assignment of value for SRC2 in the ESPI_MSVW00_06_MSVW06_DW2 register */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC3_Pos    _UINT32_(24)                                         /* (ESPI_MSVW00_06_MSVW06_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC3_Msk    (_UINT32_(0x1) << ESPI_MSVW00_06_MSVW06_DW2_SRC3_Pos) /* (ESPI_MSVW00_06_MSVW06_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC3(value) (ESPI_MSVW00_06_MSVW06_DW2_SRC3_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW06_DW2_SRC3_Pos)) /* Assignment of value for SRC3 in the ESPI_MSVW00_06_MSVW06_DW2 register */
#define ESPI_MSVW00_06_MSVW06_DW2_Msk         _UINT32_(0x01010101)                                 /* (ESPI_MSVW00_06_MSVW06_DW2) Register Mask  */

#define ESPI_MSVW00_06_MSVW06_DW2_SRC_Pos     _UINT32_(0)                                          /* (ESPI_MSVW00_06_MSVW06_DW2 Position) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC_Msk     (_UINT32_(0xF) << ESPI_MSVW00_06_MSVW06_DW2_SRC_Pos) /* (ESPI_MSVW00_06_MSVW06_DW2 Mask) SRC */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC(value)  (ESPI_MSVW00_06_MSVW06_DW2_SRC_Msk & (_UINT32_(value) << ESPI_MSVW00_06_MSVW06_DW2_SRC_Pos)) 

/* ESPI_MSVW00_06 register offsets definitions */
#define ESPI_MSVW00_06_MSVW00_DW0_REG_OFST _UINT32_(0x00)      /* (ESPI_MSVW00_06_MSVW00_DW0) Master-to-Slave Virtual Wire 0 Register (DW 0) Offset */
#define ESPI_MSVW00_06_MSVW00_DW1_REG_OFST _UINT32_(0x04)      /* (ESPI_MSVW00_06_MSVW00_DW1) Master-to-Slave Virtual Wire 0 Register (DW 1) Offset */
#define ESPI_MSVW00_06_MSVW00_DW2_REG_OFST _UINT32_(0x08)      /* (ESPI_MSVW00_06_MSVW00_DW2) Master-to-Slave Virtual Wire 0 Register (DW 2) Offset */
#define ESPI_MSVW00_06_MSVW01_DW0_REG_OFST _UINT32_(0x0C)      /* (ESPI_MSVW00_06_MSVW01_DW0) Master-to-Slave Virtual Wire 1 Register (DW 0) Offset */
#define ESPI_MSVW00_06_MSVW01_DW1_REG_OFST _UINT32_(0x10)      /* (ESPI_MSVW00_06_MSVW01_DW1) Master-to-Slave Virtual Wire 1 Register  (DW 1) Offset */
#define ESPI_MSVW00_06_MSVW01_DW2_REG_OFST _UINT32_(0x14)      /* (ESPI_MSVW00_06_MSVW01_DW2) Master-to-Slave Virtual Wire 1 Register (DW 2) Offset */
#define ESPI_MSVW00_06_MSVW02_DW0_REG_OFST _UINT32_(0x18)      /* (ESPI_MSVW00_06_MSVW02_DW0) Master-to-Slave Virtual Wire 2 Register (DW 0) Offset */
#define ESPI_MSVW00_06_MSVW02_DW1_REG_OFST _UINT32_(0x1C)      /* (ESPI_MSVW00_06_MSVW02_DW1) Master-to-Slave Virtual Wire 2 Register (DW 1) Offset */
#define ESPI_MSVW00_06_MSVW02_DW2_REG_OFST _UINT32_(0x20)      /* (ESPI_MSVW00_06_MSVW02_DW2) Master-to-Slave Virtual Wire 2 Register (DW 2) Offset */
#define ESPI_MSVW00_06_MSVW03_DW0_REG_OFST _UINT32_(0x24)      /* (ESPI_MSVW00_06_MSVW03_DW0) Master-to-Slave Virtual Wire 3 Register (DW 0) Offset */
#define ESPI_MSVW00_06_MSVW03_DW1_REG_OFST _UINT32_(0x28)      /* (ESPI_MSVW00_06_MSVW03_DW1) Master-to-Slave Virtual Wire 3 Register (DW 1) Offset */
#define ESPI_MSVW00_06_MSVW03_DW2_REG_OFST _UINT32_(0x2C)      /* (ESPI_MSVW00_06_MSVW03_DW2) Master-to-Slave Virtual Wire 3 Register (DW 2) Offset */
#define ESPI_MSVW00_06_MSVW04_DW0_REG_OFST _UINT32_(0x30)      /* (ESPI_MSVW00_06_MSVW04_DW0) Master-to-Slave Virtual Wire 4 Register (DW 0) Offset */
#define ESPI_MSVW00_06_MSVW04_DW1_REG_OFST _UINT32_(0x34)      /* (ESPI_MSVW00_06_MSVW04_DW1) Master-to-Slave Virtual Wire 4 Register (DW 1) Offset */
#define ESPI_MSVW00_06_MSVW04_DW2_REG_OFST _UINT32_(0x38)      /* (ESPI_MSVW00_06_MSVW04_DW2) Master-to-Slave Virtual Wire 4 Register (DW 2) Offset */
#define ESPI_MSVW00_06_MSVW05_DW0_REG_OFST _UINT32_(0x3C)      /* (ESPI_MSVW00_06_MSVW05_DW0) Master-to-Slave Virtual Wire 5 Register (DW 0) Offset */
#define ESPI_MSVW00_06_MSVW05_DW1_REG_OFST _UINT32_(0x40)      /* (ESPI_MSVW00_06_MSVW05_DW1) Master-to-Slave Virtual Wire 5 Register (DW 1) Offset */
#define ESPI_MSVW00_06_MSVW05_DW2_REG_OFST _UINT32_(0x44)      /* (ESPI_MSVW00_06_MSVW05_DW2) Master-to-Slave Virtual Wire 5 Register (DW 2) Offset */
#define ESPI_MSVW00_06_MSVW06_DW0_REG_OFST _UINT32_(0x48)      /* (ESPI_MSVW00_06_MSVW06_DW0) Master-to-Slave Virtual Wire 6 Register (DW 0) Offset */
#define ESPI_MSVW00_06_MSVW06_DW1_REG_OFST _UINT32_(0x4C)      /* (ESPI_MSVW00_06_MSVW06_DW1) Master-to-Slave Virtual Wire 6 Register (DW 1) Offset */
#define ESPI_MSVW00_06_MSVW06_DW2_REG_OFST _UINT32_(0x50)      /* (ESPI_MSVW00_06_MSVW06_DW2) Master-to-Slave Virtual Wire 6 Register (DW 2) Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* ESPI_MSVW00_06 register API structure */
typedef struct
{  /* The Virtual Wire Channel permits the System to emulate a set of wires that interconnect the system Core Logic with the EC. */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW00_DW0; /* Offset: 0x00 (R/W  32) Master-to-Slave Virtual Wire 0 Register (DW 0) */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW00_DW1; /* Offset: 0x04 (R/W  32) Master-to-Slave Virtual Wire 0 Register (DW 1) */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW00_DW2; /* Offset: 0x08 (R/W  32) Master-to-Slave Virtual Wire 0 Register (DW 2) */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW01_DW0; /* Offset: 0x0C (R/W  32) Master-to-Slave Virtual Wire 1 Register (DW 0) */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW01_DW1; /* Offset: 0x10 (R/W  32) Master-to-Slave Virtual Wire 1 Register  (DW 1) */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW01_DW2; /* Offset: 0x14 (R/W  32) Master-to-Slave Virtual Wire 1 Register (DW 2) */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW02_DW0; /* Offset: 0x18 (R/W  32) Master-to-Slave Virtual Wire 2 Register (DW 0) */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW02_DW1; /* Offset: 0x1C (R/W  32) Master-to-Slave Virtual Wire 2 Register (DW 1) */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW02_DW2; /* Offset: 0x20 (R/W  32) Master-to-Slave Virtual Wire 2 Register (DW 2) */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW03_DW0; /* Offset: 0x24 (R/W  32) Master-to-Slave Virtual Wire 3 Register (DW 0) */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW03_DW1; /* Offset: 0x28 (R/W  32) Master-to-Slave Virtual Wire 3 Register (DW 1) */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW03_DW2; /* Offset: 0x2C (R/W  32) Master-to-Slave Virtual Wire 3 Register (DW 2) */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW04_DW0; /* Offset: 0x30 (R/W  32) Master-to-Slave Virtual Wire 4 Register (DW 0) */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW04_DW1; /* Offset: 0x34 (R/W  32) Master-to-Slave Virtual Wire 4 Register (DW 1) */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW04_DW2; /* Offset: 0x38 (R/W  32) Master-to-Slave Virtual Wire 4 Register (DW 2) */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW05_DW0; /* Offset: 0x3C (R/W  32) Master-to-Slave Virtual Wire 5 Register (DW 0) */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW05_DW1; /* Offset: 0x40 (R/W  32) Master-to-Slave Virtual Wire 5 Register (DW 1) */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW05_DW2; /* Offset: 0x44 (R/W  32) Master-to-Slave Virtual Wire 5 Register (DW 2) */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW06_DW0; /* Offset: 0x48 (R/W  32) Master-to-Slave Virtual Wire 6 Register (DW 0) */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW06_DW1; /* Offset: 0x4C (R/W  32) Master-to-Slave Virtual Wire 6 Register (DW 1) */
  __IO  uint32_t                       ESPI_MSVW00_06_MSVW06_DW2; /* Offset: 0x50 (R/W  32) Master-to-Slave Virtual Wire 6 Register (DW 2) */
} espi_msvw00_06_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC175xB_ESPI_MSVW00_06_COMPONENT_H_ */
