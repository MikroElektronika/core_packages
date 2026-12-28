/*
 * Instance description for SMB3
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
#ifndef _MEC155x_SMB3_INSTANCE_H_
#define _MEC155x_SMB3_INSTANCE_H_

/* ========== Register definition for SMB3 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_SMB3_WCTRL          (0x40004C00) /**< (SMB3) Control Register */
#define REG_SMB3_RSTS           (0x40004C00) /**< (SMB3) Status Register */
#define REG_SMB3_OWN_ADDR       (0x40004C04) /**< (SMB3) Own Address Register           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. */
#define REG_SMB3_I2CDATA        (0x40004C08) /**< (SMB3) This register holds the data that are either shifted out to or shifted in from the I2C port. */
#define REG_SMB3_RSVD1          (0x40004C09) /**< (SMB3) Reserved */
#define REG_SMB3_RSVD10         (0x40004C09) /**< (SMB3) Reserved 0 */
#define REG_SMB3_RSVD11         (0x40004C0A) /**< (SMB3) Reserved 1 */
#define REG_SMB3_RSVD12         (0x40004C0B) /**< (SMB3) Reserved 2 */
#define REG_SMB3_MCMD           (0x40004C0C) /**< (SMB3) SMBus Master Command Register */
#define REG_SMB3_MCMD0          (0x40004C0C) /**< (SMB3) SMBus Master Command Register 0 */
#define REG_SMB3_SCMD           (0x40004C10) /**< (SMB3) SMBus Slave Command Register */
#define REG_SMB3_SCMD0          (0x40004C10) /**< (SMB3) SMBus Slave Command Register 0 */
#define REG_SMB3_PEC            (0x40004C14) /**< (SMB3) Packet Error Check (PEC) Register */
#define REG_SMB3_RSHTM          (0x40004C18) /**< (SMB3) Repeated Start Hold Time Register */
#define REG_SMB3_EXTND_LEN      (0x40004C1C) /**< (SMB3) Extended Length Register */
#define REG_SMB3_COMPL          (0x40004C20) /**< (SMB3) Completion Register */
#define REG_SMB3_COMPL0         (0x40004C20) /**< (SMB3) Completion Register 0 */
#define REG_SMB3_IDLSC          (0x40004C24) /**< (SMB3) Idle Scaling Register */
#define REG_SMB3_CFG            (0x40004C28) /**< (SMB3) Configuration Register */
#define REG_SMB3_CFG0           (0x40004C28) /**< (SMB3) Configuration Register 0 */
#define REG_SMB3_BUSCLK         (0x40004C2C) /**< (SMB3) Bus Clock Register */
#define REG_SMB3_BLKID          (0x40004C30) /**< (SMB3) Block ID Register */
#define REG_SMB3_BLKREV         (0x40004C34) /**< (SMB3) Revision Register */
#define REG_SMB3_BBCTRL         (0x40004C38) /**< (SMB3) Bit-Bang Control Register */
#define REG_SMB3_TEST           (0x40004C3C) /**< (SMB3) Test */
#define REG_SMB3_DATATM         (0x40004C40) /**< (SMB3) Data Timing Register */
#define REG_SMB3_TMOUTSC        (0x40004C44) /**< (SMB3) Time-Out Scaling Register */
#define REG_SMB3_SLV_TXB        (0x40004C48) /**< (SMB3) SMBus Slave Transmit Buffer Register */
#define REG_SMB3_SLV_RXB        (0x40004C4C) /**< (SMB3) SMBus Slave Receive Buffer Register */
#define REG_SMB3_MTR_TXB        (0x40004C50) /**< (SMB3) SMBus Master Transmit Buffer Register */
#define REG_SMB3_MTR_RXB        (0x40004C54) /**< (SMB3) SMBus Master Receive Buffer Register */
#define REG_SMB3_WAKE_STS       (0x40004C60) /**< (SMB3) WAKE STATUS Register */
#define REG_SMB3_WAKE_EN        (0x40004C64) /**< (SMB3) WAKE ENABLE Register */
#define REG_SMB3_SLV_ADDR       (0x40004C6C) /**< (SMB3) This is the Slave Address Register */
#define REG_SMB3_PRM_STS        (0x40004C70) /**< (SMB3) This is the Promiscuous Interrupt Register */
#define REG_SMB3_PRM_IEN        (0x40004C74) /**< (SMB3) This is the Promiscuous Interrupt Enable Register */
#define REG_SMB3_PRM_CTRL       (0x40004C78) /**< (SMB3) This is the Promiscuous Control Register */
#define REG_SMB3_SHDW_DATA      (0x40004C7C) /**< (SMB3) This is the I2C Shadow Data Register */

#else

