/*
 * Instance description for KBC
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
#ifndef _MEC1515H_D0_NB_KBC_INSTANCE_H_
#define _MEC1515H_D0_NB_KBC_INSTANCE_H_

/* ========== Register definition for KBC peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_KBC_HOST_DATA       (0x400F0400) /**< (KBC) READ_DATA. This 8-bit register is read-only. When read by the Host, the PCOBF and/or AUXOBF interrupts are cleared and the\n     OBF flag in the status register is cleared. */
#define REG_KBC_HOST_EC_DATA    (0x400F0400) /**< (KBC) WRITE_DATA. This 8-bit register is write-only. When written, the C/D bit in the Keyboard Status Read Register is cleared\n     to '0', signifying data, and the IBF in the same register is set to '1'. When the Runtime Register at offset 0h is read by the Host,\n     it functions as the EC_HOST Data / AUX Data Register. */
#define REG_KBC_HOST_WC         (0x400F0404) /**< (KBC) WRITE_CMD. This 8-bit register is write-only and is an alias of the register at offset 0h. When written, the C/D bit in the\n     Keyboard Status Read Register is set to '1', signifying a command, and the IBF in the same register is set to '1'. When the Runtime\n     Register at offset 4h is read by the Host, it functions as the Keyboard Status Read Register. */
#define REG_KBC_HOST_RS         (0x400F0404) /**< (KBC) Keyboard Status Read Register. This register is a read-only alias of the EC Keyboard Status Register. */
#define REG_KBC_H2EC_DATA       (0x400F0500) /**< (KBC) Host_EC Data/Cmd Register  This register is an alias of the HOST_EC Data / CMD Register. When read at the EC-Only offset\n     of 0h, it returns the data written by the Host to either Runtime Register offset 0h or Runtime Register offset 04h. */
#define REG_KBC_EC_DATA         (0x400F0500) /**< (KBC) EC_Host Data Register */
#define REG_KBC_EC_KBD_STS      (0x400F0504) /**< (KBC) Keyboard Status Register */
#define REG_KBC_KBCTRL          (0x400F0508) /**< (KBC) Keyboard Control Register */
#define REG_KBC_EC_AUX_DATA     (0x400F050C) /**< (KBC) EC_Host Aux Register. This 8-bit register is write-only. When written, the C/D in the Keyboard Status Read Register is cleared\n     to '0', signifying data, and the IBF in the same register is set to '1'. When the Runtime Register at offset 0h is read by the Host, it\n     functions as the EC_HOST Data / AUX Data Register. */
#define REG_KBC_PCOBF           (0x400F0514) /**< (KBC) 8042 Emulated Keyboard Controller PCOBF Register */
#define REG_KBC_ACTIVATE        (0x400F0730) /**< (KBC) Activate Register */

#else

#define REG_KBC_HOST_DATA       (*(__I  uint8_t*)0x400F0400U) /**< (KBC) READ_DATA. This 8-bit register is read-only. When read by the Host, the PCOBF and/or AUXOBF interrupts are cleared and the\n     OBF flag in the status register is cleared. */
#define REG_KBC_HOST_EC_DATA    (*(__O  uint8_t*)0x400F0400U) /**< (KBC) WRITE_DATA. This 8-bit register is write-only. When written, the C/D bit in the Keyboard Status Read Register is cleared\n     to '0', signifying data, and the IBF in the same register is set to '1'. When the Runtime Register at offset 0h is read by the Host,\n     it functions as the EC_HOST Data / AUX Data Register. */
#define REG_KBC_HOST_WC         (*(__O  uint8_t*)0x400F0404U) /**< (KBC) WRITE_CMD. This 8-bit register is write-only and is an alias of the register at offset 0h. When written, the C/D bit in the\n     Keyboard Status Read Register is set to '1', signifying a command, and the IBF in the same register is set to '1'. When the Runtime\n     Register at offset 4h is read by the Host, it functions as the Keyboard Status Read Register. */
#define REG_KBC_HOST_RS         (*(__I  uint8_t*)0x400F0404U) /**< (KBC) Keyboard Status Read Register. This register is a read-only alias of the EC Keyboard Status Register. */
#define REG_KBC_H2EC_DATA       (*(__I  uint8_t*)0x400F0500U) /**< (KBC) Host_EC Data/Cmd Register  This register is an alias of the HOST_EC Data / CMD Register. When read at the EC-Only offset\n     of 0h, it returns the data written by the Host to either Runtime Register offset 0h or Runtime Register offset 04h. */
#define REG_KBC_EC_DATA         (*(__O  uint8_t*)0x400F0500U) /**< (KBC) EC_Host Data Register */
#define REG_KBC_EC_KBD_STS      (*(__IO uint8_t*)0x400F0504U) /**< (KBC) Keyboard Status Register */
#define REG_KBC_KBCTRL          (*(__IO uint8_t*)0x400F0508U) /**< (KBC) Keyboard Control Register */
#define REG_KBC_EC_AUX_DATA     (*(__O  uint8_t*)0x400F050CU) /**< (KBC) EC_Host Aux Register. This 8-bit register is write-only. When written, the C/D in the Keyboard Status Read Register is cleared\n     to '0', signifying data, and the IBF in the same register is set to '1'. When the Runtime Register at offset 0h is read by the Host, it\n     functions as the EC_HOST Data / AUX Data Register. */
#define REG_KBC_PCOBF           (*(__IO uint8_t*)0x400F0514U) /**< (KBC) 8042 Emulated Keyboard Controller PCOBF Register */
#define REG_KBC_ACTIVATE        (*(__IO uint8_t*)0x400F0730U) /**< (KBC) Activate Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_KBC_INSTANCE_ */
