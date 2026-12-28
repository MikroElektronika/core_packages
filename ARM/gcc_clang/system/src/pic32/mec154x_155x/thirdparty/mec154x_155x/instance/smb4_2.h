/*
 * Instance description for SMB4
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
#ifndef _MEC155x_SMB4_INSTANCE_H_
#define _MEC155x_SMB4_INSTANCE_H_

/* ========== Register definition for SMB4 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_SMB4_WCTRL          (0x40005000) /**< (SMB4) Control Register */
#define REG_SMB4_RSTS           (0x40005000) /**< (SMB4) Status Register */
#define REG_SMB4_OWN_ADDR       (0x40005004) /**< (SMB4) Own Address Register           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. */
#define REG_SMB4_I2CDATA        (0x40005008) /**< (SMB4) This register holds the data that are either shifted out to or shifted in from the I2C port. */
#define REG_SMB4_RSVD1          (0x40005009) /**< (SMB4) Reserved */
#define REG_SMB4_RSVD10         (0x40005009) /**< (SMB4) Reserved 0 */
#define REG_SMB4_RSVD11         (0x4000500A) /**< (SMB4) Reserved 1 */
#define REG_SMB4_RSVD12         (0x4000500B) /**< (SMB4) Reserved 2 */
#define REG_SMB4_MCMD           (0x4000500C) /**< (SMB4) SMBus Master Command Register */
#define REG_SMB4_MCMD0          (0x4000500C) /**< (SMB4) SMBus Master Command Register 0 */
#define REG_SMB4_SCMD           (0x40005010) /**< (SMB4) SMBus Slave Command Register */
#define REG_SMB4_SCMD0          (0x40005010) /**< (SMB4) SMBus Slave Command Register 0 */
#define REG_SMB4_PEC            (0x40005014) /**< (SMB4) Packet Error Check (PEC) Register */
#define REG_SMB4_RSHTM          (0x40005018) /**< (SMB4) Repeated Start Hold Time Register */
#define REG_SMB4_EXTND_LEN      (0x4000501C) /**< (SMB4) Extended Length Register */
#define REG_SMB4_COMPL          (0x40005020) /**< (SMB4) Completion Register */
#define REG_SMB4_COMPL0         (0x40005020) /**< (SMB4) Completion Register 0 */
#define REG_SMB4_IDLSC          (0x40005024) /**< (SMB4) Idle Scaling Register */
#define REG_SMB4_CFG            (0x40005028) /**< (SMB4) Configuration Register */
#define REG_SMB4_CFG0           (0x40005028) /**< (SMB4) Configuration Register 0 */
#define REG_SMB4_BUSCLK         (0x4000502C) /**< (SMB4) Bus Clock Register */
#define REG_SMB4_BLKID          (0x40005030) /**< (SMB4) Block ID Register */
#define REG_SMB4_BLKREV         (0x40005034) /**< (SMB4) Revision Register */
#define REG_SMB4_BBCTRL         (0x40005038) /**< (SMB4) Bit-Bang Control Register */
#define REG_SMB4_TEST           (0x4000503C) /**< (SMB4) Test */
#define REG_SMB4_DATATM         (0x40005040) /**< (SMB4) Data Timing Register */
#define REG_SMB4_TMOUTSC        (0x40005044) /**< (SMB4) Time-Out Scaling Register */
#define REG_SMB4_SLV_TXB        (0x40005048) /**< (SMB4) SMBus Slave Transmit Buffer Register */
#define REG_SMB4_SLV_RXB        (0x4000504C) /**< (SMB4) SMBus Slave Receive Buffer Register */
#define REG_SMB4_MTR_TXB        (0x40005050) /**< (SMB4) SMBus Master Transmit Buffer Register */
#define REG_SMB4_MTR_RXB        (0x40005054) /**< (SMB4) SMBus Master Receive Buffer Register */
#define REG_SMB4_WAKE_STS       (0x40005060) /**< (SMB4) WAKE STATUS Register */
#define REG_SMB4_WAKE_EN        (0x40005064) /**< (SMB4) WAKE ENABLE Register */
#define REG_SMB4_SLV_ADDR       (0x4000506C) /**< (SMB4) This is the Slave Address Register */
#define REG_SMB4_PRM_STS        (0x40005070) /**< (SMB4) This is the Promiscuous Interrupt Register */
#define REG_SMB4_PRM_IEN        (0x40005074) /**< (SMB4) This is the Promiscuous Interrupt Enable Register */
#define REG_SMB4_PRM_CTRL       (0x40005078) /**< (SMB4) This is the Promiscuous Control Register */
#define REG_SMB4_SHDW_DATA      (0x4000507C) /**< (SMB4) This is the I2C Shadow Data Register */

#else