#define REG_SMB3_WCTRL          (*(__O  uint32_t*)0x40004C00U) /**< (SMB3) Control Register */
#define REG_SMB3_RSTS           (*(__I  uint32_t*)0x40004C00U) /**< (SMB3) Status Register */
#define REG_SMB3_OWN_ADDR       (*(__IO uint32_t*)0x40004C04U) /**< (SMB3) Own Address Register           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. */
#define REG_SMB3_I2CDATA        (*(__IO uint8_t*)0x40004C08U) /**< (SMB3) This register holds the data that are either shifted out to or shifted in from the I2C port. */
#define REG_SMB3_RSVD1          (*(__I  uint8_t*)0x40004C09U) /**< (SMB3) Reserved */
#define REG_SMB3_RSVD10         (*(__I  uint8_t*)0x40004C09U) /**< (SMB3) Reserved 0 */
#define REG_SMB3_RSVD11         (*(__I  uint8_t*)0x40004C0AU) /**< (SMB3) Reserved 1 */
#define REG_SMB3_RSVD12         (*(__I  uint8_t*)0x40004C0BU) /**< (SMB3) Reserved 2 */
#define REG_SMB3_MCMD           (*(__IO uint32_t*)0x40004C0CU) /**< (SMB3) SMBus Master Command Register */
#define REG_SMB3_MCMD0          (*(__IO uint32_t*)0x40004C0CU) /**< (SMB3) SMBus Master Command Register 0 */
#define REG_SMB3_SCMD           (*(__IO uint32_t*)0x40004C10U) /**< (SMB3) SMBus Slave Command Register */
#define REG_SMB3_SCMD0          (*(__IO uint32_t*)0x40004C10U) /**< (SMB3) SMBus Slave Command Register 0 */
#define REG_SMB3_PEC            (*(__IO uint32_t*)0x40004C14U) /**< (SMB3) Packet Error Check (PEC) Register */
#define REG_SMB3_RSHTM          (*(__IO uint32_t*)0x40004C18U) /**< (SMB3) Repeated Start Hold Time Register */
#define REG_SMB3_EXTND_LEN      (*(__I  uint32_t*)0x40004C1CU) /**< (SMB3) Extended Length Register */
#define REG_SMB3_COMPL          (*(__IO uint32_t*)0x40004C20U) /**< (SMB3) Completion Register */
#define REG_SMB3_COMPL0         (*(__IO uint32_t*)0x40004C20U) /**< (SMB3) Completion Register 0 */
#define REG_SMB3_IDLSC          (*(__IO uint32_t*)0x40004C24U) /**< (SMB3) Idle Scaling Register */
#define REG_SMB3_CFG            (*(__IO uint32_t*)0x40004C28U) /**< (SMB3) Configuration Register */
#define REG_SMB3_CFG0           (*(__IO uint32_t*)0x40004C28U) /**< (SMB3) Configuration Register 0 */
#define REG_SMB3_BUSCLK         (*(__IO uint32_t*)0x40004C2CU) /**< (SMB3) Bus Clock Register */
#define REG_SMB3_BLKID          (*(__I  uint8_t*)0x40004C30U) /**< (SMB3) Block ID Register */
#define REG_SMB3_BLKREV         (*(__I  uint8_t*)0x40004C34U) /**< (SMB3) Revision Register */
#define REG_SMB3_BBCTRL         (*(__IO uint32_t*)0x40004C38U) /**< (SMB3) Bit-Bang Control Register */
#define REG_SMB3_TEST           (*(__I  uint8_t*)0x40004C3CU) /**< (SMB3) Test */
#define REG_SMB3_DATATM         (*(__IO uint32_t*)0x40004C40U) /**< (SMB3) Data Timing Register */
#define REG_SMB3_TMOUTSC        (*(__IO uint32_t*)0x40004C44U) /**< (SMB3) Time-Out Scaling Register */
#define REG_SMB3_SLV_TXB        (*(__IO uint32_t*)0x40004C48U) /**< (SMB3) SMBus Slave Transmit Buffer Register */
#define REG_SMB3_SLV_RXB        (*(__IO uint32_t*)0x40004C4CU) /**< (SMB3) SMBus Slave Receive Buffer Register */
#define REG_SMB3_MTR_TXB        (*(__IO uint32_t*)0x40004C50U) /**< (SMB3) SMBus Master Transmit Buffer Register */
#define REG_SMB3_MTR_RXB        (*(__IO uint32_t*)0x40004C54U) /**< (SMB3) SMBus Master Receive Buffer Register */
#define REG_SMB3_WAKE_STS       (*(__IO uint32_t*)0x40004C60U) /**< (SMB3) WAKE STATUS Register */
#define REG_SMB3_WAKE_EN        (*(__IO uint32_t*)0x40004C64U) /**< (SMB3) WAKE ENABLE Register */
#define REG_SMB3_SLV_ADDR       (*(__IO uint8_t*)0x40004C6CU) /**< (SMB3) This is the Slave Address Register */
#define REG_SMB3_PRM_STS        (*(__IO uint8_t*)0x40004C70U) /**< (SMB3) This is the Promiscuous Interrupt Register */
#define REG_SMB3_PRM_IEN        (*(__IO uint8_t*)0x40004C74U) /**< (SMB3) This is the Promiscuous Interrupt Enable Register */
#define REG_SMB3_PRM_CTRL       (*(__IO uint8_t*)0x40004C78U) /**< (SMB3) This is the Promiscuous Control Register */
#define REG_SMB3_SHDW_DATA      (*(__IO uint8_t*)0x40004C7CU) /**< (SMB3) This is the I2C Shadow Data Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

/* ========== Instance Parameter definitions for SMB3 peripheral ========== */
#define SMB3_DMA_ID_TARGET                       6          /* device number of SMB3 DMA target trigger */
#define SMB3_DMA_ID_HOST                         7          /* device number of SMB3 DMA host trigger */

#endif /* _MEC155x_SMB3_INSTANCE_ */
