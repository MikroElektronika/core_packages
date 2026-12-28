/*
 * Instance description for ESPI_MSVW07_10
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
#ifndef _MEC1515H_D0_NB_ESPI_MSVW07_10_INSTANCE_H_
#define _MEC1515H_D0_NB_ESPI_MSVW07_10_INSTANCE_H_

/* ========== Register definition for ESPI_MSVW07_10 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_ESPI_MSVW07_10_MSVW07_DW0 (0x400F9C54) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 7 Register (DW 0) */
#define REG_ESPI_MSVW07_10_MSVW07_DW1 (0x400F9C58) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 7 Register (DW 1) */
#define REG_ESPI_MSVW07_10_MSVW07_DW2 (0x400F9C5C) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 7 Register (DW 2) */
#define REG_ESPI_MSVW07_10_MSVW08_DW0 (0x400F9C60) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 8 Register (DW 0) */
#define REG_ESPI_MSVW07_10_MSVW08_DW1 (0x400F9C64) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 8 Register (DW 1) */
#define REG_ESPI_MSVW07_10_MSVW08_DW2 (0x400F9C68) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 8 Register (DW 2) */
#define REG_ESPI_MSVW07_10_MSVW09_DW0 (0x400F9C6C) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 9 Register (DW 0) */
#define REG_ESPI_MSVW07_10_MSVW09_DW1 (0x400F9C70) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 9 Register (DW 1) */
#define REG_ESPI_MSVW07_10_MSVW09_DW2 (0x400F9C74) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 9 Register (DW 2) */
#define REG_ESPI_MSVW07_10_MSVW10_DW0 (0x400F9C78) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 10 Register (DW 0) */
#define REG_ESPI_MSVW07_10_MSVW10_DW1 (0x400F9C7C) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 10 Register (DW 1) */
#define REG_ESPI_MSVW07_10_MSVW10_DW2 (0x400F9C80) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 10 Register (DW 2) */

#else

#define REG_ESPI_MSVW07_10_MSVW07_DW0 (*(__IO uint32_t*)0x400F9C54U) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 7 Register (DW 0) */
#define REG_ESPI_MSVW07_10_MSVW07_DW1 (*(__IO uint32_t*)0x400F9C58U) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 7 Register (DW 1) */
#define REG_ESPI_MSVW07_10_MSVW07_DW2 (*(__IO uint32_t*)0x400F9C5CU) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 7 Register (DW 2) */
#define REG_ESPI_MSVW07_10_MSVW08_DW0 (*(__IO uint32_t*)0x400F9C60U) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 8 Register (DW 0) */
#define REG_ESPI_MSVW07_10_MSVW08_DW1 (*(__IO uint32_t*)0x400F9C64U) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 8 Register (DW 1) */
#define REG_ESPI_MSVW07_10_MSVW08_DW2 (*(__IO uint32_t*)0x400F9C68U) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 8 Register (DW 2) */
#define REG_ESPI_MSVW07_10_MSVW09_DW0 (*(__IO uint32_t*)0x400F9C6CU) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 9 Register (DW 0) */
#define REG_ESPI_MSVW07_10_MSVW09_DW1 (*(__IO uint32_t*)0x400F9C70U) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 9 Register (DW 1) */
#define REG_ESPI_MSVW07_10_MSVW09_DW2 (*(__IO uint32_t*)0x400F9C74U) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 9 Register (DW 2) */
#define REG_ESPI_MSVW07_10_MSVW10_DW0 (*(__IO uint32_t*)0x400F9C78U) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 10 Register (DW 0) */
#define REG_ESPI_MSVW07_10_MSVW10_DW1 (*(__IO uint32_t*)0x400F9C7CU) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 10 Register (DW 1) */
#define REG_ESPI_MSVW07_10_MSVW10_DW2 (*(__IO uint32_t*)0x400F9C80U) /**< (ESPI_MSVW07_10) Master-to-Slave Virtual Wire 10 Register (DW 2) */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_ESPI_MSVW07_10_INSTANCE_ */
