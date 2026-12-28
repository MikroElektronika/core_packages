/*
 * Instance description for EEPROM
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
#ifndef _MEC1503H_L1_SZ_EEPROM_INSTANCE_H_
#define _MEC1503H_L1_SZ_EEPROM_INSTANCE_H_

/* ========== Register definition for EEPROM peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_EEPROM_MODE         (0x40002C00) /**< (EEPROM) EEPROM Mode Register */
#define REG_EEPROM_EXE          (0x40002C04) /**< (EEPROM) EEPROM Execute Register */
#define REG_EEPROM_STS          (0x40002C08) /**< (EEPROM) EEPROM Status Register */
#define REG_EEPROM_IEN          (0x40002C0C) /**< (EEPROM) EEPROM Interrupt Enable Register */
#define REG_EEPROM_PSWD         (0x40002C10) /**< (EEPROM) EEPROM Password Register */
#define REG_EEPROM_UNLOCK       (0x40002C14) /**< (EEPROM) EEPROM Unlock Register */
#define REG_EEPROM_LOCK         (0x40002C18) /**< (EEPROM) EEPROM Lock Register */
#define REG_EEPROM_RSVD         (0x40002C1C) /**< (EEPROM) Reserved */
#define REG_EEPROM_EEBUF        (0x40002C20) /**< (EEPROM) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. */
#define REG_EEPROM_EEBUF0       (0x40002C20) /**< (EEPROM) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. 0 */
#define REG_EEPROM_EEBUF1       (0x40002C24) /**< (EEPROM) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. 1 */
#define REG_EEPROM_EEBUF2       (0x40002C28) /**< (EEPROM) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. 2 */
#define REG_EEPROM_EEBUF3       (0x40002C2C) /**< (EEPROM) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. 3 */
#define REG_EEPROM_EEBUF4       (0x40002C30) /**< (EEPROM) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. 4 */
#define REG_EEPROM_EEBUF5       (0x40002C34) /**< (EEPROM) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. 5 */
#define REG_EEPROM_EEBUF6       (0x40002C38) /**< (EEPROM) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. 6 */
#define REG_EEPROM_EEBUF7       (0x40002C3C) /**< (EEPROM) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. 7 */

#else

#define REG_EEPROM_MODE         (*(__IO uint32_t*)0x40002C00U) /**< (EEPROM) EEPROM Mode Register */
#define REG_EEPROM_EXE          (*(__IO uint32_t*)0x40002C04U) /**< (EEPROM) EEPROM Execute Register */
#define REG_EEPROM_STS          (*(__IO uint32_t*)0x40002C08U) /**< (EEPROM) EEPROM Status Register */
#define REG_EEPROM_IEN          (*(__IO uint32_t*)0x40002C0CU) /**< (EEPROM) EEPROM Interrupt Enable Register */
#define REG_EEPROM_PSWD         (*(__IO uint32_t*)0x40002C10U) /**< (EEPROM) EEPROM Password Register */
#define REG_EEPROM_UNLOCK       (*(__IO uint32_t*)0x40002C14U) /**< (EEPROM) EEPROM Unlock Register */
#define REG_EEPROM_LOCK         (*(__IO uint32_t*)0x40002C18U) /**< (EEPROM) EEPROM Lock Register */
#define REG_EEPROM_RSVD         (*(__I  uint32_t*)0x40002C1CU) /**< (EEPROM) Reserved */
#define REG_EEPROM_EEBUF        (*(__IO uint32_t*)0x40002C20U) /**< (EEPROM) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. */
#define REG_EEPROM_EEBUF0       (*(__IO uint32_t*)0x40002C20U) /**< (EEPROM) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. 0 */
#define REG_EEPROM_EEBUF1       (*(__IO uint32_t*)0x40002C24U) /**< (EEPROM) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. 1 */
#define REG_EEPROM_EEBUF2       (*(__IO uint32_t*)0x40002C28U) /**< (EEPROM) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. 2 */
#define REG_EEPROM_EEBUF3       (*(__IO uint32_t*)0x40002C2CU) /**< (EEPROM) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. 3 */
#define REG_EEPROM_EEBUF4       (*(__IO uint32_t*)0x40002C30U) /**< (EEPROM) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. 4 */
#define REG_EEPROM_EEBUF5       (*(__IO uint32_t*)0x40002C34U) /**< (EEPROM) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. 5 */
#define REG_EEPROM_EEBUF6       (*(__IO uint32_t*)0x40002C38U) /**< (EEPROM) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. 6 */
#define REG_EEPROM_EEBUF7       (*(__IO uint32_t*)0x40002C3CU) /**< (EEPROM) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. 7 */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1503H_L1_SZ_EEPROM_INSTANCE_ */
