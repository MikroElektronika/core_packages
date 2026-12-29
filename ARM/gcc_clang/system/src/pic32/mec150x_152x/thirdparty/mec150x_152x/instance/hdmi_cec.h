/*
 * Instance description for HDMI_CEC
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
#ifndef _MEC1507_HDMI_CEC_INSTANCE_H_
#define _MEC1507_HDMI_CEC_INSTANCE_H_

/* ========== Register definition for HDMI_CEC peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_HDMI_CEC_CTRL       (0x40006800) /**< (HDMI_CEC) HDMI CEC Control Register.     Only bits [3:0] are used. Bits [31:4] are Reserved. */
#define REG_HDMI_CEC_CLOG_ADDR  (0x40006804) /**< (HDMI_CEC) HDMI CEC Claimed Logical Address Register.     Only bits [15:0] are used. Bits [31:16] are Reserved. */
#define REG_HDMI_CEC_INITIATOR_DAT (0x40006808) /**< (HDMI_CEC) HDMI CEC Initiator Data Register.     Only bits [8:0] are used. Bits [31:9] are Reserved. */
#define REG_HDMI_CEC_FOLLOW_DAT (0x4000680C) /**< (HDMI_CEC) HDMI CEC Follower Data Register.     Only bits [8:0] are used. Bits [31:9] are Reserved. */
#define REG_HDMI_CEC_INITIATOR_STS (0x40006810) /**< (HDMI_CEC) HDMI CEC Initiator Status Register.     Only bits [6:0] are used. Bits [31:7] are Reserved. */
#define REG_HDMI_CEC_FOLLOW_STS (0x40006814) /**< (HDMI_CEC) HDMI CEC Follower Status Register.     Only bits [6:0] are used. Bits [31:7] are Reserved. */
#define REG_HDMI_CEC_INITIATOR_CTRL (0x40006818) /**< (HDMI_CEC) HDMI CEC Initiator Control Register.     Only bits [6:0] are used. Bits [31:7] are Reserved. */
#define REG_HDMI_CEC_FOLLOW_CTRL (0x4000681C) /**< (HDMI_CEC) HDMI CEC Follower Control Register.     Only bits [6:0] are used. Bits [31:7] are Reserved. */
#define REG_HDMI_CEC_CLK_DIV    (0x40006820) /**< (HDMI_CEC) HDMI CEC Clock Divier Register.\n    Reset value of this reister is 0x01E0.\n */

#else

#define REG_HDMI_CEC_CTRL       (*(__IO uint8_t*)0x40006800U) /**< (HDMI_CEC) HDMI CEC Control Register.     Only bits [3:0] are used. Bits [31:4] are Reserved. */
#define REG_HDMI_CEC_CLOG_ADDR  (*(__I  uint16_t*)0x40006804U) /**< (HDMI_CEC) HDMI CEC Claimed Logical Address Register.     Only bits [15:0] are used. Bits [31:16] are Reserved. */
#define REG_HDMI_CEC_INITIATOR_DAT (*(__O  uint16_t*)0x40006808U) /**< (HDMI_CEC) HDMI CEC Initiator Data Register.     Only bits [8:0] are used. Bits [31:9] are Reserved. */
#define REG_HDMI_CEC_FOLLOW_DAT (*(__I  uint16_t*)0x4000680CU) /**< (HDMI_CEC) HDMI CEC Follower Data Register.     Only bits [8:0] are used. Bits [31:9] are Reserved. */
#define REG_HDMI_CEC_INITIATOR_STS (*(__IO uint8_t*)0x40006810U) /**< (HDMI_CEC) HDMI CEC Initiator Status Register.     Only bits [6:0] are used. Bits [31:7] are Reserved. */
#define REG_HDMI_CEC_FOLLOW_STS (*(__IO uint8_t*)0x40006814U) /**< (HDMI_CEC) HDMI CEC Follower Status Register.     Only bits [6:0] are used. Bits [31:7] are Reserved. */
#define REG_HDMI_CEC_INITIATOR_CTRL (*(__IO uint8_t*)0x40006818U) /**< (HDMI_CEC) HDMI CEC Initiator Control Register.     Only bits [6:0] are used. Bits [31:7] are Reserved. */
#define REG_HDMI_CEC_FOLLOW_CTRL (*(__IO uint8_t*)0x4000681CU) /**< (HDMI_CEC) HDMI CEC Follower Control Register.     Only bits [6:0] are used. Bits [31:7] are Reserved. */
#define REG_HDMI_CEC_CLK_DIV    (*(__IO uint32_t*)0x40006820U) /**< (HDMI_CEC) HDMI CEC Clock Divier Register.\n    Reset value of this reister is 0x01E0.\n */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1507_HDMI_CEC_INSTANCE_ */
