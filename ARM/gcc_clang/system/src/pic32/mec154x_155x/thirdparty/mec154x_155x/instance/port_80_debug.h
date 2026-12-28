/*
 * Instance description for PORT_80_DEBUG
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
#ifndef _MEC154x_PORT_80_DEBUG_INSTANCE_H_
#define _MEC154x_PORT_80_DEBUG_INSTANCE_H_

/* ========== Register definition for PORT_80_DEBUG peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_PORT_80_DEBUG_HOST_DATA32 (0x400F8000) /**< (PORT_80_DEBUG) Host Data Register */
#define REG_PORT_80_DEBUG_EC_DATA (0x400F8100) /**< (PORT_80_DEBUG) EC Data Register. */
#define REG_PORT_80_DEBUG_EC_ATTR (0x400F8101) /**< (PORT_80_DEBUG) EC Attribute Register. */
#define REG_PORT_80_DEBUG_CFG   (0x400F8104) /**< (PORT_80_DEBUG) Configuration Register. */
#define REG_PORT_80_DEBUG_STS   (0x400F8108) /**< (PORT_80_DEBUG) Status Register */
#define REG_PORT_80_DEBUG_INT_EN (0x400F8109) /**< (PORT_80_DEBUG) Interrupt Enable Register */
#define REG_PORT_80_DEBUG_SNAPSHOT (0x400F810C) /**< (PORT_80_DEBUG) Snapshot Register */
#define REG_PORT_80_DEBUG_CAPTURE (0x400F8110) /**< (PORT_80_DEBUG) Capture Register */
#define REG_PORT_80_DEBUG_TEST_MODES (0x400F8114) /**< (PORT_80_DEBUG) Test Mode Register */
#define REG_PORT_80_DEBUG_ACTIVATE32 (0x400F8330) /**< (PORT_80_DEBUG) Activate Register */
#define REG_PORT_80_DEBUG_HOST_DATA8 (0x400F8400) /**< (PORT_80_DEBUG) Host Data Register */
#define REG_PORT_80_DEBUG_ACTIVATE8 (0x400F8730) /**< (PORT_80_DEBUG) Activate Register */
#define REG_PORT_80_DEBUG_HST_ALIS_DATA (0x400F87F0) /**< (PORT_80_DEBUG) Host Alias Data Register */

#else

#define REG_PORT_80_DEBUG_HOST_DATA32 (*(__O  uint32_t*)0x400F8000U) /**< (PORT_80_DEBUG) Host Data Register */
#define REG_PORT_80_DEBUG_EC_DATA (*(__I  uint8_t*)0x400F8100U) /**< (PORT_80_DEBUG) EC Data Register. */
#define REG_PORT_80_DEBUG_EC_ATTR (*(__I  uint8_t*)0x400F8101U) /**< (PORT_80_DEBUG) EC Attribute Register. */
#define REG_PORT_80_DEBUG_CFG   (*(__IO uint32_t*)0x400F8104U) /**< (PORT_80_DEBUG) Configuration Register. */
#define REG_PORT_80_DEBUG_STS   (*(__I  uint8_t*)0x400F8108U) /**< (PORT_80_DEBUG) Status Register */
#define REG_PORT_80_DEBUG_INT_EN (*(__IO uint8_t*)0x400F8109U) /**< (PORT_80_DEBUG) Interrupt Enable Register */
#define REG_PORT_80_DEBUG_SNAPSHOT (*(__I  uint32_t*)0x400F810CU) /**< (PORT_80_DEBUG) Snapshot Register */
#define REG_PORT_80_DEBUG_CAPTURE (*(__I  uint32_t*)0x400F8110U) /**< (PORT_80_DEBUG) Capture Register */
#define REG_PORT_80_DEBUG_TEST_MODES (*(__I  uint32_t*)0x400F8114U) /**< (PORT_80_DEBUG) Test Mode Register */
#define REG_PORT_80_DEBUG_ACTIVATE32 (*(__IO uint32_t*)0x400F8330U) /**< (PORT_80_DEBUG) Activate Register */
#define REG_PORT_80_DEBUG_HOST_DATA8 (*(__O  uint8_t*)0x400F8400U) /**< (PORT_80_DEBUG) Host Data Register */
#define REG_PORT_80_DEBUG_ACTIVATE8 (*(__IO uint8_t*)0x400F8730U) /**< (PORT_80_DEBUG) Activate Register */
#define REG_PORT_80_DEBUG_HST_ALIS_DATA (*(__IO uint8_t*)0x400F87F0U) /**< (PORT_80_DEBUG) Host Alias Data Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC154x_PORT_80_DEBUG_INSTANCE_ */
