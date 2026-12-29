/*
 * Instance description for VBAT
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
#ifndef _MEC1515H_D0_NB_VBAT_INSTANCE_H_
#define _MEC1515H_D0_NB_VBAT_INSTANCE_H_

/* ========== Register definition for VBAT peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_VBAT_PFRS           (0x4000A400) /**< (VBAT) The Power-Fail and Reset Status Register collects and retains the VBAT RST and WDT event status when VCC1 is unpowered. */
#define REG_VBAT_CLK32_EN       (0x4000A408) /**< (VBAT) CLOCK ENABLE */
#define REG_VBAT_SYS_SHDN       (0x4000A40C) /**< (VBAT) System Shutdown Enable register.\n */
#define REG_VBAT_MCNT_LO        (0x4000A420) /**< (VBAT) MONOTONIC COUNTER */
#define REG_VBAT_MCNT_HI        (0x4000A424) /**< (VBAT) COUNTER HIWORD */
#define REG_VBAT_VWR_BCKP       (0x4000A428) /**< (VBAT) VWIRE_BACKUP */

#else

#define REG_VBAT_PFRS           (*(__IO uint8_t*)0x4000A400U) /**< (VBAT) The Power-Fail and Reset Status Register collects and retains the VBAT RST and WDT event status when VCC1 is unpowered. */
#define REG_VBAT_CLK32_EN       (*(__IO uint32_t*)0x4000A408U) /**< (VBAT) CLOCK ENABLE */
#define REG_VBAT_SYS_SHDN       (*(__IO uint32_t*)0x4000A40CU) /**< (VBAT) System Shutdown Enable register.\n */
#define REG_VBAT_MCNT_LO        (*(__IO uint32_t*)0x4000A420U) /**< (VBAT) MONOTONIC COUNTER */
#define REG_VBAT_MCNT_HI        (*(__IO uint32_t*)0x4000A424U) /**< (VBAT) COUNTER HIWORD */
#define REG_VBAT_VWR_BCKP       (*(__IO uint32_t*)0x4000A428U) /**< (VBAT) VWIRE_BACKUP */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_VBAT_INSTANCE_ */
