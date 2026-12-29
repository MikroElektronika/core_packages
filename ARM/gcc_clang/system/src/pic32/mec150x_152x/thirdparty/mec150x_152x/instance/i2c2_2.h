/*
 * Instance description for I2C2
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
#ifndef _MEC1527_I2C2_INSTANCE_H_
#define _MEC1527_I2C2_INSTANCE_H_

/* ========== Register definition for I2C2 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_I2C2_WCTRL          (0x40005300) /**< (I2C2) Control Register */
#define REG_I2C2_RSTS           (0x40005300) /**< (I2C2) Status Register */
#define REG_I2C2_OWN_ADDR       (0x40005304) /**< (I2C2) Own Address Register\n           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. */
#define REG_I2C2_I2CDATA        (0x40005308) /**< (I2C2) This register holds the data that are either shifted out to or shifted in from the I2C port. */
#define REG_I2C2_RSHTM          (0x40005318) /**< (I2C2) Repeated Start Hold Time Register */
#define REG_I2C2_RSVD1          (0x4000531C) /**< (I2C2) Reserved */
#define REG_I2C2_COMPL          (0x40005320) /**< (I2C2) Completion Register */
#define REG_I2C2_RSVD2          (0x40005324) /**< (I2C2) Reserved */
#define REG_I2C2_CFG            (0x40005328) /**< (I2C2) Configuration Register */
#define REG_I2C2_BUSCLK         (0x4000532C) /**< (I2C2) Bus Clock Register */
#define REG_I2C2_BLKID          (0x40005330) /**< (I2C2) Block ID Register */
#define REG_I2C2_BLKREV         (0x40005334) /**< (I2C2) Revision Register */
#define REG_I2C2_BB_CTRL        (0x40005338) /**< (I2C2) Bit-Bang Control Register */
#define REG_I2C2_CLKSYNC        (0x4000533C) /**< (I2C2) This is Clock Sync Register. This register must not be written, or undesirable results may occur.\n */
#define REG_I2C2_DATATM         (0x40005340) /**< (I2C2) Data Timing Register */
#define REG_I2C2_TMOUTSC        (0x40005344) /**< (I2C2) Time-Out Scaling Register */
#define REG_I2C2_WAKE_STS       (0x40005360) /**< (I2C2) WAKE STATUS Register */
#define REG_I2C2_WAKE_EN        (0x40005364) /**< (I2C2) WAKE ENABLE Register */
#define REG_I2C2_SLV_ADDR       (0x4000536C) /**< (I2C2) This is the Slave Address Register.\n */
#define REG_I2C2_PRM_STS        (0x40005370) /**< (I2C2) This is the Promiscuous Interrupt Register. This register bit will be functional only in Promiscuous mode.\n */
#define REG_I2C2_PRM_IEN        (0x40005374) /**< (I2C2) This is the Promiscuous Interrupt Enable Register.\n */
#define REG_I2C2_PRM_CTRL       (0x40005378) /**< (I2C2) This is the Promiscuous Control Register. This register is functional only in Promiscuous mode.\n */

#else

#define REG_I2C2_WCTRL          (*(__O  uint32_t*)0x40005300U) /**< (I2C2) Control Register */
#define REG_I2C2_RSTS           (*(__I  uint32_t*)0x40005300U) /**< (I2C2) Status Register */
#define REG_I2C2_OWN_ADDR       (*(__IO uint32_t*)0x40005304U) /**< (I2C2) Own Address Register\n           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. */
#define REG_I2C2_I2CDATA        (*(__IO uint8_t*)0x40005308U) /**< (I2C2) This register holds the data that are either shifted out to or shifted in from the I2C port. */
#define REG_I2C2_RSHTM          (*(__IO uint32_t*)0x40005318U) /**< (I2C2) Repeated Start Hold Time Register */
#define REG_I2C2_RSVD1          (*(__I  uint32_t*)0x4000531CU) /**< (I2C2) Reserved */
#define REG_I2C2_COMPL          (*(__IO uint32_t*)0x40005320U) /**< (I2C2) Completion Register */
#define REG_I2C2_RSVD2          (*(__I  uint32_t*)0x40005324U) /**< (I2C2) Reserved */
#define REG_I2C2_CFG            (*(__IO uint32_t*)0x40005328U) /**< (I2C2) Configuration Register */
#define REG_I2C2_BUSCLK         (*(__IO uint32_t*)0x4000532CU) /**< (I2C2) Bus Clock Register */
#define REG_I2C2_BLKID          (*(__I  uint8_t*)0x40005330U) /**< (I2C2) Block ID Register */
#define REG_I2C2_BLKREV         (*(__I  uint8_t*)0x40005334U) /**< (I2C2) Revision Register */
#define REG_I2C2_BB_CTRL        (*(__IO uint32_t*)0x40005338U) /**< (I2C2) Bit-Bang Control Register */
#define REG_I2C2_CLKSYNC        (*(__I  uint8_t*)0x4000533CU) /**< (I2C2) This is Clock Sync Register. This register must not be written, or undesirable results may occur.\n */
#define REG_I2C2_DATATM         (*(__IO uint32_t*)0x40005340U) /**< (I2C2) Data Timing Register */
#define REG_I2C2_TMOUTSC        (*(__IO uint32_t*)0x40005344U) /**< (I2C2) Time-Out Scaling Register */
#define REG_I2C2_WAKE_STS       (*(__IO uint32_t*)0x40005360U) /**< (I2C2) WAKE STATUS Register */
#define REG_I2C2_WAKE_EN        (*(__IO uint32_t*)0x40005364U) /**< (I2C2) WAKE ENABLE Register */
#define REG_I2C2_SLV_ADDR       (*(__IO uint8_t*)0x4000536CU) /**< (I2C2) This is the Slave Address Register.\n */
#define REG_I2C2_PRM_STS        (*(__IO uint8_t*)0x40005370U) /**< (I2C2) This is the Promiscuous Interrupt Register. This register bit will be functional only in Promiscuous mode.\n */
#define REG_I2C2_PRM_IEN        (*(__IO uint8_t*)0x40005374U) /**< (I2C2) This is the Promiscuous Interrupt Enable Register.\n */
#define REG_I2C2_PRM_CTRL       (*(__IO uint8_t*)0x40005378U) /**< (I2C2) This is the Promiscuous Control Register. This register is functional only in Promiscuous mode.\n */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1527_I2C2_INSTANCE_ */
