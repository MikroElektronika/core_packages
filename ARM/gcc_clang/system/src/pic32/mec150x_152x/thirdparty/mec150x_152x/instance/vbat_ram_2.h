/*
 * Instance description for VBAT_RAM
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
#ifndef _MEC1515H_D0_NB_VBAT_RAM_INSTANCE_H_
#define _MEC1515H_D0_NB_VBAT_RAM_INSTANCE_H_

/* ========== Register definition for VBAT_RAM peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_VBAT_RAM_MEM        (0x4000A800) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. */
#define REG_VBAT_RAM_MEM0       (0x4000A800) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 0 */
#define REG_VBAT_RAM_MEM1       (0x4000A804) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 1 */
#define REG_VBAT_RAM_MEM2       (0x4000A808) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 2 */
#define REG_VBAT_RAM_MEM3       (0x4000A80C) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 3 */
#define REG_VBAT_RAM_MEM4       (0x4000A810) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 4 */
#define REG_VBAT_RAM_MEM5       (0x4000A814) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 5 */
#define REG_VBAT_RAM_MEM6       (0x4000A818) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 6 */
#define REG_VBAT_RAM_MEM7       (0x4000A81C) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 7 */
#define REG_VBAT_RAM_MEM8       (0x4000A820) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 8 */
#define REG_VBAT_RAM_MEM9       (0x4000A824) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 9 */
#define REG_VBAT_RAM_MEM10      (0x4000A828) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 10 */
#define REG_VBAT_RAM_MEM11      (0x4000A82C) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 11 */
#define REG_VBAT_RAM_MEM12      (0x4000A830) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 12 */
#define REG_VBAT_RAM_MEM13      (0x4000A834) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 13 */
#define REG_VBAT_RAM_MEM14      (0x4000A838) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 14 */
#define REG_VBAT_RAM_MEM15      (0x4000A83C) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 15 */

#else

#define REG_VBAT_RAM_MEM        (*(__IO uint32_t*)0x4000A800U) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. */
#define REG_VBAT_RAM_MEM0       (*(__IO uint32_t*)0x4000A800U) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 0 */
#define REG_VBAT_RAM_MEM1       (*(__IO uint32_t*)0x4000A804U) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 1 */
#define REG_VBAT_RAM_MEM2       (*(__IO uint32_t*)0x4000A808U) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 2 */
#define REG_VBAT_RAM_MEM3       (*(__IO uint32_t*)0x4000A80CU) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 3 */
#define REG_VBAT_RAM_MEM4       (*(__IO uint32_t*)0x4000A810U) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 4 */
#define REG_VBAT_RAM_MEM5       (*(__IO uint32_t*)0x4000A814U) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 5 */
#define REG_VBAT_RAM_MEM6       (*(__IO uint32_t*)0x4000A818U) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 6 */
#define REG_VBAT_RAM_MEM7       (*(__IO uint32_t*)0x4000A81CU) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 7 */
#define REG_VBAT_RAM_MEM8       (*(__IO uint32_t*)0x4000A820U) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 8 */
#define REG_VBAT_RAM_MEM9       (*(__IO uint32_t*)0x4000A824U) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 9 */
#define REG_VBAT_RAM_MEM10      (*(__IO uint32_t*)0x4000A828U) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 10 */
#define REG_VBAT_RAM_MEM11      (*(__IO uint32_t*)0x4000A82CU) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 11 */
#define REG_VBAT_RAM_MEM12      (*(__IO uint32_t*)0x4000A830U) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 12 */
#define REG_VBAT_RAM_MEM13      (*(__IO uint32_t*)0x4000A834U) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 13 */
#define REG_VBAT_RAM_MEM14      (*(__IO uint32_t*)0x4000A838U) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 14 */
#define REG_VBAT_RAM_MEM15      (*(__IO uint32_t*)0x4000A83CU) /**< (VBAT_RAM) 32-bits of VBAT powered RAM. 15 */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_VBAT_RAM_INSTANCE_ */
