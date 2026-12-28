/*
 * Instance header file for ATSAML11E16A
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

/* file generated from device description file (ATDF) version 2023-04-12T14:18:55Z */
#ifndef _SAML11_SERCOM0_INSTANCE_
#define _SAML11_SERCOM0_INSTANCE_


/* ========== Instance Parameter definitions for SERCOM0 peripheral ========== */
#define SERCOM0_DMAC_ID_RX                       (4)        /* Index of DMA RX trigger */
#define SERCOM0_DMAC_ID_TX                       (5)        /* Index of DMA TX trigger */
#define SERCOM0_FIFO_DEPTH_POWER                 (1)        /* Rx Fifo depth = 2^FIFO_DEPTH_POWER */
#define SERCOM0_GCLK_ID_CORE                     (11)
#define SERCOM0_GCLK_ID_SLOW                     (10)
#define SERCOM0_I2C_0_INT_SRC                    (22)       /* I2C 0 Interrupt */
#define SERCOM0_I2C_1_INT_SRC                    (23)       /* I2C 1 Interrupt */
#define SERCOM0_I2C_2_INT_SRC                    (24)       /* I2C 2 Interrupt */
#define SERCOM0_I2C_3_INT_SRC                    (25)       /* I2C 3 Interrupt */
#define SERCOM0_INSTANCE_ID                      (65)
#define SERCOM0_INT_MSB                          (6)
#define SERCOM0_PMSB                             (3)
#define SERCOM0_SPI                              (1)        /* SPI mode implemented? */
#define SERCOM0_SPI_ERROR_INT_SRC                (25)       /* SPI ERROR Interrupt */
#define SERCOM0_SPI_RX_INT_SRC                   (24)       /* SPI RX Interrupt */
#define SERCOM0_SPI_TX_COMPLETE_INT_SRC          (23)       /* SPI TX COMPLETE Interrupt */
#define SERCOM0_SPI_TX_READY_INT_SRC             (22)       /* SPI TX READY Interrupt */
#define SERCOM0_TWIM                             (1)        /* TWI Master mode implemented? */
#define SERCOM0_TWIS                             (1)        /* TWI Slave mode implemented? */
#define SERCOM0_TWI_HSMODE                       (1)        /* TWI HighSpeed mode implemented? */
#define SERCOM0_USART                            (1)        /* USART mode implemented? */
#define SERCOM0_USART_AUTOBAUD                   (0)        /* USART AUTOBAUD mode implemented? */
#define SERCOM0_USART_ERROR_INT_SRC              (25)       /* USART ERROR Interrupt */
#define SERCOM0_USART_ISO7816                    (0)        /* USART ISO7816 mode implemented? */
#define SERCOM0_USART_LIN_MASTER                 (0)        /* USART LIN Master mode implemented? */
#define SERCOM0_USART_RS485                      (0)        /* USART RS485 mode implemented? */
#define SERCOM0_USART_RX_INT_SRC                 (24)       /* USART RX Interrupt */
#define SERCOM0_USART_TX_COMPLETE_INT_SRC        (23)       /* USART TX COMPLETE Interrupt */
#define SERCOM0_USART_TX_READY_INT_SRC           (22)       /* USART TX READY Interrupt */

#endif /* _SAML11_SERCOM0_INSTANCE_ */
