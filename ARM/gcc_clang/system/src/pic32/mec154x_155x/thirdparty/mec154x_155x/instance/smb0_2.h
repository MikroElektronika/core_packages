/*
 * Instance description for SMB0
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
#ifndef _MEC155x_SMB0_INSTANCE_H_
#define _MEC155x_SMB0_INSTANCE_H_

/* ========== Register definition for SMB0 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_SMB0_WCTRL          (0x40004000) /**< (SMB0) Control Register */
#define REG_SMB0_RSTS           (0x40004000) /**< (SMB0) Status Register */
#define REG_SMB0_OWN_ADDR       (0x40004004) /**< (SMB0) Own Address Register           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. */
#define REG_SMB0_I2CDATA        (0x40004008) /**< (SMB0) This register holds the data that are either shifted out to or shifted in from the I2C port. */
#define REG_SMB0_RSVD1          (0x40004009) /**< (SMB0) Reserved */
#define REG_SMB0_RSVD10         (0x40004009) /**< (SMB0) Reserved 0 */
#define REG_SMB0_RSVD11         (0x4000400A) /**< (SMB0) Reserved 1 */
#define REG_SMB0_RSVD12         (0x4000400B) /**< (SMB0) Reserved 2 */
#define REG_SMB0_MCMD           (0x4000400C) /**< (SMB0) SMBus Master Command Register */
#define REG_SMB0_MCMD0          (0x4000400C) /**< (SMB0) SMBus Master Command Register 0 */
#define REG_SMB0_SCMD           (0x40004010) /**< (SMB0) SMBus Slave Command Register */
#define REG_SMB0_SCMD0          (0x40004010) /**< (SMB0) SMBus Slave Command Register 0 */
#define REG_SMB0_PEC            (0x40004014) /**< (SMB0) Packet Error Check (PEC) Register */
#define REG_SMB0_RSHTM          (0x40004018) /**< (SMB0) Repeated Start Hold Time Register */
#define REG_SMB0_EXTND_LEN      (0x4000401C) /**< (SMB0) Extended Length Register */
#define REG_SMB0_COMPL          (0x40004020) /**< (SMB0) Completion Register */
#define REG_SMB0_COMPL0         (0x40004020) /**< (SMB0) Completion Register 0 */
#define REG_SMB0_IDLSC          (0x40004024) /**< (SMB0) Idle Scaling Register */
#define REG_SMB0_CFG            (0x40004028) /**< (SMB0) Configuration Register */
#define REG_SMB0_CFG0           (0x40004028) /**< (SMB0) Configuration Register 0 */
#define REG_SMB0_BUSCLK         (0x4000402C) /**< (SMB0) Bus Clock Register */
#define REG_SMB0_BLKID          (0x40004030) /**< (SMB0) Block ID Register */
#define REG_SMB0_BLKREV         (0x40004034) /**< (SMB0) Revision Register */
#define REG_SMB0_BBCTRL         (0x40004038) /**< (SMB0) Bit-Bang Control Register */
#define REG_SMB0_TEST           (0x4000403C) /**< (SMB0) Test */
#define REG_SMB0_DATATM         (0x40004040) /**< (SMB0) Data Timing Register */
#define REG_SMB0_TMOUTSC        (0x40004044) /**< (SMB0) Time-Out Scaling Register */
#define REG_SMB0_SLV_TXB        (0x40004048) /**< (SMB0) SMBus Slave Transmit Buffer Register */
#define REG_SMB0_SLV_RXB        (0x4000404C) /**< (SMB0) SMBus Slave Receive Buffer Register */
#define REG_SMB0_MTR_TXB        (0x40004050) /**< (SMB0) SMBus Master Transmit Buffer Register */
#define REG_SMB0_MTR_RXB        (0x40004054) /**< (SMB0) SMBus Master Receive Buffer Register */
#define REG_SMB0_WAKE_STS       (0x40004060) /**< (SMB0) WAKE STATUS Register */
#define REG_SMB0_WAKE_EN        (0x40004064) /**< (SMB0) WAKE ENABLE Register */
#define REG_SMB0_SLV_ADDR       (0x4000406C) /**< (SMB0) This is the Slave Address Register */
#define REG_SMB0_PRM_STS        (0x40004070) /**< (SMB0) This is the Promiscuous Interrupt Register */
#define REG_SMB0_PRM_IEN        (0x40004074) /**< (SMB0) This is the Promiscuous Interrupt Enable Register */
#define REG_SMB0_PRM_CTRL       (0x40004078) /**< (SMB0) This is the Promiscuous Control Register */
#define REG_SMB0_SHDW_DATA      (0x4000407C) /**< (SMB0) This is the I2C Shadow Data Register */

#else

