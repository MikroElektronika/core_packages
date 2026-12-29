/*
 * Instance description for GCR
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

/* file generated from device description version 2024-01-19T11:10:00Z */
#ifndef _MEC155x_GCR_INSTANCE_H_
#define _MEC155x_GCR_INSTANCE_H_

/* ========== Register definition for GCR peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_GCR_LDN             (0x400FFF07) /**< (GCR) A write to this register selects the current logical device. This allows access to the control and configuration     registers for each logical device. Note: The Activate command operates only on the selected logical device. */
#define REG_GCR_DEV_REV         (0x400FFF1C) /**< (GCR) A read-only register which provides device revision information. */
#define REG_GCR_DEV_SUBID       (0x400FFF1D) /**< (GCR) A read-only register which provides device sub ID information. */
#define REG_GCR_DEV_ID          (0x400FFF1E) /**< (GCR) A read-only register which provides device identification LSB. */
#define REG_GCR_LEG_DEV_ID      (0x400FFF20) /**< (GCR) A read-only register which provides legacy device identification. */
#define REG_GCR_LEG_DEV_REV     (0x400FFF21) /**< (GCR) A read-only register which provides legacy device revision information. */
#define REG_GCR_OTP_ID          (0x400FFF24) /**< (GCR) A read-only register which provides OTP ID information. */
#define REG_GCR_VLD_ID          (0x400FFF25) /**< (GCR) A read-only register which provides Validation ID information. */
#define REG_GCR_BR_REV_ID       (0x400FFF26) /**< (GCR) A read-only register which provides Boot ROM Revision ID information. */

#else

#define REG_GCR_LDN             (*(__IO uint8_t*)0x400FFF07U) /**< (GCR) A write to this register selects the current logical device. This allows access to the control and configuration     registers for each logical device. Note: The Activate command operates only on the selected logical device. */
#define REG_GCR_DEV_REV         (*(__I  uint8_t*)0x400FFF1CU) /**< (GCR) A read-only register which provides device revision information. */
#define REG_GCR_DEV_SUBID       (*(__I  uint8_t*)0x400FFF1DU) /**< (GCR) A read-only register which provides device sub ID information. */
#define REG_GCR_DEV_ID          (*(__I  uint16_t*)0x400FFF1EU) /**< (GCR) A read-only register which provides device identification LSB. */
#define REG_GCR_LEG_DEV_ID      (*(__I  uint8_t*)0x400FFF20U) /**< (GCR) A read-only register which provides legacy device identification. */
#define REG_GCR_LEG_DEV_REV     (*(__I  uint8_t*)0x400FFF21U) /**< (GCR) A read-only register which provides legacy device revision information. */
#define REG_GCR_OTP_ID          (*(__I  uint8_t*)0x400FFF24U) /**< (GCR) A read-only register which provides OTP ID information. */
#define REG_GCR_VLD_ID          (*(__I  uint8_t*)0x400FFF25U) /**< (GCR) A read-only register which provides Validation ID information. */
#define REG_GCR_BR_REV_ID       (*(__I  uint8_t*)0x400FFF26U) /**< (GCR) A read-only register which provides Boot ROM Revision ID information. */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC155x_GCR_INSTANCE_ */