#define REG_SMB4_WCTRL          (*(__O  uint32_t*)0x40005000U) /**< (SMB4) Control Register */
#define REG_SMB4_RSTS           (*(__I  uint32_t*)0x40005000U) /**< (SMB4) Status Register */
#define REG_SMB4_OWN_ADDR       (*(__IO uint32_t*)0x40005004U) /**< (SMB4) Own Address Register           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. */
#define REG_SMB4_I2CDATA        (*(__IO uint8_t*)0x40005008U) /**< (SMB4) This register holds the data that are either shifted out to or shifted in from the I2C port. */
#define REG_SMB4_RSVD1          (*(__I  uint8_t*)0x40005009U) /**< (SMB4) Reserved */
#define REG_SMB4_RSVD10         (*(__I  uint8_t*)0x40005009U) /**< (SMB4) Reserved 0 */
#define REG_SMB4_RSVD11         (*(__I  uint8_t*)0x4000500AU) /**< (SMB4) Reserved 1 */
#define REG_SMB4_RSVD12         (*(__I  uint8_t*)0x4000500BU) /**< (SMB4) Reserved 2 */
#define REG_SMB4_MCMD           (*(__IO uint32_t*)0x4000500CU) /**< (SMB4) SMBus Master Command Register */
#define REG_SMB4_MCMD0          (*(__IO uint32_t*)0x4000500CU) /**< (SMB4) SMBus Master Command Register 0 */
#define REG_SMB4_SCMD           (*(__IO uint32_t*)0x40005010U) /**< (SMB4) SMBus Slave Command Register */
#define REG_SMB4_SCMD0          (*(__IO uint32_t*)0x40005010U) /**< (SMB4) SMBus Slave Command Register 0 */
#define REG_SMB4_PEC            (*(__IO uint32_t*)0x40005014U) /**< (SMB4) Packet Error Check (PEC) Register */
#define REG_SMB4_RSHTM          (*(__IO uint32_t*)0x40005018U) /**< (SMB4) Repeated Start Hold Time Register */
#define REG_SMB4_EXTND_LEN      (*(__I  uint32_t*)0x4000501CU) /**< (SMB4) Extended Length Register */
#define REG_SMB4_COMPL          (*(__IO uint32_t*)0x40005020U) /**< (SMB4) Completion Register */
#define REG_SMB4_COMPL0         (*(__IO uint32_t*)0x40005020U) /**< (SMB4) Completion Register 0 */
#define REG_SMB4_IDLSC          (*(__IO uint32_t*)0x40005024U) /**< (SMB4) Idle Scaling Register */
#define REG_SMB4_CFG            (*(__IO uint32_t*)0x40005028U) /**< (SMB4) Configuration Register */
#define REG_SMB4_CFG0           (*(__IO uint32_t*)0x40005028U) /**< (SMB4) Configuration Register 0 */
#define REG_SMB4_BUSCLK         (*(__IO uint32_t*)0x4000502CU) /**< (SMB4) Bus Clock Register */
#define REG_SMB4_BLKID          (*(__I  uint8_t*)0x40005030U) /**< (SMB4) Block ID Register */
#define REG_SMB4_BLKREV         (*(__I  uint8_t*)0x40005034U) /**< (SMB4) Revision Register */
#define REG_SMB4_BBCTRL         (*(__IO uint32_t*)0x40005038U) /**< (SMB4) Bit-Bang Control Register */
#define REG_SMB4_TEST           (*(__I  uint8_t*)0x4000503CU) /**< (SMB4) Test */
#define REG_SMB4_DATATM         (*(__IO uint32_t*)0x40005040U) /**< (SMB4) Data Timing Register */
#define REG_SMB4_TMOUTSC        (*(__IO uint32_t*)0x40005044U) /**< (SMB4) Time-Out Scaling Register */
#define REG_SMB4_SLV_TXB        (*(__IO uint32_t*)0x40005048U) /**< (SMB4) SMBus Slave Transmit Buffer Register */
#define REG_SMB4_SLV_RXB        (*(__IO uint32_t*)0x4000504CU) /**< (SMB4) SMBus Slave Receive Buffer Register */
#define REG_SMB4_MTR_TXB        (*(__IO uint32_t*)0x40005050U) /**< (SMB4) SMBus Master Transmit Buffer Register */
#define REG_SMB4_MTR_RXB        (*(__IO uint32_t*)0x40005054U) /**< (SMB4) SMBus Master Receive Buffer Register */
#define REG_SMB4_WAKE_STS       (*(__IO uint32_t*)0x40005060U) /**< (SMB4) WAKE STATUS Register */
#define REG_SMB4_WAKE_EN        (*(__IO uint32_t*)0x40005064U) /**< (SMB4) WAKE ENABLE Register */
#define REG_SMB4_SLV_ADDR       (*(__IO uint8_t*)0x4000506CU) /**< (SMB4) This is the Slave Address Register */
#define REG_SMB4_PRM_STS        (*(__IO uint8_t*)0x40005070U) /**< (SMB4) This is the Promiscuous Interrupt Register */
#define REG_SMB4_PRM_IEN        (*(__IO uint8_t*)0x40005074U) /**< (SMB4) This is the Promiscuous Interrupt Enable Register */
#define REG_SMB4_PRM_CTRL       (*(__IO uint8_t*)0x40005078U) /**< (SMB4) This is the Promiscuous Control Register */
#define REG_SMB4_SHDW_DATA      (*(__IO uint8_t*)0x4000507CU) /**< (SMB4) This is the I2C Shadow Data Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

/* ========== Instance Parameter definitions for SMB4 peripheral ========== */
#define SMB4_DMA_ID_TARGET                       8          /* device number of SMB4 DMA target trigger */
#define SMB4_DMA_ID_HOST                         9          /* device number of SMB4 DMA host trigger */

#endif /* _MEC155x_SMB4_INSTANCE_ */
