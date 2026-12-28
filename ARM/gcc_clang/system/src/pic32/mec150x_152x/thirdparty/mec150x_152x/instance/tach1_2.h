/*
 * Instance description for TACH1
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
#ifndef _MEC1515H_D0_NB_TACH1_INSTANCE_H_
#define _MEC1515H_D0_NB_TACH1_INSTANCE_H_

/* ========== Register definition for TACH1 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_TACH1_CTRL          (0x40006010) /**< (TACH1) TACHx Control Register */
#define REG_TACH1_STS           (0x40006014) /**< (TACH1) TACHx Status Register */
#define REG_TACH1_LIM_HI        (0x40006018) /**< (TACH1) TACH HIGH LIMIT Register */
#define REG_TACH1_LIM_LO        (0x4000601C) /**< (TACH1) TACHx Low Limit Register */

#else

#define REG_TACH1_CTRL          (*(__IO uint32_t*)0x40006010U) /**< (TACH1) TACHx Control Register */
#define REG_TACH1_STS           (*(__IO uint32_t*)0x40006014U) /**< (TACH1) TACHx Status Register */
#define REG_TACH1_LIM_HI        (*(__IO uint32_t*)0x40006018U) /**< (TACH1) TACH HIGH LIMIT Register */
#define REG_TACH1_LIM_LO        (*(__IO uint32_t*)0x4000601CU) /**< (TACH1) TACHx Low Limit Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_TACH1_INSTANCE_ */
