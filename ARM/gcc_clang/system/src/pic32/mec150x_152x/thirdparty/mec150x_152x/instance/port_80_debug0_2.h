/*
 * Instance description for PORT_80_DEBUG0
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
#ifndef _MEC1515H_D0_NB_PORT_80_DEBUG0_INSTANCE_H_
#define _MEC1515H_D0_NB_PORT_80_DEBUG0_INSTANCE_H_

/* ========== Register definition for PORT_80_DEBUG0 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_PORT_80_DEBUG0_HOST_DATA (0x400F8000) /**< (PORT_80_DEBUG0) Host Data Register */
#define REG_PORT_80_DEBUG0_EC_DATA (0x400F8100) /**< (PORT_80_DEBUG0) EC Data Register. */
#define REG_PORT_80_DEBUG0_CFG  (0x400F8104) /**< (PORT_80_DEBUG0) Configuration Register. */
#define REG_PORT_80_DEBUG0_STS  (0x400F8108) /**< (PORT_80_DEBUG0) Status Register */
#define REG_PORT_80_DEBUG0_CNT  (0x400F810C) /**< (PORT_80_DEBUG0) Count Register */
#define REG_PORT_80_DEBUG0_ACTIVATE (0x400F8330) /**< (PORT_80_DEBUG0) Activate Register */

#else

#define REG_PORT_80_DEBUG0_HOST_DATA (*(__O  uint32_t*)0x400F8000U) /**< (PORT_80_DEBUG0) Host Data Register */
#define REG_PORT_80_DEBUG0_EC_DATA (*(__IO uint32_t*)0x400F8100U) /**< (PORT_80_DEBUG0) EC Data Register. */
#define REG_PORT_80_DEBUG0_CFG  (*(__IO uint32_t*)0x400F8104U) /**< (PORT_80_DEBUG0) Configuration Register. */
#define REG_PORT_80_DEBUG0_STS  (*(__I  uint32_t*)0x400F8108U) /**< (PORT_80_DEBUG0) Status Register */
#define REG_PORT_80_DEBUG0_CNT  (*(__IO uint32_t*)0x400F810CU) /**< (PORT_80_DEBUG0) Count Register */
#define REG_PORT_80_DEBUG0_ACTIVATE (*(__IO uint32_t*)0x400F8330U) /**< (PORT_80_DEBUG0) Activate Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_PORT_80_DEBUG0_INSTANCE_ */
