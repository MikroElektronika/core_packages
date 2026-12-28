/*
 * Instance description for PORT_80_DEBUG1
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
#ifndef _MEC1515H_D0_NB_PORT_80_DEBUG1_INSTANCE_H_
#define _MEC1515H_D0_NB_PORT_80_DEBUG1_INSTANCE_H_

/* ========== Register definition for PORT_80_DEBUG1 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_PORT_80_DEBUG1_HOST_DATA (0x400F8400) /**< (PORT_80_DEBUG1) Host Data Register */
#define REG_PORT_80_DEBUG1_EC_DATA (0x400F8500) /**< (PORT_80_DEBUG1) EC Data Register. */
#define REG_PORT_80_DEBUG1_CFG  (0x400F8504) /**< (PORT_80_DEBUG1) Configuration Register. */
#define REG_PORT_80_DEBUG1_STS  (0x400F8508) /**< (PORT_80_DEBUG1) Status Register */
#define REG_PORT_80_DEBUG1_CNT  (0x400F850C) /**< (PORT_80_DEBUG1) Count Register */
#define REG_PORT_80_DEBUG1_ACTIVATE (0x400F8730) /**< (PORT_80_DEBUG1) Activate Register */

#else

#define REG_PORT_80_DEBUG1_HOST_DATA (*(__O  uint32_t*)0x400F8400U) /**< (PORT_80_DEBUG1) Host Data Register */
#define REG_PORT_80_DEBUG1_EC_DATA (*(__IO uint32_t*)0x400F8500U) /**< (PORT_80_DEBUG1) EC Data Register. */
#define REG_PORT_80_DEBUG1_CFG  (*(__IO uint32_t*)0x400F8504U) /**< (PORT_80_DEBUG1) Configuration Register. */
#define REG_PORT_80_DEBUG1_STS  (*(__I  uint32_t*)0x400F8508U) /**< (PORT_80_DEBUG1) Status Register */
#define REG_PORT_80_DEBUG1_CNT  (*(__IO uint32_t*)0x400F850CU) /**< (PORT_80_DEBUG1) Count Register */
#define REG_PORT_80_DEBUG1_ACTIVATE (*(__IO uint32_t*)0x400F8730U) /**< (PORT_80_DEBUG1) Activate Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_PORT_80_DEBUG1_INSTANCE_ */
