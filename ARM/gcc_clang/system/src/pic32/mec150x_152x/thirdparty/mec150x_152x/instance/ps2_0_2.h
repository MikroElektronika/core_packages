/*
 * Instance description for PS2_0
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
#ifndef _MEC1515H_D0_NB_PS2_0_INSTANCE_H_
#define _MEC1515H_D0_NB_PS2_0_INSTANCE_H_

/* ========== Register definition for PS2_0 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_PS2_0_TX_DATA       (0x40009000) /**< (PS2_0) Writes to bits 7:0 of this register start a transmission of the data in this register to the peripheral */
#define REG_PS2_0_RX_DATA       (0x40009000) /**< (PS2_0) Data received from a peripheral are recorded in this register in bits 7:0. */
#define REG_PS2_0_CONTROL       (0x40009004) /**< (PS2_0) PS2 Control Register */
#define REG_PS2_0_STATUS        (0x40009008) /**< (PS2_0) PS2 Status Register */

#else

#define REG_PS2_0_TX_DATA       (*(__O  uint32_t*)0x40009000U) /**< (PS2_0) Writes to bits 7:0 of this register start a transmission of the data in this register to the peripheral */
#define REG_PS2_0_RX_DATA       (*(__I  uint32_t*)0x40009000U) /**< (PS2_0) Data received from a peripheral are recorded in this register in bits 7:0. */
#define REG_PS2_0_CONTROL       (*(__IO uint32_t*)0x40009004U) /**< (PS2_0) PS2 Control Register */
#define REG_PS2_0_STATUS        (*(__IO uint32_t*)0x40009008U) /**< (PS2_0) PS2 Status Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_PS2_0_INSTANCE_ */
