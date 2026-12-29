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
#ifndef _SAML11_DMAC_INSTANCE_
#define _SAML11_DMAC_INSTANCE_


/* ========== Instance Parameter definitions for DMAC peripheral ========== */
#define DMAC_CHANNEL0_INT_SRC                    (11)       /* DMA Channel 0 Interrupt */
#define DMAC_CHANNEL1_INT_SRC                    (12)       /* DMA Channel 1 Interrupt */
#define DMAC_CHANNEL2_INT_SRC                    (13)       /* DMA Channel 2 Interrupt */
#define DMAC_CHANNEL3_INT_SRC                    (14)       /* DMA Channel 3 Interrupt */
#define DMAC_CHANNEL4_INT_SRC                    (15)       /* DMA Channel 4 Interrupt */
#define DMAC_CHANNEL5_INT_SRC                    (15)       /* DMA Channel 5 Interrupt */
#define DMAC_CHANNEL6_INT_SRC                    (15)       /* DMA Channel 6 Interrupt */
#define DMAC_CHANNEL7_INT_SRC                    (15)       /* DMA Channel 7 Interrupt */
#define DMAC_CH_BITS                             (3)        /* Number of bits to select channel */
#define DMAC_CH_NUM                              (8)        /* Number of channels */
#define DMAC_EVIN_NUM                            (4)        /* Number of input events */
#define DMAC_EVOUT_NUM                           (4)        /* Number of output events */
#define DMAC_INSTANCE_ID                         (35)
#define DMAC_LVL_BITS                            (2)        /* Number of bit to select level priority */
#define DMAC_LVL_NUM                             (4)        /* Enable priority level number */
#define DMAC_QOSCTRL_D_RESETVALUE                (2)        /* QOS dmac ahb interface reset value */
#define DMAC_QOSCTRL_F_RESETVALUE                (2)        /* QOS dmac fetch interface reset value */
#define DMAC_QOSCTRL_WRB_RESETVALUE              (2)        /* QOS dmac write back interface reset value */
#define DMAC_TRIG_BITS                           (5)        /* Number of bits to select trigger source */
#define DMAC_TRIG_NUM                            (24)       /* Number of peripheral triggers */

#endif /* _SAML11_DMAC_INSTANCE_ */
