/*
 * Instance description for PORT92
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
#ifndef _MEC1515H_D0_NB_PORT92_INSTANCE_H_
#define _MEC1515H_D0_NB_PORT92_INSTANCE_H_

/* ========== Register definition for PORT92 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_PORT92_RT_PORT92    (0x400F2000) /**< (PORT92) PORT92 Register: The registers listed in the Runtime Register Summary table are for a single instance of the Legacy Port92/GATEA20 logic. */
#define REG_PORT92_GATEA20      (0x400F2100) /**< (PORT92) GATEA20 Control Register */
#define REG_PORT92_SETGA20L     (0x400F2108) /**< (PORT92) SETGA20L Register. A write to this register sets GATEA20 in the GATEA20 Control Register. */
#define REG_PORT92_RSTGA20L     (0x400F210C) /**< (PORT92) RSTGA20L Register. A write to this register sets GATEA20 in the GATEA20 Control Register. */
#define REG_PORT92_EN           (0x400F2330) /**< (PORT92) PORT92 Enable Register */

#else

#define REG_PORT92_RT_PORT92    (*(__IO uint8_t*)0x400F2000U) /**< (PORT92) PORT92 Register: The registers listed in the Runtime Register Summary table are for a single instance of the Legacy Port92/GATEA20 logic. */
#define REG_PORT92_GATEA20      (*(__IO uint8_t*)0x400F2100U) /**< (PORT92) GATEA20 Control Register */
#define REG_PORT92_SETGA20L     (*(__O  uint8_t*)0x400F2108U) /**< (PORT92) SETGA20L Register. A write to this register sets GATEA20 in the GATEA20 Control Register. */
#define REG_PORT92_RSTGA20L     (*(__IO uint8_t*)0x400F210CU) /**< (PORT92) RSTGA20L Register. A write to this register sets GATEA20 in the GATEA20 Control Register. */
#define REG_PORT92_EN           (*(__IO uint8_t*)0x400F2330U) /**< (PORT92) PORT92 Enable Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_PORT92_INSTANCE_ */
