/*
 * Instance description for GP_SPI1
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
#ifndef _MEC155x_GP_SPI1_INSTANCE_H_
#define _MEC155x_GP_SPI1_INSTANCE_H_

/* ========== Register definition for GP_SPI1 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_GP_SPI1_MODE        (0x40009480) /**< (GP_SPI1) GP-SPI Mode Register */
#define REG_GP_SPI1_CTRL        (0x40009484) /**< (GP_SPI1) GP-SPI SPI Control */
#define REG_GP_SPI1_EXE         (0x40009488) /**< (GP_SPI1) GPSPI Execute Register */
#define REG_GP_SPI1_STS         (0x40009490) /**< (GP_SPI1) GPSPI Status Register */
#define REG_GP_SPI1_BUF_CNT_STS (0x40009494) /**< (GP_SPI1) GPSPI Buffer Count Status Register */
#define REG_GP_SPI1_IEN         (0x40009498) /**< (GP_SPI1) GPSPI Interrupt Enable Register */
#define REG_GP_SPI1_CSTM        (0x4000949C) /**< (GP_SPI1) GPSPI Chip Select Timing Register */
#define REG_GP_SPI1_TX_FIFO     (0x400094A0) /**< (GP_SPI1) GPSPI Transmit Buffer Register */
#define REG_GP_SPI1_RX_FIFO     (0x400094A4) /**< (GP_SPI1) GPSPI Receive Buffer Register */
#define REG_GP_SPI1_TAPS        (0x400094A8) /**< (GP_SPI1) GPSPI TAPs Register */

#else

#define REG_GP_SPI1_MODE        (*(__IO uint32_t*)0x40009480U) /**< (GP_SPI1) GP-SPI Mode Register */
#define REG_GP_SPI1_CTRL        (*(__IO uint32_t*)0x40009484U) /**< (GP_SPI1) GP-SPI SPI Control */
#define REG_GP_SPI1_EXE         (*(__IO uint32_t*)0x40009488U) /**< (GP_SPI1) GPSPI Execute Register */
#define REG_GP_SPI1_STS         (*(__IO uint32_t*)0x40009490U) /**< (GP_SPI1) GPSPI Status Register */
#define REG_GP_SPI1_BUF_CNT_STS (*(__IO uint32_t*)0x40009494U) /**< (GP_SPI1) GPSPI Buffer Count Status Register */
#define REG_GP_SPI1_IEN         (*(__IO uint32_t*)0x40009498U) /**< (GP_SPI1) GPSPI Interrupt Enable Register */
#define REG_GP_SPI1_CSTM        (*(__IO uint32_t*)0x4000949CU) /**< (GP_SPI1) GPSPI Chip Select Timing Register */
#define REG_GP_SPI1_TX_FIFO     (*(__IO uint32_t*)0x400094A0U) /**< (GP_SPI1) GPSPI Transmit Buffer Register */
#define REG_GP_SPI1_RX_FIFO     (*(__IO uint32_t*)0x400094A4U) /**< (GP_SPI1) GPSPI Receive Buffer Register */
#define REG_GP_SPI1_TAPS        (*(__IO uint32_t*)0x400094A8U) /**< (GP_SPI1) GPSPI TAPs Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

/* ========== Instance Parameter definitions for GP_SPI1 peripheral ========== */
#define GP_SPI1_DMA_ID_TARGET                    14         /* device number of GP-SPI1 Block DMA target trigger */
#define GP_SPI1_DMA_ID_HOST                      15         /* device number of GP-SPI1 Block DMA host trigger */

#endif /* _MEC155x_GP_SPI1_INSTANCE_ */
