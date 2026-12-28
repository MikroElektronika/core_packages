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
#ifndef _SAML10_EVSYS_INSTANCE_
#define _SAML10_EVSYS_INSTANCE_


/* ========== Instance Parameter definitions for EVSYS peripheral ========== */
#define EVSYS_ASYNCHRONOUS_CHANNELS              (0x000000F0) /* Mask of Only Asynchronous Channels */
#define EVSYS_CHANNELS                           (8)        /* Number of Channels */
#define EVSYS_CHANNELS_BITS                      (3)        /* Number of bits to select Channel */
#define EVSYS_GCLK_ID_0                          (6)        /* Index of Generic Clock 0 */
#define EVSYS_GCLK_ID_1                          (7)        /* Index of Generic Clock 1 */
#define EVSYS_GCLK_ID_2                          (8)        /* Index of Generic Clock 2 */
#define EVSYS_GCLK_ID_3                          (9)        /* Index of Generic Clock 3 */
#define EVSYS_GENERATORS                         (49)       /* Total Number of Event Generators */
#define EVSYS_GENERATORS_BITS                    (6)        /* Number of bits to select Event Generator */
#define EVSYS_INSTANCE_ID                        (64)
#define EVSYS_SECURE_IMPLEMENTED                 (1)        /* Secure Channels/Users supported? */
#define EVSYS_SYNCH_NUM                          (4)        /* Number of Synchronous Channels */
#define EVSYS_SYNCH_NUM_BITS                     (2)        /* Number of bits to select Synchronous Channels */
#define EVSYS_USERS                              (23)       /* Total Number of Event Users */
#define EVSYS_USERS_BITS                         (5)        /* Number of bits to select Event User */
#define EVSYS_USERS_GROUPS                       (1)        /* Number of 32-user groups */

#endif /* _SAML10_EVSYS_INSTANCE_ */
