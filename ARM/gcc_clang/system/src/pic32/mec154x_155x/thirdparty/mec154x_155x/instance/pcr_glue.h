/*
 * Instance description for PCR_GLUE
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
#ifndef _MEC154x_PCR_GLUE_INSTANCE_H_
#define _MEC154x_PCR_GLUE_INSTANCE_H_

/* ========== Register definition for PCR_GLUE peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_PCR_GLUE_S0IX_ST_DETECT_EN (0x400F3C04) /**< (PCR_GLUE) This register allows the S0ix system state to be detected, for purposes of switching to an alternate pin for the PWRGD_STATE detection.  */
#define REG_PCR_GLUE_PWRGD_STATE_SRC_CFG (0x400F3D0C) /**< (PCR_GLUE) For the low-power S0 state S0ix only, this register defines whether the PWRGD_STATE input term comes. */
#define REG_PCR_GLUE_S0IX_ST_DET_CFG (0x400F3D10) /**< (PCR_GLUE) This register defines how the S0ix system state is detected. */
#define REG_PCR_GLUE_SIGMON_INT_STATE (0x400F3D28) /**< (PCR_GLUE) This register provides Signal State of Glue logic for the Firmware. */
#define REG_PCR_GLUE_SIGMON_INT_PNDNG (0x400F3D2C) /**< (PCR_GLUE) This register provides edge detection for bits in the Signal Monitoring State Register. */
#define REG_PCR_GLUE_SIGMON_INT_EN (0x400F3D30) /**< (PCR_GLUE) This register provides Interrupt Enables for corresponding bits in the Interrupt Pending Register. */

#else

#define REG_PCR_GLUE_S0IX_ST_DETECT_EN (*(__IO uint8_t*)0x400F3C04U) /**< (PCR_GLUE) This register allows the S0ix system state to be detected, for purposes of switching to an alternate pin for the PWRGD_STATE detection.  */
#define REG_PCR_GLUE_PWRGD_STATE_SRC_CFG (*(__IO uint8_t*)0x400F3D0CU) /**< (PCR_GLUE) For the low-power S0 state S0ix only, this register defines whether the PWRGD_STATE input term comes. */
#define REG_PCR_GLUE_S0IX_ST_DET_CFG (*(__IO uint8_t*)0x400F3D10U) /**< (PCR_GLUE) This register defines how the S0ix system state is detected. */
#define REG_PCR_GLUE_SIGMON_INT_STATE (*(__I  uint32_t*)0x400F3D28U) /**< (PCR_GLUE) This register provides Signal State of Glue logic for the Firmware. */
#define REG_PCR_GLUE_SIGMON_INT_PNDNG (*(__IO uint32_t*)0x400F3D2CU) /**< (PCR_GLUE) This register provides edge detection for bits in the Signal Monitoring State Register. */
#define REG_PCR_GLUE_SIGMON_INT_EN (*(__IO uint32_t*)0x400F3D30U) /**< (PCR_GLUE) This register provides Interrupt Enables for corresponding bits in the Interrupt Pending Register. */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC154x_PCR_GLUE_INSTANCE_ */
