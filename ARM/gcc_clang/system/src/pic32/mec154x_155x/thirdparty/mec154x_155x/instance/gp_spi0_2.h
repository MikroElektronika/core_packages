/*
 * Instance description for GP_SPI0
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
#ifndef _MEC155x_GP_SPI0_INSTANCE_H_
#define _MEC155x_GP_SPI0_INSTANCE_H_

/* ========== Register definition for GP_SPI0 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_GP_SPI0_MODE        (0x40009400) /**< (GP_SPI0) GP-SPI Mode Register */
#define REG_GP_SPI0_CTRL        (0x40009404) /**< (GP_SPI0) GP-SPI SPI Control */
#define REG_GP_SPI0_EXE         (0x40009408) /**< (GP_SPI0) GPSPI Execute Register */
#define REG_GP_SPI0_STS         (0x40009410) /**< (GP_SPI0) GPSPI Status Register */
#define REG_GP_SPI0_BUF_CNT_STS (0x40009414) /**< (GP_SPI0) GPSPI Buffer Count Status Register */
#define REG_GP_SPI0_IEN         (0x40009418) /**< (GP_SPI0) GPSPI Interrupt Enable Register */
#define REG_GP_SPI0_CSTM        (0x4000941C) /**< (GP_SPI0) GPSPI Chip Select Timing Register */
#define REG_GP_SPI0_TX_FIFO     (0x40009420) /**< (GP_SPI0) GPSPI Transmit Buffer Register */
#define REG_GP_SPI0_RX_FIFO     (0x40009424) /**< (GP_SPI0) GPSPI Receive Buffer Register */
#define REG_GP_SPI0_TAPS        (0x40009428) /**< (GP_SPI0) GPSPI TAPs Register */

#else

#define REG_GP_SPI0_MODE        (*(__IO uint32_t*)0x40009400U) /**< (GP_SPI0) GP-SPI Mode Register */
#define REG_GP_SPI0_CTRL        (*(__IO uint32_t*)0x40009404U) /**< (GP_SPI0) GP-SPI SPI Control */
#define REG_GP_SPI0_EXE         (*(__IO uint32_t*)0x40009408U) /**< (GP_SPI0) GPSPI Execute Register */
#define REG_GP_SPI0_STS         (*(__IO uint32_t*)0x40009410U) /**< (GP_SPI0) GPSPI Status Register */
#define REG_GP_SPI0_BUF_CNT_STS (*(__IO uint32_t*)0x40009414U) /**< (GP_SPI0) GPSPI Buffer Count Status Register */
#define REG_GP_SPI0_IEN         (*(__IO uint32_t*)0x40009418U) /**< (GP_SPI0) GPSPI Interrupt Enable Register */
#define REG_GP_SPI0_CSTM        (*(__IO uint32_t*)0x4000941CU) /**< (GP_SPI0) GPSPI Chip Select Timing Register */
#define REG_GP_SPI0_TX_FIFO     (*(__IO uint32_t*)0x40009420U) /**< (GP_SPI0) GPSPI Transmit Buffer Register */
#define REG_GP_SPI0_RX_FIFO     (*(__IO uint32_t*)0x40009424U) /**< (GP_SPI0) GPSPI Receive Buffer Register */
#define REG_GP_SPI0_TAPS        (*(__IO uint32_t*)0x40009428U) /**< (GP_SPI0) GPSPI TAPs Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

/* ========== Instance Parameter definitions for GP_SPI0 peripheral ========== */
#define GP_SPI0_DMA_ID_TARGET                    12         /* device number of GP-SPI0 Block DMA target trigger */
#define GP_SPI0_DMA_ID_HOST                      13         /* device number of GP-SPI0 Block DMA host trigger */

#endif /* _MEC155x_GP_SPI0_INSTANCE_ */
