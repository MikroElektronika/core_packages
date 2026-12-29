/*
 * Instance description for MBX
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
#ifndef _MEC1515H_D0_NB_MBX_INSTANCE_H_
#define _MEC1515H_D0_NB_MBX_INSTANCE_H_

/* ========== Register definition for MBX peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_MBX_u320            (0x400F0110) /**< (MBX) SOURCE 0 */
#define REG_MBX_u160            (0x400F0110) /**< (MBX) ENABLE SET 0 */
#define REG_MBX_u080            (0x400F0110) /**< (MBX) RESULT 0 */
#define REG_MBX_u321            (0x400F0114) /**< (MBX) SOURCE 1 */
#define REG_MBX_u161            (0x400F0114) /**< (MBX) ENABLE SET 1 */
#define REG_MBX_u081            (0x400F0114) /**< (MBX) RESULT 1 */
#define REG_MBX_u322            (0x400F0118) /**< (MBX) SOURCE 2 */
#define REG_MBX_u162            (0x400F0118) /**< (MBX) ENABLE SET 2 */
#define REG_MBX_u082            (0x400F0118) /**< (MBX) RESULT 2 */
#define REG_MBX_u323            (0x400F011C) /**< (MBX) SOURCE 3 */
#define REG_MBX_u163            (0x400F011C) /**< (MBX) ENABLE SET 3 */
#define REG_MBX_u083            (0x400F011C) /**< (MBX) RESULT 3 */
#define REG_MBX_u324            (0x400F0120) /**< (MBX) SOURCE 4 */
#define REG_MBX_u164            (0x400F0120) /**< (MBX) ENABLE SET 4 */
#define REG_MBX_u084            (0x400F0120) /**< (MBX) RESULT 4 */
#define REG_MBX_u325            (0x400F0124) /**< (MBX) SOURCE 5 */
#define REG_MBX_u165            (0x400F0124) /**< (MBX) ENABLE SET 5 */
#define REG_MBX_u085            (0x400F0124) /**< (MBX) RESULT 5 */
#define REG_MBX_u326            (0x400F0128) /**< (MBX) SOURCE 6 */
#define REG_MBX_u166            (0x400F0128) /**< (MBX) ENABLE SET 6 */
#define REG_MBX_u086            (0x400F0128) /**< (MBX) RESULT 6 */
#define REG_MBX_u327            (0x400F012C) /**< (MBX) SOURCE 7 */
#define REG_MBX_u167            (0x400F012C) /**< (MBX) ENABLE SET 7 */
#define REG_MBX_u087            (0x400F012C) /**< (MBX) RESULT 7 */
#define REG_MBX_RT_IDX          (0x400F0000) /**< (MBX) MBX_Index Register */
#define REG_MBX_RT_DATA         (0x400F0001) /**< (MBX) MBX_Data_Register */
#define REG_MBX_H2EC            (0x400F0100) /**< (MBX) If enabled, an interrupt to the EC marked by the MBX_DATA bit in the Interrupt Aggregator will be generated whenever the Host writes this register. This register is cleared when written with FFh. */
#define REG_MBX_EC2H            (0x400F0104) /**< (MBX) An EC write to this register will set bit EC_WR in the SMI Interrupt Source Register to '1b'. If enabled, this will generate a Host SMI. This register is cleared when written with FFh. */
#define REG_MBX_SMI_SRC         (0x400F0108) /**< (MBX) SMI Interrupt Source Register */
#define REG_MBX_SMI_MASK        (0x400F010C) /**< (MBX) SMI Interrupt Mask Register */

#else

