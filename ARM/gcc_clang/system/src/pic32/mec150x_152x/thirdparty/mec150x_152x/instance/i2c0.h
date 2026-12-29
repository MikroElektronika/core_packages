/*
 * Instance description for I2C0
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
#ifndef _MEC1507_I2C0_INSTANCE_H_
#define _MEC1507_I2C0_INSTANCE_H_

/* ========== Register definition for I2C0 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_I2C0_WCTRL          (0x40005100) /**< (I2C0) Control Register */
#define REG_I2C0_RSTS           (0x40005100) /**< (I2C0) Status Register */
#define REG_I2C0_OWN_ADDR       (0x40005104) /**< (I2C0) Own Address Register\n           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. */
#define REG_I2C0_I2CDATA        (0x40005108) /**< (I2C0) This register holds the data that are either shifted out to or shifted in from the I2C port. */
#define REG_I2C0_RSHTM          (0x40005118) /**< (I2C0) Repeated Start Hold Time Register */
#define REG_I2C0_RSVD1          (0x4000511C) /**< (I2C0) Reserved */
#define REG_I2C0_COMPL          (0x40005120) /**< (I2C0) Completion Register */
#define REG_I2C0_RSVD2          (0x40005124) /**< (I2C0) Reserved */
#define REG_I2C0_CFG            (0x40005128) /**< (I2C0) Configuration Register */
#define REG_I2C0_BUSCLK         (0x4000512C) /**< (I2C0) Bus Clock Register */
#define REG_I2C0_BLKID          (0x40005130) /**< (I2C0) Block ID Register */
#define REG_I2C0_BLKREV         (0x40005134) /**< (I2C0) Revision Register */
#define REG_I2C0_BB_CTRL        (0x40005138) /**< (I2C0) Bit-Bang Control Register */
#define REG_I2C0_CLKSYNC        (0x4000513C) /**< (I2C0) This is Clock Sync Register. This register must not be written, or undesirable results may occur.\n */
#define REG_I2C0_DATATM         (0x40005140) /**< (I2C0) Data Timing Register */
#define REG_I2C0_TMOUTSC        (0x40005144) /**< (I2C0) Time-Out Scaling Register */
#define REG_I2C0_WAKE_STS       (0x40005160) /**< (I2C0) WAKE STATUS Register */
#define REG_I2C0_WAKE_EN        (0x40005164) /**< (I2C0) WAKE ENABLE Register */
#define REG_I2C0_SLV_ADDR       (0x4000516C) /**< (I2C0) This is the Slave Address Register.\n */
#define REG_I2C0_PRM_STS        (0x40005170) /**< (I2C0) This is the Promiscuous Interrupt Register. This register bit will be functional only in Promiscuous mode.\n */
#define REG_I2C0_PRM_IEN        (0x40005174) /**< (I2C0) This is the Promiscuous Interrupt Enable Register.\n */
#define REG_I2C0_PRM_CTRL       (0x40005178) /**< (I2C0) This is the Promiscuous Control Register. This register is functional only in Promiscuous mode.\n */

#else

#define REG_I2C0_WCTRL          (*(__O  uint32_t*)0x40005100U) /**< (I2C0) Control Register */
#define REG_I2C0_RSTS           (*(__I  uint32_t*)0x40005100U) /**< (I2C0) Status Register */
#define REG_I2C0_OWN_ADDR       (*(__IO uint32_t*)0x40005104U) /**< (I2C0) Own Address Register\n           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. */
#define REG_I2C0_I2CDATA        (*(__IO uint8_t*)0x40005108U) /**< (I2C0) This register holds the data that are either shifted out to or shifted in from the I2C port. */
#define REG_I2C0_RSHTM          (*(__IO uint32_t*)0x40005118U) /**< (I2C0) Repeated Start Hold Time Register */
#define REG_I2C0_RSVD1          (*(__I  uint32_t*)0x4000511CU) /**< (I2C0) Reserved */
#define REG_I2C0_COMPL          (*(__IO uint32_t*)0x40005120U) /**< (I2C0) Completion Register */
#define REG_I2C0_RSVD2          (*(__I  uint32_t*)0x40005124U) /**< (I2C0) Reserved */
#define REG_I2C0_CFG            (*(__IO uint32_t*)0x40005128U) /**< (I2C0) Configuration Register */
#define REG_I2C0_BUSCLK         (*(__IO uint32_t*)0x4000512CU) /**< (I2C0) Bus Clock Register */
#define REG_I2C0_BLKID          (*(__I  uint8_t*)0x40005130U) /**< (I2C0) Block ID Register */
#define REG_I2C0_BLKREV         (*(__I  uint8_t*)0x40005134U) /**< (I2C0) Revision Register */
#define REG_I2C0_BB_CTRL        (*(__IO uint32_t*)0x40005138U) /**< (I2C0) Bit-Bang Control Register */
#define REG_I2C0_CLKSYNC        (*(__I  uint8_t*)0x4000513CU) /**< (I2C0) This is Clock Sync Register. This register must not be written, or undesirable results may occur.\n */
#define REG_I2C0_DATATM         (*(__IO uint32_t*)0x40005140U) /**< (I2C0) Data Timing Register */
#define REG_I2C0_TMOUTSC        (*(__IO uint32_t*)0x40005144U) /**< (I2C0) Time-Out Scaling Register */
#define REG_I2C0_WAKE_STS       (*(__IO uint32_t*)0x40005160U) /**< (I2C0) WAKE STATUS Register */
#define REG_I2C0_WAKE_EN        (*(__IO uint32_t*)0x40005164U) /**< (I2C0) WAKE ENABLE Register */
#define REG_I2C0_SLV_ADDR       (*(__IO uint8_t*)0x4000516CU) /**< (I2C0) This is the Slave Address Register.\n */
#define REG_I2C0_PRM_STS        (*(__IO uint8_t*)0x40005170U) /**< (I2C0) This is the Promiscuous Interrupt Register. This register bit will be functional only in Promiscuous mode.\n */
#define REG_I2C0_PRM_IEN        (*(__IO uint8_t*)0x40005174U) /**< (I2C0) This is the Promiscuous Interrupt Enable Register.\n */
#define REG_I2C0_PRM_CTRL       (*(__IO uint8_t*)0x40005178U) /**< (I2C0) This is the Promiscuous Control Register. This register is functional only in Promiscuous mode.\n */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1507_I2C0_INSTANCE_ */
