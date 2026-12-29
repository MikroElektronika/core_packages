/*
 * Instance description for I2C1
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
#ifndef _MEC1507_I2C1_INSTANCE_H_
#define _MEC1507_I2C1_INSTANCE_H_

/* ========== Register definition for I2C1 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_I2C1_WCTRL          (0x40005200) /**< (I2C1) Control Register */
#define REG_I2C1_RSTS           (0x40005200) /**< (I2C1) Status Register */
#define REG_I2C1_OWN_ADDR       (0x40005204) /**< (I2C1) Own Address Register\n           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. */
#define REG_I2C1_I2CDATA        (0x40005208) /**< (I2C1) This register holds the data that are either shifted out to or shifted in from the I2C port. */
#define REG_I2C1_RSHTM          (0x40005218) /**< (I2C1) Repeated Start Hold Time Register */
#define REG_I2C1_RSVD1          (0x4000521C) /**< (I2C1) Reserved */
#define REG_I2C1_COMPL          (0x40005220) /**< (I2C1) Completion Register */
#define REG_I2C1_RSVD2          (0x40005224) /**< (I2C1) Reserved */
#define REG_I2C1_CFG            (0x40005228) /**< (I2C1) Configuration Register */
#define REG_I2C1_BUSCLK         (0x4000522C) /**< (I2C1) Bus Clock Register */
#define REG_I2C1_BLKID          (0x40005230) /**< (I2C1) Block ID Register */
#define REG_I2C1_BLKREV         (0x40005234) /**< (I2C1) Revision Register */
#define REG_I2C1_BB_CTRL        (0x40005238) /**< (I2C1) Bit-Bang Control Register */
#define REG_I2C1_CLKSYNC        (0x4000523C) /**< (I2C1) This is Clock Sync Register. This register must not be written, or undesirable results may occur.\n */
#define REG_I2C1_DATATM         (0x40005240) /**< (I2C1) Data Timing Register */
#define REG_I2C1_TMOUTSC        (0x40005244) /**< (I2C1) Time-Out Scaling Register */
#define REG_I2C1_WAKE_STS       (0x40005260) /**< (I2C1) WAKE STATUS Register */
#define REG_I2C1_WAKE_EN        (0x40005264) /**< (I2C1) WAKE ENABLE Register */
#define REG_I2C1_SLV_ADDR       (0x4000526C) /**< (I2C1) This is the Slave Address Register.\n */
#define REG_I2C1_PRM_STS        (0x40005270) /**< (I2C1) This is the Promiscuous Interrupt Register. This register bit will be functional only in Promiscuous mode.\n */
#define REG_I2C1_PRM_IEN        (0x40005274) /**< (I2C1) This is the Promiscuous Interrupt Enable Register.\n */
#define REG_I2C1_PRM_CTRL       (0x40005278) /**< (I2C1) This is the Promiscuous Control Register. This register is functional only in Promiscuous mode.\n */

#else

#define REG_I2C1_WCTRL          (*(__O  uint32_t*)0x40005200U) /**< (I2C1) Control Register */
#define REG_I2C1_RSTS           (*(__I  uint32_t*)0x40005200U) /**< (I2C1) Status Register */
#define REG_I2C1_OWN_ADDR       (*(__IO uint32_t*)0x40005204U) /**< (I2C1) Own Address Register\n           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. */
#define REG_I2C1_I2CDATA        (*(__IO uint8_t*)0x40005208U) /**< (I2C1) This register holds the data that are either shifted out to or shifted in from the I2C port. */
#define REG_I2C1_RSHTM          (*(__IO uint32_t*)0x40005218U) /**< (I2C1) Repeated Start Hold Time Register */
#define REG_I2C1_RSVD1          (*(__I  uint32_t*)0x4000521CU) /**< (I2C1) Reserved */
#define REG_I2C1_COMPL          (*(__IO uint32_t*)0x40005220U) /**< (I2C1) Completion Register */
#define REG_I2C1_RSVD2          (*(__I  uint32_t*)0x40005224U) /**< (I2C1) Reserved */
#define REG_I2C1_CFG            (*(__IO uint32_t*)0x40005228U) /**< (I2C1) Configuration Register */
#define REG_I2C1_BUSCLK         (*(__IO uint32_t*)0x4000522CU) /**< (I2C1) Bus Clock Register */
#define REG_I2C1_BLKID          (*(__I  uint8_t*)0x40005230U) /**< (I2C1) Block ID Register */
#define REG_I2C1_BLKREV         (*(__I  uint8_t*)0x40005234U) /**< (I2C1) Revision Register */
#define REG_I2C1_BB_CTRL        (*(__IO uint32_t*)0x40005238U) /**< (I2C1) Bit-Bang Control Register */
#define REG_I2C1_CLKSYNC        (*(__I  uint8_t*)0x4000523CU) /**< (I2C1) This is Clock Sync Register. This register must not be written, or undesirable results may occur.\n */
#define REG_I2C1_DATATM         (*(__IO uint32_t*)0x40005240U) /**< (I2C1) Data Timing Register */
#define REG_I2C1_TMOUTSC        (*(__IO uint32_t*)0x40005244U) /**< (I2C1) Time-Out Scaling Register */
#define REG_I2C1_WAKE_STS       (*(__IO uint32_t*)0x40005260U) /**< (I2C1) WAKE STATUS Register */
#define REG_I2C1_WAKE_EN        (*(__IO uint32_t*)0x40005264U) /**< (I2C1) WAKE ENABLE Register */
#define REG_I2C1_SLV_ADDR       (*(__IO uint8_t*)0x4000526CU) /**< (I2C1) This is the Slave Address Register.\n */
#define REG_I2C1_PRM_STS        (*(__IO uint8_t*)0x40005270U) /**< (I2C1) This is the Promiscuous Interrupt Register. This register bit will be functional only in Promiscuous mode.\n */
#define REG_I2C1_PRM_IEN        (*(__IO uint8_t*)0x40005274U) /**< (I2C1) This is the Promiscuous Interrupt Enable Register.\n */
#define REG_I2C1_PRM_CTRL       (*(__IO uint8_t*)0x40005278U) /**< (I2C1) This is the Promiscuous Control Register. This register is functional only in Promiscuous mode.\n */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1507_I2C1_INSTANCE_ */
