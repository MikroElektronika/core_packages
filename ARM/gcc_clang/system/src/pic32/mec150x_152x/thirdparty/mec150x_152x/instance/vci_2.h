/*
 * Instance description for VCI
 *
 * Copyright (c) 2025 Microchip Technology Inc. and its subsidiaries.
 *
 * Subject to your compliance with these terms, you may use Microchip software and any derivatives
 * exclusively with Microchip products. It is your responsibility to comply with third party license
 * terms applicable to your use of third party software (including open source software) that may
 * accompany Microchip software.
 *
 * THIS SOFTWARE IS SUPPLIED BY MICROCHIP "AS IS". NO WARRANTIES, WHETHER EXPRESS, IMPLIED OR STATUTORY,
 * APPLY TO THIS SOFTWARE, INCLUDING ANY IMPLIED WARRANTIES OF NON-INFRINGEMENT, MERCHANTABILITY, AND
 * FITNESS FOR A PARTICULAR PURPOSE.
 *
 * IN NO EVENT WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, INCIDENTAL OR CONSEQUENTIAL
 * LOSS, DAMAGE, COST OR EXPENSE OF ANY KIND WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF
 * MICROCHIP HAS BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE FORESEEABLE. TO THE FULLEST EXTENT
 * ALLOWED BY LAW, MICROCHIP'S TOTAL LIABILITY ON ALL CLAIMS IN ANY WAY RELATED TO THIS SOFTWARE WILL NOT
 * EXCEED THE AMOUNT OF FEES, IF ANY, THAT YOU HAVE PAID DIRECTLY TO MICROCHIP FOR THIS SOFTWARE.
 *
 */

/* file generated from device description version 2020-03-24T11:15:30Z */
#ifndef _MEC1515H_D0_NB_VCI_INSTANCE_H_
#define _MEC1515H_D0_NB_VCI_INSTANCE_H_

/* ========== Register definition for VCI peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_VCI_CTRL_STS        (0x4000AE00) /**< (VCI) VCI Register */
#define REG_VCI_LATCH_EN        (0x4000AE04) /**< (VCI) Latch Enable Register */
#define REG_VCI_LATCH_RST       (0x4000AE08) /**< (VCI) Latch Resets Register */
#define REG_VCI_INPUT_EN        (0x4000AE0C) /**< (VCI) VCI Input Enable Register */
#define REG_VCI_HLDOFF_CNT      (0x4000AE10) /**< (VCI) Holdoff Count Register */
#define REG_VCI_POLARITY        (0x4000AE14) /**< (VCI) VCI Polarity Register */
#define REG_VCI_PEDGE_DET       (0x4000AE18) /**< (VCI) VCI Posedge Detect Register */
#define REG_VCI_NEDGE_DET       (0x4000AE1C) /**< (VCI) VCI Negedge Detect Register */
#define REG_VCI_BUFFER_EN       (0x4000AE20) /**< (VCI) VCI Buffer Enable Register */

#else

#define REG_VCI_CTRL_STS        (*(__IO uint32_t*)0x4000AE00U) /**< (VCI) VCI Register */
#define REG_VCI_LATCH_EN        (*(__IO uint32_t*)0x4000AE04U) /**< (VCI) Latch Enable Register */
#define REG_VCI_LATCH_RST       (*(__IO uint32_t*)0x4000AE08U) /**< (VCI) Latch Resets Register */
#define REG_VCI_INPUT_EN        (*(__IO uint32_t*)0x4000AE0CU) /**< (VCI) VCI Input Enable Register */
#define REG_VCI_HLDOFF_CNT      (*(__IO uint32_t*)0x4000AE10U) /**< (VCI) Holdoff Count Register */
#define REG_VCI_POLARITY        (*(__IO uint32_t*)0x4000AE14U) /**< (VCI) VCI Polarity Register */
#define REG_VCI_PEDGE_DET       (*(__IO uint32_t*)0x4000AE18U) /**< (VCI) VCI Posedge Detect Register */
#define REG_VCI_NEDGE_DET       (*(__IO uint32_t*)0x4000AE1CU) /**< (VCI) VCI Negedge Detect Register */
#define REG_VCI_BUFFER_EN       (*(__IO uint32_t*)0x4000AE20U) /**< (VCI) VCI Buffer Enable Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_VCI_INSTANCE_ */