#define REG_MBX_u320            (*(__IO uint32_t*)0x400F0110U) /**< (MBX) SOURCE 0 */
#define REG_MBX_u160            (*(__IO uint16_t*)0x400F0110U) /**< (MBX) ENABLE SET 0 */
#define REG_MBX_u080            (*(__IO uint8_t*)0x400F0110U) /**< (MBX) RESULT 0 */
#define REG_MBX_u321            (*(__IO uint32_t*)0x400F0114U) /**< (MBX) SOURCE 1 */
#define REG_MBX_u161            (*(__IO uint16_t*)0x400F0114U) /**< (MBX) ENABLE SET 1 */
#define REG_MBX_u081            (*(__IO uint8_t*)0x400F0114U) /**< (MBX) RESULT 1 */
#define REG_MBX_u322            (*(__IO uint32_t*)0x400F0118U) /**< (MBX) SOURCE 2 */
#define REG_MBX_u162            (*(__IO uint16_t*)0x400F0118U) /**< (MBX) ENABLE SET 2 */
#define REG_MBX_u082            (*(__IO uint8_t*)0x400F0118U) /**< (MBX) RESULT 2 */
#define REG_MBX_u323            (*(__IO uint32_t*)0x400F011CU) /**< (MBX) SOURCE 3 */
#define REG_MBX_u163            (*(__IO uint16_t*)0x400F011CU) /**< (MBX) ENABLE SET 3 */
#define REG_MBX_u083            (*(__IO uint8_t*)0x400F011CU) /**< (MBX) RESULT 3 */
#define REG_MBX_u324            (*(__IO uint32_t*)0x400F0120U) /**< (MBX) SOURCE 4 */
#define REG_MBX_u164            (*(__IO uint16_t*)0x400F0120U) /**< (MBX) ENABLE SET 4 */
#define REG_MBX_u084            (*(__IO uint8_t*)0x400F0120U) /**< (MBX) RESULT 4 */
#define REG_MBX_u325            (*(__IO uint32_t*)0x400F0124U) /**< (MBX) SOURCE 5 */
#define REG_MBX_u165            (*(__IO uint16_t*)0x400F0124U) /**< (MBX) ENABLE SET 5 */
#define REG_MBX_u085            (*(__IO uint8_t*)0x400F0124U) /**< (MBX) RESULT 5 */
#define REG_MBX_u326            (*(__IO uint32_t*)0x400F0128U) /**< (MBX) SOURCE 6 */
#define REG_MBX_u166            (*(__IO uint16_t*)0x400F0128U) /**< (MBX) ENABLE SET 6 */
#define REG_MBX_u086            (*(__IO uint8_t*)0x400F0128U) /**< (MBX) RESULT 6 */
#define REG_MBX_u327            (*(__IO uint32_t*)0x400F012CU) /**< (MBX) SOURCE 7 */
#define REG_MBX_u167            (*(__IO uint16_t*)0x400F012CU) /**< (MBX) ENABLE SET 7 */
#define REG_MBX_u087            (*(__IO uint8_t*)0x400F012CU) /**< (MBX) RESULT 7 */
#define REG_MBX_RT_IDX          (*(__IO uint8_t*)0x400F0000U) /**< (MBX) MBX_Index Register */
#define REG_MBX_RT_DATA         (*(__IO uint8_t*)0x400F0001U) /**< (MBX) MBX_Data_Register */
#define REG_MBX_H2EC            (*(__IO uint32_t*)0x400F0100U) /**< (MBX) If enabled, an interrupt to the EC marked by the MBX_DATA bit in the Interrupt Aggregator will be generated whenever the Host writes this register. This register is cleared when written with FFh. */
#define REG_MBX_EC2H            (*(__IO uint8_t*)0x400F0104U) /**< (MBX) An EC write to this register will set bit EC_WR in the SMI Interrupt Source Register to '1b'. If enabled, this will generate a Host SMI. This register is cleared when written with FFh. */
#define REG_MBX_SMI_SRC         (*(__IO uint32_t*)0x400F0108U) /**< (MBX) SMI Interrupt Source Register */
#define REG_MBX_SMI_MASK        (*(__IO uint32_t*)0x400F010CU) /**< (MBX) SMI Interrupt Mask Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_MBX_INSTANCE_ */
