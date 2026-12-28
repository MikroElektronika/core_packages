/*
 * Instance description for TACH4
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
#ifndef _MEC154x_TACH4_INSTANCE_H_
#define _MEC154x_TACH4_INSTANCE_H_

/* ========== Register definition for TACH4 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_TACH4_CTRL          (0x40006040) /**< (TACH4) TACHx Control Register */
#define REG_TACH4_STS           (0x40006044) /**< (TACH4) TACHx Status Register */
#define REG_TACH4_LIM_HI        (0x40006048) /**< (TACH4) TACH HIGH LIMIT Register */
#define REG_TACH4_LIM_LO        (0x4000604C) /**< (TACH4) TACHx Low Limit Register */

#else

#define REG_TACH4_CTRL          (*(__IO uint32_t*)0x40006040U) /**< (TACH4) TACHx Control Register */
#define REG_TACH4_STS           (*(__IO uint32_t*)0x40006044U) /**< (TACH4) TACHx Status Register */
#define REG_TACH4_LIM_HI        (*(__IO uint32_t*)0x40006048U) /**< (TACH4) TACH HIGH LIMIT Register */
#define REG_TACH4_LIM_LO        (*(__IO uint32_t*)0x4000604CU) /**< (TACH4) TACHx Low Limit Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC154x_TACH4_INSTANCE_ */
