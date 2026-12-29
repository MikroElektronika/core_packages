/*
 * Instance description for TACH5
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

/* file generated from device description version 2024-02-12T11:15:00Z */
#ifndef _MEC154x_TACH5_INSTANCE_H_
#define _MEC154x_TACH5_INSTANCE_H_

/* ========== Register definition for TACH5 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_TACH5_CTRL          (0x40006050) /**< (TACH5) TACHx Control Register */
#define REG_TACH5_STS           (0x40006054) /**< (TACH5) TACHx Status Register */
#define REG_TACH5_LIM_HI        (0x40006058) /**< (TACH5) TACH HIGH LIMIT Register */
#define REG_TACH5_LIM_LO        (0x4000605C) /**< (TACH5) TACHx Low Limit Register */

#else

#define REG_TACH5_CTRL          (*(__IO uint32_t*)0x40006050U) /**< (TACH5) TACHx Control Register */
#define REG_TACH5_STS           (*(__IO uint32_t*)0x40006054U) /**< (TACH5) TACHx Status Register */
#define REG_TACH5_LIM_HI        (*(__IO uint32_t*)0x40006058U) /**< (TACH5) TACH HIGH LIMIT Register */
#define REG_TACH5_LIM_LO        (*(__IO uint32_t*)0x4000605CU) /**< (TACH5) TACHx Low Limit Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC154x_TACH5_INSTANCE_ */
