/*
 * Instance header file for ATSAML10E16A
 *
 * Copyright (c) 2026 Microchip Technology Inc. and its subsidiaries.
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *   http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */

/* file generated from device description file (ATDF) version 2023-04-12T14:18:35Z */
#ifndef _SAML10_SERCOM2_INSTANCE_
#define _SAML10_SERCOM2_INSTANCE_


/* ========== Instance Parameter definitions for SERCOM2 peripheral ========== */
#define SERCOM2_DMAC_ID_RX                       (8)        /* Index of DMA RX trigger */
#define SERCOM2_DMAC_ID_TX                       (9)        /* Index of DMA TX trigger */
#define SERCOM2_FIFO_DEPTH_POWER                 (1)        /* Rx Fifo depth = 2^FIFO_DEPTH_POWER */
#define SERCOM2_GCLK_ID_CORE                     (13)
#define SERCOM2_GCLK_ID_SLOW                     (10)
#define SERCOM2_I2C_0_INT_SRC                    (30)       /* I2C 0 Interrupt */
#define SERCOM2_I2C_1_INT_SRC                    (31)       /* I2C 1 Interrupt */
#define SERCOM2_I2C_2_INT_SRC                    (32)       /* I2C 2 Interrupt */
#define SERCOM2_I2C_3_INT_SRC                    (33)       /* I2C 3 Interrupt */
#define SERCOM2_INSTANCE_ID                      (67)
#define SERCOM2_INT_MSB                          (6)
#define SERCOM2_PMSB                             (3)
#define SERCOM2_SPI                              (1)        /* SPI mode implemented? */
#define SERCOM2_SPI_ERROR_INT_SRC                (33)       /* SPI ERROR Interrupt */
#define SERCOM2_SPI_RX_INT_SRC                   (32)       /* SPI RX Interrupt */
#define SERCOM2_SPI_TX_COMPLETE_INT_SRC          (31)       /* SPI TX COMPLETE Interrupt */
#define SERCOM2_SPI_TX_READY_INT_SRC             (30)       /* SPI TX READY Interrupt */
#define SERCOM2_TWIM                             (0)        /* TWI Master mode implemented? */
#define SERCOM2_TWIS                             (0)        /* TWI Slave mode implemented? */
#define SERCOM2_TWI_HSMODE                       (0)        /* TWI HighSpeed mode implemented? */
#define SERCOM2_USART                            (1)        /* USART mode implemented? */
#define SERCOM2_USART_AUTOBAUD                   (1)        /* USART AUTOBAUD mode implemented? */
#define SERCOM2_USART_ERROR_INT_SRC              (33)       /* USART ERROR Interrupt */
#define SERCOM2_USART_ISO7816                    (1)        /* USART ISO7816 mode implemented? */
#define SERCOM2_USART_LIN_MASTER                 (0)        /* USART LIN Master mode implemented? */
#define SERCOM2_USART_RS485                      (1)        /* USART RS485 mode implemented? */
#define SERCOM2_USART_RX_INT_SRC                 (32)       /* USART RX Interrupt */
#define SERCOM2_USART_TX_COMPLETE_INT_SRC        (31)       /* USART TX COMPLETE Interrupt */
#define SERCOM2_USART_TX_READY_INT_SRC           (30)       /* USART TX READY Interrupt */

#endif /* _SAML10_SERCOM2_INSTANCE_ */