#define REG_SMB0_WCTRL          (*(__O  uint32_t*)0x40004000U) /**< (SMB0) Control Register */
#define REG_SMB0_RSTS           (*(__I  uint32_t*)0x40004000U) /**< (SMB0) Status Register */
#define REG_SMB0_OWN_ADDR       (*(__IO uint32_t*)0x40004004U) /**< (SMB0) Own Address Register           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. */
#define REG_SMB0_I2CDATA        (*(__IO uint8_t*)0x40004008U) /**< (SMB0) This register holds the data that are either shifted out to or shifted in from the I2C port. */
#define REG_SMB0_RSVD1          (*(__I  uint8_t*)0x40004009U) /**< (SMB0) Reserved */
#define REG_SMB0_RSVD10         (*(__I  uint8_t*)0x40004009U) /**< (SMB0) Reserved 0 */
#define REG_SMB0_RSVD11         (*(__I  uint8_t*)0x4000400AU) /**< (SMB0) Reserved 1 */
#define REG_SMB0_RSVD12         (*(__I  uint8_t*)0x4000400BU) /**< (SMB0) Reserved 2 */
#define REG_SMB0_MCMD           (*(__IO uint32_t*)0x4000400CU) /**< (SMB0) SMBus Master Command Register */
#define REG_SMB0_MCMD0          (*(__IO uint32_t*)0x4000400CU) /**< (SMB0) SMBus Master Command Register 0 */
#define REG_SMB0_SCMD           (*(__IO uint32_t*)0x40004010U) /**< (SMB0) SMBus Slave Command Register */
#define REG_SMB0_SCMD0          (*(__IO uint32_t*)0x40004010U) /**< (SMB0) SMBus Slave Command Register 0 */
#define REG_SMB0_PEC            (*(__IO uint32_t*)0x40004014U) /**< (SMB0) Packet Error Check (PEC) Register */
#define REG_SMB0_RSHTM          (*(__IO uint32_t*)0x40004018U) /**< (SMB0) Repeated Start Hold Time Register */
#define REG_SMB0_EXTND_LEN      (*(__I  uint32_t*)0x4000401CU) /**< (SMB0) Extended Length Register */
#define REG_SMB0_COMPL          (*(__IO uint32_t*)0x40004020U) /**< (SMB0) Completion Register */
#define REG_SMB0_COMPL0         (*(__IO uint32_t*)0x40004020U) /**< (SMB0) Completion Register 0 */
#define REG_SMB0_IDLSC          (*(__IO uint32_t*)0x40004024U) /**< (SMB0) Idle Scaling Register */
#define REG_SMB0_CFG            (*(__IO uint32_t*)0x40004028U) /**< (SMB0) Configuration Register */
#define REG_SMB0_CFG0           (*(__IO uint32_t*)0x40004028U) /**< (SMB0) Configuration Register 0 */
#define REG_SMB0_BUSCLK         (*(__IO uint32_t*)0x4000402CU) /**< (SMB0) Bus Clock Register */
#define REG_SMB0_BLKID          (*(__I  uint8_t*)0x40004030U) /**< (SMB0) Block ID Register */
#define REG_SMB0_BLKREV         (*(__I  uint8_t*)0x40004034U) /**< (SMB0) Revision Register */
#define REG_SMB0_BBCTRL         (*(__IO uint32_t*)0x40004038U) /**< (SMB0) Bit-Bang Control Register */
#define REG_SMB0_TEST           (*(__I  uint8_t*)0x4000403CU) /**< (SMB0) Test */
#define REG_SMB0_DATATM         (*(__IO uint32_t*)0x40004040U) /**< (SMB0) Data Timing Register */
#define REG_SMB0_TMOUTSC        (*(__IO uint32_t*)0x40004044U) /**< (SMB0) Time-Out Scaling Register */
#define REG_SMB0_SLV_TXB        (*(__IO uint32_t*)0x40004048U) /**< (SMB0) SMBus Slave Transmit Buffer Register */
#define REG_SMB0_SLV_RXB        (*(__IO uint32_t*)0x4000404CU) /**< (SMB0) SMBus Slave Receive Buffer Register */
#define REG_SMB0_MTR_TXB        (*(__IO uint32_t*)0x40004050U) /**< (SMB0) SMBus Master Transmit Buffer Register */
#define REG_SMB0_MTR_RXB        (*(__IO uint32_t*)0x40004054U) /**< (SMB0) SMBus Master Receive Buffer Register */
#define REG_SMB0_WAKE_STS       (*(__IO uint32_t*)0x40004060U) /**< (SMB0) WAKE STATUS Register */
#define REG_SMB0_WAKE_EN        (*(__IO uint32_t*)0x40004064U) /**< (SMB0) WAKE ENABLE Register */
#define REG_SMB0_SLV_ADDR       (*(__IO uint8_t*)0x4000406CU) /**< (SMB0) This is the Slave Address Register */
#define REG_SMB0_PRM_STS        (*(__IO uint8_t*)0x40004070U) /**< (SMB0) This is the Promiscuous Interrupt Register */
#define REG_SMB0_PRM_IEN        (*(__IO uint8_t*)0x40004074U) /**< (SMB0) This is the Promiscuous Interrupt Enable Register */
#define REG_SMB0_PRM_CTRL       (*(__IO uint8_t*)0x40004078U) /**< (SMB0) This is the Promiscuous Control Register */
#define REG_SMB0_SHDW_DATA      (*(__IO uint8_t*)0x4000407CU) /**< (SMB0) This is the I2C Shadow Data Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

/* ========== Instance Parameter definitions for SMB0 peripheral ========== */
#define SMB0_DMA_ID_TARGET                       0          /* device number of SMB0 DMA target trigger */
#define SMB0_DMA_ID_HOST                         1          /* device number of SMB0 DMA host trigger */

#endif /* _MEC155x_SMB0_INSTANCE_ */
