/*
 * Instance description for PHOT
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
#ifndef _MEC1515H_D0_NB_PHOT_INSTANCE_H_
#define _MEC1515H_D0_NB_PHOT_INSTANCE_H_

/* ========== Register definition for PHOT peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_PHOT_CUCNT          (0x40003400) /**< (PHOT) PROCHOT Cumulative Count Register */
#define REG_PHOT_DC_CNT         (0x40003404) /**< (PHOT) PROCHOT Duty Cycle Count Register */
#define REG_PHOT_DC_PER         (0x40003408) /**< (PHOT) PROCHOT Duty Cycle Period Register */
#define REG_PHOT_CTRL_STS       (0x4000340C) /**< (PHOT) PROCHOT Status/Control Register */
#define REG_PHOT_ASCNT          (0x40003410) /**< (PHOT) PROCHOT Assertion Counter Register */
#define REG_PHOT_ASCLIM         (0x40003414) /**< (PHOT) PROCHOT Assertion Counter Register */

#else

#define REG_PHOT_CUCNT          (*(__IO uint32_t*)0x40003400U) /**< (PHOT) PROCHOT Cumulative Count Register */
#define REG_PHOT_DC_CNT         (*(__IO uint32_t*)0x40003404U) /**< (PHOT) PROCHOT Duty Cycle Count Register */
#define REG_PHOT_DC_PER         (*(__IO uint32_t*)0x40003408U) /**< (PHOT) PROCHOT Duty Cycle Period Register */
#define REG_PHOT_CTRL_STS       (*(__IO uint32_t*)0x4000340CU) /**< (PHOT) PROCHOT Status/Control Register */
#define REG_PHOT_ASCNT          (*(__IO uint32_t*)0x40003410U) /**< (PHOT) PROCHOT Assertion Counter Register */
#define REG_PHOT_ASCLIM         (*(__IO uint32_t*)0x40003414U) /**< (PHOT) PROCHOT Assertion Counter Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_PHOT_INSTANCE_ */
