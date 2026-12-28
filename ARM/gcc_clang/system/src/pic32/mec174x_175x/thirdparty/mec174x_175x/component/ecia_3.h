/*
 * Component description for ECIA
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

/*  file generated from device description file (ATDF) version 2025-07-15T06:10:00Z  */
#ifndef _MEC175xB_ECIA_COMPONENT_H_
#define _MEC175xB_ECIA_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                      SOFTWARE API DEFINITION FOR ECIA                      */
/* ************************************************************************** */

/* -------- ECIA_SRC8 : (ECIA Offset: 0x00) (R/W 32) GIRQ8 SOURCE -------- */
#define ECIA_SRC8_RESETVALUE                  _UINT32_(0x00)                                       /*  (ECIA_SRC8) GIRQ8 SOURCE  Reset Value */

#define ECIA_SRC8_GPIO140_Pos                 _UINT32_(0)                                          /* (ECIA_SRC8) GPIO 140 Position */
#define ECIA_SRC8_GPIO140_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO140_Pos)             /* (ECIA_SRC8) GPIO 140 Mask */
#define ECIA_SRC8_GPIO140(value)              (ECIA_SRC8_GPIO140_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO140_Pos)) /* Assignment of value for GPIO140 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO141_Pos                 _UINT32_(1)                                          /* (ECIA_SRC8) GPIO 141 Position */
#define ECIA_SRC8_GPIO141_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO141_Pos)             /* (ECIA_SRC8) GPIO 141 Mask */
#define ECIA_SRC8_GPIO141(value)              (ECIA_SRC8_GPIO141_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO141_Pos)) /* Assignment of value for GPIO141 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO142_Pos                 _UINT32_(2)                                          /* (ECIA_SRC8) GPIO 142 Position */
#define ECIA_SRC8_GPIO142_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO142_Pos)             /* (ECIA_SRC8) GPIO 142 Mask */
#define ECIA_SRC8_GPIO142(value)              (ECIA_SRC8_GPIO142_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO142_Pos)) /* Assignment of value for GPIO142 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO143_Pos                 _UINT32_(3)                                          /* (ECIA_SRC8) GPIO 143 Position */
#define ECIA_SRC8_GPIO143_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO143_Pos)             /* (ECIA_SRC8) GPIO 143 Mask */
#define ECIA_SRC8_GPIO143(value)              (ECIA_SRC8_GPIO143_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO143_Pos)) /* Assignment of value for GPIO143 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO144_Pos                 _UINT32_(4)                                          /* (ECIA_SRC8) GPIO 144 Position */
#define ECIA_SRC8_GPIO144_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO144_Pos)             /* (ECIA_SRC8) GPIO 144 Mask */
#define ECIA_SRC8_GPIO144(value)              (ECIA_SRC8_GPIO144_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO144_Pos)) /* Assignment of value for GPIO144 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO145_Pos                 _UINT32_(5)                                          /* (ECIA_SRC8) GPIO 145 Position */
#define ECIA_SRC8_GPIO145_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO145_Pos)             /* (ECIA_SRC8) GPIO 145 Mask */
#define ECIA_SRC8_GPIO145(value)              (ECIA_SRC8_GPIO145_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO145_Pos)) /* Assignment of value for GPIO145 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO146_Pos                 _UINT32_(6)                                          /* (ECIA_SRC8) GPIO 146 Position */
#define ECIA_SRC8_GPIO146_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO146_Pos)             /* (ECIA_SRC8) GPIO 146 Mask */
#define ECIA_SRC8_GPIO146(value)              (ECIA_SRC8_GPIO146_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO146_Pos)) /* Assignment of value for GPIO146 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO147_Pos                 _UINT32_(7)                                          /* (ECIA_SRC8) GPIO 147 Position */
#define ECIA_SRC8_GPIO147_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO147_Pos)             /* (ECIA_SRC8) GPIO 147 Mask */
#define ECIA_SRC8_GPIO147(value)              (ECIA_SRC8_GPIO147_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO147_Pos)) /* Assignment of value for GPIO147 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO150_Pos                 _UINT32_(8)                                          /* (ECIA_SRC8) GPIO 150 Position */
#define ECIA_SRC8_GPIO150_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO150_Pos)             /* (ECIA_SRC8) GPIO 150 Mask */
#define ECIA_SRC8_GPIO150(value)              (ECIA_SRC8_GPIO150_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO150_Pos)) /* Assignment of value for GPIO150 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO151_Pos                 _UINT32_(9)                                          /* (ECIA_SRC8) GPIO 151 Position */
#define ECIA_SRC8_GPIO151_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO151_Pos)             /* (ECIA_SRC8) GPIO 151 Mask */
#define ECIA_SRC8_GPIO151(value)              (ECIA_SRC8_GPIO151_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO151_Pos)) /* Assignment of value for GPIO151 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO152_Pos                 _UINT32_(10)                                         /* (ECIA_SRC8) GPIO 152 Position */
#define ECIA_SRC8_GPIO152_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO152_Pos)             /* (ECIA_SRC8) GPIO 152 Mask */
#define ECIA_SRC8_GPIO152(value)              (ECIA_SRC8_GPIO152_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO152_Pos)) /* Assignment of value for GPIO152 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO153_Pos                 _UINT32_(11)                                         /* (ECIA_SRC8) GPIO 153 Position */
#define ECIA_SRC8_GPIO153_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO153_Pos)             /* (ECIA_SRC8) GPIO 153 Mask */
#define ECIA_SRC8_GPIO153(value)              (ECIA_SRC8_GPIO153_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO153_Pos)) /* Assignment of value for GPIO153 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO154_Pos                 _UINT32_(12)                                         /* (ECIA_SRC8) GPIO 154 Position */
#define ECIA_SRC8_GPIO154_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO154_Pos)             /* (ECIA_SRC8) GPIO 154 Mask */
#define ECIA_SRC8_GPIO154(value)              (ECIA_SRC8_GPIO154_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO154_Pos)) /* Assignment of value for GPIO154 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO155_Pos                 _UINT32_(13)                                         /* (ECIA_SRC8) GPIO 155 Position */
#define ECIA_SRC8_GPIO155_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO155_Pos)             /* (ECIA_SRC8) GPIO 155 Mask */
#define ECIA_SRC8_GPIO155(value)              (ECIA_SRC8_GPIO155_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO155_Pos)) /* Assignment of value for GPIO155 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO156_Pos                 _UINT32_(14)                                         /* (ECIA_SRC8) GPIO 156 Position */
#define ECIA_SRC8_GPIO156_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO156_Pos)             /* (ECIA_SRC8) GPIO 156 Mask */
#define ECIA_SRC8_GPIO156(value)              (ECIA_SRC8_GPIO156_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO156_Pos)) /* Assignment of value for GPIO156 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO157_Pos                 _UINT32_(15)                                         /* (ECIA_SRC8) GPIO 157 Position */
#define ECIA_SRC8_GPIO157_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO157_Pos)             /* (ECIA_SRC8) GPIO 157 Mask */
#define ECIA_SRC8_GPIO157(value)              (ECIA_SRC8_GPIO157_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO157_Pos)) /* Assignment of value for GPIO157 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO160_Pos                 _UINT32_(16)                                         /* (ECIA_SRC8) GPIO 160 Position */
#define ECIA_SRC8_GPIO160_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO160_Pos)             /* (ECIA_SRC8) GPIO 160 Mask */
#define ECIA_SRC8_GPIO160(value)              (ECIA_SRC8_GPIO160_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO160_Pos)) /* Assignment of value for GPIO160 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO161_Pos                 _UINT32_(17)                                         /* (ECIA_SRC8) GPIO 161 Position */
#define ECIA_SRC8_GPIO161_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO161_Pos)             /* (ECIA_SRC8) GPIO 161 Mask */
#define ECIA_SRC8_GPIO161(value)              (ECIA_SRC8_GPIO161_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO161_Pos)) /* Assignment of value for GPIO161 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO162_Pos                 _UINT32_(18)                                         /* (ECIA_SRC8) GPIO 162 Position */
#define ECIA_SRC8_GPIO162_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO162_Pos)             /* (ECIA_SRC8) GPIO 162 Mask */
#define ECIA_SRC8_GPIO162(value)              (ECIA_SRC8_GPIO162_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO162_Pos)) /* Assignment of value for GPIO162 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO163_Pos                 _UINT32_(19)                                         /* (ECIA_SRC8) GPIO 163 Position */
#define ECIA_SRC8_GPIO163_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO163_Pos)             /* (ECIA_SRC8) GPIO 163 Mask */
#define ECIA_SRC8_GPIO163(value)              (ECIA_SRC8_GPIO163_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO163_Pos)) /* Assignment of value for GPIO163 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO164_Pos                 _UINT32_(20)                                         /* (ECIA_SRC8) GPIO 164 Position */
#define ECIA_SRC8_GPIO164_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO164_Pos)             /* (ECIA_SRC8) GPIO 164 Mask */
#define ECIA_SRC8_GPIO164(value)              (ECIA_SRC8_GPIO164_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO164_Pos)) /* Assignment of value for GPIO164 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO165_Pos                 _UINT32_(21)                                         /* (ECIA_SRC8) GPIO 165 Position */
#define ECIA_SRC8_GPIO165_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO165_Pos)             /* (ECIA_SRC8) GPIO 165 Mask */
#define ECIA_SRC8_GPIO165(value)              (ECIA_SRC8_GPIO165_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO165_Pos)) /* Assignment of value for GPIO165 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO166_Pos                 _UINT32_(22)                                         /* (ECIA_SRC8) GPIO 166 Position */
#define ECIA_SRC8_GPIO166_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO166_Pos)             /* (ECIA_SRC8) GPIO 166 Mask */
#define ECIA_SRC8_GPIO166(value)              (ECIA_SRC8_GPIO166_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO166_Pos)) /* Assignment of value for GPIO166 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO170_Pos                 _UINT32_(24)                                         /* (ECIA_SRC8) GPIO 170 Position */
#define ECIA_SRC8_GPIO170_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO170_Pos)             /* (ECIA_SRC8) GPIO 170 Mask */
#define ECIA_SRC8_GPIO170(value)              (ECIA_SRC8_GPIO170_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO170_Pos)) /* Assignment of value for GPIO170 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO171_Pos                 _UINT32_(25)                                         /* (ECIA_SRC8) GPIO 171 Position */
#define ECIA_SRC8_GPIO171_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO171_Pos)             /* (ECIA_SRC8) GPIO 171 Mask */
#define ECIA_SRC8_GPIO171(value)              (ECIA_SRC8_GPIO171_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO171_Pos)) /* Assignment of value for GPIO171 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO172_Pos                 _UINT32_(26)                                         /* (ECIA_SRC8) GPIO 172 Position */
#define ECIA_SRC8_GPIO172_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO172_Pos)             /* (ECIA_SRC8) GPIO 172 Mask */
#define ECIA_SRC8_GPIO172(value)              (ECIA_SRC8_GPIO172_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO172_Pos)) /* Assignment of value for GPIO172 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO173_Pos                 _UINT32_(27)                                         /* (ECIA_SRC8) GPIO 173 Position */
#define ECIA_SRC8_GPIO173_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO173_Pos)             /* (ECIA_SRC8) GPIO 173 Mask */
#define ECIA_SRC8_GPIO173(value)              (ECIA_SRC8_GPIO173_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO173_Pos)) /* Assignment of value for GPIO173 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO174_Pos                 _UINT32_(28)                                         /* (ECIA_SRC8) GPIO 174 Position */
#define ECIA_SRC8_GPIO174_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO174_Pos)             /* (ECIA_SRC8) GPIO 174 Mask */
#define ECIA_SRC8_GPIO174(value)              (ECIA_SRC8_GPIO174_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO174_Pos)) /* Assignment of value for GPIO174 in the ECIA_SRC8 register */
#define ECIA_SRC8_GPIO175_Pos                 _UINT32_(29)                                         /* (ECIA_SRC8) GPIO 175 Position */
#define ECIA_SRC8_GPIO175_Msk                 (_UINT32_(0x1) << ECIA_SRC8_GPIO175_Pos)             /* (ECIA_SRC8) GPIO 175 Mask */
#define ECIA_SRC8_GPIO175(value)              (ECIA_SRC8_GPIO175_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO175_Pos)) /* Assignment of value for GPIO175 in the ECIA_SRC8 register */
#define ECIA_SRC8_Msk                         _UINT32_(0x3F7FFFFF)                                 /* (ECIA_SRC8) Register Mask  */

#define ECIA_SRC8_GPIO_Pos                    _UINT32_(0)                                          /* (ECIA_SRC8 Position) GPIO x75 */
#define ECIA_SRC8_GPIO_Msk                    (_UINT32_(0x1FFFFFFF) << ECIA_SRC8_GPIO_Pos)         /* (ECIA_SRC8 Mask) GPIO */
#define ECIA_SRC8_GPIO(value)                 (ECIA_SRC8_GPIO_Msk & (_UINT32_(value) << ECIA_SRC8_GPIO_Pos)) 

/* -------- ECIA_EN_SET8 : (ECIA Offset: 0x04) (R/W 32) GIRQ8 ENABLE SET -------- */
#define ECIA_EN_SET8_RESETVALUE               _UINT32_(0x00)                                       /*  (ECIA_EN_SET8) GIRQ8 ENABLE SET  Reset Value */

#define ECIA_EN_SET8_GPIO140_Pos              _UINT32_(0)                                          /* (ECIA_EN_SET8) GPIO 140 Position */
#define ECIA_EN_SET8_GPIO140_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO140_Pos)          /* (ECIA_EN_SET8) GPIO 140 Mask */
#define ECIA_EN_SET8_GPIO140(value)           (ECIA_EN_SET8_GPIO140_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO140_Pos)) /* Assignment of value for GPIO140 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO141_Pos              _UINT32_(1)                                          /* (ECIA_EN_SET8) GPIO 141 Position */
#define ECIA_EN_SET8_GPIO141_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO141_Pos)          /* (ECIA_EN_SET8) GPIO 141 Mask */
#define ECIA_EN_SET8_GPIO141(value)           (ECIA_EN_SET8_GPIO141_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO141_Pos)) /* Assignment of value for GPIO141 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO142_Pos              _UINT32_(2)                                          /* (ECIA_EN_SET8) GPIO 142 Position */
#define ECIA_EN_SET8_GPIO142_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO142_Pos)          /* (ECIA_EN_SET8) GPIO 142 Mask */
#define ECIA_EN_SET8_GPIO142(value)           (ECIA_EN_SET8_GPIO142_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO142_Pos)) /* Assignment of value for GPIO142 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO143_Pos              _UINT32_(3)                                          /* (ECIA_EN_SET8) GPIO 143 Position */
#define ECIA_EN_SET8_GPIO143_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO143_Pos)          /* (ECIA_EN_SET8) GPIO 143 Mask */
#define ECIA_EN_SET8_GPIO143(value)           (ECIA_EN_SET8_GPIO143_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO143_Pos)) /* Assignment of value for GPIO143 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO144_Pos              _UINT32_(4)                                          /* (ECIA_EN_SET8) GPIO 144 Position */
#define ECIA_EN_SET8_GPIO144_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO144_Pos)          /* (ECIA_EN_SET8) GPIO 144 Mask */
#define ECIA_EN_SET8_GPIO144(value)           (ECIA_EN_SET8_GPIO144_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO144_Pos)) /* Assignment of value for GPIO144 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO145_Pos              _UINT32_(5)                                          /* (ECIA_EN_SET8) GPIO 145 Position */
#define ECIA_EN_SET8_GPIO145_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO145_Pos)          /* (ECIA_EN_SET8) GPIO 145 Mask */
#define ECIA_EN_SET8_GPIO145(value)           (ECIA_EN_SET8_GPIO145_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO145_Pos)) /* Assignment of value for GPIO145 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO146_Pos              _UINT32_(6)                                          /* (ECIA_EN_SET8) GPIO 146 Position */
#define ECIA_EN_SET8_GPIO146_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO146_Pos)          /* (ECIA_EN_SET8) GPIO 146 Mask */
#define ECIA_EN_SET8_GPIO146(value)           (ECIA_EN_SET8_GPIO146_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO146_Pos)) /* Assignment of value for GPIO146 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO147_Pos              _UINT32_(7)                                          /* (ECIA_EN_SET8) GPIO 147 Position */
#define ECIA_EN_SET8_GPIO147_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO147_Pos)          /* (ECIA_EN_SET8) GPIO 147 Mask */
#define ECIA_EN_SET8_GPIO147(value)           (ECIA_EN_SET8_GPIO147_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO147_Pos)) /* Assignment of value for GPIO147 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO150_Pos              _UINT32_(8)                                          /* (ECIA_EN_SET8) GPIO 150 Position */
#define ECIA_EN_SET8_GPIO150_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO150_Pos)          /* (ECIA_EN_SET8) GPIO 150 Mask */
#define ECIA_EN_SET8_GPIO150(value)           (ECIA_EN_SET8_GPIO150_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO150_Pos)) /* Assignment of value for GPIO150 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO151_Pos              _UINT32_(9)                                          /* (ECIA_EN_SET8) GPIO 151 Position */
#define ECIA_EN_SET8_GPIO151_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO151_Pos)          /* (ECIA_EN_SET8) GPIO 151 Mask */
#define ECIA_EN_SET8_GPIO151(value)           (ECIA_EN_SET8_GPIO151_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO151_Pos)) /* Assignment of value for GPIO151 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO152_Pos              _UINT32_(10)                                         /* (ECIA_EN_SET8) GPIO 152 Position */
#define ECIA_EN_SET8_GPIO152_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO152_Pos)          /* (ECIA_EN_SET8) GPIO 152 Mask */
#define ECIA_EN_SET8_GPIO152(value)           (ECIA_EN_SET8_GPIO152_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO152_Pos)) /* Assignment of value for GPIO152 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO153_Pos              _UINT32_(11)                                         /* (ECIA_EN_SET8) GPIO 153 Position */
#define ECIA_EN_SET8_GPIO153_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO153_Pos)          /* (ECIA_EN_SET8) GPIO 153 Mask */
#define ECIA_EN_SET8_GPIO153(value)           (ECIA_EN_SET8_GPIO153_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO153_Pos)) /* Assignment of value for GPIO153 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO154_Pos              _UINT32_(12)                                         /* (ECIA_EN_SET8) GPIO 154 Position */
#define ECIA_EN_SET8_GPIO154_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO154_Pos)          /* (ECIA_EN_SET8) GPIO 154 Mask */
#define ECIA_EN_SET8_GPIO154(value)           (ECIA_EN_SET8_GPIO154_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO154_Pos)) /* Assignment of value for GPIO154 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO155_Pos              _UINT32_(13)                                         /* (ECIA_EN_SET8) GPIO 155 Position */
#define ECIA_EN_SET8_GPIO155_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO155_Pos)          /* (ECIA_EN_SET8) GPIO 155 Mask */
#define ECIA_EN_SET8_GPIO155(value)           (ECIA_EN_SET8_GPIO155_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO155_Pos)) /* Assignment of value for GPIO155 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO156_Pos              _UINT32_(14)                                         /* (ECIA_EN_SET8) GPIO 156 Position */
#define ECIA_EN_SET8_GPIO156_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO156_Pos)          /* (ECIA_EN_SET8) GPIO 156 Mask */
#define ECIA_EN_SET8_GPIO156(value)           (ECIA_EN_SET8_GPIO156_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO156_Pos)) /* Assignment of value for GPIO156 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO157_Pos              _UINT32_(15)                                         /* (ECIA_EN_SET8) GPIO 157 Position */
#define ECIA_EN_SET8_GPIO157_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO157_Pos)          /* (ECIA_EN_SET8) GPIO 157 Mask */
#define ECIA_EN_SET8_GPIO157(value)           (ECIA_EN_SET8_GPIO157_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO157_Pos)) /* Assignment of value for GPIO157 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO160_Pos              _UINT32_(16)                                         /* (ECIA_EN_SET8) GPIO 160 Position */
#define ECIA_EN_SET8_GPIO160_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO160_Pos)          /* (ECIA_EN_SET8) GPIO 160 Mask */
#define ECIA_EN_SET8_GPIO160(value)           (ECIA_EN_SET8_GPIO160_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO160_Pos)) /* Assignment of value for GPIO160 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO161_Pos              _UINT32_(17)                                         /* (ECIA_EN_SET8) GPIO 161 Position */
#define ECIA_EN_SET8_GPIO161_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO161_Pos)          /* (ECIA_EN_SET8) GPIO 161 Mask */
#define ECIA_EN_SET8_GPIO161(value)           (ECIA_EN_SET8_GPIO161_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO161_Pos)) /* Assignment of value for GPIO161 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO162_Pos              _UINT32_(18)                                         /* (ECIA_EN_SET8) GPIO 162 Position */
#define ECIA_EN_SET8_GPIO162_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO162_Pos)          /* (ECIA_EN_SET8) GPIO 162 Mask */
#define ECIA_EN_SET8_GPIO162(value)           (ECIA_EN_SET8_GPIO162_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO162_Pos)) /* Assignment of value for GPIO162 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO163_Pos              _UINT32_(19)                                         /* (ECIA_EN_SET8) GPIO 163 Position */
#define ECIA_EN_SET8_GPIO163_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO163_Pos)          /* (ECIA_EN_SET8) GPIO 163 Mask */
#define ECIA_EN_SET8_GPIO163(value)           (ECIA_EN_SET8_GPIO163_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO163_Pos)) /* Assignment of value for GPIO163 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO164_Pos              _UINT32_(20)                                         /* (ECIA_EN_SET8) GPIO 164 Position */
#define ECIA_EN_SET8_GPIO164_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO164_Pos)          /* (ECIA_EN_SET8) GPIO 164 Mask */
#define ECIA_EN_SET8_GPIO164(value)           (ECIA_EN_SET8_GPIO164_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO164_Pos)) /* Assignment of value for GPIO164 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO165_Pos              _UINT32_(21)                                         /* (ECIA_EN_SET8) GPIO 165 Position */
#define ECIA_EN_SET8_GPIO165_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO165_Pos)          /* (ECIA_EN_SET8) GPIO 165 Mask */
#define ECIA_EN_SET8_GPIO165(value)           (ECIA_EN_SET8_GPIO165_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO165_Pos)) /* Assignment of value for GPIO165 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO166_Pos              _UINT32_(22)                                         /* (ECIA_EN_SET8) GPIO 166 Position */
#define ECIA_EN_SET8_GPIO166_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO166_Pos)          /* (ECIA_EN_SET8) GPIO 166 Mask */
#define ECIA_EN_SET8_GPIO166(value)           (ECIA_EN_SET8_GPIO166_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO166_Pos)) /* Assignment of value for GPIO166 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO170_Pos              _UINT32_(24)                                         /* (ECIA_EN_SET8) GPIO 170 Position */
#define ECIA_EN_SET8_GPIO170_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO170_Pos)          /* (ECIA_EN_SET8) GPIO 170 Mask */
#define ECIA_EN_SET8_GPIO170(value)           (ECIA_EN_SET8_GPIO170_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO170_Pos)) /* Assignment of value for GPIO170 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO171_Pos              _UINT32_(25)                                         /* (ECIA_EN_SET8) GPIO 171 Position */
#define ECIA_EN_SET8_GPIO171_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO171_Pos)          /* (ECIA_EN_SET8) GPIO 171 Mask */
#define ECIA_EN_SET8_GPIO171(value)           (ECIA_EN_SET8_GPIO171_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO171_Pos)) /* Assignment of value for GPIO171 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO172_Pos              _UINT32_(26)                                         /* (ECIA_EN_SET8) GPIO 172 Position */
#define ECIA_EN_SET8_GPIO172_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO172_Pos)          /* (ECIA_EN_SET8) GPIO 172 Mask */
#define ECIA_EN_SET8_GPIO172(value)           (ECIA_EN_SET8_GPIO172_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO172_Pos)) /* Assignment of value for GPIO172 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO173_Pos              _UINT32_(27)                                         /* (ECIA_EN_SET8) GPIO 173 Position */
#define ECIA_EN_SET8_GPIO173_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO173_Pos)          /* (ECIA_EN_SET8) GPIO 173 Mask */
#define ECIA_EN_SET8_GPIO173(value)           (ECIA_EN_SET8_GPIO173_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO173_Pos)) /* Assignment of value for GPIO173 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO174_Pos              _UINT32_(28)                                         /* (ECIA_EN_SET8) GPIO 174 Position */
#define ECIA_EN_SET8_GPIO174_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO174_Pos)          /* (ECIA_EN_SET8) GPIO 174 Mask */
#define ECIA_EN_SET8_GPIO174(value)           (ECIA_EN_SET8_GPIO174_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO174_Pos)) /* Assignment of value for GPIO174 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_GPIO175_Pos              _UINT32_(29)                                         /* (ECIA_EN_SET8) GPIO 175 Position */
#define ECIA_EN_SET8_GPIO175_Msk              (_UINT32_(0x1) << ECIA_EN_SET8_GPIO175_Pos)          /* (ECIA_EN_SET8) GPIO 175 Mask */
#define ECIA_EN_SET8_GPIO175(value)           (ECIA_EN_SET8_GPIO175_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO175_Pos)) /* Assignment of value for GPIO175 in the ECIA_EN_SET8 register */
#define ECIA_EN_SET8_Msk                      _UINT32_(0x3F7FFFFF)                                 /* (ECIA_EN_SET8) Register Mask  */

#define ECIA_EN_SET8_GPIO_Pos                 _UINT32_(0)                                          /* (ECIA_EN_SET8 Position) GPIO x75 */
#define ECIA_EN_SET8_GPIO_Msk                 (_UINT32_(0x1FFFFFFF) << ECIA_EN_SET8_GPIO_Pos)      /* (ECIA_EN_SET8 Mask) GPIO */
#define ECIA_EN_SET8_GPIO(value)              (ECIA_EN_SET8_GPIO_Msk & (_UINT32_(value) << ECIA_EN_SET8_GPIO_Pos)) 

/* -------- ECIA_RESULT8 : (ECIA Offset: 0x08) ( R/ 32) GIRQ8 RESULT -------- */
#define ECIA_RESULT8_RESETVALUE               _UINT32_(0x00)                                       /*  (ECIA_RESULT8) GIRQ8 RESULT  Reset Value */

#define ECIA_RESULT8_GPIO140_Pos              _UINT32_(0)                                          /* (ECIA_RESULT8) GPIO 140 Position */
#define ECIA_RESULT8_GPIO140_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO140_Pos)          /* (ECIA_RESULT8) GPIO 140 Mask */
#define ECIA_RESULT8_GPIO140(value)           (ECIA_RESULT8_GPIO140_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO140_Pos)) /* Assignment of value for GPIO140 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO141_Pos              _UINT32_(1)                                          /* (ECIA_RESULT8) GPIO 141 Position */
#define ECIA_RESULT8_GPIO141_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO141_Pos)          /* (ECIA_RESULT8) GPIO 141 Mask */
#define ECIA_RESULT8_GPIO141(value)           (ECIA_RESULT8_GPIO141_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO141_Pos)) /* Assignment of value for GPIO141 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO142_Pos              _UINT32_(2)                                          /* (ECIA_RESULT8) GPIO 142 Position */
#define ECIA_RESULT8_GPIO142_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO142_Pos)          /* (ECIA_RESULT8) GPIO 142 Mask */
#define ECIA_RESULT8_GPIO142(value)           (ECIA_RESULT8_GPIO142_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO142_Pos)) /* Assignment of value for GPIO142 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO143_Pos              _UINT32_(3)                                          /* (ECIA_RESULT8) GPIO 143 Position */
#define ECIA_RESULT8_GPIO143_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO143_Pos)          /* (ECIA_RESULT8) GPIO 143 Mask */
#define ECIA_RESULT8_GPIO143(value)           (ECIA_RESULT8_GPIO143_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO143_Pos)) /* Assignment of value for GPIO143 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO144_Pos              _UINT32_(4)                                          /* (ECIA_RESULT8) GPIO 144 Position */
#define ECIA_RESULT8_GPIO144_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO144_Pos)          /* (ECIA_RESULT8) GPIO 144 Mask */
#define ECIA_RESULT8_GPIO144(value)           (ECIA_RESULT8_GPIO144_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO144_Pos)) /* Assignment of value for GPIO144 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO145_Pos              _UINT32_(5)                                          /* (ECIA_RESULT8) GPIO 145 Position */
#define ECIA_RESULT8_GPIO145_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO145_Pos)          /* (ECIA_RESULT8) GPIO 145 Mask */
#define ECIA_RESULT8_GPIO145(value)           (ECIA_RESULT8_GPIO145_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO145_Pos)) /* Assignment of value for GPIO145 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO146_Pos              _UINT32_(6)                                          /* (ECIA_RESULT8) GPIO 146 Position */
#define ECIA_RESULT8_GPIO146_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO146_Pos)          /* (ECIA_RESULT8) GPIO 146 Mask */
#define ECIA_RESULT8_GPIO146(value)           (ECIA_RESULT8_GPIO146_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO146_Pos)) /* Assignment of value for GPIO146 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO147_Pos              _UINT32_(7)                                          /* (ECIA_RESULT8) GPIO 147 Position */
#define ECIA_RESULT8_GPIO147_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO147_Pos)          /* (ECIA_RESULT8) GPIO 147 Mask */
#define ECIA_RESULT8_GPIO147(value)           (ECIA_RESULT8_GPIO147_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO147_Pos)) /* Assignment of value for GPIO147 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO150_Pos              _UINT32_(8)                                          /* (ECIA_RESULT8) GPIO 150 Position */
#define ECIA_RESULT8_GPIO150_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO150_Pos)          /* (ECIA_RESULT8) GPIO 150 Mask */
#define ECIA_RESULT8_GPIO150(value)           (ECIA_RESULT8_GPIO150_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO150_Pos)) /* Assignment of value for GPIO150 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO151_Pos              _UINT32_(9)                                          /* (ECIA_RESULT8) GPIO 151 Position */
#define ECIA_RESULT8_GPIO151_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO151_Pos)          /* (ECIA_RESULT8) GPIO 151 Mask */
#define ECIA_RESULT8_GPIO151(value)           (ECIA_RESULT8_GPIO151_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO151_Pos)) /* Assignment of value for GPIO151 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO152_Pos              _UINT32_(10)                                         /* (ECIA_RESULT8) GPIO 152 Position */
#define ECIA_RESULT8_GPIO152_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO152_Pos)          /* (ECIA_RESULT8) GPIO 152 Mask */
#define ECIA_RESULT8_GPIO152(value)           (ECIA_RESULT8_GPIO152_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO152_Pos)) /* Assignment of value for GPIO152 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO153_Pos              _UINT32_(11)                                         /* (ECIA_RESULT8) GPIO 153 Position */
#define ECIA_RESULT8_GPIO153_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO153_Pos)          /* (ECIA_RESULT8) GPIO 153 Mask */
#define ECIA_RESULT8_GPIO153(value)           (ECIA_RESULT8_GPIO153_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO153_Pos)) /* Assignment of value for GPIO153 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO154_Pos              _UINT32_(12)                                         /* (ECIA_RESULT8) GPIO 154 Position */
#define ECIA_RESULT8_GPIO154_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO154_Pos)          /* (ECIA_RESULT8) GPIO 154 Mask */
#define ECIA_RESULT8_GPIO154(value)           (ECIA_RESULT8_GPIO154_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO154_Pos)) /* Assignment of value for GPIO154 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO155_Pos              _UINT32_(13)                                         /* (ECIA_RESULT8) GPIO 155 Position */
#define ECIA_RESULT8_GPIO155_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO155_Pos)          /* (ECIA_RESULT8) GPIO 155 Mask */
#define ECIA_RESULT8_GPIO155(value)           (ECIA_RESULT8_GPIO155_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO155_Pos)) /* Assignment of value for GPIO155 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO156_Pos              _UINT32_(14)                                         /* (ECIA_RESULT8) GPIO 156 Position */
#define ECIA_RESULT8_GPIO156_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO156_Pos)          /* (ECIA_RESULT8) GPIO 156 Mask */
#define ECIA_RESULT8_GPIO156(value)           (ECIA_RESULT8_GPIO156_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO156_Pos)) /* Assignment of value for GPIO156 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO157_Pos              _UINT32_(15)                                         /* (ECIA_RESULT8) GPIO 157 Position */
#define ECIA_RESULT8_GPIO157_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO157_Pos)          /* (ECIA_RESULT8) GPIO 157 Mask */
#define ECIA_RESULT8_GPIO157(value)           (ECIA_RESULT8_GPIO157_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO157_Pos)) /* Assignment of value for GPIO157 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO160_Pos              _UINT32_(16)                                         /* (ECIA_RESULT8) GPIO 160 Position */
#define ECIA_RESULT8_GPIO160_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO160_Pos)          /* (ECIA_RESULT8) GPIO 160 Mask */
#define ECIA_RESULT8_GPIO160(value)           (ECIA_RESULT8_GPIO160_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO160_Pos)) /* Assignment of value for GPIO160 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO161_Pos              _UINT32_(17)                                         /* (ECIA_RESULT8) GPIO 161 Position */
#define ECIA_RESULT8_GPIO161_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO161_Pos)          /* (ECIA_RESULT8) GPIO 161 Mask */
#define ECIA_RESULT8_GPIO161(value)           (ECIA_RESULT8_GPIO161_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO161_Pos)) /* Assignment of value for GPIO161 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO162_Pos              _UINT32_(18)                                         /* (ECIA_RESULT8) GPIO 162 Position */
#define ECIA_RESULT8_GPIO162_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO162_Pos)          /* (ECIA_RESULT8) GPIO 162 Mask */
#define ECIA_RESULT8_GPIO162(value)           (ECIA_RESULT8_GPIO162_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO162_Pos)) /* Assignment of value for GPIO162 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO163_Pos              _UINT32_(19)                                         /* (ECIA_RESULT8) GPIO 163 Position */
#define ECIA_RESULT8_GPIO163_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO163_Pos)          /* (ECIA_RESULT8) GPIO 163 Mask */
#define ECIA_RESULT8_GPIO163(value)           (ECIA_RESULT8_GPIO163_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO163_Pos)) /* Assignment of value for GPIO163 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO164_Pos              _UINT32_(20)                                         /* (ECIA_RESULT8) GPIO 164 Position */
#define ECIA_RESULT8_GPIO164_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO164_Pos)          /* (ECIA_RESULT8) GPIO 164 Mask */
#define ECIA_RESULT8_GPIO164(value)           (ECIA_RESULT8_GPIO164_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO164_Pos)) /* Assignment of value for GPIO164 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO165_Pos              _UINT32_(21)                                         /* (ECIA_RESULT8) GPIO 165 Position */
#define ECIA_RESULT8_GPIO165_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO165_Pos)          /* (ECIA_RESULT8) GPIO 165 Mask */
#define ECIA_RESULT8_GPIO165(value)           (ECIA_RESULT8_GPIO165_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO165_Pos)) /* Assignment of value for GPIO165 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO166_Pos              _UINT32_(22)                                         /* (ECIA_RESULT8) GPIO 166 Position */
#define ECIA_RESULT8_GPIO166_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO166_Pos)          /* (ECIA_RESULT8) GPIO 166 Mask */
#define ECIA_RESULT8_GPIO166(value)           (ECIA_RESULT8_GPIO166_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO166_Pos)) /* Assignment of value for GPIO166 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO170_Pos              _UINT32_(24)                                         /* (ECIA_RESULT8) GPIO 170 Position */
#define ECIA_RESULT8_GPIO170_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO170_Pos)          /* (ECIA_RESULT8) GPIO 170 Mask */
#define ECIA_RESULT8_GPIO170(value)           (ECIA_RESULT8_GPIO170_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO170_Pos)) /* Assignment of value for GPIO170 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO171_Pos              _UINT32_(25)                                         /* (ECIA_RESULT8) GPIO 171 Position */
#define ECIA_RESULT8_GPIO171_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO171_Pos)          /* (ECIA_RESULT8) GPIO 171 Mask */
#define ECIA_RESULT8_GPIO171(value)           (ECIA_RESULT8_GPIO171_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO171_Pos)) /* Assignment of value for GPIO171 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO172_Pos              _UINT32_(26)                                         /* (ECIA_RESULT8) GPIO 172 Position */
#define ECIA_RESULT8_GPIO172_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO172_Pos)          /* (ECIA_RESULT8) GPIO 172 Mask */
#define ECIA_RESULT8_GPIO172(value)           (ECIA_RESULT8_GPIO172_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO172_Pos)) /* Assignment of value for GPIO172 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO173_Pos              _UINT32_(27)                                         /* (ECIA_RESULT8) GPIO 173 Position */
#define ECIA_RESULT8_GPIO173_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO173_Pos)          /* (ECIA_RESULT8) GPIO 173 Mask */
#define ECIA_RESULT8_GPIO173(value)           (ECIA_RESULT8_GPIO173_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO173_Pos)) /* Assignment of value for GPIO173 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO174_Pos              _UINT32_(28)                                         /* (ECIA_RESULT8) GPIO 174 Position */
#define ECIA_RESULT8_GPIO174_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO174_Pos)          /* (ECIA_RESULT8) GPIO 174 Mask */
#define ECIA_RESULT8_GPIO174(value)           (ECIA_RESULT8_GPIO174_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO174_Pos)) /* Assignment of value for GPIO174 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_GPIO175_Pos              _UINT32_(29)                                         /* (ECIA_RESULT8) GPIO 175 Position */
#define ECIA_RESULT8_GPIO175_Msk              (_UINT32_(0x1) << ECIA_RESULT8_GPIO175_Pos)          /* (ECIA_RESULT8) GPIO 175 Mask */
#define ECIA_RESULT8_GPIO175(value)           (ECIA_RESULT8_GPIO175_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO175_Pos)) /* Assignment of value for GPIO175 in the ECIA_RESULT8 register */
#define ECIA_RESULT8_Msk                      _UINT32_(0x3F7FFFFF)                                 /* (ECIA_RESULT8) Register Mask  */

#define ECIA_RESULT8_GPIO_Pos                 _UINT32_(0)                                          /* (ECIA_RESULT8 Position) GPIO x75 */
#define ECIA_RESULT8_GPIO_Msk                 (_UINT32_(0x1FFFFFFF) << ECIA_RESULT8_GPIO_Pos)      /* (ECIA_RESULT8 Mask) GPIO */
#define ECIA_RESULT8_GPIO(value)              (ECIA_RESULT8_GPIO_Msk & (_UINT32_(value) << ECIA_RESULT8_GPIO_Pos)) 

/* -------- ECIA_EN_CLR8 : (ECIA Offset: 0x0C) (R/W 32) GIRQ8 ENABLE CLEAR -------- */
#define ECIA_EN_CLR8_RESETVALUE               _UINT32_(0x00)                                       /*  (ECIA_EN_CLR8) GIRQ8 ENABLE CLEAR  Reset Value */

#define ECIA_EN_CLR8_GPIO140_Pos              _UINT32_(0)                                          /* (ECIA_EN_CLR8) GPIO 140 Position */
#define ECIA_EN_CLR8_GPIO140_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO140_Pos)          /* (ECIA_EN_CLR8) GPIO 140 Mask */
#define ECIA_EN_CLR8_GPIO140(value)           (ECIA_EN_CLR8_GPIO140_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO140_Pos)) /* Assignment of value for GPIO140 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO141_Pos              _UINT32_(1)                                          /* (ECIA_EN_CLR8) GPIO 141 Position */
#define ECIA_EN_CLR8_GPIO141_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO141_Pos)          /* (ECIA_EN_CLR8) GPIO 141 Mask */
#define ECIA_EN_CLR8_GPIO141(value)           (ECIA_EN_CLR8_GPIO141_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO141_Pos)) /* Assignment of value for GPIO141 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO142_Pos              _UINT32_(2)                                          /* (ECIA_EN_CLR8) GPIO 142 Position */
#define ECIA_EN_CLR8_GPIO142_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO142_Pos)          /* (ECIA_EN_CLR8) GPIO 142 Mask */
#define ECIA_EN_CLR8_GPIO142(value)           (ECIA_EN_CLR8_GPIO142_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO142_Pos)) /* Assignment of value for GPIO142 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO143_Pos              _UINT32_(3)                                          /* (ECIA_EN_CLR8) GPIO 143 Position */
#define ECIA_EN_CLR8_GPIO143_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO143_Pos)          /* (ECIA_EN_CLR8) GPIO 143 Mask */
#define ECIA_EN_CLR8_GPIO143(value)           (ECIA_EN_CLR8_GPIO143_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO143_Pos)) /* Assignment of value for GPIO143 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO144_Pos              _UINT32_(4)                                          /* (ECIA_EN_CLR8) GPIO 144 Position */
#define ECIA_EN_CLR8_GPIO144_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO144_Pos)          /* (ECIA_EN_CLR8) GPIO 144 Mask */
#define ECIA_EN_CLR8_GPIO144(value)           (ECIA_EN_CLR8_GPIO144_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO144_Pos)) /* Assignment of value for GPIO144 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO145_Pos              _UINT32_(5)                                          /* (ECIA_EN_CLR8) GPIO 145 Position */
#define ECIA_EN_CLR8_GPIO145_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO145_Pos)          /* (ECIA_EN_CLR8) GPIO 145 Mask */
#define ECIA_EN_CLR8_GPIO145(value)           (ECIA_EN_CLR8_GPIO145_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO145_Pos)) /* Assignment of value for GPIO145 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO146_Pos              _UINT32_(6)                                          /* (ECIA_EN_CLR8) GPIO 146 Position */
#define ECIA_EN_CLR8_GPIO146_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO146_Pos)          /* (ECIA_EN_CLR8) GPIO 146 Mask */
#define ECIA_EN_CLR8_GPIO146(value)           (ECIA_EN_CLR8_GPIO146_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO146_Pos)) /* Assignment of value for GPIO146 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO147_Pos              _UINT32_(7)                                          /* (ECIA_EN_CLR8) GPIO 147 Position */
#define ECIA_EN_CLR8_GPIO147_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO147_Pos)          /* (ECIA_EN_CLR8) GPIO 147 Mask */
#define ECIA_EN_CLR8_GPIO147(value)           (ECIA_EN_CLR8_GPIO147_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO147_Pos)) /* Assignment of value for GPIO147 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO150_Pos              _UINT32_(8)                                          /* (ECIA_EN_CLR8) GPIO 150 Position */
#define ECIA_EN_CLR8_GPIO150_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO150_Pos)          /* (ECIA_EN_CLR8) GPIO 150 Mask */
#define ECIA_EN_CLR8_GPIO150(value)           (ECIA_EN_CLR8_GPIO150_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO150_Pos)) /* Assignment of value for GPIO150 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO151_Pos              _UINT32_(9)                                          /* (ECIA_EN_CLR8) GPIO 151 Position */
#define ECIA_EN_CLR8_GPIO151_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO151_Pos)          /* (ECIA_EN_CLR8) GPIO 151 Mask */
#define ECIA_EN_CLR8_GPIO151(value)           (ECIA_EN_CLR8_GPIO151_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO151_Pos)) /* Assignment of value for GPIO151 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO152_Pos              _UINT32_(10)                                         /* (ECIA_EN_CLR8) GPIO 152 Position */
#define ECIA_EN_CLR8_GPIO152_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO152_Pos)          /* (ECIA_EN_CLR8) GPIO 152 Mask */
#define ECIA_EN_CLR8_GPIO152(value)           (ECIA_EN_CLR8_GPIO152_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO152_Pos)) /* Assignment of value for GPIO152 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO153_Pos              _UINT32_(11)                                         /* (ECIA_EN_CLR8) GPIO 153 Position */
#define ECIA_EN_CLR8_GPIO153_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO153_Pos)          /* (ECIA_EN_CLR8) GPIO 153 Mask */
#define ECIA_EN_CLR8_GPIO153(value)           (ECIA_EN_CLR8_GPIO153_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO153_Pos)) /* Assignment of value for GPIO153 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO154_Pos              _UINT32_(12)                                         /* (ECIA_EN_CLR8) GPIO 154 Position */
#define ECIA_EN_CLR8_GPIO154_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO154_Pos)          /* (ECIA_EN_CLR8) GPIO 154 Mask */
#define ECIA_EN_CLR8_GPIO154(value)           (ECIA_EN_CLR8_GPIO154_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO154_Pos)) /* Assignment of value for GPIO154 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO155_Pos              _UINT32_(13)                                         /* (ECIA_EN_CLR8) GPIO 155 Position */
#define ECIA_EN_CLR8_GPIO155_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO155_Pos)          /* (ECIA_EN_CLR8) GPIO 155 Mask */
#define ECIA_EN_CLR8_GPIO155(value)           (ECIA_EN_CLR8_GPIO155_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO155_Pos)) /* Assignment of value for GPIO155 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO156_Pos              _UINT32_(14)                                         /* (ECIA_EN_CLR8) GPIO 156 Position */
#define ECIA_EN_CLR8_GPIO156_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO156_Pos)          /* (ECIA_EN_CLR8) GPIO 156 Mask */
#define ECIA_EN_CLR8_GPIO156(value)           (ECIA_EN_CLR8_GPIO156_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO156_Pos)) /* Assignment of value for GPIO156 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO157_Pos              _UINT32_(15)                                         /* (ECIA_EN_CLR8) GPIO 157 Position */
#define ECIA_EN_CLR8_GPIO157_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO157_Pos)          /* (ECIA_EN_CLR8) GPIO 157 Mask */
#define ECIA_EN_CLR8_GPIO157(value)           (ECIA_EN_CLR8_GPIO157_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO157_Pos)) /* Assignment of value for GPIO157 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO160_Pos              _UINT32_(16)                                         /* (ECIA_EN_CLR8) GPIO 160 Position */
#define ECIA_EN_CLR8_GPIO160_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO160_Pos)          /* (ECIA_EN_CLR8) GPIO 160 Mask */
#define ECIA_EN_CLR8_GPIO160(value)           (ECIA_EN_CLR8_GPIO160_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO160_Pos)) /* Assignment of value for GPIO160 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO161_Pos              _UINT32_(17)                                         /* (ECIA_EN_CLR8) GPIO 161 Position */
#define ECIA_EN_CLR8_GPIO161_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO161_Pos)          /* (ECIA_EN_CLR8) GPIO 161 Mask */
#define ECIA_EN_CLR8_GPIO161(value)           (ECIA_EN_CLR8_GPIO161_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO161_Pos)) /* Assignment of value for GPIO161 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO162_Pos              _UINT32_(18)                                         /* (ECIA_EN_CLR8) GPIO 162 Position */
#define ECIA_EN_CLR8_GPIO162_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO162_Pos)          /* (ECIA_EN_CLR8) GPIO 162 Mask */
#define ECIA_EN_CLR8_GPIO162(value)           (ECIA_EN_CLR8_GPIO162_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO162_Pos)) /* Assignment of value for GPIO162 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO163_Pos              _UINT32_(19)                                         /* (ECIA_EN_CLR8) GPIO 163 Position */
#define ECIA_EN_CLR8_GPIO163_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO163_Pos)          /* (ECIA_EN_CLR8) GPIO 163 Mask */
#define ECIA_EN_CLR8_GPIO163(value)           (ECIA_EN_CLR8_GPIO163_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO163_Pos)) /* Assignment of value for GPIO163 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO164_Pos              _UINT32_(20)                                         /* (ECIA_EN_CLR8) GPIO 164 Position */
#define ECIA_EN_CLR8_GPIO164_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO164_Pos)          /* (ECIA_EN_CLR8) GPIO 164 Mask */
#define ECIA_EN_CLR8_GPIO164(value)           (ECIA_EN_CLR8_GPIO164_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO164_Pos)) /* Assignment of value for GPIO164 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO165_Pos              _UINT32_(21)                                         /* (ECIA_EN_CLR8) GPIO 165 Position */
#define ECIA_EN_CLR8_GPIO165_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO165_Pos)          /* (ECIA_EN_CLR8) GPIO 165 Mask */
#define ECIA_EN_CLR8_GPIO165(value)           (ECIA_EN_CLR8_GPIO165_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO165_Pos)) /* Assignment of value for GPIO165 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO166_Pos              _UINT32_(22)                                         /* (ECIA_EN_CLR8) GPIO 166 Position */
#define ECIA_EN_CLR8_GPIO166_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO166_Pos)          /* (ECIA_EN_CLR8) GPIO 166 Mask */
#define ECIA_EN_CLR8_GPIO166(value)           (ECIA_EN_CLR8_GPIO166_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO166_Pos)) /* Assignment of value for GPIO166 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO170_Pos              _UINT32_(24)                                         /* (ECIA_EN_CLR8) GPIO 170 Position */
#define ECIA_EN_CLR8_GPIO170_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO170_Pos)          /* (ECIA_EN_CLR8) GPIO 170 Mask */
#define ECIA_EN_CLR8_GPIO170(value)           (ECIA_EN_CLR8_GPIO170_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO170_Pos)) /* Assignment of value for GPIO170 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO171_Pos              _UINT32_(25)                                         /* (ECIA_EN_CLR8) GPIO 171 Position */
#define ECIA_EN_CLR8_GPIO171_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO171_Pos)          /* (ECIA_EN_CLR8) GPIO 171 Mask */
#define ECIA_EN_CLR8_GPIO171(value)           (ECIA_EN_CLR8_GPIO171_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO171_Pos)) /* Assignment of value for GPIO171 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO172_Pos              _UINT32_(26)                                         /* (ECIA_EN_CLR8) GPIO 172 Position */
#define ECIA_EN_CLR8_GPIO172_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO172_Pos)          /* (ECIA_EN_CLR8) GPIO 172 Mask */
#define ECIA_EN_CLR8_GPIO172(value)           (ECIA_EN_CLR8_GPIO172_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO172_Pos)) /* Assignment of value for GPIO172 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO173_Pos              _UINT32_(27)                                         /* (ECIA_EN_CLR8) GPIO 173 Position */
#define ECIA_EN_CLR8_GPIO173_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO173_Pos)          /* (ECIA_EN_CLR8) GPIO 173 Mask */
#define ECIA_EN_CLR8_GPIO173(value)           (ECIA_EN_CLR8_GPIO173_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO173_Pos)) /* Assignment of value for GPIO173 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO174_Pos              _UINT32_(28)                                         /* (ECIA_EN_CLR8) GPIO 174 Position */
#define ECIA_EN_CLR8_GPIO174_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO174_Pos)          /* (ECIA_EN_CLR8) GPIO 174 Mask */
#define ECIA_EN_CLR8_GPIO174(value)           (ECIA_EN_CLR8_GPIO174_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO174_Pos)) /* Assignment of value for GPIO174 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_GPIO175_Pos              _UINT32_(29)                                         /* (ECIA_EN_CLR8) GPIO 175 Position */
#define ECIA_EN_CLR8_GPIO175_Msk              (_UINT32_(0x1) << ECIA_EN_CLR8_GPIO175_Pos)          /* (ECIA_EN_CLR8) GPIO 175 Mask */
#define ECIA_EN_CLR8_GPIO175(value)           (ECIA_EN_CLR8_GPIO175_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO175_Pos)) /* Assignment of value for GPIO175 in the ECIA_EN_CLR8 register */
#define ECIA_EN_CLR8_Msk                      _UINT32_(0x3F7FFFFF)                                 /* (ECIA_EN_CLR8) Register Mask  */

#define ECIA_EN_CLR8_GPIO_Pos                 _UINT32_(0)                                          /* (ECIA_EN_CLR8 Position) GPIO x75 */
#define ECIA_EN_CLR8_GPIO_Msk                 (_UINT32_(0x1FFFFFFF) << ECIA_EN_CLR8_GPIO_Pos)      /* (ECIA_EN_CLR8 Mask) GPIO */
#define ECIA_EN_CLR8_GPIO(value)              (ECIA_EN_CLR8_GPIO_Msk & (_UINT32_(value) << ECIA_EN_CLR8_GPIO_Pos)) 

/* -------- ECIA_SRC9 : (ECIA Offset: 0x14) (R/W 32) GIRQ9 SOURCE -------- */
#define ECIA_SRC9_RESETVALUE                  _UINT32_(0x00)                                       /*  (ECIA_SRC9) GIRQ9 SOURCE  Reset Value */

#define ECIA_SRC9_GPIO100_Pos                 _UINT32_(0)                                          /* (ECIA_SRC9) GPIO 100 Position */
#define ECIA_SRC9_GPIO100_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO100_Pos)             /* (ECIA_SRC9) GPIO 100 Mask */
#define ECIA_SRC9_GPIO100(value)              (ECIA_SRC9_GPIO100_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO100_Pos)) /* Assignment of value for GPIO100 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO101_Pos                 _UINT32_(1)                                          /* (ECIA_SRC9) GPIO 101 Position */
#define ECIA_SRC9_GPIO101_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO101_Pos)             /* (ECIA_SRC9) GPIO 101 Mask */
#define ECIA_SRC9_GPIO101(value)              (ECIA_SRC9_GPIO101_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO101_Pos)) /* Assignment of value for GPIO101 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO102_Pos                 _UINT32_(2)                                          /* (ECIA_SRC9) GPIO 102 Position */
#define ECIA_SRC9_GPIO102_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO102_Pos)             /* (ECIA_SRC9) GPIO 102 Mask */
#define ECIA_SRC9_GPIO102(value)              (ECIA_SRC9_GPIO102_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO102_Pos)) /* Assignment of value for GPIO102 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO103_Pos                 _UINT32_(3)                                          /* (ECIA_SRC9) GPIO 103 Position */
#define ECIA_SRC9_GPIO103_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO103_Pos)             /* (ECIA_SRC9) GPIO 103 Mask */
#define ECIA_SRC9_GPIO103(value)              (ECIA_SRC9_GPIO103_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO103_Pos)) /* Assignment of value for GPIO103 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO104_Pos                 _UINT32_(4)                                          /* (ECIA_SRC9) GPIO 104 Position */
#define ECIA_SRC9_GPIO104_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO104_Pos)             /* (ECIA_SRC9) GPIO 104 Mask */
#define ECIA_SRC9_GPIO104(value)              (ECIA_SRC9_GPIO104_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO104_Pos)) /* Assignment of value for GPIO104 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO105_Pos                 _UINT32_(5)                                          /* (ECIA_SRC9) GPIO 105 Position */
#define ECIA_SRC9_GPIO105_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO105_Pos)             /* (ECIA_SRC9) GPIO 105 Mask */
#define ECIA_SRC9_GPIO105(value)              (ECIA_SRC9_GPIO105_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO105_Pos)) /* Assignment of value for GPIO105 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO106_Pos                 _UINT32_(6)                                          /* (ECIA_SRC9) GPIO 106 Position */
#define ECIA_SRC9_GPIO106_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO106_Pos)             /* (ECIA_SRC9) GPIO 106 Mask */
#define ECIA_SRC9_GPIO106(value)              (ECIA_SRC9_GPIO106_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO106_Pos)) /* Assignment of value for GPIO106 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO107_Pos                 _UINT32_(7)                                          /* (ECIA_SRC9) GPIO 107 Position */
#define ECIA_SRC9_GPIO107_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO107_Pos)             /* (ECIA_SRC9) GPIO 107 Mask */
#define ECIA_SRC9_GPIO107(value)              (ECIA_SRC9_GPIO107_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO107_Pos)) /* Assignment of value for GPIO107 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO110_Pos                 _UINT32_(8)                                          /* (ECIA_SRC9) GPIO 110 Position */
#define ECIA_SRC9_GPIO110_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO110_Pos)             /* (ECIA_SRC9) GPIO 110 Mask */
#define ECIA_SRC9_GPIO110(value)              (ECIA_SRC9_GPIO110_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO110_Pos)) /* Assignment of value for GPIO110 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO111_Pos                 _UINT32_(9)                                          /* (ECIA_SRC9) GPIO 111 Position */
#define ECIA_SRC9_GPIO111_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO111_Pos)             /* (ECIA_SRC9) GPIO 111 Mask */
#define ECIA_SRC9_GPIO111(value)              (ECIA_SRC9_GPIO111_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO111_Pos)) /* Assignment of value for GPIO111 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO112_Pos                 _UINT32_(10)                                         /* (ECIA_SRC9) GPIO 112 Position */
#define ECIA_SRC9_GPIO112_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO112_Pos)             /* (ECIA_SRC9) GPIO 112 Mask */
#define ECIA_SRC9_GPIO112(value)              (ECIA_SRC9_GPIO112_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO112_Pos)) /* Assignment of value for GPIO112 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO113_Pos                 _UINT32_(11)                                         /* (ECIA_SRC9) GPIO 113 Position */
#define ECIA_SRC9_GPIO113_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO113_Pos)             /* (ECIA_SRC9) GPIO 113 Mask */
#define ECIA_SRC9_GPIO113(value)              (ECIA_SRC9_GPIO113_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO113_Pos)) /* Assignment of value for GPIO113 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO114_Pos                 _UINT32_(12)                                         /* (ECIA_SRC9) GPIO 114 Position */
#define ECIA_SRC9_GPIO114_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO114_Pos)             /* (ECIA_SRC9) GPIO 114 Mask */
#define ECIA_SRC9_GPIO114(value)              (ECIA_SRC9_GPIO114_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO114_Pos)) /* Assignment of value for GPIO114 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO115_Pos                 _UINT32_(13)                                         /* (ECIA_SRC9) GPIO 115 Position */
#define ECIA_SRC9_GPIO115_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO115_Pos)             /* (ECIA_SRC9) GPIO 115 Mask */
#define ECIA_SRC9_GPIO115(value)              (ECIA_SRC9_GPIO115_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO115_Pos)) /* Assignment of value for GPIO115 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO116_Pos                 _UINT32_(14)                                         /* (ECIA_SRC9) GPIO 116 Position */
#define ECIA_SRC9_GPIO116_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO116_Pos)             /* (ECIA_SRC9) GPIO 116 Mask */
#define ECIA_SRC9_GPIO116(value)              (ECIA_SRC9_GPIO116_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO116_Pos)) /* Assignment of value for GPIO116 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO120_Pos                 _UINT32_(16)                                         /* (ECIA_SRC9) GPIO 120 Position */
#define ECIA_SRC9_GPIO120_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO120_Pos)             /* (ECIA_SRC9) GPIO 120 Mask */
#define ECIA_SRC9_GPIO120(value)              (ECIA_SRC9_GPIO120_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO120_Pos)) /* Assignment of value for GPIO120 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO121_Pos                 _UINT32_(17)                                         /* (ECIA_SRC9) GPIO 121 Position */
#define ECIA_SRC9_GPIO121_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO121_Pos)             /* (ECIA_SRC9) GPIO 121 Mask */
#define ECIA_SRC9_GPIO121(value)              (ECIA_SRC9_GPIO121_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO121_Pos)) /* Assignment of value for GPIO121 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO122_Pos                 _UINT32_(18)                                         /* (ECIA_SRC9) GPIO 122 Position */
#define ECIA_SRC9_GPIO122_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO122_Pos)             /* (ECIA_SRC9) GPIO 122 Mask */
#define ECIA_SRC9_GPIO122(value)              (ECIA_SRC9_GPIO122_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO122_Pos)) /* Assignment of value for GPIO122 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO123_Pos                 _UINT32_(19)                                         /* (ECIA_SRC9) GPIO 123 Position */
#define ECIA_SRC9_GPIO123_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO123_Pos)             /* (ECIA_SRC9) GPIO 123 Mask */
#define ECIA_SRC9_GPIO123(value)              (ECIA_SRC9_GPIO123_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO123_Pos)) /* Assignment of value for GPIO123 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO124_Pos                 _UINT32_(20)                                         /* (ECIA_SRC9) GPIO 124 Position */
#define ECIA_SRC9_GPIO124_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO124_Pos)             /* (ECIA_SRC9) GPIO 124 Mask */
#define ECIA_SRC9_GPIO124(value)              (ECIA_SRC9_GPIO124_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO124_Pos)) /* Assignment of value for GPIO124 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO125_Pos                 _UINT32_(21)                                         /* (ECIA_SRC9) GPIO 125 Position */
#define ECIA_SRC9_GPIO125_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO125_Pos)             /* (ECIA_SRC9) GPIO 125 Mask */
#define ECIA_SRC9_GPIO125(value)              (ECIA_SRC9_GPIO125_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO125_Pos)) /* Assignment of value for GPIO125 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO126_Pos                 _UINT32_(22)                                         /* (ECIA_SRC9) GPIO 126 Position */
#define ECIA_SRC9_GPIO126_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO126_Pos)             /* (ECIA_SRC9) GPIO 126 Mask */
#define ECIA_SRC9_GPIO126(value)              (ECIA_SRC9_GPIO126_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO126_Pos)) /* Assignment of value for GPIO126 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO127_Pos                 _UINT32_(23)                                         /* (ECIA_SRC9) GPIO 127 Position */
#define ECIA_SRC9_GPIO127_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO127_Pos)             /* (ECIA_SRC9) GPIO 127 Mask */
#define ECIA_SRC9_GPIO127(value)              (ECIA_SRC9_GPIO127_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO127_Pos)) /* Assignment of value for GPIO127 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO130_Pos                 _UINT32_(24)                                         /* (ECIA_SRC9) GPIO 130 Position */
#define ECIA_SRC9_GPIO130_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO130_Pos)             /* (ECIA_SRC9) GPIO 130 Mask */
#define ECIA_SRC9_GPIO130(value)              (ECIA_SRC9_GPIO130_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO130_Pos)) /* Assignment of value for GPIO130 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO131_Pos                 _UINT32_(25)                                         /* (ECIA_SRC9) GPIO 131 Position */
#define ECIA_SRC9_GPIO131_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO131_Pos)             /* (ECIA_SRC9) GPIO 131 Mask */
#define ECIA_SRC9_GPIO131(value)              (ECIA_SRC9_GPIO131_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO131_Pos)) /* Assignment of value for GPIO131 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO132_Pos                 _UINT32_(26)                                         /* (ECIA_SRC9) GPIO 132 Position */
#define ECIA_SRC9_GPIO132_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO132_Pos)             /* (ECIA_SRC9) GPIO 132 Mask */
#define ECIA_SRC9_GPIO132(value)              (ECIA_SRC9_GPIO132_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO132_Pos)) /* Assignment of value for GPIO132 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO133_Pos                 _UINT32_(27)                                         /* (ECIA_SRC9) GPIO 133 Position */
#define ECIA_SRC9_GPIO133_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO133_Pos)             /* (ECIA_SRC9) GPIO 133 Mask */
#define ECIA_SRC9_GPIO133(value)              (ECIA_SRC9_GPIO133_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO133_Pos)) /* Assignment of value for GPIO133 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO134_Pos                 _UINT32_(28)                                         /* (ECIA_SRC9) GPIO 134 Position */
#define ECIA_SRC9_GPIO134_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO134_Pos)             /* (ECIA_SRC9) GPIO 134 Mask */
#define ECIA_SRC9_GPIO134(value)              (ECIA_SRC9_GPIO134_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO134_Pos)) /* Assignment of value for GPIO134 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO135_Pos                 _UINT32_(29)                                         /* (ECIA_SRC9) GPIO 135 Position */
#define ECIA_SRC9_GPIO135_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO135_Pos)             /* (ECIA_SRC9) GPIO 135 Mask */
#define ECIA_SRC9_GPIO135(value)              (ECIA_SRC9_GPIO135_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO135_Pos)) /* Assignment of value for GPIO135 in the ECIA_SRC9 register */
#define ECIA_SRC9_GPIO136_Pos                 _UINT32_(30)                                         /* (ECIA_SRC9) GPIO 136 Position */
#define ECIA_SRC9_GPIO136_Msk                 (_UINT32_(0x1) << ECIA_SRC9_GPIO136_Pos)             /* (ECIA_SRC9) GPIO 136 Mask */
#define ECIA_SRC9_GPIO136(value)              (ECIA_SRC9_GPIO136_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO136_Pos)) /* Assignment of value for GPIO136 in the ECIA_SRC9 register */
#define ECIA_SRC9_Msk                         _UINT32_(0x7FFF7FFF)                                 /* (ECIA_SRC9) Register Mask  */

#define ECIA_SRC9_GPIO_Pos                    _UINT32_(0)                                          /* (ECIA_SRC9 Position) GPIO x36 */
#define ECIA_SRC9_GPIO_Msk                    (_UINT32_(0x3FFFFFFF) << ECIA_SRC9_GPIO_Pos)         /* (ECIA_SRC9 Mask) GPIO */
#define ECIA_SRC9_GPIO(value)                 (ECIA_SRC9_GPIO_Msk & (_UINT32_(value) << ECIA_SRC9_GPIO_Pos)) 

/* -------- ECIA_EN_SET9 : (ECIA Offset: 0x18) (R/W 32) GIRQ9 ENABLE SET -------- */
#define ECIA_EN_SET9_RESETVALUE               _UINT32_(0x00)                                       /*  (ECIA_EN_SET9) GIRQ9 ENABLE SET  Reset Value */

#define ECIA_EN_SET9_GPIO100_Pos              _UINT32_(0)                                          /* (ECIA_EN_SET9) GPIO 100 Position */
#define ECIA_EN_SET9_GPIO100_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO100_Pos)          /* (ECIA_EN_SET9) GPIO 100 Mask */
#define ECIA_EN_SET9_GPIO100(value)           (ECIA_EN_SET9_GPIO100_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO100_Pos)) /* Assignment of value for GPIO100 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO101_Pos              _UINT32_(1)                                          /* (ECIA_EN_SET9) GPIO 101 Position */
#define ECIA_EN_SET9_GPIO101_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO101_Pos)          /* (ECIA_EN_SET9) GPIO 101 Mask */
#define ECIA_EN_SET9_GPIO101(value)           (ECIA_EN_SET9_GPIO101_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO101_Pos)) /* Assignment of value for GPIO101 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO102_Pos              _UINT32_(2)                                          /* (ECIA_EN_SET9) GPIO 102 Position */
#define ECIA_EN_SET9_GPIO102_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO102_Pos)          /* (ECIA_EN_SET9) GPIO 102 Mask */
#define ECIA_EN_SET9_GPIO102(value)           (ECIA_EN_SET9_GPIO102_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO102_Pos)) /* Assignment of value for GPIO102 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO103_Pos              _UINT32_(3)                                          /* (ECIA_EN_SET9) GPIO 103 Position */
#define ECIA_EN_SET9_GPIO103_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO103_Pos)          /* (ECIA_EN_SET9) GPIO 103 Mask */
#define ECIA_EN_SET9_GPIO103(value)           (ECIA_EN_SET9_GPIO103_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO103_Pos)) /* Assignment of value for GPIO103 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO104_Pos              _UINT32_(4)                                          /* (ECIA_EN_SET9) GPIO 104 Position */
#define ECIA_EN_SET9_GPIO104_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO104_Pos)          /* (ECIA_EN_SET9) GPIO 104 Mask */
#define ECIA_EN_SET9_GPIO104(value)           (ECIA_EN_SET9_GPIO104_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO104_Pos)) /* Assignment of value for GPIO104 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO105_Pos              _UINT32_(5)                                          /* (ECIA_EN_SET9) GPIO 105 Position */
#define ECIA_EN_SET9_GPIO105_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO105_Pos)          /* (ECIA_EN_SET9) GPIO 105 Mask */
#define ECIA_EN_SET9_GPIO105(value)           (ECIA_EN_SET9_GPIO105_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO105_Pos)) /* Assignment of value for GPIO105 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO106_Pos              _UINT32_(6)                                          /* (ECIA_EN_SET9) GPIO 106 Position */
#define ECIA_EN_SET9_GPIO106_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO106_Pos)          /* (ECIA_EN_SET9) GPIO 106 Mask */
#define ECIA_EN_SET9_GPIO106(value)           (ECIA_EN_SET9_GPIO106_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO106_Pos)) /* Assignment of value for GPIO106 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO107_Pos              _UINT32_(7)                                          /* (ECIA_EN_SET9) GPIO 107 Position */
#define ECIA_EN_SET9_GPIO107_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO107_Pos)          /* (ECIA_EN_SET9) GPIO 107 Mask */
#define ECIA_EN_SET9_GPIO107(value)           (ECIA_EN_SET9_GPIO107_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO107_Pos)) /* Assignment of value for GPIO107 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO110_Pos              _UINT32_(8)                                          /* (ECIA_EN_SET9) GPIO 110 Position */
#define ECIA_EN_SET9_GPIO110_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO110_Pos)          /* (ECIA_EN_SET9) GPIO 110 Mask */
#define ECIA_EN_SET9_GPIO110(value)           (ECIA_EN_SET9_GPIO110_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO110_Pos)) /* Assignment of value for GPIO110 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO111_Pos              _UINT32_(9)                                          /* (ECIA_EN_SET9) GPIO 111 Position */
#define ECIA_EN_SET9_GPIO111_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO111_Pos)          /* (ECIA_EN_SET9) GPIO 111 Mask */
#define ECIA_EN_SET9_GPIO111(value)           (ECIA_EN_SET9_GPIO111_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO111_Pos)) /* Assignment of value for GPIO111 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO112_Pos              _UINT32_(10)                                         /* (ECIA_EN_SET9) GPIO 112 Position */
#define ECIA_EN_SET9_GPIO112_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO112_Pos)          /* (ECIA_EN_SET9) GPIO 112 Mask */
#define ECIA_EN_SET9_GPIO112(value)           (ECIA_EN_SET9_GPIO112_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO112_Pos)) /* Assignment of value for GPIO112 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO113_Pos              _UINT32_(11)                                         /* (ECIA_EN_SET9) GPIO 113 Position */
#define ECIA_EN_SET9_GPIO113_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO113_Pos)          /* (ECIA_EN_SET9) GPIO 113 Mask */
#define ECIA_EN_SET9_GPIO113(value)           (ECIA_EN_SET9_GPIO113_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO113_Pos)) /* Assignment of value for GPIO113 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO114_Pos              _UINT32_(12)                                         /* (ECIA_EN_SET9) GPIO 114 Position */
#define ECIA_EN_SET9_GPIO114_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO114_Pos)          /* (ECIA_EN_SET9) GPIO 114 Mask */
#define ECIA_EN_SET9_GPIO114(value)           (ECIA_EN_SET9_GPIO114_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO114_Pos)) /* Assignment of value for GPIO114 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO115_Pos              _UINT32_(13)                                         /* (ECIA_EN_SET9) GPIO 115 Position */
#define ECIA_EN_SET9_GPIO115_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO115_Pos)          /* (ECIA_EN_SET9) GPIO 115 Mask */
#define ECIA_EN_SET9_GPIO115(value)           (ECIA_EN_SET9_GPIO115_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO115_Pos)) /* Assignment of value for GPIO115 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO116_Pos              _UINT32_(14)                                         /* (ECIA_EN_SET9) GPIO 116 Position */
#define ECIA_EN_SET9_GPIO116_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO116_Pos)          /* (ECIA_EN_SET9) GPIO 116 Mask */
#define ECIA_EN_SET9_GPIO116(value)           (ECIA_EN_SET9_GPIO116_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO116_Pos)) /* Assignment of value for GPIO116 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO120_Pos              _UINT32_(16)                                         /* (ECIA_EN_SET9) GPIO 120 Position */
#define ECIA_EN_SET9_GPIO120_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO120_Pos)          /* (ECIA_EN_SET9) GPIO 120 Mask */
#define ECIA_EN_SET9_GPIO120(value)           (ECIA_EN_SET9_GPIO120_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO120_Pos)) /* Assignment of value for GPIO120 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO121_Pos              _UINT32_(17)                                         /* (ECIA_EN_SET9) GPIO 121 Position */
#define ECIA_EN_SET9_GPIO121_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO121_Pos)          /* (ECIA_EN_SET9) GPIO 121 Mask */
#define ECIA_EN_SET9_GPIO121(value)           (ECIA_EN_SET9_GPIO121_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO121_Pos)) /* Assignment of value for GPIO121 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO122_Pos              _UINT32_(18)                                         /* (ECIA_EN_SET9) GPIO 122 Position */
#define ECIA_EN_SET9_GPIO122_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO122_Pos)          /* (ECIA_EN_SET9) GPIO 122 Mask */
#define ECIA_EN_SET9_GPIO122(value)           (ECIA_EN_SET9_GPIO122_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO122_Pos)) /* Assignment of value for GPIO122 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO123_Pos              _UINT32_(19)                                         /* (ECIA_EN_SET9) GPIO 123 Position */
#define ECIA_EN_SET9_GPIO123_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO123_Pos)          /* (ECIA_EN_SET9) GPIO 123 Mask */
#define ECIA_EN_SET9_GPIO123(value)           (ECIA_EN_SET9_GPIO123_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO123_Pos)) /* Assignment of value for GPIO123 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO124_Pos              _UINT32_(20)                                         /* (ECIA_EN_SET9) GPIO 124 Position */
#define ECIA_EN_SET9_GPIO124_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO124_Pos)          /* (ECIA_EN_SET9) GPIO 124 Mask */
#define ECIA_EN_SET9_GPIO124(value)           (ECIA_EN_SET9_GPIO124_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO124_Pos)) /* Assignment of value for GPIO124 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO125_Pos              _UINT32_(21)                                         /* (ECIA_EN_SET9) GPIO 125 Position */
#define ECIA_EN_SET9_GPIO125_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO125_Pos)          /* (ECIA_EN_SET9) GPIO 125 Mask */
#define ECIA_EN_SET9_GPIO125(value)           (ECIA_EN_SET9_GPIO125_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO125_Pos)) /* Assignment of value for GPIO125 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO126_Pos              _UINT32_(22)                                         /* (ECIA_EN_SET9) GPIO 126 Position */
#define ECIA_EN_SET9_GPIO126_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO126_Pos)          /* (ECIA_EN_SET9) GPIO 126 Mask */
#define ECIA_EN_SET9_GPIO126(value)           (ECIA_EN_SET9_GPIO126_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO126_Pos)) /* Assignment of value for GPIO126 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO127_Pos              _UINT32_(23)                                         /* (ECIA_EN_SET9) GPIO 127 Position */
#define ECIA_EN_SET9_GPIO127_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO127_Pos)          /* (ECIA_EN_SET9) GPIO 127 Mask */
#define ECIA_EN_SET9_GPIO127(value)           (ECIA_EN_SET9_GPIO127_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO127_Pos)) /* Assignment of value for GPIO127 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO130_Pos              _UINT32_(24)                                         /* (ECIA_EN_SET9) GPIO 130 Position */
#define ECIA_EN_SET9_GPIO130_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO130_Pos)          /* (ECIA_EN_SET9) GPIO 130 Mask */
#define ECIA_EN_SET9_GPIO130(value)           (ECIA_EN_SET9_GPIO130_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO130_Pos)) /* Assignment of value for GPIO130 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO131_Pos              _UINT32_(25)                                         /* (ECIA_EN_SET9) GPIO 131 Position */
#define ECIA_EN_SET9_GPIO131_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO131_Pos)          /* (ECIA_EN_SET9) GPIO 131 Mask */
#define ECIA_EN_SET9_GPIO131(value)           (ECIA_EN_SET9_GPIO131_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO131_Pos)) /* Assignment of value for GPIO131 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO132_Pos              _UINT32_(26)                                         /* (ECIA_EN_SET9) GPIO 132 Position */
#define ECIA_EN_SET9_GPIO132_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO132_Pos)          /* (ECIA_EN_SET9) GPIO 132 Mask */
#define ECIA_EN_SET9_GPIO132(value)           (ECIA_EN_SET9_GPIO132_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO132_Pos)) /* Assignment of value for GPIO132 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO133_Pos              _UINT32_(27)                                         /* (ECIA_EN_SET9) GPIO 133 Position */
#define ECIA_EN_SET9_GPIO133_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO133_Pos)          /* (ECIA_EN_SET9) GPIO 133 Mask */
#define ECIA_EN_SET9_GPIO133(value)           (ECIA_EN_SET9_GPIO133_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO133_Pos)) /* Assignment of value for GPIO133 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO134_Pos              _UINT32_(28)                                         /* (ECIA_EN_SET9) GPIO 134 Position */
#define ECIA_EN_SET9_GPIO134_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO134_Pos)          /* (ECIA_EN_SET9) GPIO 134 Mask */
#define ECIA_EN_SET9_GPIO134(value)           (ECIA_EN_SET9_GPIO134_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO134_Pos)) /* Assignment of value for GPIO134 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO135_Pos              _UINT32_(29)                                         /* (ECIA_EN_SET9) GPIO 135 Position */
#define ECIA_EN_SET9_GPIO135_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO135_Pos)          /* (ECIA_EN_SET9) GPIO 135 Mask */
#define ECIA_EN_SET9_GPIO135(value)           (ECIA_EN_SET9_GPIO135_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO135_Pos)) /* Assignment of value for GPIO135 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_GPIO136_Pos              _UINT32_(30)                                         /* (ECIA_EN_SET9) GPIO 136 Position */
#define ECIA_EN_SET9_GPIO136_Msk              (_UINT32_(0x1) << ECIA_EN_SET9_GPIO136_Pos)          /* (ECIA_EN_SET9) GPIO 136 Mask */
#define ECIA_EN_SET9_GPIO136(value)           (ECIA_EN_SET9_GPIO136_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO136_Pos)) /* Assignment of value for GPIO136 in the ECIA_EN_SET9 register */
#define ECIA_EN_SET9_Msk                      _UINT32_(0x7FFF7FFF)                                 /* (ECIA_EN_SET9) Register Mask  */

#define ECIA_EN_SET9_GPIO_Pos                 _UINT32_(0)                                          /* (ECIA_EN_SET9 Position) GPIO x36 */
#define ECIA_EN_SET9_GPIO_Msk                 (_UINT32_(0x3FFFFFFF) << ECIA_EN_SET9_GPIO_Pos)      /* (ECIA_EN_SET9 Mask) GPIO */
#define ECIA_EN_SET9_GPIO(value)              (ECIA_EN_SET9_GPIO_Msk & (_UINT32_(value) << ECIA_EN_SET9_GPIO_Pos)) 

/* -------- ECIA_RESULT9 : (ECIA Offset: 0x1C) ( R/ 32) GIRQ9 RESULT -------- */
#define ECIA_RESULT9_RESETVALUE               _UINT32_(0x00)                                       /*  (ECIA_RESULT9) GIRQ9 RESULT  Reset Value */

#define ECIA_RESULT9_GPIO100_Pos              _UINT32_(0)                                          /* (ECIA_RESULT9) GPIO 100 Position */
#define ECIA_RESULT9_GPIO100_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO100_Pos)          /* (ECIA_RESULT9) GPIO 100 Mask */
#define ECIA_RESULT9_GPIO100(value)           (ECIA_RESULT9_GPIO100_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO100_Pos)) /* Assignment of value for GPIO100 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO101_Pos              _UINT32_(1)                                          /* (ECIA_RESULT9) GPIO 101 Position */
#define ECIA_RESULT9_GPIO101_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO101_Pos)          /* (ECIA_RESULT9) GPIO 101 Mask */
#define ECIA_RESULT9_GPIO101(value)           (ECIA_RESULT9_GPIO101_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO101_Pos)) /* Assignment of value for GPIO101 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO102_Pos              _UINT32_(2)                                          /* (ECIA_RESULT9) GPIO 102 Position */
#define ECIA_RESULT9_GPIO102_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO102_Pos)          /* (ECIA_RESULT9) GPIO 102 Mask */
#define ECIA_RESULT9_GPIO102(value)           (ECIA_RESULT9_GPIO102_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO102_Pos)) /* Assignment of value for GPIO102 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO103_Pos              _UINT32_(3)                                          /* (ECIA_RESULT9) GPIO 103 Position */
#define ECIA_RESULT9_GPIO103_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO103_Pos)          /* (ECIA_RESULT9) GPIO 103 Mask */
#define ECIA_RESULT9_GPIO103(value)           (ECIA_RESULT9_GPIO103_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO103_Pos)) /* Assignment of value for GPIO103 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO104_Pos              _UINT32_(4)                                          /* (ECIA_RESULT9) GPIO 104 Position */
#define ECIA_RESULT9_GPIO104_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO104_Pos)          /* (ECIA_RESULT9) GPIO 104 Mask */
#define ECIA_RESULT9_GPIO104(value)           (ECIA_RESULT9_GPIO104_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO104_Pos)) /* Assignment of value for GPIO104 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO105_Pos              _UINT32_(5)                                          /* (ECIA_RESULT9) GPIO 105 Position */
#define ECIA_RESULT9_GPIO105_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO105_Pos)          /* (ECIA_RESULT9) GPIO 105 Mask */
#define ECIA_RESULT9_GPIO105(value)           (ECIA_RESULT9_GPIO105_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO105_Pos)) /* Assignment of value for GPIO105 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO106_Pos              _UINT32_(6)                                          /* (ECIA_RESULT9) GPIO 106 Position */
#define ECIA_RESULT9_GPIO106_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO106_Pos)          /* (ECIA_RESULT9) GPIO 106 Mask */
#define ECIA_RESULT9_GPIO106(value)           (ECIA_RESULT9_GPIO106_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO106_Pos)) /* Assignment of value for GPIO106 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO107_Pos              _UINT32_(7)                                          /* (ECIA_RESULT9) GPIO 107 Position */
#define ECIA_RESULT9_GPIO107_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO107_Pos)          /* (ECIA_RESULT9) GPIO 107 Mask */
#define ECIA_RESULT9_GPIO107(value)           (ECIA_RESULT9_GPIO107_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO107_Pos)) /* Assignment of value for GPIO107 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO110_Pos              _UINT32_(8)                                          /* (ECIA_RESULT9) GPIO 110 Position */
#define ECIA_RESULT9_GPIO110_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO110_Pos)          /* (ECIA_RESULT9) GPIO 110 Mask */
#define ECIA_RESULT9_GPIO110(value)           (ECIA_RESULT9_GPIO110_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO110_Pos)) /* Assignment of value for GPIO110 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO111_Pos              _UINT32_(9)                                          /* (ECIA_RESULT9) GPIO 111 Position */
#define ECIA_RESULT9_GPIO111_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO111_Pos)          /* (ECIA_RESULT9) GPIO 111 Mask */
#define ECIA_RESULT9_GPIO111(value)           (ECIA_RESULT9_GPIO111_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO111_Pos)) /* Assignment of value for GPIO111 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO112_Pos              _UINT32_(10)                                         /* (ECIA_RESULT9) GPIO 112 Position */
#define ECIA_RESULT9_GPIO112_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO112_Pos)          /* (ECIA_RESULT9) GPIO 112 Mask */
#define ECIA_RESULT9_GPIO112(value)           (ECIA_RESULT9_GPIO112_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO112_Pos)) /* Assignment of value for GPIO112 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO113_Pos              _UINT32_(11)                                         /* (ECIA_RESULT9) GPIO 113 Position */
#define ECIA_RESULT9_GPIO113_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO113_Pos)          /* (ECIA_RESULT9) GPIO 113 Mask */
#define ECIA_RESULT9_GPIO113(value)           (ECIA_RESULT9_GPIO113_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO113_Pos)) /* Assignment of value for GPIO113 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO114_Pos              _UINT32_(12)                                         /* (ECIA_RESULT9) GPIO 114 Position */
#define ECIA_RESULT9_GPIO114_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO114_Pos)          /* (ECIA_RESULT9) GPIO 114 Mask */
#define ECIA_RESULT9_GPIO114(value)           (ECIA_RESULT9_GPIO114_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO114_Pos)) /* Assignment of value for GPIO114 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO115_Pos              _UINT32_(13)                                         /* (ECIA_RESULT9) GPIO 115 Position */
#define ECIA_RESULT9_GPIO115_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO115_Pos)          /* (ECIA_RESULT9) GPIO 115 Mask */
#define ECIA_RESULT9_GPIO115(value)           (ECIA_RESULT9_GPIO115_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO115_Pos)) /* Assignment of value for GPIO115 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO116_Pos              _UINT32_(14)                                         /* (ECIA_RESULT9) GPIO 116 Position */
#define ECIA_RESULT9_GPIO116_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO116_Pos)          /* (ECIA_RESULT9) GPIO 116 Mask */
#define ECIA_RESULT9_GPIO116(value)           (ECIA_RESULT9_GPIO116_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO116_Pos)) /* Assignment of value for GPIO116 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO120_Pos              _UINT32_(16)                                         /* (ECIA_RESULT9) GPIO 120 Position */
#define ECIA_RESULT9_GPIO120_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO120_Pos)          /* (ECIA_RESULT9) GPIO 120 Mask */
#define ECIA_RESULT9_GPIO120(value)           (ECIA_RESULT9_GPIO120_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO120_Pos)) /* Assignment of value for GPIO120 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO121_Pos              _UINT32_(17)                                         /* (ECIA_RESULT9) GPIO 121 Position */
#define ECIA_RESULT9_GPIO121_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO121_Pos)          /* (ECIA_RESULT9) GPIO 121 Mask */
#define ECIA_RESULT9_GPIO121(value)           (ECIA_RESULT9_GPIO121_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO121_Pos)) /* Assignment of value for GPIO121 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO122_Pos              _UINT32_(18)                                         /* (ECIA_RESULT9) GPIO 122 Position */
#define ECIA_RESULT9_GPIO122_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO122_Pos)          /* (ECIA_RESULT9) GPIO 122 Mask */
#define ECIA_RESULT9_GPIO122(value)           (ECIA_RESULT9_GPIO122_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO122_Pos)) /* Assignment of value for GPIO122 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO123_Pos              _UINT32_(19)                                         /* (ECIA_RESULT9) GPIO 123 Position */
#define ECIA_RESULT9_GPIO123_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO123_Pos)          /* (ECIA_RESULT9) GPIO 123 Mask */
#define ECIA_RESULT9_GPIO123(value)           (ECIA_RESULT9_GPIO123_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO123_Pos)) /* Assignment of value for GPIO123 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO124_Pos              _UINT32_(20)                                         /* (ECIA_RESULT9) GPIO 124 Position */
#define ECIA_RESULT9_GPIO124_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO124_Pos)          /* (ECIA_RESULT9) GPIO 124 Mask */
#define ECIA_RESULT9_GPIO124(value)           (ECIA_RESULT9_GPIO124_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO124_Pos)) /* Assignment of value for GPIO124 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO125_Pos              _UINT32_(21)                                         /* (ECIA_RESULT9) GPIO 125 Position */
#define ECIA_RESULT9_GPIO125_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO125_Pos)          /* (ECIA_RESULT9) GPIO 125 Mask */
#define ECIA_RESULT9_GPIO125(value)           (ECIA_RESULT9_GPIO125_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO125_Pos)) /* Assignment of value for GPIO125 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO126_Pos              _UINT32_(22)                                         /* (ECIA_RESULT9) GPIO 126 Position */
#define ECIA_RESULT9_GPIO126_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO126_Pos)          /* (ECIA_RESULT9) GPIO 126 Mask */
#define ECIA_RESULT9_GPIO126(value)           (ECIA_RESULT9_GPIO126_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO126_Pos)) /* Assignment of value for GPIO126 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO127_Pos              _UINT32_(23)                                         /* (ECIA_RESULT9) GPIO 127 Position */
#define ECIA_RESULT9_GPIO127_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO127_Pos)          /* (ECIA_RESULT9) GPIO 127 Mask */
#define ECIA_RESULT9_GPIO127(value)           (ECIA_RESULT9_GPIO127_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO127_Pos)) /* Assignment of value for GPIO127 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO130_Pos              _UINT32_(24)                                         /* (ECIA_RESULT9) GPIO 130 Position */
#define ECIA_RESULT9_GPIO130_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO130_Pos)          /* (ECIA_RESULT9) GPIO 130 Mask */
#define ECIA_RESULT9_GPIO130(value)           (ECIA_RESULT9_GPIO130_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO130_Pos)) /* Assignment of value for GPIO130 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO131_Pos              _UINT32_(25)                                         /* (ECIA_RESULT9) GPIO 131 Position */
#define ECIA_RESULT9_GPIO131_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO131_Pos)          /* (ECIA_RESULT9) GPIO 131 Mask */
#define ECIA_RESULT9_GPIO131(value)           (ECIA_RESULT9_GPIO131_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO131_Pos)) /* Assignment of value for GPIO131 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO132_Pos              _UINT32_(26)                                         /* (ECIA_RESULT9) GPIO 132 Position */
#define ECIA_RESULT9_GPIO132_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO132_Pos)          /* (ECIA_RESULT9) GPIO 132 Mask */
#define ECIA_RESULT9_GPIO132(value)           (ECIA_RESULT9_GPIO132_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO132_Pos)) /* Assignment of value for GPIO132 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO133_Pos              _UINT32_(27)                                         /* (ECIA_RESULT9) GPIO 133 Position */
#define ECIA_RESULT9_GPIO133_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO133_Pos)          /* (ECIA_RESULT9) GPIO 133 Mask */
#define ECIA_RESULT9_GPIO133(value)           (ECIA_RESULT9_GPIO133_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO133_Pos)) /* Assignment of value for GPIO133 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO134_Pos              _UINT32_(28)                                         /* (ECIA_RESULT9) GPIO 134 Position */
#define ECIA_RESULT9_GPIO134_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO134_Pos)          /* (ECIA_RESULT9) GPIO 134 Mask */
#define ECIA_RESULT9_GPIO134(value)           (ECIA_RESULT9_GPIO134_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO134_Pos)) /* Assignment of value for GPIO134 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO135_Pos              _UINT32_(29)                                         /* (ECIA_RESULT9) GPIO 135 Position */
#define ECIA_RESULT9_GPIO135_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO135_Pos)          /* (ECIA_RESULT9) GPIO 135 Mask */
#define ECIA_RESULT9_GPIO135(value)           (ECIA_RESULT9_GPIO135_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO135_Pos)) /* Assignment of value for GPIO135 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_GPIO136_Pos              _UINT32_(30)                                         /* (ECIA_RESULT9) GPIO 136 Position */
#define ECIA_RESULT9_GPIO136_Msk              (_UINT32_(0x1) << ECIA_RESULT9_GPIO136_Pos)          /* (ECIA_RESULT9) GPIO 136 Mask */
#define ECIA_RESULT9_GPIO136(value)           (ECIA_RESULT9_GPIO136_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO136_Pos)) /* Assignment of value for GPIO136 in the ECIA_RESULT9 register */
#define ECIA_RESULT9_Msk                      _UINT32_(0x7FFF7FFF)                                 /* (ECIA_RESULT9) Register Mask  */

#define ECIA_RESULT9_GPIO_Pos                 _UINT32_(0)                                          /* (ECIA_RESULT9 Position) GPIO x36 */
#define ECIA_RESULT9_GPIO_Msk                 (_UINT32_(0x3FFFFFFF) << ECIA_RESULT9_GPIO_Pos)      /* (ECIA_RESULT9 Mask) GPIO */
#define ECIA_RESULT9_GPIO(value)              (ECIA_RESULT9_GPIO_Msk & (_UINT32_(value) << ECIA_RESULT9_GPIO_Pos)) 

/* -------- ECIA_EN_CLR9 : (ECIA Offset: 0x20) (R/W 32) GIRQ9 ENABLE CLEAR -------- */
#define ECIA_EN_CLR9_RESETVALUE               _UINT32_(0x00)                                       /*  (ECIA_EN_CLR9) GIRQ9 ENABLE CLEAR  Reset Value */

#define ECIA_EN_CLR9_GPIO100_Pos              _UINT32_(0)                                          /* (ECIA_EN_CLR9) GPIO 100 Position */
#define ECIA_EN_CLR9_GPIO100_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO100_Pos)          /* (ECIA_EN_CLR9) GPIO 100 Mask */
#define ECIA_EN_CLR9_GPIO100(value)           (ECIA_EN_CLR9_GPIO100_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO100_Pos)) /* Assignment of value for GPIO100 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO101_Pos              _UINT32_(1)                                          /* (ECIA_EN_CLR9) GPIO 101 Position */
#define ECIA_EN_CLR9_GPIO101_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO101_Pos)          /* (ECIA_EN_CLR9) GPIO 101 Mask */
#define ECIA_EN_CLR9_GPIO101(value)           (ECIA_EN_CLR9_GPIO101_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO101_Pos)) /* Assignment of value for GPIO101 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO102_Pos              _UINT32_(2)                                          /* (ECIA_EN_CLR9) GPIO 102 Position */
#define ECIA_EN_CLR9_GPIO102_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO102_Pos)          /* (ECIA_EN_CLR9) GPIO 102 Mask */
#define ECIA_EN_CLR9_GPIO102(value)           (ECIA_EN_CLR9_GPIO102_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO102_Pos)) /* Assignment of value for GPIO102 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO103_Pos              _UINT32_(3)                                          /* (ECIA_EN_CLR9) GPIO 103 Position */
#define ECIA_EN_CLR9_GPIO103_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO103_Pos)          /* (ECIA_EN_CLR9) GPIO 103 Mask */
#define ECIA_EN_CLR9_GPIO103(value)           (ECIA_EN_CLR9_GPIO103_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO103_Pos)) /* Assignment of value for GPIO103 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO104_Pos              _UINT32_(4)                                          /* (ECIA_EN_CLR9) GPIO 104 Position */
#define ECIA_EN_CLR9_GPIO104_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO104_Pos)          /* (ECIA_EN_CLR9) GPIO 104 Mask */
#define ECIA_EN_CLR9_GPIO104(value)           (ECIA_EN_CLR9_GPIO104_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO104_Pos)) /* Assignment of value for GPIO104 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO105_Pos              _UINT32_(5)                                          /* (ECIA_EN_CLR9) GPIO 105 Position */
#define ECIA_EN_CLR9_GPIO105_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO105_Pos)          /* (ECIA_EN_CLR9) GPIO 105 Mask */
#define ECIA_EN_CLR9_GPIO105(value)           (ECIA_EN_CLR9_GPIO105_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO105_Pos)) /* Assignment of value for GPIO105 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO106_Pos              _UINT32_(6)                                          /* (ECIA_EN_CLR9) GPIO 106 Position */
#define ECIA_EN_CLR9_GPIO106_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO106_Pos)          /* (ECIA_EN_CLR9) GPIO 106 Mask */
#define ECIA_EN_CLR9_GPIO106(value)           (ECIA_EN_CLR9_GPIO106_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO106_Pos)) /* Assignment of value for GPIO106 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO107_Pos              _UINT32_(7)                                          /* (ECIA_EN_CLR9) GPIO 107 Position */
#define ECIA_EN_CLR9_GPIO107_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO107_Pos)          /* (ECIA_EN_CLR9) GPIO 107 Mask */
#define ECIA_EN_CLR9_GPIO107(value)           (ECIA_EN_CLR9_GPIO107_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO107_Pos)) /* Assignment of value for GPIO107 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO110_Pos              _UINT32_(8)                                          /* (ECIA_EN_CLR9) GPIO 110 Position */
#define ECIA_EN_CLR9_GPIO110_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO110_Pos)          /* (ECIA_EN_CLR9) GPIO 110 Mask */
#define ECIA_EN_CLR9_GPIO110(value)           (ECIA_EN_CLR9_GPIO110_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO110_Pos)) /* Assignment of value for GPIO110 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO111_Pos              _UINT32_(9)                                          /* (ECIA_EN_CLR9) GPIO 111 Position */
#define ECIA_EN_CLR9_GPIO111_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO111_Pos)          /* (ECIA_EN_CLR9) GPIO 111 Mask */
#define ECIA_EN_CLR9_GPIO111(value)           (ECIA_EN_CLR9_GPIO111_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO111_Pos)) /* Assignment of value for GPIO111 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO112_Pos              _UINT32_(10)                                         /* (ECIA_EN_CLR9) GPIO 112 Position */
#define ECIA_EN_CLR9_GPIO112_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO112_Pos)          /* (ECIA_EN_CLR9) GPIO 112 Mask */
#define ECIA_EN_CLR9_GPIO112(value)           (ECIA_EN_CLR9_GPIO112_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO112_Pos)) /* Assignment of value for GPIO112 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO113_Pos              _UINT32_(11)                                         /* (ECIA_EN_CLR9) GPIO 113 Position */
#define ECIA_EN_CLR9_GPIO113_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO113_Pos)          /* (ECIA_EN_CLR9) GPIO 113 Mask */
#define ECIA_EN_CLR9_GPIO113(value)           (ECIA_EN_CLR9_GPIO113_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO113_Pos)) /* Assignment of value for GPIO113 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO114_Pos              _UINT32_(12)                                         /* (ECIA_EN_CLR9) GPIO 114 Position */
#define ECIA_EN_CLR9_GPIO114_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO114_Pos)          /* (ECIA_EN_CLR9) GPIO 114 Mask */
#define ECIA_EN_CLR9_GPIO114(value)           (ECIA_EN_CLR9_GPIO114_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO114_Pos)) /* Assignment of value for GPIO114 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO115_Pos              _UINT32_(13)                                         /* (ECIA_EN_CLR9) GPIO 115 Position */
#define ECIA_EN_CLR9_GPIO115_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO115_Pos)          /* (ECIA_EN_CLR9) GPIO 115 Mask */
#define ECIA_EN_CLR9_GPIO115(value)           (ECIA_EN_CLR9_GPIO115_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO115_Pos)) /* Assignment of value for GPIO115 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO116_Pos              _UINT32_(14)                                         /* (ECIA_EN_CLR9) GPIO 116 Position */
#define ECIA_EN_CLR9_GPIO116_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO116_Pos)          /* (ECIA_EN_CLR9) GPIO 116 Mask */
#define ECIA_EN_CLR9_GPIO116(value)           (ECIA_EN_CLR9_GPIO116_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO116_Pos)) /* Assignment of value for GPIO116 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO120_Pos              _UINT32_(16)                                         /* (ECIA_EN_CLR9) GPIO 120 Position */
#define ECIA_EN_CLR9_GPIO120_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO120_Pos)          /* (ECIA_EN_CLR9) GPIO 120 Mask */
#define ECIA_EN_CLR9_GPIO120(value)           (ECIA_EN_CLR9_GPIO120_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO120_Pos)) /* Assignment of value for GPIO120 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO121_Pos              _UINT32_(17)                                         /* (ECIA_EN_CLR9) GPIO 121 Position */
#define ECIA_EN_CLR9_GPIO121_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO121_Pos)          /* (ECIA_EN_CLR9) GPIO 121 Mask */
#define ECIA_EN_CLR9_GPIO121(value)           (ECIA_EN_CLR9_GPIO121_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO121_Pos)) /* Assignment of value for GPIO121 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO122_Pos              _UINT32_(18)                                         /* (ECIA_EN_CLR9) GPIO 122 Position */
#define ECIA_EN_CLR9_GPIO122_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO122_Pos)          /* (ECIA_EN_CLR9) GPIO 122 Mask */
#define ECIA_EN_CLR9_GPIO122(value)           (ECIA_EN_CLR9_GPIO122_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO122_Pos)) /* Assignment of value for GPIO122 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO123_Pos              _UINT32_(19)                                         /* (ECIA_EN_CLR9) GPIO 123 Position */
#define ECIA_EN_CLR9_GPIO123_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO123_Pos)          /* (ECIA_EN_CLR9) GPIO 123 Mask */
#define ECIA_EN_CLR9_GPIO123(value)           (ECIA_EN_CLR9_GPIO123_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO123_Pos)) /* Assignment of value for GPIO123 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO124_Pos              _UINT32_(20)                                         /* (ECIA_EN_CLR9) GPIO 124 Position */
#define ECIA_EN_CLR9_GPIO124_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO124_Pos)          /* (ECIA_EN_CLR9) GPIO 124 Mask */
#define ECIA_EN_CLR9_GPIO124(value)           (ECIA_EN_CLR9_GPIO124_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO124_Pos)) /* Assignment of value for GPIO124 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO125_Pos              _UINT32_(21)                                         /* (ECIA_EN_CLR9) GPIO 125 Position */
#define ECIA_EN_CLR9_GPIO125_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO125_Pos)          /* (ECIA_EN_CLR9) GPIO 125 Mask */
#define ECIA_EN_CLR9_GPIO125(value)           (ECIA_EN_CLR9_GPIO125_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO125_Pos)) /* Assignment of value for GPIO125 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO126_Pos              _UINT32_(22)                                         /* (ECIA_EN_CLR9) GPIO 126 Position */
#define ECIA_EN_CLR9_GPIO126_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO126_Pos)          /* (ECIA_EN_CLR9) GPIO 126 Mask */
#define ECIA_EN_CLR9_GPIO126(value)           (ECIA_EN_CLR9_GPIO126_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO126_Pos)) /* Assignment of value for GPIO126 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO127_Pos              _UINT32_(23)                                         /* (ECIA_EN_CLR9) GPIO 127 Position */
#define ECIA_EN_CLR9_GPIO127_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO127_Pos)          /* (ECIA_EN_CLR9) GPIO 127 Mask */
#define ECIA_EN_CLR9_GPIO127(value)           (ECIA_EN_CLR9_GPIO127_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO127_Pos)) /* Assignment of value for GPIO127 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO130_Pos              _UINT32_(24)                                         /* (ECIA_EN_CLR9) GPIO 130 Position */
#define ECIA_EN_CLR9_GPIO130_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO130_Pos)          /* (ECIA_EN_CLR9) GPIO 130 Mask */
#define ECIA_EN_CLR9_GPIO130(value)           (ECIA_EN_CLR9_GPIO130_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO130_Pos)) /* Assignment of value for GPIO130 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO131_Pos              _UINT32_(25)                                         /* (ECIA_EN_CLR9) GPIO 131 Position */
#define ECIA_EN_CLR9_GPIO131_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO131_Pos)          /* (ECIA_EN_CLR9) GPIO 131 Mask */
#define ECIA_EN_CLR9_GPIO131(value)           (ECIA_EN_CLR9_GPIO131_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO131_Pos)) /* Assignment of value for GPIO131 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO132_Pos              _UINT32_(26)                                         /* (ECIA_EN_CLR9) GPIO 132 Position */
#define ECIA_EN_CLR9_GPIO132_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO132_Pos)          /* (ECIA_EN_CLR9) GPIO 132 Mask */
#define ECIA_EN_CLR9_GPIO132(value)           (ECIA_EN_CLR9_GPIO132_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO132_Pos)) /* Assignment of value for GPIO132 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO133_Pos              _UINT32_(27)                                         /* (ECIA_EN_CLR9) GPIO 133 Position */
#define ECIA_EN_CLR9_GPIO133_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO133_Pos)          /* (ECIA_EN_CLR9) GPIO 133 Mask */
#define ECIA_EN_CLR9_GPIO133(value)           (ECIA_EN_CLR9_GPIO133_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO133_Pos)) /* Assignment of value for GPIO133 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO134_Pos              _UINT32_(28)                                         /* (ECIA_EN_CLR9) GPIO 134 Position */
#define ECIA_EN_CLR9_GPIO134_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO134_Pos)          /* (ECIA_EN_CLR9) GPIO 134 Mask */
#define ECIA_EN_CLR9_GPIO134(value)           (ECIA_EN_CLR9_GPIO134_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO134_Pos)) /* Assignment of value for GPIO134 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO135_Pos              _UINT32_(29)                                         /* (ECIA_EN_CLR9) GPIO 135 Position */
#define ECIA_EN_CLR9_GPIO135_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO135_Pos)          /* (ECIA_EN_CLR9) GPIO 135 Mask */
#define ECIA_EN_CLR9_GPIO135(value)           (ECIA_EN_CLR9_GPIO135_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO135_Pos)) /* Assignment of value for GPIO135 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_GPIO136_Pos              _UINT32_(30)                                         /* (ECIA_EN_CLR9) GPIO 136 Position */
#define ECIA_EN_CLR9_GPIO136_Msk              (_UINT32_(0x1) << ECIA_EN_CLR9_GPIO136_Pos)          /* (ECIA_EN_CLR9) GPIO 136 Mask */
#define ECIA_EN_CLR9_GPIO136(value)           (ECIA_EN_CLR9_GPIO136_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO136_Pos)) /* Assignment of value for GPIO136 in the ECIA_EN_CLR9 register */
#define ECIA_EN_CLR9_Msk                      _UINT32_(0x7FFF7FFF)                                 /* (ECIA_EN_CLR9) Register Mask  */

#define ECIA_EN_CLR9_GPIO_Pos                 _UINT32_(0)                                          /* (ECIA_EN_CLR9 Position) GPIO x36 */
#define ECIA_EN_CLR9_GPIO_Msk                 (_UINT32_(0x3FFFFFFF) << ECIA_EN_CLR9_GPIO_Pos)      /* (ECIA_EN_CLR9 Mask) GPIO */
#define ECIA_EN_CLR9_GPIO(value)              (ECIA_EN_CLR9_GPIO_Msk & (_UINT32_(value) << ECIA_EN_CLR9_GPIO_Pos)) 

/* -------- ECIA_SRC10 : (ECIA Offset: 0x28) (R/W 32) GIRQ10 SOURCE -------- */
#define ECIA_SRC10_RESETVALUE                 _UINT32_(0x00)                                       /*  (ECIA_SRC10) GIRQ10 SOURCE  Reset Value */

#define ECIA_SRC10_GPIO040_Pos                _UINT32_(0)                                          /* (ECIA_SRC10) GPIO 040 Position */
#define ECIA_SRC10_GPIO040_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO040_Pos)            /* (ECIA_SRC10) GPIO 040 Mask */
#define ECIA_SRC10_GPIO040(value)             (ECIA_SRC10_GPIO040_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO040_Pos)) /* Assignment of value for GPIO040 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO041_Pos                _UINT32_(1)                                          /* (ECIA_SRC10) GPIO 041 Position */
#define ECIA_SRC10_GPIO041_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO041_Pos)            /* (ECIA_SRC10) GPIO 041 Mask */
#define ECIA_SRC10_GPIO041(value)             (ECIA_SRC10_GPIO041_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO041_Pos)) /* Assignment of value for GPIO041 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO042_Pos                _UINT32_(2)                                          /* (ECIA_SRC10) GPIO 042 Position */
#define ECIA_SRC10_GPIO042_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO042_Pos)            /* (ECIA_SRC10) GPIO 042 Mask */
#define ECIA_SRC10_GPIO042(value)             (ECIA_SRC10_GPIO042_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO042_Pos)) /* Assignment of value for GPIO042 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO043_Pos                _UINT32_(3)                                          /* (ECIA_SRC10) GPIO 042 Position */
#define ECIA_SRC10_GPIO043_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO043_Pos)            /* (ECIA_SRC10) GPIO 042 Mask */
#define ECIA_SRC10_GPIO043(value)             (ECIA_SRC10_GPIO043_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO043_Pos)) /* Assignment of value for GPIO043 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO044_Pos                _UINT32_(4)                                          /* (ECIA_SRC10) GPIO 044 Position */
#define ECIA_SRC10_GPIO044_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO044_Pos)            /* (ECIA_SRC10) GPIO 044 Mask */
#define ECIA_SRC10_GPIO044(value)             (ECIA_SRC10_GPIO044_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO044_Pos)) /* Assignment of value for GPIO044 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO045_Pos                _UINT32_(5)                                          /* (ECIA_SRC10) GPIO 045 Position */
#define ECIA_SRC10_GPIO045_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO045_Pos)            /* (ECIA_SRC10) GPIO 045 Mask */
#define ECIA_SRC10_GPIO045(value)             (ECIA_SRC10_GPIO045_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO045_Pos)) /* Assignment of value for GPIO045 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO046_Pos                _UINT32_(6)                                          /* (ECIA_SRC10) GPIO 046 Position */
#define ECIA_SRC10_GPIO046_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO046_Pos)            /* (ECIA_SRC10) GPIO 046 Mask */
#define ECIA_SRC10_GPIO046(value)             (ECIA_SRC10_GPIO046_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO046_Pos)) /* Assignment of value for GPIO046 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO047_Pos                _UINT32_(7)                                          /* (ECIA_SRC10) GPIO 047 Position */
#define ECIA_SRC10_GPIO047_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO047_Pos)            /* (ECIA_SRC10) GPIO 047 Mask */
#define ECIA_SRC10_GPIO047(value)             (ECIA_SRC10_GPIO047_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO047_Pos)) /* Assignment of value for GPIO047 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO050_Pos                _UINT32_(8)                                          /* (ECIA_SRC10) GPIO 050 Position */
#define ECIA_SRC10_GPIO050_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO050_Pos)            /* (ECIA_SRC10) GPIO 050 Mask */
#define ECIA_SRC10_GPIO050(value)             (ECIA_SRC10_GPIO050_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO050_Pos)) /* Assignment of value for GPIO050 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO051_Pos                _UINT32_(9)                                          /* (ECIA_SRC10) GPIO 051 Position */
#define ECIA_SRC10_GPIO051_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO051_Pos)            /* (ECIA_SRC10) GPIO 051 Mask */
#define ECIA_SRC10_GPIO051(value)             (ECIA_SRC10_GPIO051_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO051_Pos)) /* Assignment of value for GPIO051 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO052_Pos                _UINT32_(10)                                         /* (ECIA_SRC10) GPIO 052 Position */
#define ECIA_SRC10_GPIO052_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO052_Pos)            /* (ECIA_SRC10) GPIO 052 Mask */
#define ECIA_SRC10_GPIO052(value)             (ECIA_SRC10_GPIO052_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO052_Pos)) /* Assignment of value for GPIO052 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO053_Pos                _UINT32_(11)                                         /* (ECIA_SRC10) GPIO 053 Position */
#define ECIA_SRC10_GPIO053_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO053_Pos)            /* (ECIA_SRC10) GPIO 053 Mask */
#define ECIA_SRC10_GPIO053(value)             (ECIA_SRC10_GPIO053_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO053_Pos)) /* Assignment of value for GPIO053 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO054_Pos                _UINT32_(12)                                         /* (ECIA_SRC10) GPIO 054 Position */
#define ECIA_SRC10_GPIO054_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO054_Pos)            /* (ECIA_SRC10) GPIO 054 Mask */
#define ECIA_SRC10_GPIO054(value)             (ECIA_SRC10_GPIO054_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO054_Pos)) /* Assignment of value for GPIO054 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO055_Pos                _UINT32_(13)                                         /* (ECIA_SRC10) GPIO 055 Position */
#define ECIA_SRC10_GPIO055_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO055_Pos)            /* (ECIA_SRC10) GPIO 055 Mask */
#define ECIA_SRC10_GPIO055(value)             (ECIA_SRC10_GPIO055_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO055_Pos)) /* Assignment of value for GPIO055 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO056_Pos                _UINT32_(14)                                         /* (ECIA_SRC10) GPIO 056 Position */
#define ECIA_SRC10_GPIO056_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO056_Pos)            /* (ECIA_SRC10) GPIO 056 Mask */
#define ECIA_SRC10_GPIO056(value)             (ECIA_SRC10_GPIO056_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO056_Pos)) /* Assignment of value for GPIO056 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO057_Pos                _UINT32_(15)                                         /* (ECIA_SRC10) GPIO 057 Position */
#define ECIA_SRC10_GPIO057_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO057_Pos)            /* (ECIA_SRC10) GPIO 057 Mask */
#define ECIA_SRC10_GPIO057(value)             (ECIA_SRC10_GPIO057_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO057_Pos)) /* Assignment of value for GPIO057 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO060_Pos                _UINT32_(16)                                         /* (ECIA_SRC10) GPIO 060 Position */
#define ECIA_SRC10_GPIO060_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO060_Pos)            /* (ECIA_SRC10) GPIO 060 Mask */
#define ECIA_SRC10_GPIO060(value)             (ECIA_SRC10_GPIO060_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO060_Pos)) /* Assignment of value for GPIO060 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO061_Pos                _UINT32_(17)                                         /* (ECIA_SRC10) GPIO 061 Position */
#define ECIA_SRC10_GPIO061_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO061_Pos)            /* (ECIA_SRC10) GPIO 061 Mask */
#define ECIA_SRC10_GPIO061(value)             (ECIA_SRC10_GPIO061_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO061_Pos)) /* Assignment of value for GPIO061 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO062_Pos                _UINT32_(18)                                         /* (ECIA_SRC10) GPIO 062 Position */
#define ECIA_SRC10_GPIO062_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO062_Pos)            /* (ECIA_SRC10) GPIO 062 Mask */
#define ECIA_SRC10_GPIO062(value)             (ECIA_SRC10_GPIO062_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO062_Pos)) /* Assignment of value for GPIO062 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO063_Pos                _UINT32_(19)                                         /* (ECIA_SRC10) GPIO 063 Position */
#define ECIA_SRC10_GPIO063_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO063_Pos)            /* (ECIA_SRC10) GPIO 063 Mask */
#define ECIA_SRC10_GPIO063(value)             (ECIA_SRC10_GPIO063_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO063_Pos)) /* Assignment of value for GPIO063 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO064_Pos                _UINT32_(20)                                         /* (ECIA_SRC10) GPIO 064 Position */
#define ECIA_SRC10_GPIO064_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO064_Pos)            /* (ECIA_SRC10) GPIO 064 Mask */
#define ECIA_SRC10_GPIO064(value)             (ECIA_SRC10_GPIO064_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO064_Pos)) /* Assignment of value for GPIO064 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO065_Pos                _UINT32_(21)                                         /* (ECIA_SRC10) GPIO 065 Position */
#define ECIA_SRC10_GPIO065_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO065_Pos)            /* (ECIA_SRC10) GPIO 065 Mask */
#define ECIA_SRC10_GPIO065(value)             (ECIA_SRC10_GPIO065_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO065_Pos)) /* Assignment of value for GPIO065 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO066_Pos                _UINT32_(22)                                         /* (ECIA_SRC10) GPIO 066 Position */
#define ECIA_SRC10_GPIO066_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO066_Pos)            /* (ECIA_SRC10) GPIO 066 Mask */
#define ECIA_SRC10_GPIO066(value)             (ECIA_SRC10_GPIO066_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO066_Pos)) /* Assignment of value for GPIO066 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO067_Pos                _UINT32_(23)                                         /* (ECIA_SRC10) GPIO 067 Position */
#define ECIA_SRC10_GPIO067_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO067_Pos)            /* (ECIA_SRC10) GPIO 067 Mask */
#define ECIA_SRC10_GPIO067(value)             (ECIA_SRC10_GPIO067_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO067_Pos)) /* Assignment of value for GPIO067 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO070_Pos                _UINT32_(24)                                         /* (ECIA_SRC10) GPIO 070 Position */
#define ECIA_SRC10_GPIO070_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO070_Pos)            /* (ECIA_SRC10) GPIO 070 Mask */
#define ECIA_SRC10_GPIO070(value)             (ECIA_SRC10_GPIO070_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO070_Pos)) /* Assignment of value for GPIO070 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO071_Pos                _UINT32_(25)                                         /* (ECIA_SRC10) GPIO 071 Position */
#define ECIA_SRC10_GPIO071_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO071_Pos)            /* (ECIA_SRC10) GPIO 071 Mask */
#define ECIA_SRC10_GPIO071(value)             (ECIA_SRC10_GPIO071_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO071_Pos)) /* Assignment of value for GPIO071 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO072_Pos                _UINT32_(26)                                         /* (ECIA_SRC10) GPIO 072 Position */
#define ECIA_SRC10_GPIO072_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO072_Pos)            /* (ECIA_SRC10) GPIO 072 Mask */
#define ECIA_SRC10_GPIO072(value)             (ECIA_SRC10_GPIO072_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO072_Pos)) /* Assignment of value for GPIO072 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO073_Pos                _UINT32_(27)                                         /* (ECIA_SRC10) GPIO 073 Position */
#define ECIA_SRC10_GPIO073_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO073_Pos)            /* (ECIA_SRC10) GPIO 073 Mask */
#define ECIA_SRC10_GPIO073(value)             (ECIA_SRC10_GPIO073_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO073_Pos)) /* Assignment of value for GPIO073 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO074_Pos                _UINT32_(28)                                         /* (ECIA_SRC10) GPIO 074 Position */
#define ECIA_SRC10_GPIO074_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO074_Pos)            /* (ECIA_SRC10) GPIO 074 Mask */
#define ECIA_SRC10_GPIO074(value)             (ECIA_SRC10_GPIO074_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO074_Pos)) /* Assignment of value for GPIO074 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO075_Pos                _UINT32_(29)                                         /* (ECIA_SRC10) GPIO 075 Position */
#define ECIA_SRC10_GPIO075_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO075_Pos)            /* (ECIA_SRC10) GPIO 075 Mask */
#define ECIA_SRC10_GPIO075(value)             (ECIA_SRC10_GPIO075_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO075_Pos)) /* Assignment of value for GPIO075 in the ECIA_SRC10 register */
#define ECIA_SRC10_GPIO076_Pos                _UINT32_(30)                                         /* (ECIA_SRC10) GPIO 076 Position */
#define ECIA_SRC10_GPIO076_Msk                (_UINT32_(0x1) << ECIA_SRC10_GPIO076_Pos)            /* (ECIA_SRC10) GPIO 076 Mask */
#define ECIA_SRC10_GPIO076(value)             (ECIA_SRC10_GPIO076_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO076_Pos)) /* Assignment of value for GPIO076 in the ECIA_SRC10 register */
#define ECIA_SRC10_Msk                        _UINT32_(0x7FFFFFFF)                                 /* (ECIA_SRC10) Register Mask  */

#define ECIA_SRC10_GPIO_Pos                   _UINT32_(0)                                          /* (ECIA_SRC10 Position) GPIO x76 */
#define ECIA_SRC10_GPIO_Msk                   (_UINT32_(0x7FFFFFFF) << ECIA_SRC10_GPIO_Pos)        /* (ECIA_SRC10 Mask) GPIO */
#define ECIA_SRC10_GPIO(value)                (ECIA_SRC10_GPIO_Msk & (_UINT32_(value) << ECIA_SRC10_GPIO_Pos)) 

/* -------- ECIA_EN_SET10 : (ECIA Offset: 0x2C) (R/W 32) GIRQ10 ENABLE SET -------- */
#define ECIA_EN_SET10_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_SET10) GIRQ10 ENABLE SET  Reset Value */

#define ECIA_EN_SET10_GPIO040_Pos             _UINT32_(0)                                          /* (ECIA_EN_SET10) GPIO 040 Position */
#define ECIA_EN_SET10_GPIO040_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO040_Pos)         /* (ECIA_EN_SET10) GPIO 040 Mask */
#define ECIA_EN_SET10_GPIO040(value)          (ECIA_EN_SET10_GPIO040_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO040_Pos)) /* Assignment of value for GPIO040 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO041_Pos             _UINT32_(1)                                          /* (ECIA_EN_SET10) GPIO 041 Position */
#define ECIA_EN_SET10_GPIO041_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO041_Pos)         /* (ECIA_EN_SET10) GPIO 041 Mask */
#define ECIA_EN_SET10_GPIO041(value)          (ECIA_EN_SET10_GPIO041_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO041_Pos)) /* Assignment of value for GPIO041 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO042_Pos             _UINT32_(2)                                          /* (ECIA_EN_SET10) GPIO 042 Position */
#define ECIA_EN_SET10_GPIO042_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO042_Pos)         /* (ECIA_EN_SET10) GPIO 042 Mask */
#define ECIA_EN_SET10_GPIO042(value)          (ECIA_EN_SET10_GPIO042_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO042_Pos)) /* Assignment of value for GPIO042 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO043_Pos             _UINT32_(3)                                          /* (ECIA_EN_SET10) GPIO 042 Position */
#define ECIA_EN_SET10_GPIO043_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO043_Pos)         /* (ECIA_EN_SET10) GPIO 042 Mask */
#define ECIA_EN_SET10_GPIO043(value)          (ECIA_EN_SET10_GPIO043_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO043_Pos)) /* Assignment of value for GPIO043 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO044_Pos             _UINT32_(4)                                          /* (ECIA_EN_SET10) GPIO 044 Position */
#define ECIA_EN_SET10_GPIO044_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO044_Pos)         /* (ECIA_EN_SET10) GPIO 044 Mask */
#define ECIA_EN_SET10_GPIO044(value)          (ECIA_EN_SET10_GPIO044_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO044_Pos)) /* Assignment of value for GPIO044 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO045_Pos             _UINT32_(5)                                          /* (ECIA_EN_SET10) GPIO 045 Position */
#define ECIA_EN_SET10_GPIO045_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO045_Pos)         /* (ECIA_EN_SET10) GPIO 045 Mask */
#define ECIA_EN_SET10_GPIO045(value)          (ECIA_EN_SET10_GPIO045_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO045_Pos)) /* Assignment of value for GPIO045 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO046_Pos             _UINT32_(6)                                          /* (ECIA_EN_SET10) GPIO 046 Position */
#define ECIA_EN_SET10_GPIO046_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO046_Pos)         /* (ECIA_EN_SET10) GPIO 046 Mask */
#define ECIA_EN_SET10_GPIO046(value)          (ECIA_EN_SET10_GPIO046_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO046_Pos)) /* Assignment of value for GPIO046 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO047_Pos             _UINT32_(7)                                          /* (ECIA_EN_SET10) GPIO 047 Position */
#define ECIA_EN_SET10_GPIO047_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO047_Pos)         /* (ECIA_EN_SET10) GPIO 047 Mask */
#define ECIA_EN_SET10_GPIO047(value)          (ECIA_EN_SET10_GPIO047_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO047_Pos)) /* Assignment of value for GPIO047 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO050_Pos             _UINT32_(8)                                          /* (ECIA_EN_SET10) GPIO 050 Position */
#define ECIA_EN_SET10_GPIO050_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO050_Pos)         /* (ECIA_EN_SET10) GPIO 050 Mask */
#define ECIA_EN_SET10_GPIO050(value)          (ECIA_EN_SET10_GPIO050_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO050_Pos)) /* Assignment of value for GPIO050 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO051_Pos             _UINT32_(9)                                          /* (ECIA_EN_SET10) GPIO 051 Position */
#define ECIA_EN_SET10_GPIO051_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO051_Pos)         /* (ECIA_EN_SET10) GPIO 051 Mask */
#define ECIA_EN_SET10_GPIO051(value)          (ECIA_EN_SET10_GPIO051_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO051_Pos)) /* Assignment of value for GPIO051 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO052_Pos             _UINT32_(10)                                         /* (ECIA_EN_SET10) GPIO 052 Position */
#define ECIA_EN_SET10_GPIO052_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO052_Pos)         /* (ECIA_EN_SET10) GPIO 052 Mask */
#define ECIA_EN_SET10_GPIO052(value)          (ECIA_EN_SET10_GPIO052_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO052_Pos)) /* Assignment of value for GPIO052 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO053_Pos             _UINT32_(11)                                         /* (ECIA_EN_SET10) GPIO 053 Position */
#define ECIA_EN_SET10_GPIO053_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO053_Pos)         /* (ECIA_EN_SET10) GPIO 053 Mask */
#define ECIA_EN_SET10_GPIO053(value)          (ECIA_EN_SET10_GPIO053_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO053_Pos)) /* Assignment of value for GPIO053 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO054_Pos             _UINT32_(12)                                         /* (ECIA_EN_SET10) GPIO 054 Position */
#define ECIA_EN_SET10_GPIO054_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO054_Pos)         /* (ECIA_EN_SET10) GPIO 054 Mask */
#define ECIA_EN_SET10_GPIO054(value)          (ECIA_EN_SET10_GPIO054_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO054_Pos)) /* Assignment of value for GPIO054 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO055_Pos             _UINT32_(13)                                         /* (ECIA_EN_SET10) GPIO 055 Position */
#define ECIA_EN_SET10_GPIO055_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO055_Pos)         /* (ECIA_EN_SET10) GPIO 055 Mask */
#define ECIA_EN_SET10_GPIO055(value)          (ECIA_EN_SET10_GPIO055_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO055_Pos)) /* Assignment of value for GPIO055 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO056_Pos             _UINT32_(14)                                         /* (ECIA_EN_SET10) GPIO 056 Position */
#define ECIA_EN_SET10_GPIO056_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO056_Pos)         /* (ECIA_EN_SET10) GPIO 056 Mask */
#define ECIA_EN_SET10_GPIO056(value)          (ECIA_EN_SET10_GPIO056_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO056_Pos)) /* Assignment of value for GPIO056 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO057_Pos             _UINT32_(15)                                         /* (ECIA_EN_SET10) GPIO 057 Position */
#define ECIA_EN_SET10_GPIO057_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO057_Pos)         /* (ECIA_EN_SET10) GPIO 057 Mask */
#define ECIA_EN_SET10_GPIO057(value)          (ECIA_EN_SET10_GPIO057_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO057_Pos)) /* Assignment of value for GPIO057 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO060_Pos             _UINT32_(16)                                         /* (ECIA_EN_SET10) GPIO 060 Position */
#define ECIA_EN_SET10_GPIO060_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO060_Pos)         /* (ECIA_EN_SET10) GPIO 060 Mask */
#define ECIA_EN_SET10_GPIO060(value)          (ECIA_EN_SET10_GPIO060_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO060_Pos)) /* Assignment of value for GPIO060 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO061_Pos             _UINT32_(17)                                         /* (ECIA_EN_SET10) GPIO 061 Position */
#define ECIA_EN_SET10_GPIO061_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO061_Pos)         /* (ECIA_EN_SET10) GPIO 061 Mask */
#define ECIA_EN_SET10_GPIO061(value)          (ECIA_EN_SET10_GPIO061_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO061_Pos)) /* Assignment of value for GPIO061 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO062_Pos             _UINT32_(18)                                         /* (ECIA_EN_SET10) GPIO 062 Position */
#define ECIA_EN_SET10_GPIO062_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO062_Pos)         /* (ECIA_EN_SET10) GPIO 062 Mask */
#define ECIA_EN_SET10_GPIO062(value)          (ECIA_EN_SET10_GPIO062_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO062_Pos)) /* Assignment of value for GPIO062 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO063_Pos             _UINT32_(19)                                         /* (ECIA_EN_SET10) GPIO 063 Position */
#define ECIA_EN_SET10_GPIO063_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO063_Pos)         /* (ECIA_EN_SET10) GPIO 063 Mask */
#define ECIA_EN_SET10_GPIO063(value)          (ECIA_EN_SET10_GPIO063_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO063_Pos)) /* Assignment of value for GPIO063 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO064_Pos             _UINT32_(20)                                         /* (ECIA_EN_SET10) GPIO 064 Position */
#define ECIA_EN_SET10_GPIO064_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO064_Pos)         /* (ECIA_EN_SET10) GPIO 064 Mask */
#define ECIA_EN_SET10_GPIO064(value)          (ECIA_EN_SET10_GPIO064_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO064_Pos)) /* Assignment of value for GPIO064 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO065_Pos             _UINT32_(21)                                         /* (ECIA_EN_SET10) GPIO 065 Position */
#define ECIA_EN_SET10_GPIO065_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO065_Pos)         /* (ECIA_EN_SET10) GPIO 065 Mask */
#define ECIA_EN_SET10_GPIO065(value)          (ECIA_EN_SET10_GPIO065_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO065_Pos)) /* Assignment of value for GPIO065 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO066_Pos             _UINT32_(22)                                         /* (ECIA_EN_SET10) GPIO 066 Position */
#define ECIA_EN_SET10_GPIO066_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO066_Pos)         /* (ECIA_EN_SET10) GPIO 066 Mask */
#define ECIA_EN_SET10_GPIO066(value)          (ECIA_EN_SET10_GPIO066_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO066_Pos)) /* Assignment of value for GPIO066 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO067_Pos             _UINT32_(23)                                         /* (ECIA_EN_SET10) GPIO 067 Position */
#define ECIA_EN_SET10_GPIO067_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO067_Pos)         /* (ECIA_EN_SET10) GPIO 067 Mask */
#define ECIA_EN_SET10_GPIO067(value)          (ECIA_EN_SET10_GPIO067_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO067_Pos)) /* Assignment of value for GPIO067 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO070_Pos             _UINT32_(24)                                         /* (ECIA_EN_SET10) GPIO 070 Position */
#define ECIA_EN_SET10_GPIO070_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO070_Pos)         /* (ECIA_EN_SET10) GPIO 070 Mask */
#define ECIA_EN_SET10_GPIO070(value)          (ECIA_EN_SET10_GPIO070_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO070_Pos)) /* Assignment of value for GPIO070 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO071_Pos             _UINT32_(25)                                         /* (ECIA_EN_SET10) GPIO 071 Position */
#define ECIA_EN_SET10_GPIO071_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO071_Pos)         /* (ECIA_EN_SET10) GPIO 071 Mask */
#define ECIA_EN_SET10_GPIO071(value)          (ECIA_EN_SET10_GPIO071_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO071_Pos)) /* Assignment of value for GPIO071 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO072_Pos             _UINT32_(26)                                         /* (ECIA_EN_SET10) GPIO 072 Position */
#define ECIA_EN_SET10_GPIO072_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO072_Pos)         /* (ECIA_EN_SET10) GPIO 072 Mask */
#define ECIA_EN_SET10_GPIO072(value)          (ECIA_EN_SET10_GPIO072_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO072_Pos)) /* Assignment of value for GPIO072 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO073_Pos             _UINT32_(27)                                         /* (ECIA_EN_SET10) GPIO 073 Position */
#define ECIA_EN_SET10_GPIO073_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO073_Pos)         /* (ECIA_EN_SET10) GPIO 073 Mask */
#define ECIA_EN_SET10_GPIO073(value)          (ECIA_EN_SET10_GPIO073_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO073_Pos)) /* Assignment of value for GPIO073 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO074_Pos             _UINT32_(28)                                         /* (ECIA_EN_SET10) GPIO 074 Position */
#define ECIA_EN_SET10_GPIO074_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO074_Pos)         /* (ECIA_EN_SET10) GPIO 074 Mask */
#define ECIA_EN_SET10_GPIO074(value)          (ECIA_EN_SET10_GPIO074_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO074_Pos)) /* Assignment of value for GPIO074 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO075_Pos             _UINT32_(29)                                         /* (ECIA_EN_SET10) GPIO 075 Position */
#define ECIA_EN_SET10_GPIO075_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO075_Pos)         /* (ECIA_EN_SET10) GPIO 075 Mask */
#define ECIA_EN_SET10_GPIO075(value)          (ECIA_EN_SET10_GPIO075_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO075_Pos)) /* Assignment of value for GPIO075 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_GPIO076_Pos             _UINT32_(30)                                         /* (ECIA_EN_SET10) GPIO 076 Position */
#define ECIA_EN_SET10_GPIO076_Msk             (_UINT32_(0x1) << ECIA_EN_SET10_GPIO076_Pos)         /* (ECIA_EN_SET10) GPIO 076 Mask */
#define ECIA_EN_SET10_GPIO076(value)          (ECIA_EN_SET10_GPIO076_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO076_Pos)) /* Assignment of value for GPIO076 in the ECIA_EN_SET10 register */
#define ECIA_EN_SET10_Msk                     _UINT32_(0x7FFFFFFF)                                 /* (ECIA_EN_SET10) Register Mask  */

#define ECIA_EN_SET10_GPIO_Pos                _UINT32_(0)                                          /* (ECIA_EN_SET10 Position) GPIO x76 */
#define ECIA_EN_SET10_GPIO_Msk                (_UINT32_(0x7FFFFFFF) << ECIA_EN_SET10_GPIO_Pos)     /* (ECIA_EN_SET10 Mask) GPIO */
#define ECIA_EN_SET10_GPIO(value)             (ECIA_EN_SET10_GPIO_Msk & (_UINT32_(value) << ECIA_EN_SET10_GPIO_Pos)) 

/* -------- ECIA_RESULT10 : (ECIA Offset: 0x30) ( R/ 32) GIRQ10 RESULT -------- */
#define ECIA_RESULT10_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_RESULT10) GIRQ10 RESULT  Reset Value */

#define ECIA_RESULT10_GPIO040_Pos             _UINT32_(0)                                          /* (ECIA_RESULT10) GPIO 040 Position */
#define ECIA_RESULT10_GPIO040_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO040_Pos)         /* (ECIA_RESULT10) GPIO 040 Mask */
#define ECIA_RESULT10_GPIO040(value)          (ECIA_RESULT10_GPIO040_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO040_Pos)) /* Assignment of value for GPIO040 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO041_Pos             _UINT32_(1)                                          /* (ECIA_RESULT10) GPIO 041 Position */
#define ECIA_RESULT10_GPIO041_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO041_Pos)         /* (ECIA_RESULT10) GPIO 041 Mask */
#define ECIA_RESULT10_GPIO041(value)          (ECIA_RESULT10_GPIO041_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO041_Pos)) /* Assignment of value for GPIO041 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO042_Pos             _UINT32_(2)                                          /* (ECIA_RESULT10) GPIO 042 Position */
#define ECIA_RESULT10_GPIO042_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO042_Pos)         /* (ECIA_RESULT10) GPIO 042 Mask */
#define ECIA_RESULT10_GPIO042(value)          (ECIA_RESULT10_GPIO042_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO042_Pos)) /* Assignment of value for GPIO042 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO043_Pos             _UINT32_(3)                                          /* (ECIA_RESULT10) GPIO 042 Position */
#define ECIA_RESULT10_GPIO043_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO043_Pos)         /* (ECIA_RESULT10) GPIO 042 Mask */
#define ECIA_RESULT10_GPIO043(value)          (ECIA_RESULT10_GPIO043_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO043_Pos)) /* Assignment of value for GPIO043 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO044_Pos             _UINT32_(4)                                          /* (ECIA_RESULT10) GPIO 044 Position */
#define ECIA_RESULT10_GPIO044_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO044_Pos)         /* (ECIA_RESULT10) GPIO 044 Mask */
#define ECIA_RESULT10_GPIO044(value)          (ECIA_RESULT10_GPIO044_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO044_Pos)) /* Assignment of value for GPIO044 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO045_Pos             _UINT32_(5)                                          /* (ECIA_RESULT10) GPIO 045 Position */
#define ECIA_RESULT10_GPIO045_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO045_Pos)         /* (ECIA_RESULT10) GPIO 045 Mask */
#define ECIA_RESULT10_GPIO045(value)          (ECIA_RESULT10_GPIO045_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO045_Pos)) /* Assignment of value for GPIO045 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO046_Pos             _UINT32_(6)                                          /* (ECIA_RESULT10) GPIO 046 Position */
#define ECIA_RESULT10_GPIO046_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO046_Pos)         /* (ECIA_RESULT10) GPIO 046 Mask */
#define ECIA_RESULT10_GPIO046(value)          (ECIA_RESULT10_GPIO046_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO046_Pos)) /* Assignment of value for GPIO046 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO047_Pos             _UINT32_(7)                                          /* (ECIA_RESULT10) GPIO 047 Position */
#define ECIA_RESULT10_GPIO047_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO047_Pos)         /* (ECIA_RESULT10) GPIO 047 Mask */
#define ECIA_RESULT10_GPIO047(value)          (ECIA_RESULT10_GPIO047_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO047_Pos)) /* Assignment of value for GPIO047 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO050_Pos             _UINT32_(8)                                          /* (ECIA_RESULT10) GPIO 050 Position */
#define ECIA_RESULT10_GPIO050_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO050_Pos)         /* (ECIA_RESULT10) GPIO 050 Mask */
#define ECIA_RESULT10_GPIO050(value)          (ECIA_RESULT10_GPIO050_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO050_Pos)) /* Assignment of value for GPIO050 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO051_Pos             _UINT32_(9)                                          /* (ECIA_RESULT10) GPIO 051 Position */
#define ECIA_RESULT10_GPIO051_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO051_Pos)         /* (ECIA_RESULT10) GPIO 051 Mask */
#define ECIA_RESULT10_GPIO051(value)          (ECIA_RESULT10_GPIO051_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO051_Pos)) /* Assignment of value for GPIO051 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO052_Pos             _UINT32_(10)                                         /* (ECIA_RESULT10) GPIO 052 Position */
#define ECIA_RESULT10_GPIO052_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO052_Pos)         /* (ECIA_RESULT10) GPIO 052 Mask */
#define ECIA_RESULT10_GPIO052(value)          (ECIA_RESULT10_GPIO052_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO052_Pos)) /* Assignment of value for GPIO052 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO053_Pos             _UINT32_(11)                                         /* (ECIA_RESULT10) GPIO 053 Position */
#define ECIA_RESULT10_GPIO053_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO053_Pos)         /* (ECIA_RESULT10) GPIO 053 Mask */
#define ECIA_RESULT10_GPIO053(value)          (ECIA_RESULT10_GPIO053_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO053_Pos)) /* Assignment of value for GPIO053 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO054_Pos             _UINT32_(12)                                         /* (ECIA_RESULT10) GPIO 054 Position */
#define ECIA_RESULT10_GPIO054_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO054_Pos)         /* (ECIA_RESULT10) GPIO 054 Mask */
#define ECIA_RESULT10_GPIO054(value)          (ECIA_RESULT10_GPIO054_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO054_Pos)) /* Assignment of value for GPIO054 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO055_Pos             _UINT32_(13)                                         /* (ECIA_RESULT10) GPIO 055 Position */
#define ECIA_RESULT10_GPIO055_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO055_Pos)         /* (ECIA_RESULT10) GPIO 055 Mask */
#define ECIA_RESULT10_GPIO055(value)          (ECIA_RESULT10_GPIO055_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO055_Pos)) /* Assignment of value for GPIO055 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO056_Pos             _UINT32_(14)                                         /* (ECIA_RESULT10) GPIO 056 Position */
#define ECIA_RESULT10_GPIO056_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO056_Pos)         /* (ECIA_RESULT10) GPIO 056 Mask */
#define ECIA_RESULT10_GPIO056(value)          (ECIA_RESULT10_GPIO056_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO056_Pos)) /* Assignment of value for GPIO056 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO057_Pos             _UINT32_(15)                                         /* (ECIA_RESULT10) GPIO 057 Position */
#define ECIA_RESULT10_GPIO057_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO057_Pos)         /* (ECIA_RESULT10) GPIO 057 Mask */
#define ECIA_RESULT10_GPIO057(value)          (ECIA_RESULT10_GPIO057_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO057_Pos)) /* Assignment of value for GPIO057 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO060_Pos             _UINT32_(16)                                         /* (ECIA_RESULT10) GPIO 060 Position */
#define ECIA_RESULT10_GPIO060_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO060_Pos)         /* (ECIA_RESULT10) GPIO 060 Mask */
#define ECIA_RESULT10_GPIO060(value)          (ECIA_RESULT10_GPIO060_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO060_Pos)) /* Assignment of value for GPIO060 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO061_Pos             _UINT32_(17)                                         /* (ECIA_RESULT10) GPIO 061 Position */
#define ECIA_RESULT10_GPIO061_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO061_Pos)         /* (ECIA_RESULT10) GPIO 061 Mask */
#define ECIA_RESULT10_GPIO061(value)          (ECIA_RESULT10_GPIO061_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO061_Pos)) /* Assignment of value for GPIO061 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO062_Pos             _UINT32_(18)                                         /* (ECIA_RESULT10) GPIO 062 Position */
#define ECIA_RESULT10_GPIO062_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO062_Pos)         /* (ECIA_RESULT10) GPIO 062 Mask */
#define ECIA_RESULT10_GPIO062(value)          (ECIA_RESULT10_GPIO062_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO062_Pos)) /* Assignment of value for GPIO062 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO063_Pos             _UINT32_(19)                                         /* (ECIA_RESULT10) GPIO 063 Position */
#define ECIA_RESULT10_GPIO063_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO063_Pos)         /* (ECIA_RESULT10) GPIO 063 Mask */
#define ECIA_RESULT10_GPIO063(value)          (ECIA_RESULT10_GPIO063_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO063_Pos)) /* Assignment of value for GPIO063 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO064_Pos             _UINT32_(20)                                         /* (ECIA_RESULT10) GPIO 064 Position */
#define ECIA_RESULT10_GPIO064_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO064_Pos)         /* (ECIA_RESULT10) GPIO 064 Mask */
#define ECIA_RESULT10_GPIO064(value)          (ECIA_RESULT10_GPIO064_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO064_Pos)) /* Assignment of value for GPIO064 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO065_Pos             _UINT32_(21)                                         /* (ECIA_RESULT10) GPIO 065 Position */
#define ECIA_RESULT10_GPIO065_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO065_Pos)         /* (ECIA_RESULT10) GPIO 065 Mask */
#define ECIA_RESULT10_GPIO065(value)          (ECIA_RESULT10_GPIO065_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO065_Pos)) /* Assignment of value for GPIO065 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO066_Pos             _UINT32_(22)                                         /* (ECIA_RESULT10) GPIO 066 Position */
#define ECIA_RESULT10_GPIO066_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO066_Pos)         /* (ECIA_RESULT10) GPIO 066 Mask */
#define ECIA_RESULT10_GPIO066(value)          (ECIA_RESULT10_GPIO066_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO066_Pos)) /* Assignment of value for GPIO066 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO067_Pos             _UINT32_(23)                                         /* (ECIA_RESULT10) GPIO 067 Position */
#define ECIA_RESULT10_GPIO067_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO067_Pos)         /* (ECIA_RESULT10) GPIO 067 Mask */
#define ECIA_RESULT10_GPIO067(value)          (ECIA_RESULT10_GPIO067_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO067_Pos)) /* Assignment of value for GPIO067 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO070_Pos             _UINT32_(24)                                         /* (ECIA_RESULT10) GPIO 070 Position */
#define ECIA_RESULT10_GPIO070_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO070_Pos)         /* (ECIA_RESULT10) GPIO 070 Mask */
#define ECIA_RESULT10_GPIO070(value)          (ECIA_RESULT10_GPIO070_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO070_Pos)) /* Assignment of value for GPIO070 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO071_Pos             _UINT32_(25)                                         /* (ECIA_RESULT10) GPIO 071 Position */
#define ECIA_RESULT10_GPIO071_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO071_Pos)         /* (ECIA_RESULT10) GPIO 071 Mask */
#define ECIA_RESULT10_GPIO071(value)          (ECIA_RESULT10_GPIO071_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO071_Pos)) /* Assignment of value for GPIO071 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO072_Pos             _UINT32_(26)                                         /* (ECIA_RESULT10) GPIO 072 Position */
#define ECIA_RESULT10_GPIO072_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO072_Pos)         /* (ECIA_RESULT10) GPIO 072 Mask */
#define ECIA_RESULT10_GPIO072(value)          (ECIA_RESULT10_GPIO072_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO072_Pos)) /* Assignment of value for GPIO072 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO073_Pos             _UINT32_(27)                                         /* (ECIA_RESULT10) GPIO 073 Position */
#define ECIA_RESULT10_GPIO073_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO073_Pos)         /* (ECIA_RESULT10) GPIO 073 Mask */
#define ECIA_RESULT10_GPIO073(value)          (ECIA_RESULT10_GPIO073_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO073_Pos)) /* Assignment of value for GPIO073 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO074_Pos             _UINT32_(28)                                         /* (ECIA_RESULT10) GPIO 074 Position */
#define ECIA_RESULT10_GPIO074_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO074_Pos)         /* (ECIA_RESULT10) GPIO 074 Mask */
#define ECIA_RESULT10_GPIO074(value)          (ECIA_RESULT10_GPIO074_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO074_Pos)) /* Assignment of value for GPIO074 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO075_Pos             _UINT32_(29)                                         /* (ECIA_RESULT10) GPIO 075 Position */
#define ECIA_RESULT10_GPIO075_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO075_Pos)         /* (ECIA_RESULT10) GPIO 075 Mask */
#define ECIA_RESULT10_GPIO075(value)          (ECIA_RESULT10_GPIO075_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO075_Pos)) /* Assignment of value for GPIO075 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_GPIO076_Pos             _UINT32_(30)                                         /* (ECIA_RESULT10) GPIO 076 Position */
#define ECIA_RESULT10_GPIO076_Msk             (_UINT32_(0x1) << ECIA_RESULT10_GPIO076_Pos)         /* (ECIA_RESULT10) GPIO 076 Mask */
#define ECIA_RESULT10_GPIO076(value)          (ECIA_RESULT10_GPIO076_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO076_Pos)) /* Assignment of value for GPIO076 in the ECIA_RESULT10 register */
#define ECIA_RESULT10_Msk                     _UINT32_(0x7FFFFFFF)                                 /* (ECIA_RESULT10) Register Mask  */

#define ECIA_RESULT10_GPIO_Pos                _UINT32_(0)                                          /* (ECIA_RESULT10 Position) GPIO x76 */
#define ECIA_RESULT10_GPIO_Msk                (_UINT32_(0x7FFFFFFF) << ECIA_RESULT10_GPIO_Pos)     /* (ECIA_RESULT10 Mask) GPIO */
#define ECIA_RESULT10_GPIO(value)             (ECIA_RESULT10_GPIO_Msk & (_UINT32_(value) << ECIA_RESULT10_GPIO_Pos)) 

/* -------- ECIA_EN_CLR10 : (ECIA Offset: 0x34) (R/W 32) GIRQ10 ENABLE CLEAR -------- */
#define ECIA_EN_CLR10_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_CLR10) GIRQ10 ENABLE CLEAR  Reset Value */

#define ECIA_EN_CLR10_GPIO040_Pos             _UINT32_(0)                                          /* (ECIA_EN_CLR10) GPIO 040 Position */
#define ECIA_EN_CLR10_GPIO040_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO040_Pos)         /* (ECIA_EN_CLR10) GPIO 040 Mask */
#define ECIA_EN_CLR10_GPIO040(value)          (ECIA_EN_CLR10_GPIO040_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO040_Pos)) /* Assignment of value for GPIO040 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO041_Pos             _UINT32_(1)                                          /* (ECIA_EN_CLR10) GPIO 041 Position */
#define ECIA_EN_CLR10_GPIO041_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO041_Pos)         /* (ECIA_EN_CLR10) GPIO 041 Mask */
#define ECIA_EN_CLR10_GPIO041(value)          (ECIA_EN_CLR10_GPIO041_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO041_Pos)) /* Assignment of value for GPIO041 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO042_Pos             _UINT32_(2)                                          /* (ECIA_EN_CLR10) GPIO 042 Position */
#define ECIA_EN_CLR10_GPIO042_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO042_Pos)         /* (ECIA_EN_CLR10) GPIO 042 Mask */
#define ECIA_EN_CLR10_GPIO042(value)          (ECIA_EN_CLR10_GPIO042_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO042_Pos)) /* Assignment of value for GPIO042 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO043_Pos             _UINT32_(3)                                          /* (ECIA_EN_CLR10) GPIO 042 Position */
#define ECIA_EN_CLR10_GPIO043_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO043_Pos)         /* (ECIA_EN_CLR10) GPIO 042 Mask */
#define ECIA_EN_CLR10_GPIO043(value)          (ECIA_EN_CLR10_GPIO043_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO043_Pos)) /* Assignment of value for GPIO043 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO044_Pos             _UINT32_(4)                                          /* (ECIA_EN_CLR10) GPIO 044 Position */
#define ECIA_EN_CLR10_GPIO044_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO044_Pos)         /* (ECIA_EN_CLR10) GPIO 044 Mask */
#define ECIA_EN_CLR10_GPIO044(value)          (ECIA_EN_CLR10_GPIO044_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO044_Pos)) /* Assignment of value for GPIO044 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO045_Pos             _UINT32_(5)                                          /* (ECIA_EN_CLR10) GPIO 045 Position */
#define ECIA_EN_CLR10_GPIO045_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO045_Pos)         /* (ECIA_EN_CLR10) GPIO 045 Mask */
#define ECIA_EN_CLR10_GPIO045(value)          (ECIA_EN_CLR10_GPIO045_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO045_Pos)) /* Assignment of value for GPIO045 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO046_Pos             _UINT32_(6)                                          /* (ECIA_EN_CLR10) GPIO 046 Position */
#define ECIA_EN_CLR10_GPIO046_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO046_Pos)         /* (ECIA_EN_CLR10) GPIO 046 Mask */
#define ECIA_EN_CLR10_GPIO046(value)          (ECIA_EN_CLR10_GPIO046_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO046_Pos)) /* Assignment of value for GPIO046 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO047_Pos             _UINT32_(7)                                          /* (ECIA_EN_CLR10) GPIO 047 Position */
#define ECIA_EN_CLR10_GPIO047_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO047_Pos)         /* (ECIA_EN_CLR10) GPIO 047 Mask */
#define ECIA_EN_CLR10_GPIO047(value)          (ECIA_EN_CLR10_GPIO047_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO047_Pos)) /* Assignment of value for GPIO047 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO050_Pos             _UINT32_(8)                                          /* (ECIA_EN_CLR10) GPIO 050 Position */
#define ECIA_EN_CLR10_GPIO050_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO050_Pos)         /* (ECIA_EN_CLR10) GPIO 050 Mask */
#define ECIA_EN_CLR10_GPIO050(value)          (ECIA_EN_CLR10_GPIO050_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO050_Pos)) /* Assignment of value for GPIO050 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO051_Pos             _UINT32_(9)                                          /* (ECIA_EN_CLR10) GPIO 051 Position */
#define ECIA_EN_CLR10_GPIO051_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO051_Pos)         /* (ECIA_EN_CLR10) GPIO 051 Mask */
#define ECIA_EN_CLR10_GPIO051(value)          (ECIA_EN_CLR10_GPIO051_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO051_Pos)) /* Assignment of value for GPIO051 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO052_Pos             _UINT32_(10)                                         /* (ECIA_EN_CLR10) GPIO 052 Position */
#define ECIA_EN_CLR10_GPIO052_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO052_Pos)         /* (ECIA_EN_CLR10) GPIO 052 Mask */
#define ECIA_EN_CLR10_GPIO052(value)          (ECIA_EN_CLR10_GPIO052_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO052_Pos)) /* Assignment of value for GPIO052 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO053_Pos             _UINT32_(11)                                         /* (ECIA_EN_CLR10) GPIO 053 Position */
#define ECIA_EN_CLR10_GPIO053_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO053_Pos)         /* (ECIA_EN_CLR10) GPIO 053 Mask */
#define ECIA_EN_CLR10_GPIO053(value)          (ECIA_EN_CLR10_GPIO053_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO053_Pos)) /* Assignment of value for GPIO053 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO054_Pos             _UINT32_(12)                                         /* (ECIA_EN_CLR10) GPIO 054 Position */
#define ECIA_EN_CLR10_GPIO054_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO054_Pos)         /* (ECIA_EN_CLR10) GPIO 054 Mask */
#define ECIA_EN_CLR10_GPIO054(value)          (ECIA_EN_CLR10_GPIO054_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO054_Pos)) /* Assignment of value for GPIO054 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO055_Pos             _UINT32_(13)                                         /* (ECIA_EN_CLR10) GPIO 055 Position */
#define ECIA_EN_CLR10_GPIO055_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO055_Pos)         /* (ECIA_EN_CLR10) GPIO 055 Mask */
#define ECIA_EN_CLR10_GPIO055(value)          (ECIA_EN_CLR10_GPIO055_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO055_Pos)) /* Assignment of value for GPIO055 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO056_Pos             _UINT32_(14)                                         /* (ECIA_EN_CLR10) GPIO 056 Position */
#define ECIA_EN_CLR10_GPIO056_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO056_Pos)         /* (ECIA_EN_CLR10) GPIO 056 Mask */
#define ECIA_EN_CLR10_GPIO056(value)          (ECIA_EN_CLR10_GPIO056_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO056_Pos)) /* Assignment of value for GPIO056 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO057_Pos             _UINT32_(15)                                         /* (ECIA_EN_CLR10) GPIO 057 Position */
#define ECIA_EN_CLR10_GPIO057_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO057_Pos)         /* (ECIA_EN_CLR10) GPIO 057 Mask */
#define ECIA_EN_CLR10_GPIO057(value)          (ECIA_EN_CLR10_GPIO057_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO057_Pos)) /* Assignment of value for GPIO057 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO060_Pos             _UINT32_(16)                                         /* (ECIA_EN_CLR10) GPIO 060 Position */
#define ECIA_EN_CLR10_GPIO060_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO060_Pos)         /* (ECIA_EN_CLR10) GPIO 060 Mask */
#define ECIA_EN_CLR10_GPIO060(value)          (ECIA_EN_CLR10_GPIO060_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO060_Pos)) /* Assignment of value for GPIO060 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO061_Pos             _UINT32_(17)                                         /* (ECIA_EN_CLR10) GPIO 061 Position */
#define ECIA_EN_CLR10_GPIO061_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO061_Pos)         /* (ECIA_EN_CLR10) GPIO 061 Mask */
#define ECIA_EN_CLR10_GPIO061(value)          (ECIA_EN_CLR10_GPIO061_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO061_Pos)) /* Assignment of value for GPIO061 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO062_Pos             _UINT32_(18)                                         /* (ECIA_EN_CLR10) GPIO 062 Position */
#define ECIA_EN_CLR10_GPIO062_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO062_Pos)         /* (ECIA_EN_CLR10) GPIO 062 Mask */
#define ECIA_EN_CLR10_GPIO062(value)          (ECIA_EN_CLR10_GPIO062_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO062_Pos)) /* Assignment of value for GPIO062 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO063_Pos             _UINT32_(19)                                         /* (ECIA_EN_CLR10) GPIO 063 Position */
#define ECIA_EN_CLR10_GPIO063_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO063_Pos)         /* (ECIA_EN_CLR10) GPIO 063 Mask */
#define ECIA_EN_CLR10_GPIO063(value)          (ECIA_EN_CLR10_GPIO063_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO063_Pos)) /* Assignment of value for GPIO063 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO064_Pos             _UINT32_(20)                                         /* (ECIA_EN_CLR10) GPIO 064 Position */
#define ECIA_EN_CLR10_GPIO064_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO064_Pos)         /* (ECIA_EN_CLR10) GPIO 064 Mask */
#define ECIA_EN_CLR10_GPIO064(value)          (ECIA_EN_CLR10_GPIO064_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO064_Pos)) /* Assignment of value for GPIO064 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO065_Pos             _UINT32_(21)                                         /* (ECIA_EN_CLR10) GPIO 065 Position */
#define ECIA_EN_CLR10_GPIO065_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO065_Pos)         /* (ECIA_EN_CLR10) GPIO 065 Mask */
#define ECIA_EN_CLR10_GPIO065(value)          (ECIA_EN_CLR10_GPIO065_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO065_Pos)) /* Assignment of value for GPIO065 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO066_Pos             _UINT32_(22)                                         /* (ECIA_EN_CLR10) GPIO 066 Position */
#define ECIA_EN_CLR10_GPIO066_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO066_Pos)         /* (ECIA_EN_CLR10) GPIO 066 Mask */
#define ECIA_EN_CLR10_GPIO066(value)          (ECIA_EN_CLR10_GPIO066_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO066_Pos)) /* Assignment of value for GPIO066 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO067_Pos             _UINT32_(23)                                         /* (ECIA_EN_CLR10) GPIO 067 Position */
#define ECIA_EN_CLR10_GPIO067_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO067_Pos)         /* (ECIA_EN_CLR10) GPIO 067 Mask */
#define ECIA_EN_CLR10_GPIO067(value)          (ECIA_EN_CLR10_GPIO067_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO067_Pos)) /* Assignment of value for GPIO067 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO070_Pos             _UINT32_(24)                                         /* (ECIA_EN_CLR10) GPIO 070 Position */
#define ECIA_EN_CLR10_GPIO070_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO070_Pos)         /* (ECIA_EN_CLR10) GPIO 070 Mask */
#define ECIA_EN_CLR10_GPIO070(value)          (ECIA_EN_CLR10_GPIO070_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO070_Pos)) /* Assignment of value for GPIO070 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO071_Pos             _UINT32_(25)                                         /* (ECIA_EN_CLR10) GPIO 071 Position */
#define ECIA_EN_CLR10_GPIO071_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO071_Pos)         /* (ECIA_EN_CLR10) GPIO 071 Mask */
#define ECIA_EN_CLR10_GPIO071(value)          (ECIA_EN_CLR10_GPIO071_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO071_Pos)) /* Assignment of value for GPIO071 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO072_Pos             _UINT32_(26)                                         /* (ECIA_EN_CLR10) GPIO 072 Position */
#define ECIA_EN_CLR10_GPIO072_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO072_Pos)         /* (ECIA_EN_CLR10) GPIO 072 Mask */
#define ECIA_EN_CLR10_GPIO072(value)          (ECIA_EN_CLR10_GPIO072_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO072_Pos)) /* Assignment of value for GPIO072 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO073_Pos             _UINT32_(27)                                         /* (ECIA_EN_CLR10) GPIO 073 Position */
#define ECIA_EN_CLR10_GPIO073_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO073_Pos)         /* (ECIA_EN_CLR10) GPIO 073 Mask */
#define ECIA_EN_CLR10_GPIO073(value)          (ECIA_EN_CLR10_GPIO073_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO073_Pos)) /* Assignment of value for GPIO073 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO074_Pos             _UINT32_(28)                                         /* (ECIA_EN_CLR10) GPIO 074 Position */
#define ECIA_EN_CLR10_GPIO074_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO074_Pos)         /* (ECIA_EN_CLR10) GPIO 074 Mask */
#define ECIA_EN_CLR10_GPIO074(value)          (ECIA_EN_CLR10_GPIO074_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO074_Pos)) /* Assignment of value for GPIO074 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO075_Pos             _UINT32_(29)                                         /* (ECIA_EN_CLR10) GPIO 075 Position */
#define ECIA_EN_CLR10_GPIO075_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO075_Pos)         /* (ECIA_EN_CLR10) GPIO 075 Mask */
#define ECIA_EN_CLR10_GPIO075(value)          (ECIA_EN_CLR10_GPIO075_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO075_Pos)) /* Assignment of value for GPIO075 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_GPIO076_Pos             _UINT32_(30)                                         /* (ECIA_EN_CLR10) GPIO 076 Position */
#define ECIA_EN_CLR10_GPIO076_Msk             (_UINT32_(0x1) << ECIA_EN_CLR10_GPIO076_Pos)         /* (ECIA_EN_CLR10) GPIO 076 Mask */
#define ECIA_EN_CLR10_GPIO076(value)          (ECIA_EN_CLR10_GPIO076_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO076_Pos)) /* Assignment of value for GPIO076 in the ECIA_EN_CLR10 register */
#define ECIA_EN_CLR10_Msk                     _UINT32_(0x7FFFFFFF)                                 /* (ECIA_EN_CLR10) Register Mask  */

#define ECIA_EN_CLR10_GPIO_Pos                _UINT32_(0)                                          /* (ECIA_EN_CLR10 Position) GPIO x76 */
#define ECIA_EN_CLR10_GPIO_Msk                (_UINT32_(0x7FFFFFFF) << ECIA_EN_CLR10_GPIO_Pos)     /* (ECIA_EN_CLR10 Mask) GPIO */
#define ECIA_EN_CLR10_GPIO(value)             (ECIA_EN_CLR10_GPIO_Msk & (_UINT32_(value) << ECIA_EN_CLR10_GPIO_Pos)) 

/* -------- ECIA_SRC11 : (ECIA Offset: 0x3C) (R/W 32) GIRQ11 SOURCE -------- */
#define ECIA_SRC11_RESETVALUE                 _UINT32_(0x00)                                       /*  (ECIA_SRC11) GIRQ11 SOURCE  Reset Value */

#define ECIA_SRC11_GPIO000_Pos                _UINT32_(0)                                          /* (ECIA_SRC11) GPIO 000 Position */
#define ECIA_SRC11_GPIO000_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO000_Pos)            /* (ECIA_SRC11) GPIO 000 Mask */
#define ECIA_SRC11_GPIO000(value)             (ECIA_SRC11_GPIO000_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO000_Pos)) /* Assignment of value for GPIO000 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO001_Pos                _UINT32_(1)                                          /* (ECIA_SRC11) GPIO 001 Position */
#define ECIA_SRC11_GPIO001_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO001_Pos)            /* (ECIA_SRC11) GPIO 001 Mask */
#define ECIA_SRC11_GPIO001(value)             (ECIA_SRC11_GPIO001_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO001_Pos)) /* Assignment of value for GPIO001 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO002_Pos                _UINT32_(2)                                          /* (ECIA_SRC11) GPIO 002 Position */
#define ECIA_SRC11_GPIO002_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO002_Pos)            /* (ECIA_SRC11) GPIO 002 Mask */
#define ECIA_SRC11_GPIO002(value)             (ECIA_SRC11_GPIO002_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO002_Pos)) /* Assignment of value for GPIO002 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO003_Pos                _UINT32_(3)                                          /* (ECIA_SRC11) GPIO 003 Position */
#define ECIA_SRC11_GPIO003_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO003_Pos)            /* (ECIA_SRC11) GPIO 003 Mask */
#define ECIA_SRC11_GPIO003(value)             (ECIA_SRC11_GPIO003_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO003_Pos)) /* Assignment of value for GPIO003 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO004_Pos                _UINT32_(4)                                          /* (ECIA_SRC11) GPIO 004 Position */
#define ECIA_SRC11_GPIO004_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO004_Pos)            /* (ECIA_SRC11) GPIO 004 Mask */
#define ECIA_SRC11_GPIO004(value)             (ECIA_SRC11_GPIO004_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO004_Pos)) /* Assignment of value for GPIO004 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO005_Pos                _UINT32_(5)                                          /* (ECIA_SRC11) GPIO 005 Position */
#define ECIA_SRC11_GPIO005_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO005_Pos)            /* (ECIA_SRC11) GPIO 005 Mask */
#define ECIA_SRC11_GPIO005(value)             (ECIA_SRC11_GPIO005_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO005_Pos)) /* Assignment of value for GPIO005 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO006_Pos                _UINT32_(6)                                          /* (ECIA_SRC11) GPIO 006 Position */
#define ECIA_SRC11_GPIO006_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO006_Pos)            /* (ECIA_SRC11) GPIO 006 Mask */
#define ECIA_SRC11_GPIO006(value)             (ECIA_SRC11_GPIO006_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO006_Pos)) /* Assignment of value for GPIO006 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO007_Pos                _UINT32_(7)                                          /* (ECIA_SRC11) GPIO 007 Position */
#define ECIA_SRC11_GPIO007_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO007_Pos)            /* (ECIA_SRC11) GPIO 007 Mask */
#define ECIA_SRC11_GPIO007(value)             (ECIA_SRC11_GPIO007_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO007_Pos)) /* Assignment of value for GPIO007 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO010_Pos                _UINT32_(8)                                          /* (ECIA_SRC11) GPIO 010 Position */
#define ECIA_SRC11_GPIO010_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO010_Pos)            /* (ECIA_SRC11) GPIO 010 Mask */
#define ECIA_SRC11_GPIO010(value)             (ECIA_SRC11_GPIO010_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO010_Pos)) /* Assignment of value for GPIO010 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO011_Pos                _UINT32_(9)                                          /* (ECIA_SRC11) GPIO 011 Position */
#define ECIA_SRC11_GPIO011_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO011_Pos)            /* (ECIA_SRC11) GPIO 011 Mask */
#define ECIA_SRC11_GPIO011(value)             (ECIA_SRC11_GPIO011_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO011_Pos)) /* Assignment of value for GPIO011 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO012_Pos                _UINT32_(10)                                         /* (ECIA_SRC11) GPIO 012 Position */
#define ECIA_SRC11_GPIO012_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO012_Pos)            /* (ECIA_SRC11) GPIO 012 Mask */
#define ECIA_SRC11_GPIO012(value)             (ECIA_SRC11_GPIO012_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO012_Pos)) /* Assignment of value for GPIO012 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO013_Pos                _UINT32_(11)                                         /* (ECIA_SRC11) GPIO 013 Position */
#define ECIA_SRC11_GPIO013_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO013_Pos)            /* (ECIA_SRC11) GPIO 013 Mask */
#define ECIA_SRC11_GPIO013(value)             (ECIA_SRC11_GPIO013_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO013_Pos)) /* Assignment of value for GPIO013 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO015_Pos                _UINT32_(13)                                         /* (ECIA_SRC11) GPIO 015 Position */
#define ECIA_SRC11_GPIO015_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO015_Pos)            /* (ECIA_SRC11) GPIO 015 Mask */
#define ECIA_SRC11_GPIO015(value)             (ECIA_SRC11_GPIO015_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO015_Pos)) /* Assignment of value for GPIO015 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO016_Pos                _UINT32_(14)                                         /* (ECIA_SRC11) GPIO 016 Position */
#define ECIA_SRC11_GPIO016_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO016_Pos)            /* (ECIA_SRC11) GPIO 016 Mask */
#define ECIA_SRC11_GPIO016(value)             (ECIA_SRC11_GPIO016_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO016_Pos)) /* Assignment of value for GPIO016 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO020_Pos                _UINT32_(16)                                         /* (ECIA_SRC11) GPIO 020 Position */
#define ECIA_SRC11_GPIO020_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO020_Pos)            /* (ECIA_SRC11) GPIO 020 Mask */
#define ECIA_SRC11_GPIO020(value)             (ECIA_SRC11_GPIO020_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO020_Pos)) /* Assignment of value for GPIO020 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO021_Pos                _UINT32_(17)                                         /* (ECIA_SRC11) GPIO 021 Position */
#define ECIA_SRC11_GPIO021_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO021_Pos)            /* (ECIA_SRC11) GPIO 021 Mask */
#define ECIA_SRC11_GPIO021(value)             (ECIA_SRC11_GPIO021_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO021_Pos)) /* Assignment of value for GPIO021 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO022_Pos                _UINT32_(18)                                         /* (ECIA_SRC11) GPIO 022 Position */
#define ECIA_SRC11_GPIO022_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO022_Pos)            /* (ECIA_SRC11) GPIO 022 Mask */
#define ECIA_SRC11_GPIO022(value)             (ECIA_SRC11_GPIO022_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO022_Pos)) /* Assignment of value for GPIO022 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO023_Pos                _UINT32_(19)                                         /* (ECIA_SRC11) GPIO 023 Position */
#define ECIA_SRC11_GPIO023_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO023_Pos)            /* (ECIA_SRC11) GPIO 023 Mask */
#define ECIA_SRC11_GPIO023(value)             (ECIA_SRC11_GPIO023_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO023_Pos)) /* Assignment of value for GPIO023 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO024_Pos                _UINT32_(20)                                         /* (ECIA_SRC11) GPIO 024 Position */
#define ECIA_SRC11_GPIO024_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO024_Pos)            /* (ECIA_SRC11) GPIO 024 Mask */
#define ECIA_SRC11_GPIO024(value)             (ECIA_SRC11_GPIO024_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO024_Pos)) /* Assignment of value for GPIO024 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO026_Pos                _UINT32_(22)                                         /* (ECIA_SRC11) GPIO 026 Position */
#define ECIA_SRC11_GPIO026_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO026_Pos)            /* (ECIA_SRC11) GPIO 026 Mask */
#define ECIA_SRC11_GPIO026(value)             (ECIA_SRC11_GPIO026_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO026_Pos)) /* Assignment of value for GPIO026 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO027_Pos                _UINT32_(23)                                         /* (ECIA_SRC11) GPIO 027 Position */
#define ECIA_SRC11_GPIO027_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO027_Pos)            /* (ECIA_SRC11) GPIO 027 Mask */
#define ECIA_SRC11_GPIO027(value)             (ECIA_SRC11_GPIO027_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO027_Pos)) /* Assignment of value for GPIO027 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO030_Pos                _UINT32_(24)                                         /* (ECIA_SRC11) GPIO 030 Position */
#define ECIA_SRC11_GPIO030_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO030_Pos)            /* (ECIA_SRC11) GPIO 030 Mask */
#define ECIA_SRC11_GPIO030(value)             (ECIA_SRC11_GPIO030_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO030_Pos)) /* Assignment of value for GPIO030 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO031_Pos                _UINT32_(25)                                         /* (ECIA_SRC11) GPIO 031 Position */
#define ECIA_SRC11_GPIO031_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO031_Pos)            /* (ECIA_SRC11) GPIO 031 Mask */
#define ECIA_SRC11_GPIO031(value)             (ECIA_SRC11_GPIO031_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO031_Pos)) /* Assignment of value for GPIO031 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO032_Pos                _UINT32_(26)                                         /* (ECIA_SRC11) GPIO 032 Position */
#define ECIA_SRC11_GPIO032_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO032_Pos)            /* (ECIA_SRC11) GPIO 032 Mask */
#define ECIA_SRC11_GPIO032(value)             (ECIA_SRC11_GPIO032_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO032_Pos)) /* Assignment of value for GPIO032 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO033_Pos                _UINT32_(27)                                         /* (ECIA_SRC11) GPIO 033 Position */
#define ECIA_SRC11_GPIO033_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO033_Pos)            /* (ECIA_SRC11) GPIO 033 Mask */
#define ECIA_SRC11_GPIO033(value)             (ECIA_SRC11_GPIO033_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO033_Pos)) /* Assignment of value for GPIO033 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO034_Pos                _UINT32_(28)                                         /* (ECIA_SRC11) GPIO 034 Position */
#define ECIA_SRC11_GPIO034_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO034_Pos)            /* (ECIA_SRC11) GPIO 034 Mask */
#define ECIA_SRC11_GPIO034(value)             (ECIA_SRC11_GPIO034_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO034_Pos)) /* Assignment of value for GPIO034 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO035_Pos                _UINT32_(29)                                         /* (ECIA_SRC11) GPIO 035 Position */
#define ECIA_SRC11_GPIO035_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO035_Pos)            /* (ECIA_SRC11) GPIO 035 Mask */
#define ECIA_SRC11_GPIO035(value)             (ECIA_SRC11_GPIO035_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO035_Pos)) /* Assignment of value for GPIO035 in the ECIA_SRC11 register */
#define ECIA_SRC11_GPIO036_Pos                _UINT32_(30)                                         /* (ECIA_SRC11) GPIO 036 Position */
#define ECIA_SRC11_GPIO036_Msk                (_UINT32_(0x1) << ECIA_SRC11_GPIO036_Pos)            /* (ECIA_SRC11) GPIO 036 Mask */
#define ECIA_SRC11_GPIO036(value)             (ECIA_SRC11_GPIO036_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO036_Pos)) /* Assignment of value for GPIO036 in the ECIA_SRC11 register */
#define ECIA_SRC11_Msk                        _UINT32_(0x7FDF6FFF)                                 /* (ECIA_SRC11) Register Mask  */

#define ECIA_SRC11_GPIO_Pos                   _UINT32_(0)                                          /* (ECIA_SRC11 Position) GPIO x36 */
#define ECIA_SRC11_GPIO_Msk                   (_UINT32_(0xFFFFFFF) << ECIA_SRC11_GPIO_Pos)         /* (ECIA_SRC11 Mask) GPIO */
#define ECIA_SRC11_GPIO(value)                (ECIA_SRC11_GPIO_Msk & (_UINT32_(value) << ECIA_SRC11_GPIO_Pos)) 

/* -------- ECIA_EN_SET11 : (ECIA Offset: 0x40) (R/W 32) GIRQ11 ENABLE SET -------- */
#define ECIA_EN_SET11_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_SET11) GIRQ11 ENABLE SET  Reset Value */

#define ECIA_EN_SET11_GPIO000_Pos             _UINT32_(0)                                          /* (ECIA_EN_SET11) GPIO 000 Position */
#define ECIA_EN_SET11_GPIO000_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO000_Pos)         /* (ECIA_EN_SET11) GPIO 000 Mask */
#define ECIA_EN_SET11_GPIO000(value)          (ECIA_EN_SET11_GPIO000_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO000_Pos)) /* Assignment of value for GPIO000 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO001_Pos             _UINT32_(1)                                          /* (ECIA_EN_SET11) GPIO 001 Position */
#define ECIA_EN_SET11_GPIO001_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO001_Pos)         /* (ECIA_EN_SET11) GPIO 001 Mask */
#define ECIA_EN_SET11_GPIO001(value)          (ECIA_EN_SET11_GPIO001_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO001_Pos)) /* Assignment of value for GPIO001 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO002_Pos             _UINT32_(2)                                          /* (ECIA_EN_SET11) GPIO 002 Position */
#define ECIA_EN_SET11_GPIO002_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO002_Pos)         /* (ECIA_EN_SET11) GPIO 002 Mask */
#define ECIA_EN_SET11_GPIO002(value)          (ECIA_EN_SET11_GPIO002_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO002_Pos)) /* Assignment of value for GPIO002 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO003_Pos             _UINT32_(3)                                          /* (ECIA_EN_SET11) GPIO 003 Position */
#define ECIA_EN_SET11_GPIO003_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO003_Pos)         /* (ECIA_EN_SET11) GPIO 003 Mask */
#define ECIA_EN_SET11_GPIO003(value)          (ECIA_EN_SET11_GPIO003_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO003_Pos)) /* Assignment of value for GPIO003 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO004_Pos             _UINT32_(4)                                          /* (ECIA_EN_SET11) GPIO 004 Position */
#define ECIA_EN_SET11_GPIO004_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO004_Pos)         /* (ECIA_EN_SET11) GPIO 004 Mask */
#define ECIA_EN_SET11_GPIO004(value)          (ECIA_EN_SET11_GPIO004_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO004_Pos)) /* Assignment of value for GPIO004 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO005_Pos             _UINT32_(5)                                          /* (ECIA_EN_SET11) GPIO 005 Position */
#define ECIA_EN_SET11_GPIO005_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO005_Pos)         /* (ECIA_EN_SET11) GPIO 005 Mask */
#define ECIA_EN_SET11_GPIO005(value)          (ECIA_EN_SET11_GPIO005_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO005_Pos)) /* Assignment of value for GPIO005 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO006_Pos             _UINT32_(6)                                          /* (ECIA_EN_SET11) GPIO 006 Position */
#define ECIA_EN_SET11_GPIO006_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO006_Pos)         /* (ECIA_EN_SET11) GPIO 006 Mask */
#define ECIA_EN_SET11_GPIO006(value)          (ECIA_EN_SET11_GPIO006_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO006_Pos)) /* Assignment of value for GPIO006 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO007_Pos             _UINT32_(7)                                          /* (ECIA_EN_SET11) GPIO 007 Position */
#define ECIA_EN_SET11_GPIO007_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO007_Pos)         /* (ECIA_EN_SET11) GPIO 007 Mask */
#define ECIA_EN_SET11_GPIO007(value)          (ECIA_EN_SET11_GPIO007_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO007_Pos)) /* Assignment of value for GPIO007 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO010_Pos             _UINT32_(8)                                          /* (ECIA_EN_SET11) GPIO 010 Position */
#define ECIA_EN_SET11_GPIO010_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO010_Pos)         /* (ECIA_EN_SET11) GPIO 010 Mask */
#define ECIA_EN_SET11_GPIO010(value)          (ECIA_EN_SET11_GPIO010_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO010_Pos)) /* Assignment of value for GPIO010 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO011_Pos             _UINT32_(9)                                          /* (ECIA_EN_SET11) GPIO 011 Position */
#define ECIA_EN_SET11_GPIO011_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO011_Pos)         /* (ECIA_EN_SET11) GPIO 011 Mask */
#define ECIA_EN_SET11_GPIO011(value)          (ECIA_EN_SET11_GPIO011_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO011_Pos)) /* Assignment of value for GPIO011 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO012_Pos             _UINT32_(10)                                         /* (ECIA_EN_SET11) GPIO 012 Position */
#define ECIA_EN_SET11_GPIO012_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO012_Pos)         /* (ECIA_EN_SET11) GPIO 012 Mask */
#define ECIA_EN_SET11_GPIO012(value)          (ECIA_EN_SET11_GPIO012_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO012_Pos)) /* Assignment of value for GPIO012 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO013_Pos             _UINT32_(11)                                         /* (ECIA_EN_SET11) GPIO 013 Position */
#define ECIA_EN_SET11_GPIO013_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO013_Pos)         /* (ECIA_EN_SET11) GPIO 013 Mask */
#define ECIA_EN_SET11_GPIO013(value)          (ECIA_EN_SET11_GPIO013_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO013_Pos)) /* Assignment of value for GPIO013 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO015_Pos             _UINT32_(13)                                         /* (ECIA_EN_SET11) GPIO 015 Position */
#define ECIA_EN_SET11_GPIO015_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO015_Pos)         /* (ECIA_EN_SET11) GPIO 015 Mask */
#define ECIA_EN_SET11_GPIO015(value)          (ECIA_EN_SET11_GPIO015_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO015_Pos)) /* Assignment of value for GPIO015 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO016_Pos             _UINT32_(14)                                         /* (ECIA_EN_SET11) GPIO 016 Position */
#define ECIA_EN_SET11_GPIO016_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO016_Pos)         /* (ECIA_EN_SET11) GPIO 016 Mask */
#define ECIA_EN_SET11_GPIO016(value)          (ECIA_EN_SET11_GPIO016_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO016_Pos)) /* Assignment of value for GPIO016 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO020_Pos             _UINT32_(16)                                         /* (ECIA_EN_SET11) GPIO 020 Position */
#define ECIA_EN_SET11_GPIO020_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO020_Pos)         /* (ECIA_EN_SET11) GPIO 020 Mask */
#define ECIA_EN_SET11_GPIO020(value)          (ECIA_EN_SET11_GPIO020_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO020_Pos)) /* Assignment of value for GPIO020 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO021_Pos             _UINT32_(17)                                         /* (ECIA_EN_SET11) GPIO 021 Position */
#define ECIA_EN_SET11_GPIO021_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO021_Pos)         /* (ECIA_EN_SET11) GPIO 021 Mask */
#define ECIA_EN_SET11_GPIO021(value)          (ECIA_EN_SET11_GPIO021_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO021_Pos)) /* Assignment of value for GPIO021 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO022_Pos             _UINT32_(18)                                         /* (ECIA_EN_SET11) GPIO 022 Position */
#define ECIA_EN_SET11_GPIO022_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO022_Pos)         /* (ECIA_EN_SET11) GPIO 022 Mask */
#define ECIA_EN_SET11_GPIO022(value)          (ECIA_EN_SET11_GPIO022_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO022_Pos)) /* Assignment of value for GPIO022 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO023_Pos             _UINT32_(19)                                         /* (ECIA_EN_SET11) GPIO 023 Position */
#define ECIA_EN_SET11_GPIO023_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO023_Pos)         /* (ECIA_EN_SET11) GPIO 023 Mask */
#define ECIA_EN_SET11_GPIO023(value)          (ECIA_EN_SET11_GPIO023_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO023_Pos)) /* Assignment of value for GPIO023 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO024_Pos             _UINT32_(20)                                         /* (ECIA_EN_SET11) GPIO 024 Position */
#define ECIA_EN_SET11_GPIO024_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO024_Pos)         /* (ECIA_EN_SET11) GPIO 024 Mask */
#define ECIA_EN_SET11_GPIO024(value)          (ECIA_EN_SET11_GPIO024_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO024_Pos)) /* Assignment of value for GPIO024 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO026_Pos             _UINT32_(22)                                         /* (ECIA_EN_SET11) GPIO 026 Position */
#define ECIA_EN_SET11_GPIO026_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO026_Pos)         /* (ECIA_EN_SET11) GPIO 026 Mask */
#define ECIA_EN_SET11_GPIO026(value)          (ECIA_EN_SET11_GPIO026_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO026_Pos)) /* Assignment of value for GPIO026 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO027_Pos             _UINT32_(23)                                         /* (ECIA_EN_SET11) GPIO 027 Position */
#define ECIA_EN_SET11_GPIO027_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO027_Pos)         /* (ECIA_EN_SET11) GPIO 027 Mask */
#define ECIA_EN_SET11_GPIO027(value)          (ECIA_EN_SET11_GPIO027_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO027_Pos)) /* Assignment of value for GPIO027 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO030_Pos             _UINT32_(24)                                         /* (ECIA_EN_SET11) GPIO 030 Position */
#define ECIA_EN_SET11_GPIO030_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO030_Pos)         /* (ECIA_EN_SET11) GPIO 030 Mask */
#define ECIA_EN_SET11_GPIO030(value)          (ECIA_EN_SET11_GPIO030_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO030_Pos)) /* Assignment of value for GPIO030 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO031_Pos             _UINT32_(25)                                         /* (ECIA_EN_SET11) GPIO 031 Position */
#define ECIA_EN_SET11_GPIO031_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO031_Pos)         /* (ECIA_EN_SET11) GPIO 031 Mask */
#define ECIA_EN_SET11_GPIO031(value)          (ECIA_EN_SET11_GPIO031_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO031_Pos)) /* Assignment of value for GPIO031 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO032_Pos             _UINT32_(26)                                         /* (ECIA_EN_SET11) GPIO 032 Position */
#define ECIA_EN_SET11_GPIO032_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO032_Pos)         /* (ECIA_EN_SET11) GPIO 032 Mask */
#define ECIA_EN_SET11_GPIO032(value)          (ECIA_EN_SET11_GPIO032_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO032_Pos)) /* Assignment of value for GPIO032 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO033_Pos             _UINT32_(27)                                         /* (ECIA_EN_SET11) GPIO 033 Position */
#define ECIA_EN_SET11_GPIO033_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO033_Pos)         /* (ECIA_EN_SET11) GPIO 033 Mask */
#define ECIA_EN_SET11_GPIO033(value)          (ECIA_EN_SET11_GPIO033_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO033_Pos)) /* Assignment of value for GPIO033 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO034_Pos             _UINT32_(28)                                         /* (ECIA_EN_SET11) GPIO 034 Position */
#define ECIA_EN_SET11_GPIO034_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO034_Pos)         /* (ECIA_EN_SET11) GPIO 034 Mask */
#define ECIA_EN_SET11_GPIO034(value)          (ECIA_EN_SET11_GPIO034_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO034_Pos)) /* Assignment of value for GPIO034 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO035_Pos             _UINT32_(29)                                         /* (ECIA_EN_SET11) GPIO 035 Position */
#define ECIA_EN_SET11_GPIO035_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO035_Pos)         /* (ECIA_EN_SET11) GPIO 035 Mask */
#define ECIA_EN_SET11_GPIO035(value)          (ECIA_EN_SET11_GPIO035_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO035_Pos)) /* Assignment of value for GPIO035 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_GPIO036_Pos             _UINT32_(30)                                         /* (ECIA_EN_SET11) GPIO 036 Position */
#define ECIA_EN_SET11_GPIO036_Msk             (_UINT32_(0x1) << ECIA_EN_SET11_GPIO036_Pos)         /* (ECIA_EN_SET11) GPIO 036 Mask */
#define ECIA_EN_SET11_GPIO036(value)          (ECIA_EN_SET11_GPIO036_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO036_Pos)) /* Assignment of value for GPIO036 in the ECIA_EN_SET11 register */
#define ECIA_EN_SET11_Msk                     _UINT32_(0x7FDF6FFF)                                 /* (ECIA_EN_SET11) Register Mask  */

#define ECIA_EN_SET11_GPIO_Pos                _UINT32_(0)                                          /* (ECIA_EN_SET11 Position) GPIO x36 */
#define ECIA_EN_SET11_GPIO_Msk                (_UINT32_(0xFFFFFFF) << ECIA_EN_SET11_GPIO_Pos)      /* (ECIA_EN_SET11 Mask) GPIO */
#define ECIA_EN_SET11_GPIO(value)             (ECIA_EN_SET11_GPIO_Msk & (_UINT32_(value) << ECIA_EN_SET11_GPIO_Pos)) 

/* -------- ECIA_RESULT11 : (ECIA Offset: 0x44) ( R/ 32) GIRQ11 RESULT -------- */
#define ECIA_RESULT11_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_RESULT11) GIRQ11 RESULT  Reset Value */

#define ECIA_RESULT11_GPIO000_Pos             _UINT32_(0)                                          /* (ECIA_RESULT11) GPIO 000 Position */
#define ECIA_RESULT11_GPIO000_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO000_Pos)         /* (ECIA_RESULT11) GPIO 000 Mask */
#define ECIA_RESULT11_GPIO000(value)          (ECIA_RESULT11_GPIO000_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO000_Pos)) /* Assignment of value for GPIO000 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO001_Pos             _UINT32_(1)                                          /* (ECIA_RESULT11) GPIO 001 Position */
#define ECIA_RESULT11_GPIO001_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO001_Pos)         /* (ECIA_RESULT11) GPIO 001 Mask */
#define ECIA_RESULT11_GPIO001(value)          (ECIA_RESULT11_GPIO001_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO001_Pos)) /* Assignment of value for GPIO001 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO002_Pos             _UINT32_(2)                                          /* (ECIA_RESULT11) GPIO 002 Position */
#define ECIA_RESULT11_GPIO002_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO002_Pos)         /* (ECIA_RESULT11) GPIO 002 Mask */
#define ECIA_RESULT11_GPIO002(value)          (ECIA_RESULT11_GPIO002_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO002_Pos)) /* Assignment of value for GPIO002 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO003_Pos             _UINT32_(3)                                          /* (ECIA_RESULT11) GPIO 003 Position */
#define ECIA_RESULT11_GPIO003_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO003_Pos)         /* (ECIA_RESULT11) GPIO 003 Mask */
#define ECIA_RESULT11_GPIO003(value)          (ECIA_RESULT11_GPIO003_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO003_Pos)) /* Assignment of value for GPIO003 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO004_Pos             _UINT32_(4)                                          /* (ECIA_RESULT11) GPIO 004 Position */
#define ECIA_RESULT11_GPIO004_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO004_Pos)         /* (ECIA_RESULT11) GPIO 004 Mask */
#define ECIA_RESULT11_GPIO004(value)          (ECIA_RESULT11_GPIO004_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO004_Pos)) /* Assignment of value for GPIO004 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO005_Pos             _UINT32_(5)                                          /* (ECIA_RESULT11) GPIO 005 Position */
#define ECIA_RESULT11_GPIO005_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO005_Pos)         /* (ECIA_RESULT11) GPIO 005 Mask */
#define ECIA_RESULT11_GPIO005(value)          (ECIA_RESULT11_GPIO005_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO005_Pos)) /* Assignment of value for GPIO005 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO006_Pos             _UINT32_(6)                                          /* (ECIA_RESULT11) GPIO 006 Position */
#define ECIA_RESULT11_GPIO006_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO006_Pos)         /* (ECIA_RESULT11) GPIO 006 Mask */
#define ECIA_RESULT11_GPIO006(value)          (ECIA_RESULT11_GPIO006_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO006_Pos)) /* Assignment of value for GPIO006 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO007_Pos             _UINT32_(7)                                          /* (ECIA_RESULT11) GPIO 007 Position */
#define ECIA_RESULT11_GPIO007_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO007_Pos)         /* (ECIA_RESULT11) GPIO 007 Mask */
#define ECIA_RESULT11_GPIO007(value)          (ECIA_RESULT11_GPIO007_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO007_Pos)) /* Assignment of value for GPIO007 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO010_Pos             _UINT32_(8)                                          /* (ECIA_RESULT11) GPIO 010 Position */
#define ECIA_RESULT11_GPIO010_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO010_Pos)         /* (ECIA_RESULT11) GPIO 010 Mask */
#define ECIA_RESULT11_GPIO010(value)          (ECIA_RESULT11_GPIO010_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO010_Pos)) /* Assignment of value for GPIO010 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO011_Pos             _UINT32_(9)                                          /* (ECIA_RESULT11) GPIO 011 Position */
#define ECIA_RESULT11_GPIO011_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO011_Pos)         /* (ECIA_RESULT11) GPIO 011 Mask */
#define ECIA_RESULT11_GPIO011(value)          (ECIA_RESULT11_GPIO011_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO011_Pos)) /* Assignment of value for GPIO011 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO012_Pos             _UINT32_(10)                                         /* (ECIA_RESULT11) GPIO 012 Position */
#define ECIA_RESULT11_GPIO012_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO012_Pos)         /* (ECIA_RESULT11) GPIO 012 Mask */
#define ECIA_RESULT11_GPIO012(value)          (ECIA_RESULT11_GPIO012_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO012_Pos)) /* Assignment of value for GPIO012 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO013_Pos             _UINT32_(11)                                         /* (ECIA_RESULT11) GPIO 013 Position */
#define ECIA_RESULT11_GPIO013_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO013_Pos)         /* (ECIA_RESULT11) GPIO 013 Mask */
#define ECIA_RESULT11_GPIO013(value)          (ECIA_RESULT11_GPIO013_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO013_Pos)) /* Assignment of value for GPIO013 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO015_Pos             _UINT32_(13)                                         /* (ECIA_RESULT11) GPIO 015 Position */
#define ECIA_RESULT11_GPIO015_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO015_Pos)         /* (ECIA_RESULT11) GPIO 015 Mask */
#define ECIA_RESULT11_GPIO015(value)          (ECIA_RESULT11_GPIO015_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO015_Pos)) /* Assignment of value for GPIO015 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO016_Pos             _UINT32_(14)                                         /* (ECIA_RESULT11) GPIO 016 Position */
#define ECIA_RESULT11_GPIO016_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO016_Pos)         /* (ECIA_RESULT11) GPIO 016 Mask */
#define ECIA_RESULT11_GPIO016(value)          (ECIA_RESULT11_GPIO016_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO016_Pos)) /* Assignment of value for GPIO016 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO020_Pos             _UINT32_(16)                                         /* (ECIA_RESULT11) GPIO 020 Position */
#define ECIA_RESULT11_GPIO020_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO020_Pos)         /* (ECIA_RESULT11) GPIO 020 Mask */
#define ECIA_RESULT11_GPIO020(value)          (ECIA_RESULT11_GPIO020_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO020_Pos)) /* Assignment of value for GPIO020 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO021_Pos             _UINT32_(17)                                         /* (ECIA_RESULT11) GPIO 021 Position */
#define ECIA_RESULT11_GPIO021_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO021_Pos)         /* (ECIA_RESULT11) GPIO 021 Mask */
#define ECIA_RESULT11_GPIO021(value)          (ECIA_RESULT11_GPIO021_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO021_Pos)) /* Assignment of value for GPIO021 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO022_Pos             _UINT32_(18)                                         /* (ECIA_RESULT11) GPIO 022 Position */
#define ECIA_RESULT11_GPIO022_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO022_Pos)         /* (ECIA_RESULT11) GPIO 022 Mask */
#define ECIA_RESULT11_GPIO022(value)          (ECIA_RESULT11_GPIO022_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO022_Pos)) /* Assignment of value for GPIO022 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO023_Pos             _UINT32_(19)                                         /* (ECIA_RESULT11) GPIO 023 Position */
#define ECIA_RESULT11_GPIO023_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO023_Pos)         /* (ECIA_RESULT11) GPIO 023 Mask */
#define ECIA_RESULT11_GPIO023(value)          (ECIA_RESULT11_GPIO023_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO023_Pos)) /* Assignment of value for GPIO023 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO024_Pos             _UINT32_(20)                                         /* (ECIA_RESULT11) GPIO 024 Position */
#define ECIA_RESULT11_GPIO024_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO024_Pos)         /* (ECIA_RESULT11) GPIO 024 Mask */
#define ECIA_RESULT11_GPIO024(value)          (ECIA_RESULT11_GPIO024_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO024_Pos)) /* Assignment of value for GPIO024 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO026_Pos             _UINT32_(22)                                         /* (ECIA_RESULT11) GPIO 026 Position */
#define ECIA_RESULT11_GPIO026_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO026_Pos)         /* (ECIA_RESULT11) GPIO 026 Mask */
#define ECIA_RESULT11_GPIO026(value)          (ECIA_RESULT11_GPIO026_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO026_Pos)) /* Assignment of value for GPIO026 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO027_Pos             _UINT32_(23)                                         /* (ECIA_RESULT11) GPIO 027 Position */
#define ECIA_RESULT11_GPIO027_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO027_Pos)         /* (ECIA_RESULT11) GPIO 027 Mask */
#define ECIA_RESULT11_GPIO027(value)          (ECIA_RESULT11_GPIO027_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO027_Pos)) /* Assignment of value for GPIO027 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO030_Pos             _UINT32_(24)                                         /* (ECIA_RESULT11) GPIO 030 Position */
#define ECIA_RESULT11_GPIO030_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO030_Pos)         /* (ECIA_RESULT11) GPIO 030 Mask */
#define ECIA_RESULT11_GPIO030(value)          (ECIA_RESULT11_GPIO030_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO030_Pos)) /* Assignment of value for GPIO030 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO031_Pos             _UINT32_(25)                                         /* (ECIA_RESULT11) GPIO 031 Position */
#define ECIA_RESULT11_GPIO031_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO031_Pos)         /* (ECIA_RESULT11) GPIO 031 Mask */
#define ECIA_RESULT11_GPIO031(value)          (ECIA_RESULT11_GPIO031_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO031_Pos)) /* Assignment of value for GPIO031 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO032_Pos             _UINT32_(26)                                         /* (ECIA_RESULT11) GPIO 032 Position */
#define ECIA_RESULT11_GPIO032_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO032_Pos)         /* (ECIA_RESULT11) GPIO 032 Mask */
#define ECIA_RESULT11_GPIO032(value)          (ECIA_RESULT11_GPIO032_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO032_Pos)) /* Assignment of value for GPIO032 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO033_Pos             _UINT32_(27)                                         /* (ECIA_RESULT11) GPIO 033 Position */
#define ECIA_RESULT11_GPIO033_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO033_Pos)         /* (ECIA_RESULT11) GPIO 033 Mask */
#define ECIA_RESULT11_GPIO033(value)          (ECIA_RESULT11_GPIO033_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO033_Pos)) /* Assignment of value for GPIO033 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO034_Pos             _UINT32_(28)                                         /* (ECIA_RESULT11) GPIO 034 Position */
#define ECIA_RESULT11_GPIO034_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO034_Pos)         /* (ECIA_RESULT11) GPIO 034 Mask */
#define ECIA_RESULT11_GPIO034(value)          (ECIA_RESULT11_GPIO034_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO034_Pos)) /* Assignment of value for GPIO034 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO035_Pos             _UINT32_(29)                                         /* (ECIA_RESULT11) GPIO 035 Position */
#define ECIA_RESULT11_GPIO035_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO035_Pos)         /* (ECIA_RESULT11) GPIO 035 Mask */
#define ECIA_RESULT11_GPIO035(value)          (ECIA_RESULT11_GPIO035_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO035_Pos)) /* Assignment of value for GPIO035 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_GPIO036_Pos             _UINT32_(30)                                         /* (ECIA_RESULT11) GPIO 036 Position */
#define ECIA_RESULT11_GPIO036_Msk             (_UINT32_(0x1) << ECIA_RESULT11_GPIO036_Pos)         /* (ECIA_RESULT11) GPIO 036 Mask */
#define ECIA_RESULT11_GPIO036(value)          (ECIA_RESULT11_GPIO036_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO036_Pos)) /* Assignment of value for GPIO036 in the ECIA_RESULT11 register */
#define ECIA_RESULT11_Msk                     _UINT32_(0x7FDF6FFF)                                 /* (ECIA_RESULT11) Register Mask  */

#define ECIA_RESULT11_GPIO_Pos                _UINT32_(0)                                          /* (ECIA_RESULT11 Position) GPIO x36 */
#define ECIA_RESULT11_GPIO_Msk                (_UINT32_(0xFFFFFFF) << ECIA_RESULT11_GPIO_Pos)      /* (ECIA_RESULT11 Mask) GPIO */
#define ECIA_RESULT11_GPIO(value)             (ECIA_RESULT11_GPIO_Msk & (_UINT32_(value) << ECIA_RESULT11_GPIO_Pos)) 

/* -------- ECIA_EN_CLR11 : (ECIA Offset: 0x48) (R/W 32) GIRQ11 ENABLE CLEAR -------- */
#define ECIA_EN_CLR11_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_CLR11) GIRQ11 ENABLE CLEAR  Reset Value */

#define ECIA_EN_CLR11_GPIO000_Pos             _UINT32_(0)                                          /* (ECIA_EN_CLR11) GPIO 000 Position */
#define ECIA_EN_CLR11_GPIO000_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO000_Pos)         /* (ECIA_EN_CLR11) GPIO 000 Mask */
#define ECIA_EN_CLR11_GPIO000(value)          (ECIA_EN_CLR11_GPIO000_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO000_Pos)) /* Assignment of value for GPIO000 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO001_Pos             _UINT32_(1)                                          /* (ECIA_EN_CLR11) GPIO 001 Position */
#define ECIA_EN_CLR11_GPIO001_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO001_Pos)         /* (ECIA_EN_CLR11) GPIO 001 Mask */
#define ECIA_EN_CLR11_GPIO001(value)          (ECIA_EN_CLR11_GPIO001_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO001_Pos)) /* Assignment of value for GPIO001 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO002_Pos             _UINT32_(2)                                          /* (ECIA_EN_CLR11) GPIO 002 Position */
#define ECIA_EN_CLR11_GPIO002_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO002_Pos)         /* (ECIA_EN_CLR11) GPIO 002 Mask */
#define ECIA_EN_CLR11_GPIO002(value)          (ECIA_EN_CLR11_GPIO002_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO002_Pos)) /* Assignment of value for GPIO002 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO003_Pos             _UINT32_(3)                                          /* (ECIA_EN_CLR11) GPIO 003 Position */
#define ECIA_EN_CLR11_GPIO003_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO003_Pos)         /* (ECIA_EN_CLR11) GPIO 003 Mask */
#define ECIA_EN_CLR11_GPIO003(value)          (ECIA_EN_CLR11_GPIO003_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO003_Pos)) /* Assignment of value for GPIO003 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO004_Pos             _UINT32_(4)                                          /* (ECIA_EN_CLR11) GPIO 004 Position */
#define ECIA_EN_CLR11_GPIO004_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO004_Pos)         /* (ECIA_EN_CLR11) GPIO 004 Mask */
#define ECIA_EN_CLR11_GPIO004(value)          (ECIA_EN_CLR11_GPIO004_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO004_Pos)) /* Assignment of value for GPIO004 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO005_Pos             _UINT32_(5)                                          /* (ECIA_EN_CLR11) GPIO 005 Position */
#define ECIA_EN_CLR11_GPIO005_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO005_Pos)         /* (ECIA_EN_CLR11) GPIO 005 Mask */
#define ECIA_EN_CLR11_GPIO005(value)          (ECIA_EN_CLR11_GPIO005_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO005_Pos)) /* Assignment of value for GPIO005 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO006_Pos             _UINT32_(6)                                          /* (ECIA_EN_CLR11) GPIO 006 Position */
#define ECIA_EN_CLR11_GPIO006_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO006_Pos)         /* (ECIA_EN_CLR11) GPIO 006 Mask */
#define ECIA_EN_CLR11_GPIO006(value)          (ECIA_EN_CLR11_GPIO006_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO006_Pos)) /* Assignment of value for GPIO006 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO007_Pos             _UINT32_(7)                                          /* (ECIA_EN_CLR11) GPIO 007 Position */
#define ECIA_EN_CLR11_GPIO007_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO007_Pos)         /* (ECIA_EN_CLR11) GPIO 007 Mask */
#define ECIA_EN_CLR11_GPIO007(value)          (ECIA_EN_CLR11_GPIO007_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO007_Pos)) /* Assignment of value for GPIO007 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO010_Pos             _UINT32_(8)                                          /* (ECIA_EN_CLR11) GPIO 010 Position */
#define ECIA_EN_CLR11_GPIO010_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO010_Pos)         /* (ECIA_EN_CLR11) GPIO 010 Mask */
#define ECIA_EN_CLR11_GPIO010(value)          (ECIA_EN_CLR11_GPIO010_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO010_Pos)) /* Assignment of value for GPIO010 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO011_Pos             _UINT32_(9)                                          /* (ECIA_EN_CLR11) GPIO 011 Position */
#define ECIA_EN_CLR11_GPIO011_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO011_Pos)         /* (ECIA_EN_CLR11) GPIO 011 Mask */
#define ECIA_EN_CLR11_GPIO011(value)          (ECIA_EN_CLR11_GPIO011_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO011_Pos)) /* Assignment of value for GPIO011 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO012_Pos             _UINT32_(10)                                         /* (ECIA_EN_CLR11) GPIO 012 Position */
#define ECIA_EN_CLR11_GPIO012_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO012_Pos)         /* (ECIA_EN_CLR11) GPIO 012 Mask */
#define ECIA_EN_CLR11_GPIO012(value)          (ECIA_EN_CLR11_GPIO012_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO012_Pos)) /* Assignment of value for GPIO012 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO013_Pos             _UINT32_(11)                                         /* (ECIA_EN_CLR11) GPIO 013 Position */
#define ECIA_EN_CLR11_GPIO013_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO013_Pos)         /* (ECIA_EN_CLR11) GPIO 013 Mask */
#define ECIA_EN_CLR11_GPIO013(value)          (ECIA_EN_CLR11_GPIO013_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO013_Pos)) /* Assignment of value for GPIO013 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO015_Pos             _UINT32_(13)                                         /* (ECIA_EN_CLR11) GPIO 015 Position */
#define ECIA_EN_CLR11_GPIO015_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO015_Pos)         /* (ECIA_EN_CLR11) GPIO 015 Mask */
#define ECIA_EN_CLR11_GPIO015(value)          (ECIA_EN_CLR11_GPIO015_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO015_Pos)) /* Assignment of value for GPIO015 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO016_Pos             _UINT32_(14)                                         /* (ECIA_EN_CLR11) GPIO 016 Position */
#define ECIA_EN_CLR11_GPIO016_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO016_Pos)         /* (ECIA_EN_CLR11) GPIO 016 Mask */
#define ECIA_EN_CLR11_GPIO016(value)          (ECIA_EN_CLR11_GPIO016_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO016_Pos)) /* Assignment of value for GPIO016 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO020_Pos             _UINT32_(16)                                         /* (ECIA_EN_CLR11) GPIO 020 Position */
#define ECIA_EN_CLR11_GPIO020_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO020_Pos)         /* (ECIA_EN_CLR11) GPIO 020 Mask */
#define ECIA_EN_CLR11_GPIO020(value)          (ECIA_EN_CLR11_GPIO020_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO020_Pos)) /* Assignment of value for GPIO020 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO021_Pos             _UINT32_(17)                                         /* (ECIA_EN_CLR11) GPIO 021 Position */
#define ECIA_EN_CLR11_GPIO021_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO021_Pos)         /* (ECIA_EN_CLR11) GPIO 021 Mask */
#define ECIA_EN_CLR11_GPIO021(value)          (ECIA_EN_CLR11_GPIO021_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO021_Pos)) /* Assignment of value for GPIO021 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO022_Pos             _UINT32_(18)                                         /* (ECIA_EN_CLR11) GPIO 022 Position */
#define ECIA_EN_CLR11_GPIO022_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO022_Pos)         /* (ECIA_EN_CLR11) GPIO 022 Mask */
#define ECIA_EN_CLR11_GPIO022(value)          (ECIA_EN_CLR11_GPIO022_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO022_Pos)) /* Assignment of value for GPIO022 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO023_Pos             _UINT32_(19)                                         /* (ECIA_EN_CLR11) GPIO 023 Position */
#define ECIA_EN_CLR11_GPIO023_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO023_Pos)         /* (ECIA_EN_CLR11) GPIO 023 Mask */
#define ECIA_EN_CLR11_GPIO023(value)          (ECIA_EN_CLR11_GPIO023_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO023_Pos)) /* Assignment of value for GPIO023 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO024_Pos             _UINT32_(20)                                         /* (ECIA_EN_CLR11) GPIO 024 Position */
#define ECIA_EN_CLR11_GPIO024_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO024_Pos)         /* (ECIA_EN_CLR11) GPIO 024 Mask */
#define ECIA_EN_CLR11_GPIO024(value)          (ECIA_EN_CLR11_GPIO024_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO024_Pos)) /* Assignment of value for GPIO024 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO026_Pos             _UINT32_(22)                                         /* (ECIA_EN_CLR11) GPIO 026 Position */
#define ECIA_EN_CLR11_GPIO026_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO026_Pos)         /* (ECIA_EN_CLR11) GPIO 026 Mask */
#define ECIA_EN_CLR11_GPIO026(value)          (ECIA_EN_CLR11_GPIO026_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO026_Pos)) /* Assignment of value for GPIO026 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO027_Pos             _UINT32_(23)                                         /* (ECIA_EN_CLR11) GPIO 027 Position */
#define ECIA_EN_CLR11_GPIO027_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO027_Pos)         /* (ECIA_EN_CLR11) GPIO 027 Mask */
#define ECIA_EN_CLR11_GPIO027(value)          (ECIA_EN_CLR11_GPIO027_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO027_Pos)) /* Assignment of value for GPIO027 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO030_Pos             _UINT32_(24)                                         /* (ECIA_EN_CLR11) GPIO 030 Position */
#define ECIA_EN_CLR11_GPIO030_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO030_Pos)         /* (ECIA_EN_CLR11) GPIO 030 Mask */
#define ECIA_EN_CLR11_GPIO030(value)          (ECIA_EN_CLR11_GPIO030_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO030_Pos)) /* Assignment of value for GPIO030 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO031_Pos             _UINT32_(25)                                         /* (ECIA_EN_CLR11) GPIO 031 Position */
#define ECIA_EN_CLR11_GPIO031_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO031_Pos)         /* (ECIA_EN_CLR11) GPIO 031 Mask */
#define ECIA_EN_CLR11_GPIO031(value)          (ECIA_EN_CLR11_GPIO031_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO031_Pos)) /* Assignment of value for GPIO031 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO032_Pos             _UINT32_(26)                                         /* (ECIA_EN_CLR11) GPIO 032 Position */
#define ECIA_EN_CLR11_GPIO032_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO032_Pos)         /* (ECIA_EN_CLR11) GPIO 032 Mask */
#define ECIA_EN_CLR11_GPIO032(value)          (ECIA_EN_CLR11_GPIO032_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO032_Pos)) /* Assignment of value for GPIO032 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO033_Pos             _UINT32_(27)                                         /* (ECIA_EN_CLR11) GPIO 033 Position */
#define ECIA_EN_CLR11_GPIO033_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO033_Pos)         /* (ECIA_EN_CLR11) GPIO 033 Mask */
#define ECIA_EN_CLR11_GPIO033(value)          (ECIA_EN_CLR11_GPIO033_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO033_Pos)) /* Assignment of value for GPIO033 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO034_Pos             _UINT32_(28)                                         /* (ECIA_EN_CLR11) GPIO 034 Position */
#define ECIA_EN_CLR11_GPIO034_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO034_Pos)         /* (ECIA_EN_CLR11) GPIO 034 Mask */
#define ECIA_EN_CLR11_GPIO034(value)          (ECIA_EN_CLR11_GPIO034_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO034_Pos)) /* Assignment of value for GPIO034 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO035_Pos             _UINT32_(29)                                         /* (ECIA_EN_CLR11) GPIO 035 Position */
#define ECIA_EN_CLR11_GPIO035_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO035_Pos)         /* (ECIA_EN_CLR11) GPIO 035 Mask */
#define ECIA_EN_CLR11_GPIO035(value)          (ECIA_EN_CLR11_GPIO035_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO035_Pos)) /* Assignment of value for GPIO035 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_GPIO036_Pos             _UINT32_(30)                                         /* (ECIA_EN_CLR11) GPIO 036 Position */
#define ECIA_EN_CLR11_GPIO036_Msk             (_UINT32_(0x1) << ECIA_EN_CLR11_GPIO036_Pos)         /* (ECIA_EN_CLR11) GPIO 036 Mask */
#define ECIA_EN_CLR11_GPIO036(value)          (ECIA_EN_CLR11_GPIO036_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO036_Pos)) /* Assignment of value for GPIO036 in the ECIA_EN_CLR11 register */
#define ECIA_EN_CLR11_Msk                     _UINT32_(0x7FDF6FFF)                                 /* (ECIA_EN_CLR11) Register Mask  */

#define ECIA_EN_CLR11_GPIO_Pos                _UINT32_(0)                                          /* (ECIA_EN_CLR11 Position) GPIO x36 */
#define ECIA_EN_CLR11_GPIO_Msk                (_UINT32_(0xFFFFFFF) << ECIA_EN_CLR11_GPIO_Pos)      /* (ECIA_EN_CLR11 Mask) GPIO */
#define ECIA_EN_CLR11_GPIO(value)             (ECIA_EN_CLR11_GPIO_Msk & (_UINT32_(value) << ECIA_EN_CLR11_GPIO_Pos)) 

/* -------- ECIA_SRC12 : (ECIA Offset: 0x50) (R/W 32) GIRQ12 SOURCE -------- */
#define ECIA_SRC12_RESETVALUE                 _UINT32_(0x00)                                       /*  (ECIA_SRC12) GIRQ12 SOURCE  Reset Value */

#define ECIA_SRC12_GPIO200_Pos                _UINT32_(0)                                          /* (ECIA_SRC12) GPIO 200 Position */
#define ECIA_SRC12_GPIO200_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO200_Pos)            /* (ECIA_SRC12) GPIO 200 Mask */
#define ECIA_SRC12_GPIO200(value)             (ECIA_SRC12_GPIO200_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO200_Pos)) /* Assignment of value for GPIO200 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO201_Pos                _UINT32_(1)                                          /* (ECIA_SRC12) GPIO 201 Position */
#define ECIA_SRC12_GPIO201_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO201_Pos)            /* (ECIA_SRC12) GPIO 201 Mask */
#define ECIA_SRC12_GPIO201(value)             (ECIA_SRC12_GPIO201_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO201_Pos)) /* Assignment of value for GPIO201 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO202_Pos                _UINT32_(2)                                          /* (ECIA_SRC12) GPIO 202 Position */
#define ECIA_SRC12_GPIO202_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO202_Pos)            /* (ECIA_SRC12) GPIO 202 Mask */
#define ECIA_SRC12_GPIO202(value)             (ECIA_SRC12_GPIO202_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO202_Pos)) /* Assignment of value for GPIO202 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO203_Pos                _UINT32_(3)                                          /* (ECIA_SRC12) GPIO 203 Position */
#define ECIA_SRC12_GPIO203_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO203_Pos)            /* (ECIA_SRC12) GPIO 203 Mask */
#define ECIA_SRC12_GPIO203(value)             (ECIA_SRC12_GPIO203_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO203_Pos)) /* Assignment of value for GPIO203 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO204_Pos                _UINT32_(4)                                          /* (ECIA_SRC12) GPIO 204 Position */
#define ECIA_SRC12_GPIO204_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO204_Pos)            /* (ECIA_SRC12) GPIO 204 Mask */
#define ECIA_SRC12_GPIO204(value)             (ECIA_SRC12_GPIO204_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO204_Pos)) /* Assignment of value for GPIO204 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO205_Pos                _UINT32_(5)                                          /* (ECIA_SRC12) GPIO 205 Position */
#define ECIA_SRC12_GPIO205_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO205_Pos)            /* (ECIA_SRC12) GPIO 205 Mask */
#define ECIA_SRC12_GPIO205(value)             (ECIA_SRC12_GPIO205_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO205_Pos)) /* Assignment of value for GPIO205 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO206_Pos                _UINT32_(6)                                          /* (ECIA_SRC12) GPIO 206 Position */
#define ECIA_SRC12_GPIO206_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO206_Pos)            /* (ECIA_SRC12) GPIO 206 Mask */
#define ECIA_SRC12_GPIO206(value)             (ECIA_SRC12_GPIO206_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO206_Pos)) /* Assignment of value for GPIO206 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO207_Pos                _UINT32_(7)                                          /* (ECIA_SRC12) GPIO 207 Position */
#define ECIA_SRC12_GPIO207_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO207_Pos)            /* (ECIA_SRC12) GPIO 207 Mask */
#define ECIA_SRC12_GPIO207(value)             (ECIA_SRC12_GPIO207_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO207_Pos)) /* Assignment of value for GPIO207 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO210_Pos                _UINT32_(8)                                          /* (ECIA_SRC12) GPIO 210 Position */
#define ECIA_SRC12_GPIO210_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO210_Pos)            /* (ECIA_SRC12) GPIO 210 Mask */
#define ECIA_SRC12_GPIO210(value)             (ECIA_SRC12_GPIO210_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO210_Pos)) /* Assignment of value for GPIO210 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO211_Pos                _UINT32_(9)                                          /* (ECIA_SRC12) GPIO 211 Position */
#define ECIA_SRC12_GPIO211_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO211_Pos)            /* (ECIA_SRC12) GPIO 211 Mask */
#define ECIA_SRC12_GPIO211(value)             (ECIA_SRC12_GPIO211_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO211_Pos)) /* Assignment of value for GPIO211 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO212_Pos                _UINT32_(10)                                         /* (ECIA_SRC12) GPIO 212 Position */
#define ECIA_SRC12_GPIO212_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO212_Pos)            /* (ECIA_SRC12) GPIO 212 Mask */
#define ECIA_SRC12_GPIO212(value)             (ECIA_SRC12_GPIO212_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO212_Pos)) /* Assignment of value for GPIO212 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO213_Pos                _UINT32_(11)                                         /* (ECIA_SRC12) GPIO 213 Position */
#define ECIA_SRC12_GPIO213_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO213_Pos)            /* (ECIA_SRC12) GPIO 213 Mask */
#define ECIA_SRC12_GPIO213(value)             (ECIA_SRC12_GPIO213_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO213_Pos)) /* Assignment of value for GPIO213 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO214_Pos                _UINT32_(12)                                         /* (ECIA_SRC12) GPIO 214 Position */
#define ECIA_SRC12_GPIO214_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO214_Pos)            /* (ECIA_SRC12) GPIO 214 Mask */
#define ECIA_SRC12_GPIO214(value)             (ECIA_SRC12_GPIO214_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO214_Pos)) /* Assignment of value for GPIO214 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO215_Pos                _UINT32_(13)                                         /* (ECIA_SRC12) GPIO 215 Position */
#define ECIA_SRC12_GPIO215_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO215_Pos)            /* (ECIA_SRC12) GPIO 215 Mask */
#define ECIA_SRC12_GPIO215(value)             (ECIA_SRC12_GPIO215_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO215_Pos)) /* Assignment of value for GPIO215 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO216_Pos                _UINT32_(14)                                         /* (ECIA_SRC12) GPIO 216 Position */
#define ECIA_SRC12_GPIO216_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO216_Pos)            /* (ECIA_SRC12) GPIO 216 Mask */
#define ECIA_SRC12_GPIO216(value)             (ECIA_SRC12_GPIO216_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO216_Pos)) /* Assignment of value for GPIO216 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO217_Pos                _UINT32_(15)                                         /* (ECIA_SRC12) GPIO 217 Position */
#define ECIA_SRC12_GPIO217_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO217_Pos)            /* (ECIA_SRC12) GPIO 217 Mask */
#define ECIA_SRC12_GPIO217(value)             (ECIA_SRC12_GPIO217_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO217_Pos)) /* Assignment of value for GPIO217 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO220_Pos                _UINT32_(16)                                         /* (ECIA_SRC12) GPIO 220 Position */
#define ECIA_SRC12_GPIO220_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO220_Pos)            /* (ECIA_SRC12) GPIO 220 Mask */
#define ECIA_SRC12_GPIO220(value)             (ECIA_SRC12_GPIO220_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO220_Pos)) /* Assignment of value for GPIO220 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO221_Pos                _UINT32_(17)                                         /* (ECIA_SRC12) GPIO 221 Position */
#define ECIA_SRC12_GPIO221_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO221_Pos)            /* (ECIA_SRC12) GPIO 221 Mask */
#define ECIA_SRC12_GPIO221(value)             (ECIA_SRC12_GPIO221_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO221_Pos)) /* Assignment of value for GPIO221 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO222_Pos                _UINT32_(18)                                         /* (ECIA_SRC12) GPIO 222 Position */
#define ECIA_SRC12_GPIO222_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO222_Pos)            /* (ECIA_SRC12) GPIO 222 Mask */
#define ECIA_SRC12_GPIO222(value)             (ECIA_SRC12_GPIO222_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO222_Pos)) /* Assignment of value for GPIO222 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO223_Pos                _UINT32_(19)                                         /* (ECIA_SRC12) GPIO 223 Position */
#define ECIA_SRC12_GPIO223_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO223_Pos)            /* (ECIA_SRC12) GPIO 223 Mask */
#define ECIA_SRC12_GPIO223(value)             (ECIA_SRC12_GPIO223_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO223_Pos)) /* Assignment of value for GPIO223 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO224_Pos                _UINT32_(20)                                         /* (ECIA_SRC12) GPIO 224 Position */
#define ECIA_SRC12_GPIO224_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO224_Pos)            /* (ECIA_SRC12) GPIO 224 Mask */
#define ECIA_SRC12_GPIO224(value)             (ECIA_SRC12_GPIO224_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO224_Pos)) /* Assignment of value for GPIO224 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO225_Pos                _UINT32_(21)                                         /* (ECIA_SRC12) GPIO 225 Position */
#define ECIA_SRC12_GPIO225_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO225_Pos)            /* (ECIA_SRC12) GPIO 225 Mask */
#define ECIA_SRC12_GPIO225(value)             (ECIA_SRC12_GPIO225_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO225_Pos)) /* Assignment of value for GPIO225 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO226_Pos                _UINT32_(22)                                         /* (ECIA_SRC12) GPIO 226 Position */
#define ECIA_SRC12_GPIO226_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO226_Pos)            /* (ECIA_SRC12) GPIO 226 Mask */
#define ECIA_SRC12_GPIO226(value)             (ECIA_SRC12_GPIO226_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO226_Pos)) /* Assignment of value for GPIO226 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO227_Pos                _UINT32_(23)                                         /* (ECIA_SRC12) GPIO 227 Position */
#define ECIA_SRC12_GPIO227_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO227_Pos)            /* (ECIA_SRC12) GPIO 227 Mask */
#define ECIA_SRC12_GPIO227(value)             (ECIA_SRC12_GPIO227_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO227_Pos)) /* Assignment of value for GPIO227 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO230_Pos                _UINT32_(24)                                         /* (ECIA_SRC12) GPIO 230 Position */
#define ECIA_SRC12_GPIO230_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO230_Pos)            /* (ECIA_SRC12) GPIO 230 Mask */
#define ECIA_SRC12_GPIO230(value)             (ECIA_SRC12_GPIO230_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO230_Pos)) /* Assignment of value for GPIO230 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO231_Pos                _UINT32_(25)                                         /* (ECIA_SRC12) GPIO 231 Position */
#define ECIA_SRC12_GPIO231_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO231_Pos)            /* (ECIA_SRC12) GPIO 231 Mask */
#define ECIA_SRC12_GPIO231(value)             (ECIA_SRC12_GPIO231_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO231_Pos)) /* Assignment of value for GPIO231 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO232_Pos                _UINT32_(26)                                         /* (ECIA_SRC12) GPIO 232 Position */
#define ECIA_SRC12_GPIO232_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO232_Pos)            /* (ECIA_SRC12) GPIO 232 Mask */
#define ECIA_SRC12_GPIO232(value)             (ECIA_SRC12_GPIO232_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO232_Pos)) /* Assignment of value for GPIO232 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO233_Pos                _UINT32_(27)                                         /* (ECIA_SRC12) GPIO 233 Position */
#define ECIA_SRC12_GPIO233_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO233_Pos)            /* (ECIA_SRC12) GPIO 233 Mask */
#define ECIA_SRC12_GPIO233(value)             (ECIA_SRC12_GPIO233_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO233_Pos)) /* Assignment of value for GPIO233 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO234_Pos                _UINT32_(28)                                         /* (ECIA_SRC12) GPIO 234 Position */
#define ECIA_SRC12_GPIO234_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO234_Pos)            /* (ECIA_SRC12) GPIO 234 Mask */
#define ECIA_SRC12_GPIO234(value)             (ECIA_SRC12_GPIO234_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO234_Pos)) /* Assignment of value for GPIO234 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO235_Pos                _UINT32_(29)                                         /* (ECIA_SRC12) GPIO 235 Position */
#define ECIA_SRC12_GPIO235_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO235_Pos)            /* (ECIA_SRC12) GPIO 235 Mask */
#define ECIA_SRC12_GPIO235(value)             (ECIA_SRC12_GPIO235_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO235_Pos)) /* Assignment of value for GPIO235 in the ECIA_SRC12 register */
#define ECIA_SRC12_GPIO236_Pos                _UINT32_(30)                                         /* (ECIA_SRC12) GPIO 236 Position */
#define ECIA_SRC12_GPIO236_Msk                (_UINT32_(0x1) << ECIA_SRC12_GPIO236_Pos)            /* (ECIA_SRC12) GPIO 236 Mask */
#define ECIA_SRC12_GPIO236(value)             (ECIA_SRC12_GPIO236_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO236_Pos)) /* Assignment of value for GPIO236 in the ECIA_SRC12 register */
#define ECIA_SRC12_Msk                        _UINT32_(0x7FFFFFFF)                                 /* (ECIA_SRC12) Register Mask  */

#define ECIA_SRC12_GPIO_Pos                   _UINT32_(0)                                          /* (ECIA_SRC12 Position) GPIO 236 */
#define ECIA_SRC12_GPIO_Msk                   (_UINT32_(0x7FFFFFFF) << ECIA_SRC12_GPIO_Pos)        /* (ECIA_SRC12 Mask) GPIO */
#define ECIA_SRC12_GPIO(value)                (ECIA_SRC12_GPIO_Msk & (_UINT32_(value) << ECIA_SRC12_GPIO_Pos)) 

/* -------- ECIA_EN_SET12 : (ECIA Offset: 0x54) (R/W 32) GIRQ12 ENABLE SET -------- */
#define ECIA_EN_SET12_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_SET12) GIRQ12 ENABLE SET  Reset Value */

#define ECIA_EN_SET12_GPIO200_Pos             _UINT32_(0)                                          /* (ECIA_EN_SET12) GPIO 200 Position */
#define ECIA_EN_SET12_GPIO200_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO200_Pos)         /* (ECIA_EN_SET12) GPIO 200 Mask */
#define ECIA_EN_SET12_GPIO200(value)          (ECIA_EN_SET12_GPIO200_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO200_Pos)) /* Assignment of value for GPIO200 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO201_Pos             _UINT32_(1)                                          /* (ECIA_EN_SET12) GPIO 201 Position */
#define ECIA_EN_SET12_GPIO201_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO201_Pos)         /* (ECIA_EN_SET12) GPIO 201 Mask */
#define ECIA_EN_SET12_GPIO201(value)          (ECIA_EN_SET12_GPIO201_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO201_Pos)) /* Assignment of value for GPIO201 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO202_Pos             _UINT32_(2)                                          /* (ECIA_EN_SET12) GPIO 202 Position */
#define ECIA_EN_SET12_GPIO202_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO202_Pos)         /* (ECIA_EN_SET12) GPIO 202 Mask */
#define ECIA_EN_SET12_GPIO202(value)          (ECIA_EN_SET12_GPIO202_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO202_Pos)) /* Assignment of value for GPIO202 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO203_Pos             _UINT32_(3)                                          /* (ECIA_EN_SET12) GPIO 203 Position */
#define ECIA_EN_SET12_GPIO203_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO203_Pos)         /* (ECIA_EN_SET12) GPIO 203 Mask */
#define ECIA_EN_SET12_GPIO203(value)          (ECIA_EN_SET12_GPIO203_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO203_Pos)) /* Assignment of value for GPIO203 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO204_Pos             _UINT32_(4)                                          /* (ECIA_EN_SET12) GPIO 204 Position */
#define ECIA_EN_SET12_GPIO204_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO204_Pos)         /* (ECIA_EN_SET12) GPIO 204 Mask */
#define ECIA_EN_SET12_GPIO204(value)          (ECIA_EN_SET12_GPIO204_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO204_Pos)) /* Assignment of value for GPIO204 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO205_Pos             _UINT32_(5)                                          /* (ECIA_EN_SET12) GPIO 205 Position */
#define ECIA_EN_SET12_GPIO205_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO205_Pos)         /* (ECIA_EN_SET12) GPIO 205 Mask */
#define ECIA_EN_SET12_GPIO205(value)          (ECIA_EN_SET12_GPIO205_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO205_Pos)) /* Assignment of value for GPIO205 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO206_Pos             _UINT32_(6)                                          /* (ECIA_EN_SET12) GPIO 206 Position */
#define ECIA_EN_SET12_GPIO206_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO206_Pos)         /* (ECIA_EN_SET12) GPIO 206 Mask */
#define ECIA_EN_SET12_GPIO206(value)          (ECIA_EN_SET12_GPIO206_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO206_Pos)) /* Assignment of value for GPIO206 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO207_Pos             _UINT32_(7)                                          /* (ECIA_EN_SET12) GPIO 207 Position */
#define ECIA_EN_SET12_GPIO207_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO207_Pos)         /* (ECIA_EN_SET12) GPIO 207 Mask */
#define ECIA_EN_SET12_GPIO207(value)          (ECIA_EN_SET12_GPIO207_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO207_Pos)) /* Assignment of value for GPIO207 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO210_Pos             _UINT32_(8)                                          /* (ECIA_EN_SET12) GPIO 210 Position */
#define ECIA_EN_SET12_GPIO210_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO210_Pos)         /* (ECIA_EN_SET12) GPIO 210 Mask */
#define ECIA_EN_SET12_GPIO210(value)          (ECIA_EN_SET12_GPIO210_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO210_Pos)) /* Assignment of value for GPIO210 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO211_Pos             _UINT32_(9)                                          /* (ECIA_EN_SET12) GPIO 211 Position */
#define ECIA_EN_SET12_GPIO211_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO211_Pos)         /* (ECIA_EN_SET12) GPIO 211 Mask */
#define ECIA_EN_SET12_GPIO211(value)          (ECIA_EN_SET12_GPIO211_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO211_Pos)) /* Assignment of value for GPIO211 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO212_Pos             _UINT32_(10)                                         /* (ECIA_EN_SET12) GPIO 212 Position */
#define ECIA_EN_SET12_GPIO212_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO212_Pos)         /* (ECIA_EN_SET12) GPIO 212 Mask */
#define ECIA_EN_SET12_GPIO212(value)          (ECIA_EN_SET12_GPIO212_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO212_Pos)) /* Assignment of value for GPIO212 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO213_Pos             _UINT32_(11)                                         /* (ECIA_EN_SET12) GPIO 213 Position */
#define ECIA_EN_SET12_GPIO213_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO213_Pos)         /* (ECIA_EN_SET12) GPIO 213 Mask */
#define ECIA_EN_SET12_GPIO213(value)          (ECIA_EN_SET12_GPIO213_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO213_Pos)) /* Assignment of value for GPIO213 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO214_Pos             _UINT32_(12)                                         /* (ECIA_EN_SET12) GPIO 214 Position */
#define ECIA_EN_SET12_GPIO214_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO214_Pos)         /* (ECIA_EN_SET12) GPIO 214 Mask */
#define ECIA_EN_SET12_GPIO214(value)          (ECIA_EN_SET12_GPIO214_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO214_Pos)) /* Assignment of value for GPIO214 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO215_Pos             _UINT32_(13)                                         /* (ECIA_EN_SET12) GPIO 215 Position */
#define ECIA_EN_SET12_GPIO215_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO215_Pos)         /* (ECIA_EN_SET12) GPIO 215 Mask */
#define ECIA_EN_SET12_GPIO215(value)          (ECIA_EN_SET12_GPIO215_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO215_Pos)) /* Assignment of value for GPIO215 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO216_Pos             _UINT32_(14)                                         /* (ECIA_EN_SET12) GPIO 216 Position */
#define ECIA_EN_SET12_GPIO216_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO216_Pos)         /* (ECIA_EN_SET12) GPIO 216 Mask */
#define ECIA_EN_SET12_GPIO216(value)          (ECIA_EN_SET12_GPIO216_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO216_Pos)) /* Assignment of value for GPIO216 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO217_Pos             _UINT32_(15)                                         /* (ECIA_EN_SET12) GPIO 217 Position */
#define ECIA_EN_SET12_GPIO217_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO217_Pos)         /* (ECIA_EN_SET12) GPIO 217 Mask */
#define ECIA_EN_SET12_GPIO217(value)          (ECIA_EN_SET12_GPIO217_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO217_Pos)) /* Assignment of value for GPIO217 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO220_Pos             _UINT32_(16)                                         /* (ECIA_EN_SET12) GPIO 220 Position */
#define ECIA_EN_SET12_GPIO220_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO220_Pos)         /* (ECIA_EN_SET12) GPIO 220 Mask */
#define ECIA_EN_SET12_GPIO220(value)          (ECIA_EN_SET12_GPIO220_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO220_Pos)) /* Assignment of value for GPIO220 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO221_Pos             _UINT32_(17)                                         /* (ECIA_EN_SET12) GPIO 221 Position */
#define ECIA_EN_SET12_GPIO221_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO221_Pos)         /* (ECIA_EN_SET12) GPIO 221 Mask */
#define ECIA_EN_SET12_GPIO221(value)          (ECIA_EN_SET12_GPIO221_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO221_Pos)) /* Assignment of value for GPIO221 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO222_Pos             _UINT32_(18)                                         /* (ECIA_EN_SET12) GPIO 222 Position */
#define ECIA_EN_SET12_GPIO222_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO222_Pos)         /* (ECIA_EN_SET12) GPIO 222 Mask */
#define ECIA_EN_SET12_GPIO222(value)          (ECIA_EN_SET12_GPIO222_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO222_Pos)) /* Assignment of value for GPIO222 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO223_Pos             _UINT32_(19)                                         /* (ECIA_EN_SET12) GPIO 223 Position */
#define ECIA_EN_SET12_GPIO223_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO223_Pos)         /* (ECIA_EN_SET12) GPIO 223 Mask */
#define ECIA_EN_SET12_GPIO223(value)          (ECIA_EN_SET12_GPIO223_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO223_Pos)) /* Assignment of value for GPIO223 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO224_Pos             _UINT32_(20)                                         /* (ECIA_EN_SET12) GPIO 224 Position */
#define ECIA_EN_SET12_GPIO224_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO224_Pos)         /* (ECIA_EN_SET12) GPIO 224 Mask */
#define ECIA_EN_SET12_GPIO224(value)          (ECIA_EN_SET12_GPIO224_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO224_Pos)) /* Assignment of value for GPIO224 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO225_Pos             _UINT32_(21)                                         /* (ECIA_EN_SET12) GPIO 225 Position */
#define ECIA_EN_SET12_GPIO225_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO225_Pos)         /* (ECIA_EN_SET12) GPIO 225 Mask */
#define ECIA_EN_SET12_GPIO225(value)          (ECIA_EN_SET12_GPIO225_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO225_Pos)) /* Assignment of value for GPIO225 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO226_Pos             _UINT32_(22)                                         /* (ECIA_EN_SET12) GPIO 226 Position */
#define ECIA_EN_SET12_GPIO226_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO226_Pos)         /* (ECIA_EN_SET12) GPIO 226 Mask */
#define ECIA_EN_SET12_GPIO226(value)          (ECIA_EN_SET12_GPIO226_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO226_Pos)) /* Assignment of value for GPIO226 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO227_Pos             _UINT32_(23)                                         /* (ECIA_EN_SET12) GPIO 227 Position */
#define ECIA_EN_SET12_GPIO227_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO227_Pos)         /* (ECIA_EN_SET12) GPIO 227 Mask */
#define ECIA_EN_SET12_GPIO227(value)          (ECIA_EN_SET12_GPIO227_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO227_Pos)) /* Assignment of value for GPIO227 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO230_Pos             _UINT32_(24)                                         /* (ECIA_EN_SET12) GPIO 230 Position */
#define ECIA_EN_SET12_GPIO230_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO230_Pos)         /* (ECIA_EN_SET12) GPIO 230 Mask */
#define ECIA_EN_SET12_GPIO230(value)          (ECIA_EN_SET12_GPIO230_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO230_Pos)) /* Assignment of value for GPIO230 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO231_Pos             _UINT32_(25)                                         /* (ECIA_EN_SET12) GPIO 231 Position */
#define ECIA_EN_SET12_GPIO231_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO231_Pos)         /* (ECIA_EN_SET12) GPIO 231 Mask */
#define ECIA_EN_SET12_GPIO231(value)          (ECIA_EN_SET12_GPIO231_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO231_Pos)) /* Assignment of value for GPIO231 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO232_Pos             _UINT32_(26)                                         /* (ECIA_EN_SET12) GPIO 232 Position */
#define ECIA_EN_SET12_GPIO232_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO232_Pos)         /* (ECIA_EN_SET12) GPIO 232 Mask */
#define ECIA_EN_SET12_GPIO232(value)          (ECIA_EN_SET12_GPIO232_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO232_Pos)) /* Assignment of value for GPIO232 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO233_Pos             _UINT32_(27)                                         /* (ECIA_EN_SET12) GPIO 233 Position */
#define ECIA_EN_SET12_GPIO233_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO233_Pos)         /* (ECIA_EN_SET12) GPIO 233 Mask */
#define ECIA_EN_SET12_GPIO233(value)          (ECIA_EN_SET12_GPIO233_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO233_Pos)) /* Assignment of value for GPIO233 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO234_Pos             _UINT32_(28)                                         /* (ECIA_EN_SET12) GPIO 234 Position */
#define ECIA_EN_SET12_GPIO234_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO234_Pos)         /* (ECIA_EN_SET12) GPIO 234 Mask */
#define ECIA_EN_SET12_GPIO234(value)          (ECIA_EN_SET12_GPIO234_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO234_Pos)) /* Assignment of value for GPIO234 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO235_Pos             _UINT32_(29)                                         /* (ECIA_EN_SET12) GPIO 235 Position */
#define ECIA_EN_SET12_GPIO235_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO235_Pos)         /* (ECIA_EN_SET12) GPIO 235 Mask */
#define ECIA_EN_SET12_GPIO235(value)          (ECIA_EN_SET12_GPIO235_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO235_Pos)) /* Assignment of value for GPIO235 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_GPIO236_Pos             _UINT32_(30)                                         /* (ECIA_EN_SET12) GPIO 236 Position */
#define ECIA_EN_SET12_GPIO236_Msk             (_UINT32_(0x1) << ECIA_EN_SET12_GPIO236_Pos)         /* (ECIA_EN_SET12) GPIO 236 Mask */
#define ECIA_EN_SET12_GPIO236(value)          (ECIA_EN_SET12_GPIO236_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO236_Pos)) /* Assignment of value for GPIO236 in the ECIA_EN_SET12 register */
#define ECIA_EN_SET12_Msk                     _UINT32_(0x7FFFFFFF)                                 /* (ECIA_EN_SET12) Register Mask  */

#define ECIA_EN_SET12_GPIO_Pos                _UINT32_(0)                                          /* (ECIA_EN_SET12 Position) GPIO 236 */
#define ECIA_EN_SET12_GPIO_Msk                (_UINT32_(0x7FFFFFFF) << ECIA_EN_SET12_GPIO_Pos)     /* (ECIA_EN_SET12 Mask) GPIO */
#define ECIA_EN_SET12_GPIO(value)             (ECIA_EN_SET12_GPIO_Msk & (_UINT32_(value) << ECIA_EN_SET12_GPIO_Pos)) 

/* -------- ECIA_RESULT12 : (ECIA Offset: 0x58) ( R/ 32) GIRQ12 RESULT -------- */
#define ECIA_RESULT12_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_RESULT12) GIRQ12 RESULT  Reset Value */

#define ECIA_RESULT12_GPIO200_Pos             _UINT32_(0)                                          /* (ECIA_RESULT12) GPIO 200 Position */
#define ECIA_RESULT12_GPIO200_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO200_Pos)         /* (ECIA_RESULT12) GPIO 200 Mask */
#define ECIA_RESULT12_GPIO200(value)          (ECIA_RESULT12_GPIO200_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO200_Pos)) /* Assignment of value for GPIO200 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO201_Pos             _UINT32_(1)                                          /* (ECIA_RESULT12) GPIO 201 Position */
#define ECIA_RESULT12_GPIO201_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO201_Pos)         /* (ECIA_RESULT12) GPIO 201 Mask */
#define ECIA_RESULT12_GPIO201(value)          (ECIA_RESULT12_GPIO201_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO201_Pos)) /* Assignment of value for GPIO201 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO202_Pos             _UINT32_(2)                                          /* (ECIA_RESULT12) GPIO 202 Position */
#define ECIA_RESULT12_GPIO202_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO202_Pos)         /* (ECIA_RESULT12) GPIO 202 Mask */
#define ECIA_RESULT12_GPIO202(value)          (ECIA_RESULT12_GPIO202_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO202_Pos)) /* Assignment of value for GPIO202 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO203_Pos             _UINT32_(3)                                          /* (ECIA_RESULT12) GPIO 203 Position */
#define ECIA_RESULT12_GPIO203_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO203_Pos)         /* (ECIA_RESULT12) GPIO 203 Mask */
#define ECIA_RESULT12_GPIO203(value)          (ECIA_RESULT12_GPIO203_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO203_Pos)) /* Assignment of value for GPIO203 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO204_Pos             _UINT32_(4)                                          /* (ECIA_RESULT12) GPIO 204 Position */
#define ECIA_RESULT12_GPIO204_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO204_Pos)         /* (ECIA_RESULT12) GPIO 204 Mask */
#define ECIA_RESULT12_GPIO204(value)          (ECIA_RESULT12_GPIO204_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO204_Pos)) /* Assignment of value for GPIO204 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO205_Pos             _UINT32_(5)                                          /* (ECIA_RESULT12) GPIO 205 Position */
#define ECIA_RESULT12_GPIO205_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO205_Pos)         /* (ECIA_RESULT12) GPIO 205 Mask */
#define ECIA_RESULT12_GPIO205(value)          (ECIA_RESULT12_GPIO205_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO205_Pos)) /* Assignment of value for GPIO205 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO206_Pos             _UINT32_(6)                                          /* (ECIA_RESULT12) GPIO 206 Position */
#define ECIA_RESULT12_GPIO206_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO206_Pos)         /* (ECIA_RESULT12) GPIO 206 Mask */
#define ECIA_RESULT12_GPIO206(value)          (ECIA_RESULT12_GPIO206_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO206_Pos)) /* Assignment of value for GPIO206 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO207_Pos             _UINT32_(7)                                          /* (ECIA_RESULT12) GPIO 207 Position */
#define ECIA_RESULT12_GPIO207_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO207_Pos)         /* (ECIA_RESULT12) GPIO 207 Mask */
#define ECIA_RESULT12_GPIO207(value)          (ECIA_RESULT12_GPIO207_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO207_Pos)) /* Assignment of value for GPIO207 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO210_Pos             _UINT32_(8)                                          /* (ECIA_RESULT12) GPIO 210 Position */
#define ECIA_RESULT12_GPIO210_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO210_Pos)         /* (ECIA_RESULT12) GPIO 210 Mask */
#define ECIA_RESULT12_GPIO210(value)          (ECIA_RESULT12_GPIO210_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO210_Pos)) /* Assignment of value for GPIO210 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO211_Pos             _UINT32_(9)                                          /* (ECIA_RESULT12) GPIO 211 Position */
#define ECIA_RESULT12_GPIO211_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO211_Pos)         /* (ECIA_RESULT12) GPIO 211 Mask */
#define ECIA_RESULT12_GPIO211(value)          (ECIA_RESULT12_GPIO211_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO211_Pos)) /* Assignment of value for GPIO211 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO212_Pos             _UINT32_(10)                                         /* (ECIA_RESULT12) GPIO 212 Position */
#define ECIA_RESULT12_GPIO212_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO212_Pos)         /* (ECIA_RESULT12) GPIO 212 Mask */
#define ECIA_RESULT12_GPIO212(value)          (ECIA_RESULT12_GPIO212_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO212_Pos)) /* Assignment of value for GPIO212 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO213_Pos             _UINT32_(11)                                         /* (ECIA_RESULT12) GPIO 213 Position */
#define ECIA_RESULT12_GPIO213_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO213_Pos)         /* (ECIA_RESULT12) GPIO 213 Mask */
#define ECIA_RESULT12_GPIO213(value)          (ECIA_RESULT12_GPIO213_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO213_Pos)) /* Assignment of value for GPIO213 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO214_Pos             _UINT32_(12)                                         /* (ECIA_RESULT12) GPIO 214 Position */
#define ECIA_RESULT12_GPIO214_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO214_Pos)         /* (ECIA_RESULT12) GPIO 214 Mask */
#define ECIA_RESULT12_GPIO214(value)          (ECIA_RESULT12_GPIO214_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO214_Pos)) /* Assignment of value for GPIO214 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO215_Pos             _UINT32_(13)                                         /* (ECIA_RESULT12) GPIO 215 Position */
#define ECIA_RESULT12_GPIO215_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO215_Pos)         /* (ECIA_RESULT12) GPIO 215 Mask */
#define ECIA_RESULT12_GPIO215(value)          (ECIA_RESULT12_GPIO215_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO215_Pos)) /* Assignment of value for GPIO215 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO216_Pos             _UINT32_(14)                                         /* (ECIA_RESULT12) GPIO 216 Position */
#define ECIA_RESULT12_GPIO216_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO216_Pos)         /* (ECIA_RESULT12) GPIO 216 Mask */
#define ECIA_RESULT12_GPIO216(value)          (ECIA_RESULT12_GPIO216_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO216_Pos)) /* Assignment of value for GPIO216 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO217_Pos             _UINT32_(15)                                         /* (ECIA_RESULT12) GPIO 217 Position */
#define ECIA_RESULT12_GPIO217_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO217_Pos)         /* (ECIA_RESULT12) GPIO 217 Mask */
#define ECIA_RESULT12_GPIO217(value)          (ECIA_RESULT12_GPIO217_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO217_Pos)) /* Assignment of value for GPIO217 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO220_Pos             _UINT32_(16)                                         /* (ECIA_RESULT12) GPIO 220 Position */
#define ECIA_RESULT12_GPIO220_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO220_Pos)         /* (ECIA_RESULT12) GPIO 220 Mask */
#define ECIA_RESULT12_GPIO220(value)          (ECIA_RESULT12_GPIO220_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO220_Pos)) /* Assignment of value for GPIO220 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO221_Pos             _UINT32_(17)                                         /* (ECIA_RESULT12) GPIO 221 Position */
#define ECIA_RESULT12_GPIO221_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO221_Pos)         /* (ECIA_RESULT12) GPIO 221 Mask */
#define ECIA_RESULT12_GPIO221(value)          (ECIA_RESULT12_GPIO221_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO221_Pos)) /* Assignment of value for GPIO221 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO222_Pos             _UINT32_(18)                                         /* (ECIA_RESULT12) GPIO 222 Position */
#define ECIA_RESULT12_GPIO222_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO222_Pos)         /* (ECIA_RESULT12) GPIO 222 Mask */
#define ECIA_RESULT12_GPIO222(value)          (ECIA_RESULT12_GPIO222_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO222_Pos)) /* Assignment of value for GPIO222 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO223_Pos             _UINT32_(19)                                         /* (ECIA_RESULT12) GPIO 223 Position */
#define ECIA_RESULT12_GPIO223_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO223_Pos)         /* (ECIA_RESULT12) GPIO 223 Mask */
#define ECIA_RESULT12_GPIO223(value)          (ECIA_RESULT12_GPIO223_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO223_Pos)) /* Assignment of value for GPIO223 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO224_Pos             _UINT32_(20)                                         /* (ECIA_RESULT12) GPIO 224 Position */
#define ECIA_RESULT12_GPIO224_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO224_Pos)         /* (ECIA_RESULT12) GPIO 224 Mask */
#define ECIA_RESULT12_GPIO224(value)          (ECIA_RESULT12_GPIO224_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO224_Pos)) /* Assignment of value for GPIO224 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO225_Pos             _UINT32_(21)                                         /* (ECIA_RESULT12) GPIO 225 Position */
#define ECIA_RESULT12_GPIO225_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO225_Pos)         /* (ECIA_RESULT12) GPIO 225 Mask */
#define ECIA_RESULT12_GPIO225(value)          (ECIA_RESULT12_GPIO225_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO225_Pos)) /* Assignment of value for GPIO225 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO226_Pos             _UINT32_(22)                                         /* (ECIA_RESULT12) GPIO 226 Position */
#define ECIA_RESULT12_GPIO226_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO226_Pos)         /* (ECIA_RESULT12) GPIO 226 Mask */
#define ECIA_RESULT12_GPIO226(value)          (ECIA_RESULT12_GPIO226_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO226_Pos)) /* Assignment of value for GPIO226 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO227_Pos             _UINT32_(23)                                         /* (ECIA_RESULT12) GPIO 227 Position */
#define ECIA_RESULT12_GPIO227_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO227_Pos)         /* (ECIA_RESULT12) GPIO 227 Mask */
#define ECIA_RESULT12_GPIO227(value)          (ECIA_RESULT12_GPIO227_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO227_Pos)) /* Assignment of value for GPIO227 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO230_Pos             _UINT32_(24)                                         /* (ECIA_RESULT12) GPIO 230 Position */
#define ECIA_RESULT12_GPIO230_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO230_Pos)         /* (ECIA_RESULT12) GPIO 230 Mask */
#define ECIA_RESULT12_GPIO230(value)          (ECIA_RESULT12_GPIO230_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO230_Pos)) /* Assignment of value for GPIO230 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO231_Pos             _UINT32_(25)                                         /* (ECIA_RESULT12) GPIO 231 Position */
#define ECIA_RESULT12_GPIO231_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO231_Pos)         /* (ECIA_RESULT12) GPIO 231 Mask */
#define ECIA_RESULT12_GPIO231(value)          (ECIA_RESULT12_GPIO231_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO231_Pos)) /* Assignment of value for GPIO231 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO232_Pos             _UINT32_(26)                                         /* (ECIA_RESULT12) GPIO 232 Position */
#define ECIA_RESULT12_GPIO232_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO232_Pos)         /* (ECIA_RESULT12) GPIO 232 Mask */
#define ECIA_RESULT12_GPIO232(value)          (ECIA_RESULT12_GPIO232_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO232_Pos)) /* Assignment of value for GPIO232 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO233_Pos             _UINT32_(27)                                         /* (ECIA_RESULT12) GPIO 233 Position */
#define ECIA_RESULT12_GPIO233_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO233_Pos)         /* (ECIA_RESULT12) GPIO 233 Mask */
#define ECIA_RESULT12_GPIO233(value)          (ECIA_RESULT12_GPIO233_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO233_Pos)) /* Assignment of value for GPIO233 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO234_Pos             _UINT32_(28)                                         /* (ECIA_RESULT12) GPIO 234 Position */
#define ECIA_RESULT12_GPIO234_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO234_Pos)         /* (ECIA_RESULT12) GPIO 234 Mask */
#define ECIA_RESULT12_GPIO234(value)          (ECIA_RESULT12_GPIO234_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO234_Pos)) /* Assignment of value for GPIO234 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO235_Pos             _UINT32_(29)                                         /* (ECIA_RESULT12) GPIO 235 Position */
#define ECIA_RESULT12_GPIO235_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO235_Pos)         /* (ECIA_RESULT12) GPIO 235 Mask */
#define ECIA_RESULT12_GPIO235(value)          (ECIA_RESULT12_GPIO235_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO235_Pos)) /* Assignment of value for GPIO235 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_GPIO236_Pos             _UINT32_(30)                                         /* (ECIA_RESULT12) GPIO 236 Position */
#define ECIA_RESULT12_GPIO236_Msk             (_UINT32_(0x1) << ECIA_RESULT12_GPIO236_Pos)         /* (ECIA_RESULT12) GPIO 236 Mask */
#define ECIA_RESULT12_GPIO236(value)          (ECIA_RESULT12_GPIO236_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO236_Pos)) /* Assignment of value for GPIO236 in the ECIA_RESULT12 register */
#define ECIA_RESULT12_Msk                     _UINT32_(0x7FFFFFFF)                                 /* (ECIA_RESULT12) Register Mask  */

#define ECIA_RESULT12_GPIO_Pos                _UINT32_(0)                                          /* (ECIA_RESULT12 Position) GPIO 236 */
#define ECIA_RESULT12_GPIO_Msk                (_UINT32_(0x7FFFFFFF) << ECIA_RESULT12_GPIO_Pos)     /* (ECIA_RESULT12 Mask) GPIO */
#define ECIA_RESULT12_GPIO(value)             (ECIA_RESULT12_GPIO_Msk & (_UINT32_(value) << ECIA_RESULT12_GPIO_Pos)) 

/* -------- ECIA_EN_CLR12 : (ECIA Offset: 0x5C) (R/W 32) GIRQ12 ENABLE CLEAR -------- */
#define ECIA_EN_CLR12_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_CLR12) GIRQ12 ENABLE CLEAR  Reset Value */

#define ECIA_EN_CLR12_GPIO200_Pos             _UINT32_(0)                                          /* (ECIA_EN_CLR12) GPIO 200 Position */
#define ECIA_EN_CLR12_GPIO200_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO200_Pos)         /* (ECIA_EN_CLR12) GPIO 200 Mask */
#define ECIA_EN_CLR12_GPIO200(value)          (ECIA_EN_CLR12_GPIO200_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO200_Pos)) /* Assignment of value for GPIO200 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO201_Pos             _UINT32_(1)                                          /* (ECIA_EN_CLR12) GPIO 201 Position */
#define ECIA_EN_CLR12_GPIO201_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO201_Pos)         /* (ECIA_EN_CLR12) GPIO 201 Mask */
#define ECIA_EN_CLR12_GPIO201(value)          (ECIA_EN_CLR12_GPIO201_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO201_Pos)) /* Assignment of value for GPIO201 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO202_Pos             _UINT32_(2)                                          /* (ECIA_EN_CLR12) GPIO 202 Position */
#define ECIA_EN_CLR12_GPIO202_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO202_Pos)         /* (ECIA_EN_CLR12) GPIO 202 Mask */
#define ECIA_EN_CLR12_GPIO202(value)          (ECIA_EN_CLR12_GPIO202_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO202_Pos)) /* Assignment of value for GPIO202 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO203_Pos             _UINT32_(3)                                          /* (ECIA_EN_CLR12) GPIO 203 Position */
#define ECIA_EN_CLR12_GPIO203_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO203_Pos)         /* (ECIA_EN_CLR12) GPIO 203 Mask */
#define ECIA_EN_CLR12_GPIO203(value)          (ECIA_EN_CLR12_GPIO203_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO203_Pos)) /* Assignment of value for GPIO203 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO204_Pos             _UINT32_(4)                                          /* (ECIA_EN_CLR12) GPIO 204 Position */
#define ECIA_EN_CLR12_GPIO204_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO204_Pos)         /* (ECIA_EN_CLR12) GPIO 204 Mask */
#define ECIA_EN_CLR12_GPIO204(value)          (ECIA_EN_CLR12_GPIO204_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO204_Pos)) /* Assignment of value for GPIO204 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO205_Pos             _UINT32_(5)                                          /* (ECIA_EN_CLR12) GPIO 205 Position */
#define ECIA_EN_CLR12_GPIO205_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO205_Pos)         /* (ECIA_EN_CLR12) GPIO 205 Mask */
#define ECIA_EN_CLR12_GPIO205(value)          (ECIA_EN_CLR12_GPIO205_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO205_Pos)) /* Assignment of value for GPIO205 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO206_Pos             _UINT32_(6)                                          /* (ECIA_EN_CLR12) GPIO 206 Position */
#define ECIA_EN_CLR12_GPIO206_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO206_Pos)         /* (ECIA_EN_CLR12) GPIO 206 Mask */
#define ECIA_EN_CLR12_GPIO206(value)          (ECIA_EN_CLR12_GPIO206_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO206_Pos)) /* Assignment of value for GPIO206 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO207_Pos             _UINT32_(7)                                          /* (ECIA_EN_CLR12) GPIO 207 Position */
#define ECIA_EN_CLR12_GPIO207_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO207_Pos)         /* (ECIA_EN_CLR12) GPIO 207 Mask */
#define ECIA_EN_CLR12_GPIO207(value)          (ECIA_EN_CLR12_GPIO207_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO207_Pos)) /* Assignment of value for GPIO207 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO210_Pos             _UINT32_(8)                                          /* (ECIA_EN_CLR12) GPIO 210 Position */
#define ECIA_EN_CLR12_GPIO210_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO210_Pos)         /* (ECIA_EN_CLR12) GPIO 210 Mask */
#define ECIA_EN_CLR12_GPIO210(value)          (ECIA_EN_CLR12_GPIO210_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO210_Pos)) /* Assignment of value for GPIO210 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO211_Pos             _UINT32_(9)                                          /* (ECIA_EN_CLR12) GPIO 211 Position */
#define ECIA_EN_CLR12_GPIO211_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO211_Pos)         /* (ECIA_EN_CLR12) GPIO 211 Mask */
#define ECIA_EN_CLR12_GPIO211(value)          (ECIA_EN_CLR12_GPIO211_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO211_Pos)) /* Assignment of value for GPIO211 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO212_Pos             _UINT32_(10)                                         /* (ECIA_EN_CLR12) GPIO 212 Position */
#define ECIA_EN_CLR12_GPIO212_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO212_Pos)         /* (ECIA_EN_CLR12) GPIO 212 Mask */
#define ECIA_EN_CLR12_GPIO212(value)          (ECIA_EN_CLR12_GPIO212_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO212_Pos)) /* Assignment of value for GPIO212 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO213_Pos             _UINT32_(11)                                         /* (ECIA_EN_CLR12) GPIO 213 Position */
#define ECIA_EN_CLR12_GPIO213_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO213_Pos)         /* (ECIA_EN_CLR12) GPIO 213 Mask */
#define ECIA_EN_CLR12_GPIO213(value)          (ECIA_EN_CLR12_GPIO213_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO213_Pos)) /* Assignment of value for GPIO213 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO214_Pos             _UINT32_(12)                                         /* (ECIA_EN_CLR12) GPIO 214 Position */
#define ECIA_EN_CLR12_GPIO214_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO214_Pos)         /* (ECIA_EN_CLR12) GPIO 214 Mask */
#define ECIA_EN_CLR12_GPIO214(value)          (ECIA_EN_CLR12_GPIO214_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO214_Pos)) /* Assignment of value for GPIO214 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO215_Pos             _UINT32_(13)                                         /* (ECIA_EN_CLR12) GPIO 215 Position */
#define ECIA_EN_CLR12_GPIO215_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO215_Pos)         /* (ECIA_EN_CLR12) GPIO 215 Mask */
#define ECIA_EN_CLR12_GPIO215(value)          (ECIA_EN_CLR12_GPIO215_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO215_Pos)) /* Assignment of value for GPIO215 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO216_Pos             _UINT32_(14)                                         /* (ECIA_EN_CLR12) GPIO 216 Position */
#define ECIA_EN_CLR12_GPIO216_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO216_Pos)         /* (ECIA_EN_CLR12) GPIO 216 Mask */
#define ECIA_EN_CLR12_GPIO216(value)          (ECIA_EN_CLR12_GPIO216_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO216_Pos)) /* Assignment of value for GPIO216 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO217_Pos             _UINT32_(15)                                         /* (ECIA_EN_CLR12) GPIO 217 Position */
#define ECIA_EN_CLR12_GPIO217_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO217_Pos)         /* (ECIA_EN_CLR12) GPIO 217 Mask */
#define ECIA_EN_CLR12_GPIO217(value)          (ECIA_EN_CLR12_GPIO217_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO217_Pos)) /* Assignment of value for GPIO217 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO220_Pos             _UINT32_(16)                                         /* (ECIA_EN_CLR12) GPIO 220 Position */
#define ECIA_EN_CLR12_GPIO220_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO220_Pos)         /* (ECIA_EN_CLR12) GPIO 220 Mask */
#define ECIA_EN_CLR12_GPIO220(value)          (ECIA_EN_CLR12_GPIO220_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO220_Pos)) /* Assignment of value for GPIO220 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO221_Pos             _UINT32_(17)                                         /* (ECIA_EN_CLR12) GPIO 221 Position */
#define ECIA_EN_CLR12_GPIO221_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO221_Pos)         /* (ECIA_EN_CLR12) GPIO 221 Mask */
#define ECIA_EN_CLR12_GPIO221(value)          (ECIA_EN_CLR12_GPIO221_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO221_Pos)) /* Assignment of value for GPIO221 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO222_Pos             _UINT32_(18)                                         /* (ECIA_EN_CLR12) GPIO 222 Position */
#define ECIA_EN_CLR12_GPIO222_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO222_Pos)         /* (ECIA_EN_CLR12) GPIO 222 Mask */
#define ECIA_EN_CLR12_GPIO222(value)          (ECIA_EN_CLR12_GPIO222_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO222_Pos)) /* Assignment of value for GPIO222 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO223_Pos             _UINT32_(19)                                         /* (ECIA_EN_CLR12) GPIO 223 Position */
#define ECIA_EN_CLR12_GPIO223_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO223_Pos)         /* (ECIA_EN_CLR12) GPIO 223 Mask */
#define ECIA_EN_CLR12_GPIO223(value)          (ECIA_EN_CLR12_GPIO223_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO223_Pos)) /* Assignment of value for GPIO223 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO224_Pos             _UINT32_(20)                                         /* (ECIA_EN_CLR12) GPIO 224 Position */
#define ECIA_EN_CLR12_GPIO224_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO224_Pos)         /* (ECIA_EN_CLR12) GPIO 224 Mask */
#define ECIA_EN_CLR12_GPIO224(value)          (ECIA_EN_CLR12_GPIO224_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO224_Pos)) /* Assignment of value for GPIO224 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO225_Pos             _UINT32_(21)                                         /* (ECIA_EN_CLR12) GPIO 225 Position */
#define ECIA_EN_CLR12_GPIO225_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO225_Pos)         /* (ECIA_EN_CLR12) GPIO 225 Mask */
#define ECIA_EN_CLR12_GPIO225(value)          (ECIA_EN_CLR12_GPIO225_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO225_Pos)) /* Assignment of value for GPIO225 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO226_Pos             _UINT32_(22)                                         /* (ECIA_EN_CLR12) GPIO 226 Position */
#define ECIA_EN_CLR12_GPIO226_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO226_Pos)         /* (ECIA_EN_CLR12) GPIO 226 Mask */
#define ECIA_EN_CLR12_GPIO226(value)          (ECIA_EN_CLR12_GPIO226_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO226_Pos)) /* Assignment of value for GPIO226 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO227_Pos             _UINT32_(23)                                         /* (ECIA_EN_CLR12) GPIO 227 Position */
#define ECIA_EN_CLR12_GPIO227_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO227_Pos)         /* (ECIA_EN_CLR12) GPIO 227 Mask */
#define ECIA_EN_CLR12_GPIO227(value)          (ECIA_EN_CLR12_GPIO227_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO227_Pos)) /* Assignment of value for GPIO227 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO230_Pos             _UINT32_(24)                                         /* (ECIA_EN_CLR12) GPIO 230 Position */
#define ECIA_EN_CLR12_GPIO230_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO230_Pos)         /* (ECIA_EN_CLR12) GPIO 230 Mask */
#define ECIA_EN_CLR12_GPIO230(value)          (ECIA_EN_CLR12_GPIO230_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO230_Pos)) /* Assignment of value for GPIO230 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO231_Pos             _UINT32_(25)                                         /* (ECIA_EN_CLR12) GPIO 231 Position */
#define ECIA_EN_CLR12_GPIO231_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO231_Pos)         /* (ECIA_EN_CLR12) GPIO 231 Mask */
#define ECIA_EN_CLR12_GPIO231(value)          (ECIA_EN_CLR12_GPIO231_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO231_Pos)) /* Assignment of value for GPIO231 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO232_Pos             _UINT32_(26)                                         /* (ECIA_EN_CLR12) GPIO 232 Position */
#define ECIA_EN_CLR12_GPIO232_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO232_Pos)         /* (ECIA_EN_CLR12) GPIO 232 Mask */
#define ECIA_EN_CLR12_GPIO232(value)          (ECIA_EN_CLR12_GPIO232_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO232_Pos)) /* Assignment of value for GPIO232 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO233_Pos             _UINT32_(27)                                         /* (ECIA_EN_CLR12) GPIO 233 Position */
#define ECIA_EN_CLR12_GPIO233_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO233_Pos)         /* (ECIA_EN_CLR12) GPIO 233 Mask */
#define ECIA_EN_CLR12_GPIO233(value)          (ECIA_EN_CLR12_GPIO233_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO233_Pos)) /* Assignment of value for GPIO233 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO234_Pos             _UINT32_(28)                                         /* (ECIA_EN_CLR12) GPIO 234 Position */
#define ECIA_EN_CLR12_GPIO234_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO234_Pos)         /* (ECIA_EN_CLR12) GPIO 234 Mask */
#define ECIA_EN_CLR12_GPIO234(value)          (ECIA_EN_CLR12_GPIO234_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO234_Pos)) /* Assignment of value for GPIO234 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO235_Pos             _UINT32_(29)                                         /* (ECIA_EN_CLR12) GPIO 235 Position */
#define ECIA_EN_CLR12_GPIO235_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO235_Pos)         /* (ECIA_EN_CLR12) GPIO 235 Mask */
#define ECIA_EN_CLR12_GPIO235(value)          (ECIA_EN_CLR12_GPIO235_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO235_Pos)) /* Assignment of value for GPIO235 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_GPIO236_Pos             _UINT32_(30)                                         /* (ECIA_EN_CLR12) GPIO 236 Position */
#define ECIA_EN_CLR12_GPIO236_Msk             (_UINT32_(0x1) << ECIA_EN_CLR12_GPIO236_Pos)         /* (ECIA_EN_CLR12) GPIO 236 Mask */
#define ECIA_EN_CLR12_GPIO236(value)          (ECIA_EN_CLR12_GPIO236_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO236_Pos)) /* Assignment of value for GPIO236 in the ECIA_EN_CLR12 register */
#define ECIA_EN_CLR12_Msk                     _UINT32_(0x7FFFFFFF)                                 /* (ECIA_EN_CLR12) Register Mask  */

#define ECIA_EN_CLR12_GPIO_Pos                _UINT32_(0)                                          /* (ECIA_EN_CLR12 Position) GPIO 236 */
#define ECIA_EN_CLR12_GPIO_Msk                (_UINT32_(0x7FFFFFFF) << ECIA_EN_CLR12_GPIO_Pos)     /* (ECIA_EN_CLR12 Mask) GPIO */
#define ECIA_EN_CLR12_GPIO(value)             (ECIA_EN_CLR12_GPIO_Msk & (_UINT32_(value) << ECIA_EN_CLR12_GPIO_Pos)) 

/* -------- ECIA_SRC13 : (ECIA Offset: 0x64) (R/W 32) GIRQ13 SOURCE -------- */
#define ECIA_SRC13_RESETVALUE                 _UINT32_(0x00)                                       /*  (ECIA_SRC13) GIRQ13 SOURCE  Reset Value */

#define ECIA_SRC13_I2CSMB0_Pos                _UINT32_(0)                                          /* (ECIA_SRC13) I2CSMB0 Position */
#define ECIA_SRC13_I2CSMB0_Msk                (_UINT32_(0x1) << ECIA_SRC13_I2CSMB0_Pos)            /* (ECIA_SRC13) I2CSMB0 Mask */
#define ECIA_SRC13_I2CSMB0(value)             (ECIA_SRC13_I2CSMB0_Msk & (_UINT32_(value) << ECIA_SRC13_I2CSMB0_Pos)) /* Assignment of value for I2CSMB0 in the ECIA_SRC13 register */
#define ECIA_SRC13_I2CSMB1_Pos                _UINT32_(1)                                          /* (ECIA_SRC13) I2CSMB1 Position */
#define ECIA_SRC13_I2CSMB1_Msk                (_UINT32_(0x1) << ECIA_SRC13_I2CSMB1_Pos)            /* (ECIA_SRC13) I2CSMB1 Mask */
#define ECIA_SRC13_I2CSMB1(value)             (ECIA_SRC13_I2CSMB1_Msk & (_UINT32_(value) << ECIA_SRC13_I2CSMB1_Pos)) /* Assignment of value for I2CSMB1 in the ECIA_SRC13 register */
#define ECIA_SRC13_I2CSMB2_Pos                _UINT32_(2)                                          /* (ECIA_SRC13) I2CSMB2 Position */
#define ECIA_SRC13_I2CSMB2_Msk                (_UINT32_(0x1) << ECIA_SRC13_I2CSMB2_Pos)            /* (ECIA_SRC13) I2CSMB2 Mask */
#define ECIA_SRC13_I2CSMB2(value)             (ECIA_SRC13_I2CSMB2_Msk & (_UINT32_(value) << ECIA_SRC13_I2CSMB2_Pos)) /* Assignment of value for I2CSMB2 in the ECIA_SRC13 register */
#define ECIA_SRC13_I2CSMB3_Pos                _UINT32_(3)                                          /* (ECIA_SRC13) I2CSMB3 Position */
#define ECIA_SRC13_I2CSMB3_Msk                (_UINT32_(0x1) << ECIA_SRC13_I2CSMB3_Pos)            /* (ECIA_SRC13) I2CSMB3 Mask */
#define ECIA_SRC13_I2CSMB3(value)             (ECIA_SRC13_I2CSMB3_Msk & (_UINT32_(value) << ECIA_SRC13_I2CSMB3_Pos)) /* Assignment of value for I2CSMB3 in the ECIA_SRC13 register */
#define ECIA_SRC13_I2CSMB4_Pos                _UINT32_(4)                                          /* (ECIA_SRC13) I2CSMB4 Position */
#define ECIA_SRC13_I2CSMB4_Msk                (_UINT32_(0x1) << ECIA_SRC13_I2CSMB4_Pos)            /* (ECIA_SRC13) I2CSMB4 Mask */
#define ECIA_SRC13_I2CSMB4(value)             (ECIA_SRC13_I2CSMB4_Msk & (_UINT32_(value) << ECIA_SRC13_I2CSMB4_Pos)) /* Assignment of value for I2CSMB4 in the ECIA_SRC13 register */
#define ECIA_SRC13_I3CHC_Pos                  _UINT32_(8)                                          /* (ECIA_SRC13) I3C Controller Position */
#define ECIA_SRC13_I3CHC_Msk                  (_UINT32_(0x1) << ECIA_SRC13_I3CHC_Pos)              /* (ECIA_SRC13) I3C Controller Mask */
#define ECIA_SRC13_I3CHC(value)               (ECIA_SRC13_I3CHC_Msk & (_UINT32_(value) << ECIA_SRC13_I3CHC_Pos)) /* Assignment of value for I3CHC in the ECIA_SRC13 register */
#define ECIA_SRC13_I3C_SC_Pos                 _UINT32_(9)                                          /* (ECIA_SRC13) I3C Secondary Controller Position */
#define ECIA_SRC13_I3C_SC_Msk                 (_UINT32_(0x1) << ECIA_SRC13_I3C_SC_Pos)             /* (ECIA_SRC13) I3C Secondary Controller Mask */
#define ECIA_SRC13_I3C_SC(value)              (ECIA_SRC13_I3C_SC_Msk & (_UINT32_(value) << ECIA_SRC13_I3C_SC_Pos)) /* Assignment of value for I3C_SC in the ECIA_SRC13 register */
#define ECIA_SRC13_USB_Pos                    _UINT32_(10)                                         /* (ECIA_SRC13) USB 1.1 Position */
#define ECIA_SRC13_USB_Msk                    (_UINT32_(0x1) << ECIA_SRC13_USB_Pos)                /* (ECIA_SRC13) USB 1.1 Mask */
#define ECIA_SRC13_USB(value)                 (ECIA_SRC13_USB_Msk & (_UINT32_(value) << ECIA_SRC13_USB_Pos)) /* Assignment of value for USB in the ECIA_SRC13 register */
#define ECIA_SRC13_Msk                        _UINT32_(0x0000071F)                                 /* (ECIA_SRC13) Register Mask  */

#define ECIA_SRC13_I2CSMB_Pos                 _UINT32_(0)                                          /* (ECIA_SRC13 Position) I2CSMBx */
#define ECIA_SRC13_I2CSMB_Msk                 (_UINT32_(0x1F) << ECIA_SRC13_I2CSMB_Pos)            /* (ECIA_SRC13 Mask) I2CSMB */
#define ECIA_SRC13_I2CSMB(value)              (ECIA_SRC13_I2CSMB_Msk & (_UINT32_(value) << ECIA_SRC13_I2CSMB_Pos)) 

/* -------- ECIA_EN_SET13 : (ECIA Offset: 0x68) (R/W 32) GIRQ13 ENABLE SET -------- */
#define ECIA_EN_SET13_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_SET13) GIRQ13 ENABLE SET  Reset Value */

#define ECIA_EN_SET13_I2CSMB0_Pos             _UINT32_(0)                                          /* (ECIA_EN_SET13) I2CSMB0 Position */
#define ECIA_EN_SET13_I2CSMB0_Msk             (_UINT32_(0x1) << ECIA_EN_SET13_I2CSMB0_Pos)         /* (ECIA_EN_SET13) I2CSMB0 Mask */
#define ECIA_EN_SET13_I2CSMB0(value)          (ECIA_EN_SET13_I2CSMB0_Msk & (_UINT32_(value) << ECIA_EN_SET13_I2CSMB0_Pos)) /* Assignment of value for I2CSMB0 in the ECIA_EN_SET13 register */
#define ECIA_EN_SET13_I2CSMB1_Pos             _UINT32_(1)                                          /* (ECIA_EN_SET13) I2CSMB1 Position */
#define ECIA_EN_SET13_I2CSMB1_Msk             (_UINT32_(0x1) << ECIA_EN_SET13_I2CSMB1_Pos)         /* (ECIA_EN_SET13) I2CSMB1 Mask */
#define ECIA_EN_SET13_I2CSMB1(value)          (ECIA_EN_SET13_I2CSMB1_Msk & (_UINT32_(value) << ECIA_EN_SET13_I2CSMB1_Pos)) /* Assignment of value for I2CSMB1 in the ECIA_EN_SET13 register */
#define ECIA_EN_SET13_I2CSMB2_Pos             _UINT32_(2)                                          /* (ECIA_EN_SET13) I2CSMB2 Position */
#define ECIA_EN_SET13_I2CSMB2_Msk             (_UINT32_(0x1) << ECIA_EN_SET13_I2CSMB2_Pos)         /* (ECIA_EN_SET13) I2CSMB2 Mask */
#define ECIA_EN_SET13_I2CSMB2(value)          (ECIA_EN_SET13_I2CSMB2_Msk & (_UINT32_(value) << ECIA_EN_SET13_I2CSMB2_Pos)) /* Assignment of value for I2CSMB2 in the ECIA_EN_SET13 register */
#define ECIA_EN_SET13_I2CSMB3_Pos             _UINT32_(3)                                          /* (ECIA_EN_SET13) I2CSMB3 Position */
#define ECIA_EN_SET13_I2CSMB3_Msk             (_UINT32_(0x1) << ECIA_EN_SET13_I2CSMB3_Pos)         /* (ECIA_EN_SET13) I2CSMB3 Mask */
#define ECIA_EN_SET13_I2CSMB3(value)          (ECIA_EN_SET13_I2CSMB3_Msk & (_UINT32_(value) << ECIA_EN_SET13_I2CSMB3_Pos)) /* Assignment of value for I2CSMB3 in the ECIA_EN_SET13 register */
#define ECIA_EN_SET13_I2CSMB4_Pos             _UINT32_(4)                                          /* (ECIA_EN_SET13) I2CSMB4 Position */
#define ECIA_EN_SET13_I2CSMB4_Msk             (_UINT32_(0x1) << ECIA_EN_SET13_I2CSMB4_Pos)         /* (ECIA_EN_SET13) I2CSMB4 Mask */
#define ECIA_EN_SET13_I2CSMB4(value)          (ECIA_EN_SET13_I2CSMB4_Msk & (_UINT32_(value) << ECIA_EN_SET13_I2CSMB4_Pos)) /* Assignment of value for I2CSMB4 in the ECIA_EN_SET13 register */
#define ECIA_EN_SET13_I3C_HC_Pos              _UINT32_(8)                                          /* (ECIA_EN_SET13) I3C Controller Position */
#define ECIA_EN_SET13_I3C_HC_Msk              (_UINT32_(0x1) << ECIA_EN_SET13_I3C_HC_Pos)          /* (ECIA_EN_SET13) I3C Controller Mask */
#define ECIA_EN_SET13_I3C_HC(value)           (ECIA_EN_SET13_I3C_HC_Msk & (_UINT32_(value) << ECIA_EN_SET13_I3C_HC_Pos)) /* Assignment of value for I3C_HC in the ECIA_EN_SET13 register */
#define ECIA_EN_SET13_I3C_SC_Pos              _UINT32_(9)                                          /* (ECIA_EN_SET13) I3C Secondary Controller Position */
#define ECIA_EN_SET13_I3C_SC_Msk              (_UINT32_(0x1) << ECIA_EN_SET13_I3C_SC_Pos)          /* (ECIA_EN_SET13) I3C Secondary Controller Mask */
#define ECIA_EN_SET13_I3C_SC(value)           (ECIA_EN_SET13_I3C_SC_Msk & (_UINT32_(value) << ECIA_EN_SET13_I3C_SC_Pos)) /* Assignment of value for I3C_SC in the ECIA_EN_SET13 register */
#define ECIA_EN_SET13_USB_Pos                 _UINT32_(10)                                         /* (ECIA_EN_SET13) USB 1.1 Position */
#define ECIA_EN_SET13_USB_Msk                 (_UINT32_(0x1) << ECIA_EN_SET13_USB_Pos)             /* (ECIA_EN_SET13) USB 1.1 Mask */
#define ECIA_EN_SET13_USB(value)              (ECIA_EN_SET13_USB_Msk & (_UINT32_(value) << ECIA_EN_SET13_USB_Pos)) /* Assignment of value for USB in the ECIA_EN_SET13 register */
#define ECIA_EN_SET13_Msk                     _UINT32_(0x0000071F)                                 /* (ECIA_EN_SET13) Register Mask  */

#define ECIA_EN_SET13_I2CSMB_Pos              _UINT32_(0)                                          /* (ECIA_EN_SET13 Position) I2CSMBx */
#define ECIA_EN_SET13_I2CSMB_Msk              (_UINT32_(0x1F) << ECIA_EN_SET13_I2CSMB_Pos)         /* (ECIA_EN_SET13 Mask) I2CSMB */
#define ECIA_EN_SET13_I2CSMB(value)           (ECIA_EN_SET13_I2CSMB_Msk & (_UINT32_(value) << ECIA_EN_SET13_I2CSMB_Pos)) 

/* -------- ECIA_RESULT13 : (ECIA Offset: 0x6C) ( R/ 32) GIRQ13 RESULT -------- */
#define ECIA_RESULT13_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_RESULT13) GIRQ13 RESULT  Reset Value */

#define ECIA_RESULT13_I2CSMB0_Pos             _UINT32_(0)                                          /* (ECIA_RESULT13) I2CSMB0 Position */
#define ECIA_RESULT13_I2CSMB0_Msk             (_UINT32_(0x1) << ECIA_RESULT13_I2CSMB0_Pos)         /* (ECIA_RESULT13) I2CSMB0 Mask */
#define ECIA_RESULT13_I2CSMB0(value)          (ECIA_RESULT13_I2CSMB0_Msk & (_UINT32_(value) << ECIA_RESULT13_I2CSMB0_Pos)) /* Assignment of value for I2CSMB0 in the ECIA_RESULT13 register */
#define ECIA_RESULT13_I2CSMB1_Pos             _UINT32_(1)                                          /* (ECIA_RESULT13) I2CSMB1 Position */
#define ECIA_RESULT13_I2CSMB1_Msk             (_UINT32_(0x1) << ECIA_RESULT13_I2CSMB1_Pos)         /* (ECIA_RESULT13) I2CSMB1 Mask */
#define ECIA_RESULT13_I2CSMB1(value)          (ECIA_RESULT13_I2CSMB1_Msk & (_UINT32_(value) << ECIA_RESULT13_I2CSMB1_Pos)) /* Assignment of value for I2CSMB1 in the ECIA_RESULT13 register */
#define ECIA_RESULT13_I2CSMB2_Pos             _UINT32_(2)                                          /* (ECIA_RESULT13) I2CSMB2 Position */
#define ECIA_RESULT13_I2CSMB2_Msk             (_UINT32_(0x1) << ECIA_RESULT13_I2CSMB2_Pos)         /* (ECIA_RESULT13) I2CSMB2 Mask */
#define ECIA_RESULT13_I2CSMB2(value)          (ECIA_RESULT13_I2CSMB2_Msk & (_UINT32_(value) << ECIA_RESULT13_I2CSMB2_Pos)) /* Assignment of value for I2CSMB2 in the ECIA_RESULT13 register */
#define ECIA_RESULT13_I2CSMB3_Pos             _UINT32_(3)                                          /* (ECIA_RESULT13) I2CSMB3 Position */
#define ECIA_RESULT13_I2CSMB3_Msk             (_UINT32_(0x1) << ECIA_RESULT13_I2CSMB3_Pos)         /* (ECIA_RESULT13) I2CSMB3 Mask */
#define ECIA_RESULT13_I2CSMB3(value)          (ECIA_RESULT13_I2CSMB3_Msk & (_UINT32_(value) << ECIA_RESULT13_I2CSMB3_Pos)) /* Assignment of value for I2CSMB3 in the ECIA_RESULT13 register */
#define ECIA_RESULT13_I2CSMB4_Pos             _UINT32_(4)                                          /* (ECIA_RESULT13) I2CSMB4 Position */
#define ECIA_RESULT13_I2CSMB4_Msk             (_UINT32_(0x1) << ECIA_RESULT13_I2CSMB4_Pos)         /* (ECIA_RESULT13) I2CSMB4 Mask */
#define ECIA_RESULT13_I2CSMB4(value)          (ECIA_RESULT13_I2CSMB4_Msk & (_UINT32_(value) << ECIA_RESULT13_I2CSMB4_Pos)) /* Assignment of value for I2CSMB4 in the ECIA_RESULT13 register */
#define ECIA_RESULT13_I3C_HC_Pos              _UINT32_(8)                                          /* (ECIA_RESULT13) I3C Controller Position */
#define ECIA_RESULT13_I3C_HC_Msk              (_UINT32_(0x1) << ECIA_RESULT13_I3C_HC_Pos)          /* (ECIA_RESULT13) I3C Controller Mask */
#define ECIA_RESULT13_I3C_HC(value)           (ECIA_RESULT13_I3C_HC_Msk & (_UINT32_(value) << ECIA_RESULT13_I3C_HC_Pos)) /* Assignment of value for I3C_HC in the ECIA_RESULT13 register */
#define ECIA_RESULT13_I3C_SC_Pos              _UINT32_(9)                                          /* (ECIA_RESULT13) I3C Secondary Controller Position */
#define ECIA_RESULT13_I3C_SC_Msk              (_UINT32_(0x1) << ECIA_RESULT13_I3C_SC_Pos)          /* (ECIA_RESULT13) I3C Secondary Controller Mask */
#define ECIA_RESULT13_I3C_SC(value)           (ECIA_RESULT13_I3C_SC_Msk & (_UINT32_(value) << ECIA_RESULT13_I3C_SC_Pos)) /* Assignment of value for I3C_SC in the ECIA_RESULT13 register */
#define ECIA_RESULT13_USB_Pos                 _UINT32_(10)                                         /* (ECIA_RESULT13) USB 1.1 Position */
#define ECIA_RESULT13_USB_Msk                 (_UINT32_(0x1) << ECIA_RESULT13_USB_Pos)             /* (ECIA_RESULT13) USB 1.1 Mask */
#define ECIA_RESULT13_USB(value)              (ECIA_RESULT13_USB_Msk & (_UINT32_(value) << ECIA_RESULT13_USB_Pos)) /* Assignment of value for USB in the ECIA_RESULT13 register */
#define ECIA_RESULT13_Msk                     _UINT32_(0x0000071F)                                 /* (ECIA_RESULT13) Register Mask  */

#define ECIA_RESULT13_I2CSMB_Pos              _UINT32_(0)                                          /* (ECIA_RESULT13 Position) I2CSMBx */
#define ECIA_RESULT13_I2CSMB_Msk              (_UINT32_(0x1F) << ECIA_RESULT13_I2CSMB_Pos)         /* (ECIA_RESULT13 Mask) I2CSMB */
#define ECIA_RESULT13_I2CSMB(value)           (ECIA_RESULT13_I2CSMB_Msk & (_UINT32_(value) << ECIA_RESULT13_I2CSMB_Pos)) 

/* -------- ECIA_EN_CLR13 : (ECIA Offset: 0x70) (R/W 32) GIRQ13 ENABLE CLEAR -------- */
#define ECIA_EN_CLR13_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_CLR13) GIRQ13 ENABLE CLEAR  Reset Value */

#define ECIA_EN_CLR13_I2CSMB0_Pos             _UINT32_(0)                                          /* (ECIA_EN_CLR13) I2CSMB0 Position */
#define ECIA_EN_CLR13_I2CSMB0_Msk             (_UINT32_(0x1) << ECIA_EN_CLR13_I2CSMB0_Pos)         /* (ECIA_EN_CLR13) I2CSMB0 Mask */
#define ECIA_EN_CLR13_I2CSMB0(value)          (ECIA_EN_CLR13_I2CSMB0_Msk & (_UINT32_(value) << ECIA_EN_CLR13_I2CSMB0_Pos)) /* Assignment of value for I2CSMB0 in the ECIA_EN_CLR13 register */
#define ECIA_EN_CLR13_I2CSMB1_Pos             _UINT32_(1)                                          /* (ECIA_EN_CLR13) I2CSMB1 Position */
#define ECIA_EN_CLR13_I2CSMB1_Msk             (_UINT32_(0x1) << ECIA_EN_CLR13_I2CSMB1_Pos)         /* (ECIA_EN_CLR13) I2CSMB1 Mask */
#define ECIA_EN_CLR13_I2CSMB1(value)          (ECIA_EN_CLR13_I2CSMB1_Msk & (_UINT32_(value) << ECIA_EN_CLR13_I2CSMB1_Pos)) /* Assignment of value for I2CSMB1 in the ECIA_EN_CLR13 register */
#define ECIA_EN_CLR13_I2CSMB2_Pos             _UINT32_(2)                                          /* (ECIA_EN_CLR13) I2CSMB2 Position */
#define ECIA_EN_CLR13_I2CSMB2_Msk             (_UINT32_(0x1) << ECIA_EN_CLR13_I2CSMB2_Pos)         /* (ECIA_EN_CLR13) I2CSMB2 Mask */
#define ECIA_EN_CLR13_I2CSMB2(value)          (ECIA_EN_CLR13_I2CSMB2_Msk & (_UINT32_(value) << ECIA_EN_CLR13_I2CSMB2_Pos)) /* Assignment of value for I2CSMB2 in the ECIA_EN_CLR13 register */
#define ECIA_EN_CLR13_I2CSMB3_Pos             _UINT32_(3)                                          /* (ECIA_EN_CLR13) I2CSMB3 Position */
#define ECIA_EN_CLR13_I2CSMB3_Msk             (_UINT32_(0x1) << ECIA_EN_CLR13_I2CSMB3_Pos)         /* (ECIA_EN_CLR13) I2CSMB3 Mask */
#define ECIA_EN_CLR13_I2CSMB3(value)          (ECIA_EN_CLR13_I2CSMB3_Msk & (_UINT32_(value) << ECIA_EN_CLR13_I2CSMB3_Pos)) /* Assignment of value for I2CSMB3 in the ECIA_EN_CLR13 register */
#define ECIA_EN_CLR13_I2CSMB4_Pos             _UINT32_(4)                                          /* (ECIA_EN_CLR13) I2CSMB4 Position */
#define ECIA_EN_CLR13_I2CSMB4_Msk             (_UINT32_(0x1) << ECIA_EN_CLR13_I2CSMB4_Pos)         /* (ECIA_EN_CLR13) I2CSMB4 Mask */
#define ECIA_EN_CLR13_I2CSMB4(value)          (ECIA_EN_CLR13_I2CSMB4_Msk & (_UINT32_(value) << ECIA_EN_CLR13_I2CSMB4_Pos)) /* Assignment of value for I2CSMB4 in the ECIA_EN_CLR13 register */
#define ECIA_EN_CLR13_I3C_HC_Pos              _UINT32_(8)                                          /* (ECIA_EN_CLR13) I3C Controller Position */
#define ECIA_EN_CLR13_I3C_HC_Msk              (_UINT32_(0x1) << ECIA_EN_CLR13_I3C_HC_Pos)          /* (ECIA_EN_CLR13) I3C Controller Mask */
#define ECIA_EN_CLR13_I3C_HC(value)           (ECIA_EN_CLR13_I3C_HC_Msk & (_UINT32_(value) << ECIA_EN_CLR13_I3C_HC_Pos)) /* Assignment of value for I3C_HC in the ECIA_EN_CLR13 register */
#define ECIA_EN_CLR13_I3C_SC_Pos              _UINT32_(9)                                          /* (ECIA_EN_CLR13) I3C Secondary Controller Position */
#define ECIA_EN_CLR13_I3C_SC_Msk              (_UINT32_(0x1) << ECIA_EN_CLR13_I3C_SC_Pos)          /* (ECIA_EN_CLR13) I3C Secondary Controller Mask */
#define ECIA_EN_CLR13_I3C_SC(value)           (ECIA_EN_CLR13_I3C_SC_Msk & (_UINT32_(value) << ECIA_EN_CLR13_I3C_SC_Pos)) /* Assignment of value for I3C_SC in the ECIA_EN_CLR13 register */
#define ECIA_EN_CLR13_USB_Pos                 _UINT32_(10)                                         /* (ECIA_EN_CLR13) USB 1.1 Position */
#define ECIA_EN_CLR13_USB_Msk                 (_UINT32_(0x1) << ECIA_EN_CLR13_USB_Pos)             /* (ECIA_EN_CLR13) USB 1.1 Mask */
#define ECIA_EN_CLR13_USB(value)              (ECIA_EN_CLR13_USB_Msk & (_UINT32_(value) << ECIA_EN_CLR13_USB_Pos)) /* Assignment of value for USB in the ECIA_EN_CLR13 register */
#define ECIA_EN_CLR13_Msk                     _UINT32_(0x0000071F)                                 /* (ECIA_EN_CLR13) Register Mask  */

#define ECIA_EN_CLR13_I2CSMB_Pos              _UINT32_(0)                                          /* (ECIA_EN_CLR13 Position) I2CSMBx */
#define ECIA_EN_CLR13_I2CSMB_Msk              (_UINT32_(0x1F) << ECIA_EN_CLR13_I2CSMB_Pos)         /* (ECIA_EN_CLR13 Mask) I2CSMB */
#define ECIA_EN_CLR13_I2CSMB(value)           (ECIA_EN_CLR13_I2CSMB_Msk & (_UINT32_(value) << ECIA_EN_CLR13_I2CSMB_Pos)) 

/* -------- ECIA_SRC14 : (ECIA Offset: 0x78) (R/W 32) GIRQ14 SOURCE -------- */
#define ECIA_SRC14_RESETVALUE                 _UINT32_(0x00)                                       /*  (ECIA_SRC14) GIRQ14 SOURCE  Reset Value */

#define ECIA_SRC14_DMA_CH00_Pos               _UINT32_(0)                                          /* (ECIA_SRC14) DMA CH00 Position */
#define ECIA_SRC14_DMA_CH00_Msk               (_UINT32_(0x1) << ECIA_SRC14_DMA_CH00_Pos)           /* (ECIA_SRC14) DMA CH00 Mask */
#define ECIA_SRC14_DMA_CH00(value)            (ECIA_SRC14_DMA_CH00_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH00_Pos)) /* Assignment of value for DMA_CH00 in the ECIA_SRC14 register */
#define ECIA_SRC14_DMA_CH01_Pos               _UINT32_(1)                                          /* (ECIA_SRC14) DMA CH01 Position */
#define ECIA_SRC14_DMA_CH01_Msk               (_UINT32_(0x1) << ECIA_SRC14_DMA_CH01_Pos)           /* (ECIA_SRC14) DMA CH01 Mask */
#define ECIA_SRC14_DMA_CH01(value)            (ECIA_SRC14_DMA_CH01_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH01_Pos)) /* Assignment of value for DMA_CH01 in the ECIA_SRC14 register */
#define ECIA_SRC14_DMA_CH02_Pos               _UINT32_(2)                                          /* (ECIA_SRC14) DMA CH02 Position */
#define ECIA_SRC14_DMA_CH02_Msk               (_UINT32_(0x1) << ECIA_SRC14_DMA_CH02_Pos)           /* (ECIA_SRC14) DMA CH02 Mask */
#define ECIA_SRC14_DMA_CH02(value)            (ECIA_SRC14_DMA_CH02_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH02_Pos)) /* Assignment of value for DMA_CH02 in the ECIA_SRC14 register */
#define ECIA_SRC14_DMA_CH03_Pos               _UINT32_(3)                                          /* (ECIA_SRC14) DMA CH03 Position */
#define ECIA_SRC14_DMA_CH03_Msk               (_UINT32_(0x1) << ECIA_SRC14_DMA_CH03_Pos)           /* (ECIA_SRC14) DMA CH03 Mask */
#define ECIA_SRC14_DMA_CH03(value)            (ECIA_SRC14_DMA_CH03_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH03_Pos)) /* Assignment of value for DMA_CH03 in the ECIA_SRC14 register */
#define ECIA_SRC14_DMA_CH04_Pos               _UINT32_(4)                                          /* (ECIA_SRC14) DMA CH04 Position */
#define ECIA_SRC14_DMA_CH04_Msk               (_UINT32_(0x1) << ECIA_SRC14_DMA_CH04_Pos)           /* (ECIA_SRC14) DMA CH04 Mask */
#define ECIA_SRC14_DMA_CH04(value)            (ECIA_SRC14_DMA_CH04_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH04_Pos)) /* Assignment of value for DMA_CH04 in the ECIA_SRC14 register */
#define ECIA_SRC14_DMA_CH05_Pos               _UINT32_(5)                                          /* (ECIA_SRC14) DMA CH05 Position */
#define ECIA_SRC14_DMA_CH05_Msk               (_UINT32_(0x1) << ECIA_SRC14_DMA_CH05_Pos)           /* (ECIA_SRC14) DMA CH05 Mask */
#define ECIA_SRC14_DMA_CH05(value)            (ECIA_SRC14_DMA_CH05_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH05_Pos)) /* Assignment of value for DMA_CH05 in the ECIA_SRC14 register */
#define ECIA_SRC14_DMA_CH06_Pos               _UINT32_(6)                                          /* (ECIA_SRC14) DMA CH06 Position */
#define ECIA_SRC14_DMA_CH06_Msk               (_UINT32_(0x1) << ECIA_SRC14_DMA_CH06_Pos)           /* (ECIA_SRC14) DMA CH06 Mask */
#define ECIA_SRC14_DMA_CH06(value)            (ECIA_SRC14_DMA_CH06_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH06_Pos)) /* Assignment of value for DMA_CH06 in the ECIA_SRC14 register */
#define ECIA_SRC14_DMA_CH07_Pos               _UINT32_(7)                                          /* (ECIA_SRC14) DMA CH07 Position */
#define ECIA_SRC14_DMA_CH07_Msk               (_UINT32_(0x1) << ECIA_SRC14_DMA_CH07_Pos)           /* (ECIA_SRC14) DMA CH07 Mask */
#define ECIA_SRC14_DMA_CH07(value)            (ECIA_SRC14_DMA_CH07_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH07_Pos)) /* Assignment of value for DMA_CH07 in the ECIA_SRC14 register */
#define ECIA_SRC14_DMA_CH08_Pos               _UINT32_(8)                                          /* (ECIA_SRC14) DMA CH08 Position */
#define ECIA_SRC14_DMA_CH08_Msk               (_UINT32_(0x1) << ECIA_SRC14_DMA_CH08_Pos)           /* (ECIA_SRC14) DMA CH08 Mask */
#define ECIA_SRC14_DMA_CH08(value)            (ECIA_SRC14_DMA_CH08_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH08_Pos)) /* Assignment of value for DMA_CH08 in the ECIA_SRC14 register */
#define ECIA_SRC14_DMA_CH09_Pos               _UINT32_(9)                                          /* (ECIA_SRC14) DMA CH09 Position */
#define ECIA_SRC14_DMA_CH09_Msk               (_UINT32_(0x1) << ECIA_SRC14_DMA_CH09_Pos)           /* (ECIA_SRC14) DMA CH09 Mask */
#define ECIA_SRC14_DMA_CH09(value)            (ECIA_SRC14_DMA_CH09_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH09_Pos)) /* Assignment of value for DMA_CH09 in the ECIA_SRC14 register */
#define ECIA_SRC14_DMA_CH10_Pos               _UINT32_(10)                                         /* (ECIA_SRC14) DMA CH10 Position */
#define ECIA_SRC14_DMA_CH10_Msk               (_UINT32_(0x1) << ECIA_SRC14_DMA_CH10_Pos)           /* (ECIA_SRC14) DMA CH10 Mask */
#define ECIA_SRC14_DMA_CH10(value)            (ECIA_SRC14_DMA_CH10_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH10_Pos)) /* Assignment of value for DMA_CH10 in the ECIA_SRC14 register */
#define ECIA_SRC14_DMA_CH11_Pos               _UINT32_(11)                                         /* (ECIA_SRC14) DMA CH11 Position */
#define ECIA_SRC14_DMA_CH11_Msk               (_UINT32_(0x1) << ECIA_SRC14_DMA_CH11_Pos)           /* (ECIA_SRC14) DMA CH11 Mask */
#define ECIA_SRC14_DMA_CH11(value)            (ECIA_SRC14_DMA_CH11_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH11_Pos)) /* Assignment of value for DMA_CH11 in the ECIA_SRC14 register */
#define ECIA_SRC14_DMA_CH12_Pos               _UINT32_(12)                                         /* (ECIA_SRC14) DMA CH12 Position */
#define ECIA_SRC14_DMA_CH12_Msk               (_UINT32_(0x1) << ECIA_SRC14_DMA_CH12_Pos)           /* (ECIA_SRC14) DMA CH12 Mask */
#define ECIA_SRC14_DMA_CH12(value)            (ECIA_SRC14_DMA_CH12_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH12_Pos)) /* Assignment of value for DMA_CH12 in the ECIA_SRC14 register */
#define ECIA_SRC14_DMA_CH13_Pos               _UINT32_(13)                                         /* (ECIA_SRC14) DMA CH13 Position */
#define ECIA_SRC14_DMA_CH13_Msk               (_UINT32_(0x1) << ECIA_SRC14_DMA_CH13_Pos)           /* (ECIA_SRC14) DMA CH13 Mask */
#define ECIA_SRC14_DMA_CH13(value)            (ECIA_SRC14_DMA_CH13_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH13_Pos)) /* Assignment of value for DMA_CH13 in the ECIA_SRC14 register */
#define ECIA_SRC14_DMA_CH14_Pos               _UINT32_(14)                                         /* (ECIA_SRC14) DMA CH14 Position */
#define ECIA_SRC14_DMA_CH14_Msk               (_UINT32_(0x1) << ECIA_SRC14_DMA_CH14_Pos)           /* (ECIA_SRC14) DMA CH14 Mask */
#define ECIA_SRC14_DMA_CH14(value)            (ECIA_SRC14_DMA_CH14_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH14_Pos)) /* Assignment of value for DMA_CH14 in the ECIA_SRC14 register */
#define ECIA_SRC14_DMA_CH15_Pos               _UINT32_(15)                                         /* (ECIA_SRC14) DMA CH15 Position */
#define ECIA_SRC14_DMA_CH15_Msk               (_UINT32_(0x1) << ECIA_SRC14_DMA_CH15_Pos)           /* (ECIA_SRC14) DMA CH15 Mask */
#define ECIA_SRC14_DMA_CH15(value)            (ECIA_SRC14_DMA_CH15_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH15_Pos)) /* Assignment of value for DMA_CH15 in the ECIA_SRC14 register */
#define ECIA_SRC14_DMA_CH16_Pos               _UINT32_(16)                                         /* (ECIA_SRC14) DMA CH16 Position */
#define ECIA_SRC14_DMA_CH16_Msk               (_UINT32_(0x1) << ECIA_SRC14_DMA_CH16_Pos)           /* (ECIA_SRC14) DMA CH16 Mask */
#define ECIA_SRC14_DMA_CH16(value)            (ECIA_SRC14_DMA_CH16_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH16_Pos)) /* Assignment of value for DMA_CH16 in the ECIA_SRC14 register */
#define ECIA_SRC14_DMA_CH17_Pos               _UINT32_(17)                                         /* (ECIA_SRC14) DMA CH17 Position */
#define ECIA_SRC14_DMA_CH17_Msk               (_UINT32_(0x1) << ECIA_SRC14_DMA_CH17_Pos)           /* (ECIA_SRC14) DMA CH17 Mask */
#define ECIA_SRC14_DMA_CH17(value)            (ECIA_SRC14_DMA_CH17_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH17_Pos)) /* Assignment of value for DMA_CH17 in the ECIA_SRC14 register */
#define ECIA_SRC14_DMA_CH18_Pos               _UINT32_(18)                                         /* (ECIA_SRC14) DMA CH18 Position */
#define ECIA_SRC14_DMA_CH18_Msk               (_UINT32_(0x1) << ECIA_SRC14_DMA_CH18_Pos)           /* (ECIA_SRC14) DMA CH18 Mask */
#define ECIA_SRC14_DMA_CH18(value)            (ECIA_SRC14_DMA_CH18_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH18_Pos)) /* Assignment of value for DMA_CH18 in the ECIA_SRC14 register */
#define ECIA_SRC14_DMA_CH19_Pos               _UINT32_(19)                                         /* (ECIA_SRC14) DMA CH19 Position */
#define ECIA_SRC14_DMA_CH19_Msk               (_UINT32_(0x1) << ECIA_SRC14_DMA_CH19_Pos)           /* (ECIA_SRC14) DMA CH19 Mask */
#define ECIA_SRC14_DMA_CH19(value)            (ECIA_SRC14_DMA_CH19_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH19_Pos)) /* Assignment of value for DMA_CH19 in the ECIA_SRC14 register */
#define ECIA_SRC14_Msk                        _UINT32_(0x000FFFFF)                                 /* (ECIA_SRC14) Register Mask  */

#define ECIA_SRC14_DMA_CH_Pos                 _UINT32_(0)                                          /* (ECIA_SRC14 Position) DMA CHx9 */
#define ECIA_SRC14_DMA_CH_Msk                 (_UINT32_(0xFFFFF) << ECIA_SRC14_DMA_CH_Pos)         /* (ECIA_SRC14 Mask) DMA_CH */
#define ECIA_SRC14_DMA_CH(value)              (ECIA_SRC14_DMA_CH_Msk & (_UINT32_(value) << ECIA_SRC14_DMA_CH_Pos)) 

/* -------- ECIA_EN_SET14 : (ECIA Offset: 0x7C) (R/W 32) GIRQ14 ENABLE SET -------- */
#define ECIA_EN_SET14_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_SET14) GIRQ14 ENABLE SET  Reset Value */

#define ECIA_EN_SET14_DMA_CH00_Pos            _UINT32_(0)                                          /* (ECIA_EN_SET14) DMA CH00 Position */
#define ECIA_EN_SET14_DMA_CH00_Msk            (_UINT32_(0x1) << ECIA_EN_SET14_DMA_CH00_Pos)        /* (ECIA_EN_SET14) DMA CH00 Mask */
#define ECIA_EN_SET14_DMA_CH00(value)         (ECIA_EN_SET14_DMA_CH00_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH00_Pos)) /* Assignment of value for DMA_CH00 in the ECIA_EN_SET14 register */
#define ECIA_EN_SET14_DMA_CH01_Pos            _UINT32_(1)                                          /* (ECIA_EN_SET14) DMA CH01 Position */
#define ECIA_EN_SET14_DMA_CH01_Msk            (_UINT32_(0x1) << ECIA_EN_SET14_DMA_CH01_Pos)        /* (ECIA_EN_SET14) DMA CH01 Mask */
#define ECIA_EN_SET14_DMA_CH01(value)         (ECIA_EN_SET14_DMA_CH01_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH01_Pos)) /* Assignment of value for DMA_CH01 in the ECIA_EN_SET14 register */
#define ECIA_EN_SET14_DMA_CH02_Pos            _UINT32_(2)                                          /* (ECIA_EN_SET14) DMA CH02 Position */
#define ECIA_EN_SET14_DMA_CH02_Msk            (_UINT32_(0x1) << ECIA_EN_SET14_DMA_CH02_Pos)        /* (ECIA_EN_SET14) DMA CH02 Mask */
#define ECIA_EN_SET14_DMA_CH02(value)         (ECIA_EN_SET14_DMA_CH02_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH02_Pos)) /* Assignment of value for DMA_CH02 in the ECIA_EN_SET14 register */
#define ECIA_EN_SET14_DMA_CH03_Pos            _UINT32_(3)                                          /* (ECIA_EN_SET14) DMA CH03 Position */
#define ECIA_EN_SET14_DMA_CH03_Msk            (_UINT32_(0x1) << ECIA_EN_SET14_DMA_CH03_Pos)        /* (ECIA_EN_SET14) DMA CH03 Mask */
#define ECIA_EN_SET14_DMA_CH03(value)         (ECIA_EN_SET14_DMA_CH03_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH03_Pos)) /* Assignment of value for DMA_CH03 in the ECIA_EN_SET14 register */
#define ECIA_EN_SET14_DMA_CH04_Pos            _UINT32_(4)                                          /* (ECIA_EN_SET14) DMA CH04 Position */
#define ECIA_EN_SET14_DMA_CH04_Msk            (_UINT32_(0x1) << ECIA_EN_SET14_DMA_CH04_Pos)        /* (ECIA_EN_SET14) DMA CH04 Mask */
#define ECIA_EN_SET14_DMA_CH04(value)         (ECIA_EN_SET14_DMA_CH04_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH04_Pos)) /* Assignment of value for DMA_CH04 in the ECIA_EN_SET14 register */
#define ECIA_EN_SET14_DMA_CH05_Pos            _UINT32_(5)                                          /* (ECIA_EN_SET14) DMA CH05 Position */
#define ECIA_EN_SET14_DMA_CH05_Msk            (_UINT32_(0x1) << ECIA_EN_SET14_DMA_CH05_Pos)        /* (ECIA_EN_SET14) DMA CH05 Mask */
#define ECIA_EN_SET14_DMA_CH05(value)         (ECIA_EN_SET14_DMA_CH05_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH05_Pos)) /* Assignment of value for DMA_CH05 in the ECIA_EN_SET14 register */
#define ECIA_EN_SET14_DMA_CH06_Pos            _UINT32_(6)                                          /* (ECIA_EN_SET14) DMA CH06 Position */
#define ECIA_EN_SET14_DMA_CH06_Msk            (_UINT32_(0x1) << ECIA_EN_SET14_DMA_CH06_Pos)        /* (ECIA_EN_SET14) DMA CH06 Mask */
#define ECIA_EN_SET14_DMA_CH06(value)         (ECIA_EN_SET14_DMA_CH06_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH06_Pos)) /* Assignment of value for DMA_CH06 in the ECIA_EN_SET14 register */
#define ECIA_EN_SET14_DMA_CH07_Pos            _UINT32_(7)                                          /* (ECIA_EN_SET14) DMA CH07 Position */
#define ECIA_EN_SET14_DMA_CH07_Msk            (_UINT32_(0x1) << ECIA_EN_SET14_DMA_CH07_Pos)        /* (ECIA_EN_SET14) DMA CH07 Mask */
#define ECIA_EN_SET14_DMA_CH07(value)         (ECIA_EN_SET14_DMA_CH07_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH07_Pos)) /* Assignment of value for DMA_CH07 in the ECIA_EN_SET14 register */
#define ECIA_EN_SET14_DMA_CH08_Pos            _UINT32_(8)                                          /* (ECIA_EN_SET14) DMA CH08 Position */
#define ECIA_EN_SET14_DMA_CH08_Msk            (_UINT32_(0x1) << ECIA_EN_SET14_DMA_CH08_Pos)        /* (ECIA_EN_SET14) DMA CH08 Mask */
#define ECIA_EN_SET14_DMA_CH08(value)         (ECIA_EN_SET14_DMA_CH08_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH08_Pos)) /* Assignment of value for DMA_CH08 in the ECIA_EN_SET14 register */
#define ECIA_EN_SET14_DMA_CH09_Pos            _UINT32_(9)                                          /* (ECIA_EN_SET14) DMA CH09 Position */
#define ECIA_EN_SET14_DMA_CH09_Msk            (_UINT32_(0x1) << ECIA_EN_SET14_DMA_CH09_Pos)        /* (ECIA_EN_SET14) DMA CH09 Mask */
#define ECIA_EN_SET14_DMA_CH09(value)         (ECIA_EN_SET14_DMA_CH09_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH09_Pos)) /* Assignment of value for DMA_CH09 in the ECIA_EN_SET14 register */
#define ECIA_EN_SET14_DMA_CH10_Pos            _UINT32_(10)                                         /* (ECIA_EN_SET14) DMA CH10 Position */
#define ECIA_EN_SET14_DMA_CH10_Msk            (_UINT32_(0x1) << ECIA_EN_SET14_DMA_CH10_Pos)        /* (ECIA_EN_SET14) DMA CH10 Mask */
#define ECIA_EN_SET14_DMA_CH10(value)         (ECIA_EN_SET14_DMA_CH10_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH10_Pos)) /* Assignment of value for DMA_CH10 in the ECIA_EN_SET14 register */
#define ECIA_EN_SET14_DMA_CH11_Pos            _UINT32_(11)                                         /* (ECIA_EN_SET14) DMA CH11 Position */
#define ECIA_EN_SET14_DMA_CH11_Msk            (_UINT32_(0x1) << ECIA_EN_SET14_DMA_CH11_Pos)        /* (ECIA_EN_SET14) DMA CH11 Mask */
#define ECIA_EN_SET14_DMA_CH11(value)         (ECIA_EN_SET14_DMA_CH11_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH11_Pos)) /* Assignment of value for DMA_CH11 in the ECIA_EN_SET14 register */
#define ECIA_EN_SET14_DMA_CH12_Pos            _UINT32_(12)                                         /* (ECIA_EN_SET14) DMA CH12 Position */
#define ECIA_EN_SET14_DMA_CH12_Msk            (_UINT32_(0x1) << ECIA_EN_SET14_DMA_CH12_Pos)        /* (ECIA_EN_SET14) DMA CH12 Mask */
#define ECIA_EN_SET14_DMA_CH12(value)         (ECIA_EN_SET14_DMA_CH12_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH12_Pos)) /* Assignment of value for DMA_CH12 in the ECIA_EN_SET14 register */
#define ECIA_EN_SET14_DMA_CH13_Pos            _UINT32_(13)                                         /* (ECIA_EN_SET14) DMA CH13 Position */
#define ECIA_EN_SET14_DMA_CH13_Msk            (_UINT32_(0x1) << ECIA_EN_SET14_DMA_CH13_Pos)        /* (ECIA_EN_SET14) DMA CH13 Mask */
#define ECIA_EN_SET14_DMA_CH13(value)         (ECIA_EN_SET14_DMA_CH13_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH13_Pos)) /* Assignment of value for DMA_CH13 in the ECIA_EN_SET14 register */
#define ECIA_EN_SET14_DMA_CH14_Pos            _UINT32_(14)                                         /* (ECIA_EN_SET14) DMA CH14 Position */
#define ECIA_EN_SET14_DMA_CH14_Msk            (_UINT32_(0x1) << ECIA_EN_SET14_DMA_CH14_Pos)        /* (ECIA_EN_SET14) DMA CH14 Mask */
#define ECIA_EN_SET14_DMA_CH14(value)         (ECIA_EN_SET14_DMA_CH14_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH14_Pos)) /* Assignment of value for DMA_CH14 in the ECIA_EN_SET14 register */
#define ECIA_EN_SET14_DMA_CH15_Pos            _UINT32_(15)                                         /* (ECIA_EN_SET14) DMA CH15 Position */
#define ECIA_EN_SET14_DMA_CH15_Msk            (_UINT32_(0x1) << ECIA_EN_SET14_DMA_CH15_Pos)        /* (ECIA_EN_SET14) DMA CH15 Mask */
#define ECIA_EN_SET14_DMA_CH15(value)         (ECIA_EN_SET14_DMA_CH15_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH15_Pos)) /* Assignment of value for DMA_CH15 in the ECIA_EN_SET14 register */
#define ECIA_EN_SET14_DMA_CH16_Pos            _UINT32_(16)                                         /* (ECIA_EN_SET14) DMA CH16 Position */
#define ECIA_EN_SET14_DMA_CH16_Msk            (_UINT32_(0x1) << ECIA_EN_SET14_DMA_CH16_Pos)        /* (ECIA_EN_SET14) DMA CH16 Mask */
#define ECIA_EN_SET14_DMA_CH16(value)         (ECIA_EN_SET14_DMA_CH16_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH16_Pos)) /* Assignment of value for DMA_CH16 in the ECIA_EN_SET14 register */
#define ECIA_EN_SET14_DMA_CH17_Pos            _UINT32_(17)                                         /* (ECIA_EN_SET14) DMA CH17 Position */
#define ECIA_EN_SET14_DMA_CH17_Msk            (_UINT32_(0x1) << ECIA_EN_SET14_DMA_CH17_Pos)        /* (ECIA_EN_SET14) DMA CH17 Mask */
#define ECIA_EN_SET14_DMA_CH17(value)         (ECIA_EN_SET14_DMA_CH17_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH17_Pos)) /* Assignment of value for DMA_CH17 in the ECIA_EN_SET14 register */
#define ECIA_EN_SET14_DMA_CH18_Pos            _UINT32_(18)                                         /* (ECIA_EN_SET14) DMA CH18 Position */
#define ECIA_EN_SET14_DMA_CH18_Msk            (_UINT32_(0x1) << ECIA_EN_SET14_DMA_CH18_Pos)        /* (ECIA_EN_SET14) DMA CH18 Mask */
#define ECIA_EN_SET14_DMA_CH18(value)         (ECIA_EN_SET14_DMA_CH18_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH18_Pos)) /* Assignment of value for DMA_CH18 in the ECIA_EN_SET14 register */
#define ECIA_EN_SET14_DMA_CH19_Pos            _UINT32_(19)                                         /* (ECIA_EN_SET14) DMA CH19 Position */
#define ECIA_EN_SET14_DMA_CH19_Msk            (_UINT32_(0x1) << ECIA_EN_SET14_DMA_CH19_Pos)        /* (ECIA_EN_SET14) DMA CH19 Mask */
#define ECIA_EN_SET14_DMA_CH19(value)         (ECIA_EN_SET14_DMA_CH19_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH19_Pos)) /* Assignment of value for DMA_CH19 in the ECIA_EN_SET14 register */
#define ECIA_EN_SET14_Msk                     _UINT32_(0x000FFFFF)                                 /* (ECIA_EN_SET14) Register Mask  */

#define ECIA_EN_SET14_DMA_CH_Pos              _UINT32_(0)                                          /* (ECIA_EN_SET14 Position) DMA CHx9 */
#define ECIA_EN_SET14_DMA_CH_Msk              (_UINT32_(0xFFFFF) << ECIA_EN_SET14_DMA_CH_Pos)      /* (ECIA_EN_SET14 Mask) DMA_CH */
#define ECIA_EN_SET14_DMA_CH(value)           (ECIA_EN_SET14_DMA_CH_Msk & (_UINT32_(value) << ECIA_EN_SET14_DMA_CH_Pos)) 

/* -------- ECIA_RESULT14 : (ECIA Offset: 0x80) ( R/ 32) GIRQ14 RESULT -------- */
#define ECIA_RESULT14_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_RESULT14) GIRQ14 RESULT  Reset Value */

#define ECIA_RESULT14_DMA_CH00_Pos            _UINT32_(0)                                          /* (ECIA_RESULT14) DMA CH00 Position */
#define ECIA_RESULT14_DMA_CH00_Msk            (_UINT32_(0x1) << ECIA_RESULT14_DMA_CH00_Pos)        /* (ECIA_RESULT14) DMA CH00 Mask */
#define ECIA_RESULT14_DMA_CH00(value)         (ECIA_RESULT14_DMA_CH00_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH00_Pos)) /* Assignment of value for DMA_CH00 in the ECIA_RESULT14 register */
#define ECIA_RESULT14_DMA_CH01_Pos            _UINT32_(1)                                          /* (ECIA_RESULT14) DMA CH01 Position */
#define ECIA_RESULT14_DMA_CH01_Msk            (_UINT32_(0x1) << ECIA_RESULT14_DMA_CH01_Pos)        /* (ECIA_RESULT14) DMA CH01 Mask */
#define ECIA_RESULT14_DMA_CH01(value)         (ECIA_RESULT14_DMA_CH01_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH01_Pos)) /* Assignment of value for DMA_CH01 in the ECIA_RESULT14 register */
#define ECIA_RESULT14_DMA_CH02_Pos            _UINT32_(2)                                          /* (ECIA_RESULT14) DMA CH02 Position */
#define ECIA_RESULT14_DMA_CH02_Msk            (_UINT32_(0x1) << ECIA_RESULT14_DMA_CH02_Pos)        /* (ECIA_RESULT14) DMA CH02 Mask */
#define ECIA_RESULT14_DMA_CH02(value)         (ECIA_RESULT14_DMA_CH02_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH02_Pos)) /* Assignment of value for DMA_CH02 in the ECIA_RESULT14 register */
#define ECIA_RESULT14_DMA_CH03_Pos            _UINT32_(3)                                          /* (ECIA_RESULT14) DMA CH03 Position */
#define ECIA_RESULT14_DMA_CH03_Msk            (_UINT32_(0x1) << ECIA_RESULT14_DMA_CH03_Pos)        /* (ECIA_RESULT14) DMA CH03 Mask */
#define ECIA_RESULT14_DMA_CH03(value)         (ECIA_RESULT14_DMA_CH03_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH03_Pos)) /* Assignment of value for DMA_CH03 in the ECIA_RESULT14 register */
#define ECIA_RESULT14_DMA_CH04_Pos            _UINT32_(4)                                          /* (ECIA_RESULT14) DMA CH04 Position */
#define ECIA_RESULT14_DMA_CH04_Msk            (_UINT32_(0x1) << ECIA_RESULT14_DMA_CH04_Pos)        /* (ECIA_RESULT14) DMA CH04 Mask */
#define ECIA_RESULT14_DMA_CH04(value)         (ECIA_RESULT14_DMA_CH04_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH04_Pos)) /* Assignment of value for DMA_CH04 in the ECIA_RESULT14 register */
#define ECIA_RESULT14_DMA_CH05_Pos            _UINT32_(5)                                          /* (ECIA_RESULT14) DMA CH05 Position */
#define ECIA_RESULT14_DMA_CH05_Msk            (_UINT32_(0x1) << ECIA_RESULT14_DMA_CH05_Pos)        /* (ECIA_RESULT14) DMA CH05 Mask */
#define ECIA_RESULT14_DMA_CH05(value)         (ECIA_RESULT14_DMA_CH05_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH05_Pos)) /* Assignment of value for DMA_CH05 in the ECIA_RESULT14 register */
#define ECIA_RESULT14_DMA_CH06_Pos            _UINT32_(6)                                          /* (ECIA_RESULT14) DMA CH06 Position */
#define ECIA_RESULT14_DMA_CH06_Msk            (_UINT32_(0x1) << ECIA_RESULT14_DMA_CH06_Pos)        /* (ECIA_RESULT14) DMA CH06 Mask */
#define ECIA_RESULT14_DMA_CH06(value)         (ECIA_RESULT14_DMA_CH06_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH06_Pos)) /* Assignment of value for DMA_CH06 in the ECIA_RESULT14 register */
#define ECIA_RESULT14_DMA_CH07_Pos            _UINT32_(7)                                          /* (ECIA_RESULT14) DMA CH07 Position */
#define ECIA_RESULT14_DMA_CH07_Msk            (_UINT32_(0x1) << ECIA_RESULT14_DMA_CH07_Pos)        /* (ECIA_RESULT14) DMA CH07 Mask */
#define ECIA_RESULT14_DMA_CH07(value)         (ECIA_RESULT14_DMA_CH07_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH07_Pos)) /* Assignment of value for DMA_CH07 in the ECIA_RESULT14 register */
#define ECIA_RESULT14_DMA_CH08_Pos            _UINT32_(8)                                          /* (ECIA_RESULT14) DMA CH08 Position */
#define ECIA_RESULT14_DMA_CH08_Msk            (_UINT32_(0x1) << ECIA_RESULT14_DMA_CH08_Pos)        /* (ECIA_RESULT14) DMA CH08 Mask */
#define ECIA_RESULT14_DMA_CH08(value)         (ECIA_RESULT14_DMA_CH08_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH08_Pos)) /* Assignment of value for DMA_CH08 in the ECIA_RESULT14 register */
#define ECIA_RESULT14_DMA_CH09_Pos            _UINT32_(9)                                          /* (ECIA_RESULT14) DMA CH09 Position */
#define ECIA_RESULT14_DMA_CH09_Msk            (_UINT32_(0x1) << ECIA_RESULT14_DMA_CH09_Pos)        /* (ECIA_RESULT14) DMA CH09 Mask */
#define ECIA_RESULT14_DMA_CH09(value)         (ECIA_RESULT14_DMA_CH09_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH09_Pos)) /* Assignment of value for DMA_CH09 in the ECIA_RESULT14 register */
#define ECIA_RESULT14_DMA_CH10_Pos            _UINT32_(10)                                         /* (ECIA_RESULT14) DMA CH10 Position */
#define ECIA_RESULT14_DMA_CH10_Msk            (_UINT32_(0x1) << ECIA_RESULT14_DMA_CH10_Pos)        /* (ECIA_RESULT14) DMA CH10 Mask */
#define ECIA_RESULT14_DMA_CH10(value)         (ECIA_RESULT14_DMA_CH10_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH10_Pos)) /* Assignment of value for DMA_CH10 in the ECIA_RESULT14 register */
#define ECIA_RESULT14_DMA_CH11_Pos            _UINT32_(11)                                         /* (ECIA_RESULT14) DMA CH11 Position */
#define ECIA_RESULT14_DMA_CH11_Msk            (_UINT32_(0x1) << ECIA_RESULT14_DMA_CH11_Pos)        /* (ECIA_RESULT14) DMA CH11 Mask */
#define ECIA_RESULT14_DMA_CH11(value)         (ECIA_RESULT14_DMA_CH11_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH11_Pos)) /* Assignment of value for DMA_CH11 in the ECIA_RESULT14 register */
#define ECIA_RESULT14_DMA_CH12_Pos            _UINT32_(12)                                         /* (ECIA_RESULT14) DMA CH12 Position */
#define ECIA_RESULT14_DMA_CH12_Msk            (_UINT32_(0x1) << ECIA_RESULT14_DMA_CH12_Pos)        /* (ECIA_RESULT14) DMA CH12 Mask */
#define ECIA_RESULT14_DMA_CH12(value)         (ECIA_RESULT14_DMA_CH12_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH12_Pos)) /* Assignment of value for DMA_CH12 in the ECIA_RESULT14 register */
#define ECIA_RESULT14_DMA_CH13_Pos            _UINT32_(13)                                         /* (ECIA_RESULT14) DMA CH13 Position */
#define ECIA_RESULT14_DMA_CH13_Msk            (_UINT32_(0x1) << ECIA_RESULT14_DMA_CH13_Pos)        /* (ECIA_RESULT14) DMA CH13 Mask */
#define ECIA_RESULT14_DMA_CH13(value)         (ECIA_RESULT14_DMA_CH13_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH13_Pos)) /* Assignment of value for DMA_CH13 in the ECIA_RESULT14 register */
#define ECIA_RESULT14_DMA_CH14_Pos            _UINT32_(14)                                         /* (ECIA_RESULT14) DMA CH14 Position */
#define ECIA_RESULT14_DMA_CH14_Msk            (_UINT32_(0x1) << ECIA_RESULT14_DMA_CH14_Pos)        /* (ECIA_RESULT14) DMA CH14 Mask */
#define ECIA_RESULT14_DMA_CH14(value)         (ECIA_RESULT14_DMA_CH14_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH14_Pos)) /* Assignment of value for DMA_CH14 in the ECIA_RESULT14 register */
#define ECIA_RESULT14_DMA_CH15_Pos            _UINT32_(15)                                         /* (ECIA_RESULT14) DMA CH15 Position */
#define ECIA_RESULT14_DMA_CH15_Msk            (_UINT32_(0x1) << ECIA_RESULT14_DMA_CH15_Pos)        /* (ECIA_RESULT14) DMA CH15 Mask */
#define ECIA_RESULT14_DMA_CH15(value)         (ECIA_RESULT14_DMA_CH15_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH15_Pos)) /* Assignment of value for DMA_CH15 in the ECIA_RESULT14 register */
#define ECIA_RESULT14_DMA_CH16_Pos            _UINT32_(16)                                         /* (ECIA_RESULT14) DMA CH16 Position */
#define ECIA_RESULT14_DMA_CH16_Msk            (_UINT32_(0x1) << ECIA_RESULT14_DMA_CH16_Pos)        /* (ECIA_RESULT14) DMA CH16 Mask */
#define ECIA_RESULT14_DMA_CH16(value)         (ECIA_RESULT14_DMA_CH16_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH16_Pos)) /* Assignment of value for DMA_CH16 in the ECIA_RESULT14 register */
#define ECIA_RESULT14_DMA_CH17_Pos            _UINT32_(17)                                         /* (ECIA_RESULT14) DMA CH17 Position */
#define ECIA_RESULT14_DMA_CH17_Msk            (_UINT32_(0x1) << ECIA_RESULT14_DMA_CH17_Pos)        /* (ECIA_RESULT14) DMA CH17 Mask */
#define ECIA_RESULT14_DMA_CH17(value)         (ECIA_RESULT14_DMA_CH17_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH17_Pos)) /* Assignment of value for DMA_CH17 in the ECIA_RESULT14 register */
#define ECIA_RESULT14_DMA_CH18_Pos            _UINT32_(18)                                         /* (ECIA_RESULT14) DMA CH18 Position */
#define ECIA_RESULT14_DMA_CH18_Msk            (_UINT32_(0x1) << ECIA_RESULT14_DMA_CH18_Pos)        /* (ECIA_RESULT14) DMA CH18 Mask */
#define ECIA_RESULT14_DMA_CH18(value)         (ECIA_RESULT14_DMA_CH18_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH18_Pos)) /* Assignment of value for DMA_CH18 in the ECIA_RESULT14 register */
#define ECIA_RESULT14_DMA_CH19_Pos            _UINT32_(19)                                         /* (ECIA_RESULT14) DMA CH19 Position */
#define ECIA_RESULT14_DMA_CH19_Msk            (_UINT32_(0x1) << ECIA_RESULT14_DMA_CH19_Pos)        /* (ECIA_RESULT14) DMA CH19 Mask */
#define ECIA_RESULT14_DMA_CH19(value)         (ECIA_RESULT14_DMA_CH19_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH19_Pos)) /* Assignment of value for DMA_CH19 in the ECIA_RESULT14 register */
#define ECIA_RESULT14_Msk                     _UINT32_(0x000FFFFF)                                 /* (ECIA_RESULT14) Register Mask  */

#define ECIA_RESULT14_DMA_CH_Pos              _UINT32_(0)                                          /* (ECIA_RESULT14 Position) DMA CHx9 */
#define ECIA_RESULT14_DMA_CH_Msk              (_UINT32_(0xFFFFF) << ECIA_RESULT14_DMA_CH_Pos)      /* (ECIA_RESULT14 Mask) DMA_CH */
#define ECIA_RESULT14_DMA_CH(value)           (ECIA_RESULT14_DMA_CH_Msk & (_UINT32_(value) << ECIA_RESULT14_DMA_CH_Pos)) 

/* -------- ECIA_EN_CLR14 : (ECIA Offset: 0x84) (R/W 32) GIRQ14 ENABLE CLEAR -------- */
#define ECIA_EN_CLR14_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_CLR14) GIRQ14 ENABLE CLEAR  Reset Value */

#define ECIA_EN_CLR14_DMA_CH00_Pos            _UINT32_(0)                                          /* (ECIA_EN_CLR14) DMA CH00 Position */
#define ECIA_EN_CLR14_DMA_CH00_Msk            (_UINT32_(0x1) << ECIA_EN_CLR14_DMA_CH00_Pos)        /* (ECIA_EN_CLR14) DMA CH00 Mask */
#define ECIA_EN_CLR14_DMA_CH00(value)         (ECIA_EN_CLR14_DMA_CH00_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH00_Pos)) /* Assignment of value for DMA_CH00 in the ECIA_EN_CLR14 register */
#define ECIA_EN_CLR14_DMA_CH01_Pos            _UINT32_(1)                                          /* (ECIA_EN_CLR14) DMA CH01 Position */
#define ECIA_EN_CLR14_DMA_CH01_Msk            (_UINT32_(0x1) << ECIA_EN_CLR14_DMA_CH01_Pos)        /* (ECIA_EN_CLR14) DMA CH01 Mask */
#define ECIA_EN_CLR14_DMA_CH01(value)         (ECIA_EN_CLR14_DMA_CH01_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH01_Pos)) /* Assignment of value for DMA_CH01 in the ECIA_EN_CLR14 register */
#define ECIA_EN_CLR14_DMA_CH02_Pos            _UINT32_(2)                                          /* (ECIA_EN_CLR14) DMA CH02 Position */
#define ECIA_EN_CLR14_DMA_CH02_Msk            (_UINT32_(0x1) << ECIA_EN_CLR14_DMA_CH02_Pos)        /* (ECIA_EN_CLR14) DMA CH02 Mask */
#define ECIA_EN_CLR14_DMA_CH02(value)         (ECIA_EN_CLR14_DMA_CH02_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH02_Pos)) /* Assignment of value for DMA_CH02 in the ECIA_EN_CLR14 register */
#define ECIA_EN_CLR14_DMA_CH03_Pos            _UINT32_(3)                                          /* (ECIA_EN_CLR14) DMA CH03 Position */
#define ECIA_EN_CLR14_DMA_CH03_Msk            (_UINT32_(0x1) << ECIA_EN_CLR14_DMA_CH03_Pos)        /* (ECIA_EN_CLR14) DMA CH03 Mask */
#define ECIA_EN_CLR14_DMA_CH03(value)         (ECIA_EN_CLR14_DMA_CH03_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH03_Pos)) /* Assignment of value for DMA_CH03 in the ECIA_EN_CLR14 register */
#define ECIA_EN_CLR14_DMA_CH04_Pos            _UINT32_(4)                                          /* (ECIA_EN_CLR14) DMA CH04 Position */
#define ECIA_EN_CLR14_DMA_CH04_Msk            (_UINT32_(0x1) << ECIA_EN_CLR14_DMA_CH04_Pos)        /* (ECIA_EN_CLR14) DMA CH04 Mask */
#define ECIA_EN_CLR14_DMA_CH04(value)         (ECIA_EN_CLR14_DMA_CH04_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH04_Pos)) /* Assignment of value for DMA_CH04 in the ECIA_EN_CLR14 register */
#define ECIA_EN_CLR14_DMA_CH05_Pos            _UINT32_(5)                                          /* (ECIA_EN_CLR14) DMA CH05 Position */
#define ECIA_EN_CLR14_DMA_CH05_Msk            (_UINT32_(0x1) << ECIA_EN_CLR14_DMA_CH05_Pos)        /* (ECIA_EN_CLR14) DMA CH05 Mask */
#define ECIA_EN_CLR14_DMA_CH05(value)         (ECIA_EN_CLR14_DMA_CH05_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH05_Pos)) /* Assignment of value for DMA_CH05 in the ECIA_EN_CLR14 register */
#define ECIA_EN_CLR14_DMA_CH06_Pos            _UINT32_(6)                                          /* (ECIA_EN_CLR14) DMA CH06 Position */
#define ECIA_EN_CLR14_DMA_CH06_Msk            (_UINT32_(0x1) << ECIA_EN_CLR14_DMA_CH06_Pos)        /* (ECIA_EN_CLR14) DMA CH06 Mask */
#define ECIA_EN_CLR14_DMA_CH06(value)         (ECIA_EN_CLR14_DMA_CH06_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH06_Pos)) /* Assignment of value for DMA_CH06 in the ECIA_EN_CLR14 register */
#define ECIA_EN_CLR14_DMA_CH07_Pos            _UINT32_(7)                                          /* (ECIA_EN_CLR14) DMA CH07 Position */
#define ECIA_EN_CLR14_DMA_CH07_Msk            (_UINT32_(0x1) << ECIA_EN_CLR14_DMA_CH07_Pos)        /* (ECIA_EN_CLR14) DMA CH07 Mask */
#define ECIA_EN_CLR14_DMA_CH07(value)         (ECIA_EN_CLR14_DMA_CH07_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH07_Pos)) /* Assignment of value for DMA_CH07 in the ECIA_EN_CLR14 register */
#define ECIA_EN_CLR14_DMA_CH08_Pos            _UINT32_(8)                                          /* (ECIA_EN_CLR14) DMA CH08 Position */
#define ECIA_EN_CLR14_DMA_CH08_Msk            (_UINT32_(0x1) << ECIA_EN_CLR14_DMA_CH08_Pos)        /* (ECIA_EN_CLR14) DMA CH08 Mask */
#define ECIA_EN_CLR14_DMA_CH08(value)         (ECIA_EN_CLR14_DMA_CH08_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH08_Pos)) /* Assignment of value for DMA_CH08 in the ECIA_EN_CLR14 register */
#define ECIA_EN_CLR14_DMA_CH09_Pos            _UINT32_(9)                                          /* (ECIA_EN_CLR14) DMA CH09 Position */
#define ECIA_EN_CLR14_DMA_CH09_Msk            (_UINT32_(0x1) << ECIA_EN_CLR14_DMA_CH09_Pos)        /* (ECIA_EN_CLR14) DMA CH09 Mask */
#define ECIA_EN_CLR14_DMA_CH09(value)         (ECIA_EN_CLR14_DMA_CH09_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH09_Pos)) /* Assignment of value for DMA_CH09 in the ECIA_EN_CLR14 register */
#define ECIA_EN_CLR14_DMA_CH10_Pos            _UINT32_(10)                                         /* (ECIA_EN_CLR14) DMA CH10 Position */
#define ECIA_EN_CLR14_DMA_CH10_Msk            (_UINT32_(0x1) << ECIA_EN_CLR14_DMA_CH10_Pos)        /* (ECIA_EN_CLR14) DMA CH10 Mask */
#define ECIA_EN_CLR14_DMA_CH10(value)         (ECIA_EN_CLR14_DMA_CH10_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH10_Pos)) /* Assignment of value for DMA_CH10 in the ECIA_EN_CLR14 register */
#define ECIA_EN_CLR14_DMA_CH11_Pos            _UINT32_(11)                                         /* (ECIA_EN_CLR14) DMA CH11 Position */
#define ECIA_EN_CLR14_DMA_CH11_Msk            (_UINT32_(0x1) << ECIA_EN_CLR14_DMA_CH11_Pos)        /* (ECIA_EN_CLR14) DMA CH11 Mask */
#define ECIA_EN_CLR14_DMA_CH11(value)         (ECIA_EN_CLR14_DMA_CH11_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH11_Pos)) /* Assignment of value for DMA_CH11 in the ECIA_EN_CLR14 register */
#define ECIA_EN_CLR14_DMA_CH12_Pos            _UINT32_(12)                                         /* (ECIA_EN_CLR14) DMA CH12 Position */
#define ECIA_EN_CLR14_DMA_CH12_Msk            (_UINT32_(0x1) << ECIA_EN_CLR14_DMA_CH12_Pos)        /* (ECIA_EN_CLR14) DMA CH12 Mask */
#define ECIA_EN_CLR14_DMA_CH12(value)         (ECIA_EN_CLR14_DMA_CH12_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH12_Pos)) /* Assignment of value for DMA_CH12 in the ECIA_EN_CLR14 register */
#define ECIA_EN_CLR14_DMA_CH13_Pos            _UINT32_(13)                                         /* (ECIA_EN_CLR14) DMA CH13 Position */
#define ECIA_EN_CLR14_DMA_CH13_Msk            (_UINT32_(0x1) << ECIA_EN_CLR14_DMA_CH13_Pos)        /* (ECIA_EN_CLR14) DMA CH13 Mask */
#define ECIA_EN_CLR14_DMA_CH13(value)         (ECIA_EN_CLR14_DMA_CH13_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH13_Pos)) /* Assignment of value for DMA_CH13 in the ECIA_EN_CLR14 register */
#define ECIA_EN_CLR14_DMA_CH14_Pos            _UINT32_(14)                                         /* (ECIA_EN_CLR14) DMA CH14 Position */
#define ECIA_EN_CLR14_DMA_CH14_Msk            (_UINT32_(0x1) << ECIA_EN_CLR14_DMA_CH14_Pos)        /* (ECIA_EN_CLR14) DMA CH14 Mask */
#define ECIA_EN_CLR14_DMA_CH14(value)         (ECIA_EN_CLR14_DMA_CH14_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH14_Pos)) /* Assignment of value for DMA_CH14 in the ECIA_EN_CLR14 register */
#define ECIA_EN_CLR14_DMA_CH15_Pos            _UINT32_(15)                                         /* (ECIA_EN_CLR14) DMA CH15 Position */
#define ECIA_EN_CLR14_DMA_CH15_Msk            (_UINT32_(0x1) << ECIA_EN_CLR14_DMA_CH15_Pos)        /* (ECIA_EN_CLR14) DMA CH15 Mask */
#define ECIA_EN_CLR14_DMA_CH15(value)         (ECIA_EN_CLR14_DMA_CH15_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH15_Pos)) /* Assignment of value for DMA_CH15 in the ECIA_EN_CLR14 register */
#define ECIA_EN_CLR14_DMA_CH16_Pos            _UINT32_(16)                                         /* (ECIA_EN_CLR14) DMA CH16 Position */
#define ECIA_EN_CLR14_DMA_CH16_Msk            (_UINT32_(0x1) << ECIA_EN_CLR14_DMA_CH16_Pos)        /* (ECIA_EN_CLR14) DMA CH16 Mask */
#define ECIA_EN_CLR14_DMA_CH16(value)         (ECIA_EN_CLR14_DMA_CH16_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH16_Pos)) /* Assignment of value for DMA_CH16 in the ECIA_EN_CLR14 register */
#define ECIA_EN_CLR14_DMA_CH17_Pos            _UINT32_(17)                                         /* (ECIA_EN_CLR14) DMA CH17 Position */
#define ECIA_EN_CLR14_DMA_CH17_Msk            (_UINT32_(0x1) << ECIA_EN_CLR14_DMA_CH17_Pos)        /* (ECIA_EN_CLR14) DMA CH17 Mask */
#define ECIA_EN_CLR14_DMA_CH17(value)         (ECIA_EN_CLR14_DMA_CH17_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH17_Pos)) /* Assignment of value for DMA_CH17 in the ECIA_EN_CLR14 register */
#define ECIA_EN_CLR14_DMA_CH18_Pos            _UINT32_(18)                                         /* (ECIA_EN_CLR14) DMA CH18 Position */
#define ECIA_EN_CLR14_DMA_CH18_Msk            (_UINT32_(0x1) << ECIA_EN_CLR14_DMA_CH18_Pos)        /* (ECIA_EN_CLR14) DMA CH18 Mask */
#define ECIA_EN_CLR14_DMA_CH18(value)         (ECIA_EN_CLR14_DMA_CH18_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH18_Pos)) /* Assignment of value for DMA_CH18 in the ECIA_EN_CLR14 register */
#define ECIA_EN_CLR14_DMA_CH19_Pos            _UINT32_(19)                                         /* (ECIA_EN_CLR14) DMA CH19 Position */
#define ECIA_EN_CLR14_DMA_CH19_Msk            (_UINT32_(0x1) << ECIA_EN_CLR14_DMA_CH19_Pos)        /* (ECIA_EN_CLR14) DMA CH19 Mask */
#define ECIA_EN_CLR14_DMA_CH19(value)         (ECIA_EN_CLR14_DMA_CH19_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH19_Pos)) /* Assignment of value for DMA_CH19 in the ECIA_EN_CLR14 register */
#define ECIA_EN_CLR14_Msk                     _UINT32_(0x000FFFFF)                                 /* (ECIA_EN_CLR14) Register Mask  */

#define ECIA_EN_CLR14_DMA_CH_Pos              _UINT32_(0)                                          /* (ECIA_EN_CLR14 Position) DMA CHx9 */
#define ECIA_EN_CLR14_DMA_CH_Msk              (_UINT32_(0xFFFFF) << ECIA_EN_CLR14_DMA_CH_Pos)      /* (ECIA_EN_CLR14 Mask) DMA_CH */
#define ECIA_EN_CLR14_DMA_CH(value)           (ECIA_EN_CLR14_DMA_CH_Msk & (_UINT32_(value) << ECIA_EN_CLR14_DMA_CH_Pos)) 

/* -------- ECIA_SRC15 : (ECIA Offset: 0x8C) (R/W 32) GIRQ15 SOURCE -------- */
#define ECIA_SRC15_RESETVALUE                 _UINT32_(0x00)                                       /*  (ECIA_SRC15) GIRQ15 SOURCE  Reset Value */

#define ECIA_SRC15_UART0_Pos                  _UINT32_(0)                                          /* (ECIA_SRC15) UART0 Position */
#define ECIA_SRC15_UART0_Msk                  (_UINT32_(0x1) << ECIA_SRC15_UART0_Pos)              /* (ECIA_SRC15) UART0 Mask */
#define ECIA_SRC15_UART0(value)               (ECIA_SRC15_UART0_Msk & (_UINT32_(value) << ECIA_SRC15_UART0_Pos)) /* Assignment of value for UART0 in the ECIA_SRC15 register */
#define ECIA_SRC15_UART1_Pos                  _UINT32_(1)                                          /* (ECIA_SRC15) UART1 Position */
#define ECIA_SRC15_UART1_Msk                  (_UINT32_(0x1) << ECIA_SRC15_UART1_Pos)              /* (ECIA_SRC15) UART1 Mask */
#define ECIA_SRC15_UART1(value)               (ECIA_SRC15_UART1_Msk & (_UINT32_(value) << ECIA_SRC15_UART1_Pos)) /* Assignment of value for UART1 in the ECIA_SRC15 register */
#define ECIA_SRC15_EMI0_Pos                   _UINT32_(2)                                          /* (ECIA_SRC15) EMI0 Position */
#define ECIA_SRC15_EMI0_Msk                   (_UINT32_(0x1) << ECIA_SRC15_EMI0_Pos)               /* (ECIA_SRC15) EMI0 Mask */
#define ECIA_SRC15_EMI0(value)                (ECIA_SRC15_EMI0_Msk & (_UINT32_(value) << ECIA_SRC15_EMI0_Pos)) /* Assignment of value for EMI0 in the ECIA_SRC15 register */
#define ECIA_SRC15_EMI1_Pos                   _UINT32_(3)                                          /* (ECIA_SRC15) EMI1 Position */
#define ECIA_SRC15_EMI1_Msk                   (_UINT32_(0x1) << ECIA_SRC15_EMI1_Pos)               /* (ECIA_SRC15) EMI1 Mask */
#define ECIA_SRC15_EMI1(value)                (ECIA_SRC15_EMI1_Msk & (_UINT32_(value) << ECIA_SRC15_EMI1_Pos)) /* Assignment of value for EMI1 in the ECIA_SRC15 register */
#define ECIA_SRC15_EMI2_Pos                   _UINT32_(4)                                          /* (ECIA_SRC15) EMI2 Position */
#define ECIA_SRC15_EMI2_Msk                   (_UINT32_(0x1) << ECIA_SRC15_EMI2_Pos)               /* (ECIA_SRC15) EMI2 Mask */
#define ECIA_SRC15_EMI2(value)                (ECIA_SRC15_EMI2_Msk & (_UINT32_(value) << ECIA_SRC15_EMI2_Pos)) /* Assignment of value for EMI2 in the ECIA_SRC15 register */
#define ECIA_SRC15_ACPIEC0_IBF_Pos            _UINT32_(5)                                          /* (ECIA_SRC15) ACPI EC 0 IBF Position */
#define ECIA_SRC15_ACPIEC0_IBF_Msk            (_UINT32_(0x1) << ECIA_SRC15_ACPIEC0_IBF_Pos)        /* (ECIA_SRC15) ACPI EC 0 IBF Mask */
#define ECIA_SRC15_ACPIEC0_IBF(value)         (ECIA_SRC15_ACPIEC0_IBF_Msk & (_UINT32_(value) << ECIA_SRC15_ACPIEC0_IBF_Pos)) /* Assignment of value for ACPIEC0_IBF in the ECIA_SRC15 register */
#define ECIA_SRC15_ACPIEC0_OBE_Pos            _UINT32_(6)                                          /* (ECIA_SRC15) ACPI EC 0 OBE Position */
#define ECIA_SRC15_ACPIEC0_OBE_Msk            (_UINT32_(0x1) << ECIA_SRC15_ACPIEC0_OBE_Pos)        /* (ECIA_SRC15) ACPI EC 0 OBE Mask */
#define ECIA_SRC15_ACPIEC0_OBE(value)         (ECIA_SRC15_ACPIEC0_OBE_Msk & (_UINT32_(value) << ECIA_SRC15_ACPIEC0_OBE_Pos)) /* Assignment of value for ACPIEC0_OBE in the ECIA_SRC15 register */
#define ECIA_SRC15_ACPIEC1_IBF_Pos            _UINT32_(7)                                          /* (ECIA_SRC15) ACPI EC 1 IBF Position */
#define ECIA_SRC15_ACPIEC1_IBF_Msk            (_UINT32_(0x1) << ECIA_SRC15_ACPIEC1_IBF_Pos)        /* (ECIA_SRC15) ACPI EC 1 IBF Mask */
#define ECIA_SRC15_ACPIEC1_IBF(value)         (ECIA_SRC15_ACPIEC1_IBF_Msk & (_UINT32_(value) << ECIA_SRC15_ACPIEC1_IBF_Pos)) /* Assignment of value for ACPIEC1_IBF in the ECIA_SRC15 register */
#define ECIA_SRC15_ACPIEC1_OBE_Pos            _UINT32_(8)                                          /* (ECIA_SRC15) ACPI EC 1 OBE Position */
#define ECIA_SRC15_ACPIEC1_OBE_Msk            (_UINT32_(0x1) << ECIA_SRC15_ACPIEC1_OBE_Pos)        /* (ECIA_SRC15) ACPI EC 1 OBE Mask */
#define ECIA_SRC15_ACPIEC1_OBE(value)         (ECIA_SRC15_ACPIEC1_OBE_Msk & (_UINT32_(value) << ECIA_SRC15_ACPIEC1_OBE_Pos)) /* Assignment of value for ACPIEC1_OBE in the ECIA_SRC15 register */
#define ECIA_SRC15_ACPIEC2_IBF_Pos            _UINT32_(9)                                          /* (ECIA_SRC15) ACPI EC 2 IBF Position */
#define ECIA_SRC15_ACPIEC2_IBF_Msk            (_UINT32_(0x1) << ECIA_SRC15_ACPIEC2_IBF_Pos)        /* (ECIA_SRC15) ACPI EC 2 IBF Mask */
#define ECIA_SRC15_ACPIEC2_IBF(value)         (ECIA_SRC15_ACPIEC2_IBF_Msk & (_UINT32_(value) << ECIA_SRC15_ACPIEC2_IBF_Pos)) /* Assignment of value for ACPIEC2_IBF in the ECIA_SRC15 register */
#define ECIA_SRC15_ACPIEC2_OBE_Pos            _UINT32_(10)                                         /* (ECIA_SRC15) ACPI EC 2 OBE Position */
#define ECIA_SRC15_ACPIEC2_OBE_Msk            (_UINT32_(0x1) << ECIA_SRC15_ACPIEC2_OBE_Pos)        /* (ECIA_SRC15) ACPI EC 2 OBE Mask */
#define ECIA_SRC15_ACPIEC2_OBE(value)         (ECIA_SRC15_ACPIEC2_OBE_Msk & (_UINT32_(value) << ECIA_SRC15_ACPIEC2_OBE_Pos)) /* Assignment of value for ACPIEC2_OBE in the ECIA_SRC15 register */
#define ECIA_SRC15_ACPIEC3_IBF_Pos            _UINT32_(11)                                         /* (ECIA_SRC15) ACPI EC 3 IBF Position */
#define ECIA_SRC15_ACPIEC3_IBF_Msk            (_UINT32_(0x1) << ECIA_SRC15_ACPIEC3_IBF_Pos)        /* (ECIA_SRC15) ACPI EC 3 IBF Mask */
#define ECIA_SRC15_ACPIEC3_IBF(value)         (ECIA_SRC15_ACPIEC3_IBF_Msk & (_UINT32_(value) << ECIA_SRC15_ACPIEC3_IBF_Pos)) /* Assignment of value for ACPIEC3_IBF in the ECIA_SRC15 register */
#define ECIA_SRC15_ACPIEC3_OBE_Pos            _UINT32_(12)                                         /* (ECIA_SRC15) ACPI EC 3 OBE Position */
#define ECIA_SRC15_ACPIEC3_OBE_Msk            (_UINT32_(0x1) << ECIA_SRC15_ACPIEC3_OBE_Pos)        /* (ECIA_SRC15) ACPI EC 3 OBE Mask */
#define ECIA_SRC15_ACPIEC3_OBE(value)         (ECIA_SRC15_ACPIEC3_OBE_Msk & (_UINT32_(value) << ECIA_SRC15_ACPIEC3_OBE_Pos)) /* Assignment of value for ACPIEC3_OBE in the ECIA_SRC15 register */
#define ECIA_SRC15_ACPIEC4_IBF_Pos            _UINT32_(13)                                         /* (ECIA_SRC15) ACPI EC 4 IBF Position */
#define ECIA_SRC15_ACPIEC4_IBF_Msk            (_UINT32_(0x1) << ECIA_SRC15_ACPIEC4_IBF_Pos)        /* (ECIA_SRC15) ACPI EC 4 IBF Mask */
#define ECIA_SRC15_ACPIEC4_IBF(value)         (ECIA_SRC15_ACPIEC4_IBF_Msk & (_UINT32_(value) << ECIA_SRC15_ACPIEC4_IBF_Pos)) /* Assignment of value for ACPIEC4_IBF in the ECIA_SRC15 register */
#define ECIA_SRC15_ACPIEC4_OBE_Pos            _UINT32_(14)                                         /* (ECIA_SRC15) ACPI EC 4 OBE Position */
#define ECIA_SRC15_ACPIEC4_OBE_Msk            (_UINT32_(0x1) << ECIA_SRC15_ACPIEC4_OBE_Pos)        /* (ECIA_SRC15) ACPI EC 4 OBE Mask */
#define ECIA_SRC15_ACPIEC4_OBE(value)         (ECIA_SRC15_ACPIEC4_OBE_Msk & (_UINT32_(value) << ECIA_SRC15_ACPIEC4_OBE_Pos)) /* Assignment of value for ACPIEC4_OBE in the ECIA_SRC15 register */
#define ECIA_SRC15_ACPIPM1_CTL_Pos            _UINT32_(15)                                         /* (ECIA_SRC15) ACPI PM1 CTL Position */
#define ECIA_SRC15_ACPIPM1_CTL_Msk            (_UINT32_(0x1) << ECIA_SRC15_ACPIPM1_CTL_Pos)        /* (ECIA_SRC15) ACPI PM1 CTL Mask */
#define ECIA_SRC15_ACPIPM1_CTL(value)         (ECIA_SRC15_ACPIPM1_CTL_Msk & (_UINT32_(value) << ECIA_SRC15_ACPIPM1_CTL_Pos)) /* Assignment of value for ACPIPM1_CTL in the ECIA_SRC15 register */
#define ECIA_SRC15_ACPIPM1_EN_Pos             _UINT32_(16)                                         /* (ECIA_SRC15) ACPI PM1 EN Position */
#define ECIA_SRC15_ACPIPM1_EN_Msk             (_UINT32_(0x1) << ECIA_SRC15_ACPIPM1_EN_Pos)         /* (ECIA_SRC15) ACPI PM1 EN Mask */
#define ECIA_SRC15_ACPIPM1_EN(value)          (ECIA_SRC15_ACPIPM1_EN_Msk & (_UINT32_(value) << ECIA_SRC15_ACPIPM1_EN_Pos)) /* Assignment of value for ACPIPM1_EN in the ECIA_SRC15 register */
#define ECIA_SRC15_ACPIPM1_STS_Pos            _UINT32_(17)                                         /* (ECIA_SRC15) ACPI PM1 STS Position */
#define ECIA_SRC15_ACPIPM1_STS_Msk            (_UINT32_(0x1) << ECIA_SRC15_ACPIPM1_STS_Pos)        /* (ECIA_SRC15) ACPI PM1 STS Mask */
#define ECIA_SRC15_ACPIPM1_STS(value)         (ECIA_SRC15_ACPIPM1_STS_Msk & (_UINT32_(value) << ECIA_SRC15_ACPIPM1_STS_Pos)) /* Assignment of value for ACPIPM1_STS in the ECIA_SRC15 register */
#define ECIA_SRC15_KBD_OBE_Pos                _UINT32_(18)                                         /* (ECIA_SRC15) KBD OBE Position */
#define ECIA_SRC15_KBD_OBE_Msk                (_UINT32_(0x1) << ECIA_SRC15_KBD_OBE_Pos)            /* (ECIA_SRC15) KBD OBE Mask */
#define ECIA_SRC15_KBD_OBE(value)             (ECIA_SRC15_KBD_OBE_Msk & (_UINT32_(value) << ECIA_SRC15_KBD_OBE_Pos)) /* Assignment of value for KBD_OBE in the ECIA_SRC15 register */
#define ECIA_SRC15_KBD_IBF_Pos                _UINT32_(19)                                         /* (ECIA_SRC15) KBD IBF Position */
#define ECIA_SRC15_KBD_IBF_Msk                (_UINT32_(0x1) << ECIA_SRC15_KBD_IBF_Pos)            /* (ECIA_SRC15) KBD IBF Mask */
#define ECIA_SRC15_KBD_IBF(value)             (ECIA_SRC15_KBD_IBF_Msk & (_UINT32_(value) << ECIA_SRC15_KBD_IBF_Pos)) /* Assignment of value for KBD_IBF in the ECIA_SRC15 register */
#define ECIA_SRC15_MBX_Pos                    _UINT32_(20)                                         /* (ECIA_SRC15) MailBox Position */
#define ECIA_SRC15_MBX_Msk                    (_UINT32_(0x1) << ECIA_SRC15_MBX_Pos)                /* (ECIA_SRC15) MailBox Mask */
#define ECIA_SRC15_MBX(value)                 (ECIA_SRC15_MBX_Msk & (_UINT32_(value) << ECIA_SRC15_MBX_Pos)) /* Assignment of value for MBX in the ECIA_SRC15 register */
#define ECIA_SRC15_PORT80_BDP_Pos             _UINT32_(22)                                         /* (ECIA_SRC15) Port80 Debug Position */
#define ECIA_SRC15_PORT80_BDP_Msk             (_UINT32_(0x1) << ECIA_SRC15_PORT80_BDP_Pos)         /* (ECIA_SRC15) Port80 Debug Mask */
#define ECIA_SRC15_PORT80_BDP(value)          (ECIA_SRC15_PORT80_BDP_Msk & (_UINT32_(value) << ECIA_SRC15_PORT80_BDP_Pos)) /* Assignment of value for PORT80_BDP in the ECIA_SRC15 register */
#define ECIA_SRC15_UART2_Pos                  _UINT32_(25)                                         /* (ECIA_SRC15) UART2 Position */
#define ECIA_SRC15_UART2_Msk                  (_UINT32_(0x1) << ECIA_SRC15_UART2_Pos)              /* (ECIA_SRC15) UART2 Mask */
#define ECIA_SRC15_UART2(value)               (ECIA_SRC15_UART2_Msk & (_UINT32_(value) << ECIA_SRC15_UART2_Pos)) /* Assignment of value for UART2 in the ECIA_SRC15 register */
#define ECIA_SRC15_UART3_Pos                  _UINT32_(26)                                         /* (ECIA_SRC15) UART3 Position */
#define ECIA_SRC15_UART3_Msk                  (_UINT32_(0x1) << ECIA_SRC15_UART3_Pos)              /* (ECIA_SRC15) UART3 Mask */
#define ECIA_SRC15_UART3(value)               (ECIA_SRC15_UART3_Msk & (_UINT32_(value) << ECIA_SRC15_UART3_Pos)) /* Assignment of value for UART3 in the ECIA_SRC15 register */
#define ECIA_SRC15_Msk                        _UINT32_(0x065FFFFF)                                 /* (ECIA_SRC15) Register Mask  */

#define ECIA_SRC15_EMI_Pos                    _UINT32_(2)                                          /* (ECIA_SRC15 Position) EMIx */
#define ECIA_SRC15_EMI_Msk                    (_UINT32_(0x7) << ECIA_SRC15_EMI_Pos)                /* (ECIA_SRC15 Mask) EMI */
#define ECIA_SRC15_EMI(value)                 (ECIA_SRC15_EMI_Msk & (_UINT32_(value) << ECIA_SRC15_EMI_Pos)) 

/* -------- ECIA_EN_SET15 : (ECIA Offset: 0x90) (R/W 32) GIRQ15 ENABLE SET -------- */
#define ECIA_EN_SET15_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_SET15) GIRQ15 ENABLE SET  Reset Value */

#define ECIA_EN_SET15_UART0_Pos               _UINT32_(0)                                          /* (ECIA_EN_SET15) UART0 Position */
#define ECIA_EN_SET15_UART0_Msk               (_UINT32_(0x1) << ECIA_EN_SET15_UART0_Pos)           /* (ECIA_EN_SET15) UART0 Mask */
#define ECIA_EN_SET15_UART0(value)            (ECIA_EN_SET15_UART0_Msk & (_UINT32_(value) << ECIA_EN_SET15_UART0_Pos)) /* Assignment of value for UART0 in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_UART1_Pos               _UINT32_(1)                                          /* (ECIA_EN_SET15) UART1 Position */
#define ECIA_EN_SET15_UART1_Msk               (_UINT32_(0x1) << ECIA_EN_SET15_UART1_Pos)           /* (ECIA_EN_SET15) UART1 Mask */
#define ECIA_EN_SET15_UART1(value)            (ECIA_EN_SET15_UART1_Msk & (_UINT32_(value) << ECIA_EN_SET15_UART1_Pos)) /* Assignment of value for UART1 in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_EMI0_Pos                _UINT32_(2)                                          /* (ECIA_EN_SET15) EMI0 Position */
#define ECIA_EN_SET15_EMI0_Msk                (_UINT32_(0x1) << ECIA_EN_SET15_EMI0_Pos)            /* (ECIA_EN_SET15) EMI0 Mask */
#define ECIA_EN_SET15_EMI0(value)             (ECIA_EN_SET15_EMI0_Msk & (_UINT32_(value) << ECIA_EN_SET15_EMI0_Pos)) /* Assignment of value for EMI0 in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_EMI1_Pos                _UINT32_(3)                                          /* (ECIA_EN_SET15) EMI1 Position */
#define ECIA_EN_SET15_EMI1_Msk                (_UINT32_(0x1) << ECIA_EN_SET15_EMI1_Pos)            /* (ECIA_EN_SET15) EMI1 Mask */
#define ECIA_EN_SET15_EMI1(value)             (ECIA_EN_SET15_EMI1_Msk & (_UINT32_(value) << ECIA_EN_SET15_EMI1_Pos)) /* Assignment of value for EMI1 in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_EMI2_Pos                _UINT32_(4)                                          /* (ECIA_EN_SET15) EMI2 Position */
#define ECIA_EN_SET15_EMI2_Msk                (_UINT32_(0x1) << ECIA_EN_SET15_EMI2_Pos)            /* (ECIA_EN_SET15) EMI2 Mask */
#define ECIA_EN_SET15_EMI2(value)             (ECIA_EN_SET15_EMI2_Msk & (_UINT32_(value) << ECIA_EN_SET15_EMI2_Pos)) /* Assignment of value for EMI2 in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_ACPIEC0_IBF_Pos         _UINT32_(5)                                          /* (ECIA_EN_SET15) ACPI EC 0 IBF Position */
#define ECIA_EN_SET15_ACPIEC0_IBF_Msk         (_UINT32_(0x1) << ECIA_EN_SET15_ACPIEC0_IBF_Pos)     /* (ECIA_EN_SET15) ACPI EC 0 IBF Mask */
#define ECIA_EN_SET15_ACPIEC0_IBF(value)      (ECIA_EN_SET15_ACPIEC0_IBF_Msk & (_UINT32_(value) << ECIA_EN_SET15_ACPIEC0_IBF_Pos)) /* Assignment of value for ACPIEC0_IBF in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_ACPIEC0_OBE_Pos         _UINT32_(6)                                          /* (ECIA_EN_SET15) ACPI EC 0 OBE Position */
#define ECIA_EN_SET15_ACPIEC0_OBE_Msk         (_UINT32_(0x1) << ECIA_EN_SET15_ACPIEC0_OBE_Pos)     /* (ECIA_EN_SET15) ACPI EC 0 OBE Mask */
#define ECIA_EN_SET15_ACPIEC0_OBE(value)      (ECIA_EN_SET15_ACPIEC0_OBE_Msk & (_UINT32_(value) << ECIA_EN_SET15_ACPIEC0_OBE_Pos)) /* Assignment of value for ACPIEC0_OBE in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_ACPIEC1_IBF_Pos         _UINT32_(7)                                          /* (ECIA_EN_SET15) ACPI EC 1 IBF Position */
#define ECIA_EN_SET15_ACPIEC1_IBF_Msk         (_UINT32_(0x1) << ECIA_EN_SET15_ACPIEC1_IBF_Pos)     /* (ECIA_EN_SET15) ACPI EC 1 IBF Mask */
#define ECIA_EN_SET15_ACPIEC1_IBF(value)      (ECIA_EN_SET15_ACPIEC1_IBF_Msk & (_UINT32_(value) << ECIA_EN_SET15_ACPIEC1_IBF_Pos)) /* Assignment of value for ACPIEC1_IBF in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_ACPIEC1_OBE_Pos         _UINT32_(8)                                          /* (ECIA_EN_SET15) ACPI EC 1 OBE Position */
#define ECIA_EN_SET15_ACPIEC1_OBE_Msk         (_UINT32_(0x1) << ECIA_EN_SET15_ACPIEC1_OBE_Pos)     /* (ECIA_EN_SET15) ACPI EC 1 OBE Mask */
#define ECIA_EN_SET15_ACPIEC1_OBE(value)      (ECIA_EN_SET15_ACPIEC1_OBE_Msk & (_UINT32_(value) << ECIA_EN_SET15_ACPIEC1_OBE_Pos)) /* Assignment of value for ACPIEC1_OBE in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_ACPIEC2_IBF_Pos         _UINT32_(9)                                          /* (ECIA_EN_SET15) ACPI EC 2 IBF Position */
#define ECIA_EN_SET15_ACPIEC2_IBF_Msk         (_UINT32_(0x1) << ECIA_EN_SET15_ACPIEC2_IBF_Pos)     /* (ECIA_EN_SET15) ACPI EC 2 IBF Mask */
#define ECIA_EN_SET15_ACPIEC2_IBF(value)      (ECIA_EN_SET15_ACPIEC2_IBF_Msk & (_UINT32_(value) << ECIA_EN_SET15_ACPIEC2_IBF_Pos)) /* Assignment of value for ACPIEC2_IBF in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_ACPIEC2_OBE_Pos         _UINT32_(10)                                         /* (ECIA_EN_SET15) ACPI EC 2 OBE Position */
#define ECIA_EN_SET15_ACPIEC2_OBE_Msk         (_UINT32_(0x1) << ECIA_EN_SET15_ACPIEC2_OBE_Pos)     /* (ECIA_EN_SET15) ACPI EC 2 OBE Mask */
#define ECIA_EN_SET15_ACPIEC2_OBE(value)      (ECIA_EN_SET15_ACPIEC2_OBE_Msk & (_UINT32_(value) << ECIA_EN_SET15_ACPIEC2_OBE_Pos)) /* Assignment of value for ACPIEC2_OBE in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_ACPIEC3_IBF_Pos         _UINT32_(11)                                         /* (ECIA_EN_SET15) ACPI EC 3 IBF Position */
#define ECIA_EN_SET15_ACPIEC3_IBF_Msk         (_UINT32_(0x1) << ECIA_EN_SET15_ACPIEC3_IBF_Pos)     /* (ECIA_EN_SET15) ACPI EC 3 IBF Mask */
#define ECIA_EN_SET15_ACPIEC3_IBF(value)      (ECIA_EN_SET15_ACPIEC3_IBF_Msk & (_UINT32_(value) << ECIA_EN_SET15_ACPIEC3_IBF_Pos)) /* Assignment of value for ACPIEC3_IBF in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_ACPIEC3_OBE_Pos         _UINT32_(12)                                         /* (ECIA_EN_SET15) ACPI EC 3 OBE Position */
#define ECIA_EN_SET15_ACPIEC3_OBE_Msk         (_UINT32_(0x1) << ECIA_EN_SET15_ACPIEC3_OBE_Pos)     /* (ECIA_EN_SET15) ACPI EC 3 OBE Mask */
#define ECIA_EN_SET15_ACPIEC3_OBE(value)      (ECIA_EN_SET15_ACPIEC3_OBE_Msk & (_UINT32_(value) << ECIA_EN_SET15_ACPIEC3_OBE_Pos)) /* Assignment of value for ACPIEC3_OBE in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_ACPIEC4_IBF_Pos         _UINT32_(13)                                         /* (ECIA_EN_SET15) ACPI EC 4 IBF Position */
#define ECIA_EN_SET15_ACPIEC4_IBF_Msk         (_UINT32_(0x1) << ECIA_EN_SET15_ACPIEC4_IBF_Pos)     /* (ECIA_EN_SET15) ACPI EC 4 IBF Mask */
#define ECIA_EN_SET15_ACPIEC4_IBF(value)      (ECIA_EN_SET15_ACPIEC4_IBF_Msk & (_UINT32_(value) << ECIA_EN_SET15_ACPIEC4_IBF_Pos)) /* Assignment of value for ACPIEC4_IBF in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_ACPIEC4_OBE_Pos         _UINT32_(14)                                         /* (ECIA_EN_SET15) ACPI EC 4 OBE Position */
#define ECIA_EN_SET15_ACPIEC4_OBE_Msk         (_UINT32_(0x1) << ECIA_EN_SET15_ACPIEC4_OBE_Pos)     /* (ECIA_EN_SET15) ACPI EC 4 OBE Mask */
#define ECIA_EN_SET15_ACPIEC4_OBE(value)      (ECIA_EN_SET15_ACPIEC4_OBE_Msk & (_UINT32_(value) << ECIA_EN_SET15_ACPIEC4_OBE_Pos)) /* Assignment of value for ACPIEC4_OBE in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_ACPIPM1_CTL_Pos         _UINT32_(15)                                         /* (ECIA_EN_SET15) ACPI PM1 CTL Position */
#define ECIA_EN_SET15_ACPIPM1_CTL_Msk         (_UINT32_(0x1) << ECIA_EN_SET15_ACPIPM1_CTL_Pos)     /* (ECIA_EN_SET15) ACPI PM1 CTL Mask */
#define ECIA_EN_SET15_ACPIPM1_CTL(value)      (ECIA_EN_SET15_ACPIPM1_CTL_Msk & (_UINT32_(value) << ECIA_EN_SET15_ACPIPM1_CTL_Pos)) /* Assignment of value for ACPIPM1_CTL in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_ACPIPM1_EN_Pos          _UINT32_(16)                                         /* (ECIA_EN_SET15) ACPI PM1 EN Position */
#define ECIA_EN_SET15_ACPIPM1_EN_Msk          (_UINT32_(0x1) << ECIA_EN_SET15_ACPIPM1_EN_Pos)      /* (ECIA_EN_SET15) ACPI PM1 EN Mask */
#define ECIA_EN_SET15_ACPIPM1_EN(value)       (ECIA_EN_SET15_ACPIPM1_EN_Msk & (_UINT32_(value) << ECIA_EN_SET15_ACPIPM1_EN_Pos)) /* Assignment of value for ACPIPM1_EN in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_ACPIPM1_STS_Pos         _UINT32_(17)                                         /* (ECIA_EN_SET15) ACPI PM1 STS Position */
#define ECIA_EN_SET15_ACPIPM1_STS_Msk         (_UINT32_(0x1) << ECIA_EN_SET15_ACPIPM1_STS_Pos)     /* (ECIA_EN_SET15) ACPI PM1 STS Mask */
#define ECIA_EN_SET15_ACPIPM1_STS(value)      (ECIA_EN_SET15_ACPIPM1_STS_Msk & (_UINT32_(value) << ECIA_EN_SET15_ACPIPM1_STS_Pos)) /* Assignment of value for ACPIPM1_STS in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_KBD_OBE_Pos             _UINT32_(18)                                         /* (ECIA_EN_SET15) KBD OBE Position */
#define ECIA_EN_SET15_KBD_OBE_Msk             (_UINT32_(0x1) << ECIA_EN_SET15_KBD_OBE_Pos)         /* (ECIA_EN_SET15) KBD OBE Mask */
#define ECIA_EN_SET15_KBD_OBE(value)          (ECIA_EN_SET15_KBD_OBE_Msk & (_UINT32_(value) << ECIA_EN_SET15_KBD_OBE_Pos)) /* Assignment of value for KBD_OBE in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_KBD_IBF_Pos             _UINT32_(19)                                         /* (ECIA_EN_SET15) KBD IBF Position */
#define ECIA_EN_SET15_KBD_IBF_Msk             (_UINT32_(0x1) << ECIA_EN_SET15_KBD_IBF_Pos)         /* (ECIA_EN_SET15) KBD IBF Mask */
#define ECIA_EN_SET15_KBD_IBF(value)          (ECIA_EN_SET15_KBD_IBF_Msk & (_UINT32_(value) << ECIA_EN_SET15_KBD_IBF_Pos)) /* Assignment of value for KBD_IBF in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_MBX_Pos                 _UINT32_(20)                                         /* (ECIA_EN_SET15) MailBox Position */
#define ECIA_EN_SET15_MBX_Msk                 (_UINT32_(0x1) << ECIA_EN_SET15_MBX_Pos)             /* (ECIA_EN_SET15) MailBox Mask */
#define ECIA_EN_SET15_MBX(value)              (ECIA_EN_SET15_MBX_Msk & (_UINT32_(value) << ECIA_EN_SET15_MBX_Pos)) /* Assignment of value for MBX in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_PORT80_BDP_Pos          _UINT32_(22)                                         /* (ECIA_EN_SET15) Port80 Debug Position */
#define ECIA_EN_SET15_PORT80_BDP_Msk          (_UINT32_(0x1) << ECIA_EN_SET15_PORT80_BDP_Pos)      /* (ECIA_EN_SET15) Port80 Debug Mask */
#define ECIA_EN_SET15_PORT80_BDP(value)       (ECIA_EN_SET15_PORT80_BDP_Msk & (_UINT32_(value) << ECIA_EN_SET15_PORT80_BDP_Pos)) /* Assignment of value for PORT80_BDP in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_UART2_Pos               _UINT32_(25)                                         /* (ECIA_EN_SET15) UART2 Position */
#define ECIA_EN_SET15_UART2_Msk               (_UINT32_(0x1) << ECIA_EN_SET15_UART2_Pos)           /* (ECIA_EN_SET15) UART2 Mask */
#define ECIA_EN_SET15_UART2(value)            (ECIA_EN_SET15_UART2_Msk & (_UINT32_(value) << ECIA_EN_SET15_UART2_Pos)) /* Assignment of value for UART2 in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_UART3_Pos               _UINT32_(26)                                         /* (ECIA_EN_SET15) UART3 Position */
#define ECIA_EN_SET15_UART3_Msk               (_UINT32_(0x1) << ECIA_EN_SET15_UART3_Pos)           /* (ECIA_EN_SET15) UART3 Mask */
#define ECIA_EN_SET15_UART3(value)            (ECIA_EN_SET15_UART3_Msk & (_UINT32_(value) << ECIA_EN_SET15_UART3_Pos)) /* Assignment of value for UART3 in the ECIA_EN_SET15 register */
#define ECIA_EN_SET15_Msk                     _UINT32_(0x065FFFFF)                                 /* (ECIA_EN_SET15) Register Mask  */

#define ECIA_EN_SET15_EMI_Pos                 _UINT32_(2)                                          /* (ECIA_EN_SET15 Position) EMIx */
#define ECIA_EN_SET15_EMI_Msk                 (_UINT32_(0x7) << ECIA_EN_SET15_EMI_Pos)             /* (ECIA_EN_SET15 Mask) EMI */
#define ECIA_EN_SET15_EMI(value)              (ECIA_EN_SET15_EMI_Msk & (_UINT32_(value) << ECIA_EN_SET15_EMI_Pos)) 

/* -------- ECIA_RESULT15 : (ECIA Offset: 0x94) ( R/ 32) GIRQ15 RESULT -------- */
#define ECIA_RESULT15_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_RESULT15) GIRQ15 RESULT  Reset Value */

#define ECIA_RESULT15_UART0_Pos               _UINT32_(0)                                          /* (ECIA_RESULT15) UART0 Position */
#define ECIA_RESULT15_UART0_Msk               (_UINT32_(0x1) << ECIA_RESULT15_UART0_Pos)           /* (ECIA_RESULT15) UART0 Mask */
#define ECIA_RESULT15_UART0(value)            (ECIA_RESULT15_UART0_Msk & (_UINT32_(value) << ECIA_RESULT15_UART0_Pos)) /* Assignment of value for UART0 in the ECIA_RESULT15 register */
#define ECIA_RESULT15_UART1_Pos               _UINT32_(1)                                          /* (ECIA_RESULT15) UART1 Position */
#define ECIA_RESULT15_UART1_Msk               (_UINT32_(0x1) << ECIA_RESULT15_UART1_Pos)           /* (ECIA_RESULT15) UART1 Mask */
#define ECIA_RESULT15_UART1(value)            (ECIA_RESULT15_UART1_Msk & (_UINT32_(value) << ECIA_RESULT15_UART1_Pos)) /* Assignment of value for UART1 in the ECIA_RESULT15 register */
#define ECIA_RESULT15_EMI0_Pos                _UINT32_(2)                                          /* (ECIA_RESULT15) EMI0 Position */
#define ECIA_RESULT15_EMI0_Msk                (_UINT32_(0x1) << ECIA_RESULT15_EMI0_Pos)            /* (ECIA_RESULT15) EMI0 Mask */
#define ECIA_RESULT15_EMI0(value)             (ECIA_RESULT15_EMI0_Msk & (_UINT32_(value) << ECIA_RESULT15_EMI0_Pos)) /* Assignment of value for EMI0 in the ECIA_RESULT15 register */
#define ECIA_RESULT15_EMI1_Pos                _UINT32_(3)                                          /* (ECIA_RESULT15) EMI1 Position */
#define ECIA_RESULT15_EMI1_Msk                (_UINT32_(0x1) << ECIA_RESULT15_EMI1_Pos)            /* (ECIA_RESULT15) EMI1 Mask */
#define ECIA_RESULT15_EMI1(value)             (ECIA_RESULT15_EMI1_Msk & (_UINT32_(value) << ECIA_RESULT15_EMI1_Pos)) /* Assignment of value for EMI1 in the ECIA_RESULT15 register */
#define ECIA_RESULT15_EMI2_Pos                _UINT32_(4)                                          /* (ECIA_RESULT15) EMI2 Position */
#define ECIA_RESULT15_EMI2_Msk                (_UINT32_(0x1) << ECIA_RESULT15_EMI2_Pos)            /* (ECIA_RESULT15) EMI2 Mask */
#define ECIA_RESULT15_EMI2(value)             (ECIA_RESULT15_EMI2_Msk & (_UINT32_(value) << ECIA_RESULT15_EMI2_Pos)) /* Assignment of value for EMI2 in the ECIA_RESULT15 register */
#define ECIA_RESULT15_ACPIEC0_IBF_Pos         _UINT32_(5)                                          /* (ECIA_RESULT15) ACPI EC 0 IBF Position */
#define ECIA_RESULT15_ACPIEC0_IBF_Msk         (_UINT32_(0x1) << ECIA_RESULT15_ACPIEC0_IBF_Pos)     /* (ECIA_RESULT15) ACPI EC 0 IBF Mask */
#define ECIA_RESULT15_ACPIEC0_IBF(value)      (ECIA_RESULT15_ACPIEC0_IBF_Msk & (_UINT32_(value) << ECIA_RESULT15_ACPIEC0_IBF_Pos)) /* Assignment of value for ACPIEC0_IBF in the ECIA_RESULT15 register */
#define ECIA_RESULT15_ACPIEC0_OBE_Pos         _UINT32_(6)                                          /* (ECIA_RESULT15) ACPI EC 0 OBE Position */
#define ECIA_RESULT15_ACPIEC0_OBE_Msk         (_UINT32_(0x1) << ECIA_RESULT15_ACPIEC0_OBE_Pos)     /* (ECIA_RESULT15) ACPI EC 0 OBE Mask */
#define ECIA_RESULT15_ACPIEC0_OBE(value)      (ECIA_RESULT15_ACPIEC0_OBE_Msk & (_UINT32_(value) << ECIA_RESULT15_ACPIEC0_OBE_Pos)) /* Assignment of value for ACPIEC0_OBE in the ECIA_RESULT15 register */
#define ECIA_RESULT15_ACPIEC1_IBF_Pos         _UINT32_(7)                                          /* (ECIA_RESULT15) ACPI EC 1 IBF Position */
#define ECIA_RESULT15_ACPIEC1_IBF_Msk         (_UINT32_(0x1) << ECIA_RESULT15_ACPIEC1_IBF_Pos)     /* (ECIA_RESULT15) ACPI EC 1 IBF Mask */
#define ECIA_RESULT15_ACPIEC1_IBF(value)      (ECIA_RESULT15_ACPIEC1_IBF_Msk & (_UINT32_(value) << ECIA_RESULT15_ACPIEC1_IBF_Pos)) /* Assignment of value for ACPIEC1_IBF in the ECIA_RESULT15 register */
#define ECIA_RESULT15_ACPIEC1_OBE_Pos         _UINT32_(8)                                          /* (ECIA_RESULT15) ACPI EC 1 OBE Position */
#define ECIA_RESULT15_ACPIEC1_OBE_Msk         (_UINT32_(0x1) << ECIA_RESULT15_ACPIEC1_OBE_Pos)     /* (ECIA_RESULT15) ACPI EC 1 OBE Mask */
#define ECIA_RESULT15_ACPIEC1_OBE(value)      (ECIA_RESULT15_ACPIEC1_OBE_Msk & (_UINT32_(value) << ECIA_RESULT15_ACPIEC1_OBE_Pos)) /* Assignment of value for ACPIEC1_OBE in the ECIA_RESULT15 register */
#define ECIA_RESULT15_ACPIEC2_IBF_Pos         _UINT32_(9)                                          /* (ECIA_RESULT15) ACPI EC 2 IBF Position */
#define ECIA_RESULT15_ACPIEC2_IBF_Msk         (_UINT32_(0x1) << ECIA_RESULT15_ACPIEC2_IBF_Pos)     /* (ECIA_RESULT15) ACPI EC 2 IBF Mask */
#define ECIA_RESULT15_ACPIEC2_IBF(value)      (ECIA_RESULT15_ACPIEC2_IBF_Msk & (_UINT32_(value) << ECIA_RESULT15_ACPIEC2_IBF_Pos)) /* Assignment of value for ACPIEC2_IBF in the ECIA_RESULT15 register */
#define ECIA_RESULT15_ACPIEC2_OBE_Pos         _UINT32_(10)                                         /* (ECIA_RESULT15) ACPI EC 2 OBE Position */
#define ECIA_RESULT15_ACPIEC2_OBE_Msk         (_UINT32_(0x1) << ECIA_RESULT15_ACPIEC2_OBE_Pos)     /* (ECIA_RESULT15) ACPI EC 2 OBE Mask */
#define ECIA_RESULT15_ACPIEC2_OBE(value)      (ECIA_RESULT15_ACPIEC2_OBE_Msk & (_UINT32_(value) << ECIA_RESULT15_ACPIEC2_OBE_Pos)) /* Assignment of value for ACPIEC2_OBE in the ECIA_RESULT15 register */
#define ECIA_RESULT15_ACPIEC3_IBF_Pos         _UINT32_(11)                                         /* (ECIA_RESULT15) ACPI EC 3 IBF Position */
#define ECIA_RESULT15_ACPIEC3_IBF_Msk         (_UINT32_(0x1) << ECIA_RESULT15_ACPIEC3_IBF_Pos)     /* (ECIA_RESULT15) ACPI EC 3 IBF Mask */
#define ECIA_RESULT15_ACPIEC3_IBF(value)      (ECIA_RESULT15_ACPIEC3_IBF_Msk & (_UINT32_(value) << ECIA_RESULT15_ACPIEC3_IBF_Pos)) /* Assignment of value for ACPIEC3_IBF in the ECIA_RESULT15 register */
#define ECIA_RESULT15_ACPIEC3_OBE_Pos         _UINT32_(12)                                         /* (ECIA_RESULT15) ACPI EC 3 OBE Position */
#define ECIA_RESULT15_ACPIEC3_OBE_Msk         (_UINT32_(0x1) << ECIA_RESULT15_ACPIEC3_OBE_Pos)     /* (ECIA_RESULT15) ACPI EC 3 OBE Mask */
#define ECIA_RESULT15_ACPIEC3_OBE(value)      (ECIA_RESULT15_ACPIEC3_OBE_Msk & (_UINT32_(value) << ECIA_RESULT15_ACPIEC3_OBE_Pos)) /* Assignment of value for ACPIEC3_OBE in the ECIA_RESULT15 register */
#define ECIA_RESULT15_ACPIEC4_IBF_Pos         _UINT32_(13)                                         /* (ECIA_RESULT15) ACPI EC 4 IBF Position */
#define ECIA_RESULT15_ACPIEC4_IBF_Msk         (_UINT32_(0x1) << ECIA_RESULT15_ACPIEC4_IBF_Pos)     /* (ECIA_RESULT15) ACPI EC 4 IBF Mask */
#define ECIA_RESULT15_ACPIEC4_IBF(value)      (ECIA_RESULT15_ACPIEC4_IBF_Msk & (_UINT32_(value) << ECIA_RESULT15_ACPIEC4_IBF_Pos)) /* Assignment of value for ACPIEC4_IBF in the ECIA_RESULT15 register */
#define ECIA_RESULT15_ACPIEC4_OBE_Pos         _UINT32_(14)                                         /* (ECIA_RESULT15) ACPI EC 4 OBE Position */
#define ECIA_RESULT15_ACPIEC4_OBE_Msk         (_UINT32_(0x1) << ECIA_RESULT15_ACPIEC4_OBE_Pos)     /* (ECIA_RESULT15) ACPI EC 4 OBE Mask */
#define ECIA_RESULT15_ACPIEC4_OBE(value)      (ECIA_RESULT15_ACPIEC4_OBE_Msk & (_UINT32_(value) << ECIA_RESULT15_ACPIEC4_OBE_Pos)) /* Assignment of value for ACPIEC4_OBE in the ECIA_RESULT15 register */
#define ECIA_RESULT15_ACPIPM1_CTL_Pos         _UINT32_(15)                                         /* (ECIA_RESULT15) ACPI PM1 CTL Position */
#define ECIA_RESULT15_ACPIPM1_CTL_Msk         (_UINT32_(0x1) << ECIA_RESULT15_ACPIPM1_CTL_Pos)     /* (ECIA_RESULT15) ACPI PM1 CTL Mask */
#define ECIA_RESULT15_ACPIPM1_CTL(value)      (ECIA_RESULT15_ACPIPM1_CTL_Msk & (_UINT32_(value) << ECIA_RESULT15_ACPIPM1_CTL_Pos)) /* Assignment of value for ACPIPM1_CTL in the ECIA_RESULT15 register */
#define ECIA_RESULT15_ACPIPM1_EN_Pos          _UINT32_(16)                                         /* (ECIA_RESULT15) ACPI PM1 EN Position */
#define ECIA_RESULT15_ACPIPM1_EN_Msk          (_UINT32_(0x1) << ECIA_RESULT15_ACPIPM1_EN_Pos)      /* (ECIA_RESULT15) ACPI PM1 EN Mask */
#define ECIA_RESULT15_ACPIPM1_EN(value)       (ECIA_RESULT15_ACPIPM1_EN_Msk & (_UINT32_(value) << ECIA_RESULT15_ACPIPM1_EN_Pos)) /* Assignment of value for ACPIPM1_EN in the ECIA_RESULT15 register */
#define ECIA_RESULT15_ACPIPM1_STS_Pos         _UINT32_(17)                                         /* (ECIA_RESULT15) ACPI PM1 STS Position */
#define ECIA_RESULT15_ACPIPM1_STS_Msk         (_UINT32_(0x1) << ECIA_RESULT15_ACPIPM1_STS_Pos)     /* (ECIA_RESULT15) ACPI PM1 STS Mask */
#define ECIA_RESULT15_ACPIPM1_STS(value)      (ECIA_RESULT15_ACPIPM1_STS_Msk & (_UINT32_(value) << ECIA_RESULT15_ACPIPM1_STS_Pos)) /* Assignment of value for ACPIPM1_STS in the ECIA_RESULT15 register */
#define ECIA_RESULT15_KBD_OBE_Pos             _UINT32_(18)                                         /* (ECIA_RESULT15) KBD OBE Position */
#define ECIA_RESULT15_KBD_OBE_Msk             (_UINT32_(0x1) << ECIA_RESULT15_KBD_OBE_Pos)         /* (ECIA_RESULT15) KBD OBE Mask */
#define ECIA_RESULT15_KBD_OBE(value)          (ECIA_RESULT15_KBD_OBE_Msk & (_UINT32_(value) << ECIA_RESULT15_KBD_OBE_Pos)) /* Assignment of value for KBD_OBE in the ECIA_RESULT15 register */
#define ECIA_RESULT15_KBD_IBF_Pos             _UINT32_(19)                                         /* (ECIA_RESULT15) KBD IBF Position */
#define ECIA_RESULT15_KBD_IBF_Msk             (_UINT32_(0x1) << ECIA_RESULT15_KBD_IBF_Pos)         /* (ECIA_RESULT15) KBD IBF Mask */
#define ECIA_RESULT15_KBD_IBF(value)          (ECIA_RESULT15_KBD_IBF_Msk & (_UINT32_(value) << ECIA_RESULT15_KBD_IBF_Pos)) /* Assignment of value for KBD_IBF in the ECIA_RESULT15 register */
#define ECIA_RESULT15_MBX_Pos                 _UINT32_(20)                                         /* (ECIA_RESULT15) MailBox Position */
#define ECIA_RESULT15_MBX_Msk                 (_UINT32_(0x1) << ECIA_RESULT15_MBX_Pos)             /* (ECIA_RESULT15) MailBox Mask */
#define ECIA_RESULT15_MBX(value)              (ECIA_RESULT15_MBX_Msk & (_UINT32_(value) << ECIA_RESULT15_MBX_Pos)) /* Assignment of value for MBX in the ECIA_RESULT15 register */
#define ECIA_RESULT15_PORT80_BDP_Pos          _UINT32_(22)                                         /* (ECIA_RESULT15) Port80 Debug Position */
#define ECIA_RESULT15_PORT80_BDP_Msk          (_UINT32_(0x1) << ECIA_RESULT15_PORT80_BDP_Pos)      /* (ECIA_RESULT15) Port80 Debug Mask */
#define ECIA_RESULT15_PORT80_BDP(value)       (ECIA_RESULT15_PORT80_BDP_Msk & (_UINT32_(value) << ECIA_RESULT15_PORT80_BDP_Pos)) /* Assignment of value for PORT80_BDP in the ECIA_RESULT15 register */
#define ECIA_RESULT15_UART2_Pos               _UINT32_(25)                                         /* (ECIA_RESULT15) UART2 Position */
#define ECIA_RESULT15_UART2_Msk               (_UINT32_(0x1) << ECIA_RESULT15_UART2_Pos)           /* (ECIA_RESULT15) UART2 Mask */
#define ECIA_RESULT15_UART2(value)            (ECIA_RESULT15_UART2_Msk & (_UINT32_(value) << ECIA_RESULT15_UART2_Pos)) /* Assignment of value for UART2 in the ECIA_RESULT15 register */
#define ECIA_RESULT15_UART3_Pos               _UINT32_(26)                                         /* (ECIA_RESULT15) UART3 Position */
#define ECIA_RESULT15_UART3_Msk               (_UINT32_(0x1) << ECIA_RESULT15_UART3_Pos)           /* (ECIA_RESULT15) UART3 Mask */
#define ECIA_RESULT15_UART3(value)            (ECIA_RESULT15_UART3_Msk & (_UINT32_(value) << ECIA_RESULT15_UART3_Pos)) /* Assignment of value for UART3 in the ECIA_RESULT15 register */
#define ECIA_RESULT15_Msk                     _UINT32_(0x065FFFFF)                                 /* (ECIA_RESULT15) Register Mask  */

#define ECIA_RESULT15_EMI_Pos                 _UINT32_(2)                                          /* (ECIA_RESULT15 Position) EMIx */
#define ECIA_RESULT15_EMI_Msk                 (_UINT32_(0x7) << ECIA_RESULT15_EMI_Pos)             /* (ECIA_RESULT15 Mask) EMI */
#define ECIA_RESULT15_EMI(value)              (ECIA_RESULT15_EMI_Msk & (_UINT32_(value) << ECIA_RESULT15_EMI_Pos)) 

/* -------- ECIA_EN_CLR15 : (ECIA Offset: 0x98) (R/W 32) GIRQ15 ENABLE CLEAR -------- */
#define ECIA_EN_CLR15_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_CLR15) GIRQ15 ENABLE CLEAR  Reset Value */

#define ECIA_EN_CLR15_UART0_Pos               _UINT32_(0)                                          /* (ECIA_EN_CLR15) UART0 Position */
#define ECIA_EN_CLR15_UART0_Msk               (_UINT32_(0x1) << ECIA_EN_CLR15_UART0_Pos)           /* (ECIA_EN_CLR15) UART0 Mask */
#define ECIA_EN_CLR15_UART0(value)            (ECIA_EN_CLR15_UART0_Msk & (_UINT32_(value) << ECIA_EN_CLR15_UART0_Pos)) /* Assignment of value for UART0 in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_UART1_Pos               _UINT32_(1)                                          /* (ECIA_EN_CLR15) UART1 Position */
#define ECIA_EN_CLR15_UART1_Msk               (_UINT32_(0x1) << ECIA_EN_CLR15_UART1_Pos)           /* (ECIA_EN_CLR15) UART1 Mask */
#define ECIA_EN_CLR15_UART1(value)            (ECIA_EN_CLR15_UART1_Msk & (_UINT32_(value) << ECIA_EN_CLR15_UART1_Pos)) /* Assignment of value for UART1 in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_EMI0_Pos                _UINT32_(2)                                          /* (ECIA_EN_CLR15) EMI0 Position */
#define ECIA_EN_CLR15_EMI0_Msk                (_UINT32_(0x1) << ECIA_EN_CLR15_EMI0_Pos)            /* (ECIA_EN_CLR15) EMI0 Mask */
#define ECIA_EN_CLR15_EMI0(value)             (ECIA_EN_CLR15_EMI0_Msk & (_UINT32_(value) << ECIA_EN_CLR15_EMI0_Pos)) /* Assignment of value for EMI0 in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_EMI1_Pos                _UINT32_(3)                                          /* (ECIA_EN_CLR15) EMI1 Position */
#define ECIA_EN_CLR15_EMI1_Msk                (_UINT32_(0x1) << ECIA_EN_CLR15_EMI1_Pos)            /* (ECIA_EN_CLR15) EMI1 Mask */
#define ECIA_EN_CLR15_EMI1(value)             (ECIA_EN_CLR15_EMI1_Msk & (_UINT32_(value) << ECIA_EN_CLR15_EMI1_Pos)) /* Assignment of value for EMI1 in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_EMI2_Pos                _UINT32_(4)                                          /* (ECIA_EN_CLR15) EMI2 Position */
#define ECIA_EN_CLR15_EMI2_Msk                (_UINT32_(0x1) << ECIA_EN_CLR15_EMI2_Pos)            /* (ECIA_EN_CLR15) EMI2 Mask */
#define ECIA_EN_CLR15_EMI2(value)             (ECIA_EN_CLR15_EMI2_Msk & (_UINT32_(value) << ECIA_EN_CLR15_EMI2_Pos)) /* Assignment of value for EMI2 in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_ACPIEC0_IBF_Pos         _UINT32_(5)                                          /* (ECIA_EN_CLR15) ACPI EC 0 IBF Position */
#define ECIA_EN_CLR15_ACPIEC0_IBF_Msk         (_UINT32_(0x1) << ECIA_EN_CLR15_ACPIEC0_IBF_Pos)     /* (ECIA_EN_CLR15) ACPI EC 0 IBF Mask */
#define ECIA_EN_CLR15_ACPIEC0_IBF(value)      (ECIA_EN_CLR15_ACPIEC0_IBF_Msk & (_UINT32_(value) << ECIA_EN_CLR15_ACPIEC0_IBF_Pos)) /* Assignment of value for ACPIEC0_IBF in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_ACPIEC0_OBE_Pos         _UINT32_(6)                                          /* (ECIA_EN_CLR15) ACPI EC 0 OBE Position */
#define ECIA_EN_CLR15_ACPIEC0_OBE_Msk         (_UINT32_(0x1) << ECIA_EN_CLR15_ACPIEC0_OBE_Pos)     /* (ECIA_EN_CLR15) ACPI EC 0 OBE Mask */
#define ECIA_EN_CLR15_ACPIEC0_OBE(value)      (ECIA_EN_CLR15_ACPIEC0_OBE_Msk & (_UINT32_(value) << ECIA_EN_CLR15_ACPIEC0_OBE_Pos)) /* Assignment of value for ACPIEC0_OBE in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_ACPIEC1_IBF_Pos         _UINT32_(7)                                          /* (ECIA_EN_CLR15) ACPI EC 1 IBF Position */
#define ECIA_EN_CLR15_ACPIEC1_IBF_Msk         (_UINT32_(0x1) << ECIA_EN_CLR15_ACPIEC1_IBF_Pos)     /* (ECIA_EN_CLR15) ACPI EC 1 IBF Mask */
#define ECIA_EN_CLR15_ACPIEC1_IBF(value)      (ECIA_EN_CLR15_ACPIEC1_IBF_Msk & (_UINT32_(value) << ECIA_EN_CLR15_ACPIEC1_IBF_Pos)) /* Assignment of value for ACPIEC1_IBF in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_ACPIEC1_OBE_Pos         _UINT32_(8)                                          /* (ECIA_EN_CLR15) ACPI EC 1 OBE Position */
#define ECIA_EN_CLR15_ACPIEC1_OBE_Msk         (_UINT32_(0x1) << ECIA_EN_CLR15_ACPIEC1_OBE_Pos)     /* (ECIA_EN_CLR15) ACPI EC 1 OBE Mask */
#define ECIA_EN_CLR15_ACPIEC1_OBE(value)      (ECIA_EN_CLR15_ACPIEC1_OBE_Msk & (_UINT32_(value) << ECIA_EN_CLR15_ACPIEC1_OBE_Pos)) /* Assignment of value for ACPIEC1_OBE in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_ACPIEC2_IBF_Pos         _UINT32_(9)                                          /* (ECIA_EN_CLR15) ACPI EC 2 IBF Position */
#define ECIA_EN_CLR15_ACPIEC2_IBF_Msk         (_UINT32_(0x1) << ECIA_EN_CLR15_ACPIEC2_IBF_Pos)     /* (ECIA_EN_CLR15) ACPI EC 2 IBF Mask */
#define ECIA_EN_CLR15_ACPIEC2_IBF(value)      (ECIA_EN_CLR15_ACPIEC2_IBF_Msk & (_UINT32_(value) << ECIA_EN_CLR15_ACPIEC2_IBF_Pos)) /* Assignment of value for ACPIEC2_IBF in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_ACPIEC2_OBE_Pos         _UINT32_(10)                                         /* (ECIA_EN_CLR15) ACPI EC 2 OBE Position */
#define ECIA_EN_CLR15_ACPIEC2_OBE_Msk         (_UINT32_(0x1) << ECIA_EN_CLR15_ACPIEC2_OBE_Pos)     /* (ECIA_EN_CLR15) ACPI EC 2 OBE Mask */
#define ECIA_EN_CLR15_ACPIEC2_OBE(value)      (ECIA_EN_CLR15_ACPIEC2_OBE_Msk & (_UINT32_(value) << ECIA_EN_CLR15_ACPIEC2_OBE_Pos)) /* Assignment of value for ACPIEC2_OBE in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_ACPIEC3_IBF_Pos         _UINT32_(11)                                         /* (ECIA_EN_CLR15) ACPI EC 3 IBF Position */
#define ECIA_EN_CLR15_ACPIEC3_IBF_Msk         (_UINT32_(0x1) << ECIA_EN_CLR15_ACPIEC3_IBF_Pos)     /* (ECIA_EN_CLR15) ACPI EC 3 IBF Mask */
#define ECIA_EN_CLR15_ACPIEC3_IBF(value)      (ECIA_EN_CLR15_ACPIEC3_IBF_Msk & (_UINT32_(value) << ECIA_EN_CLR15_ACPIEC3_IBF_Pos)) /* Assignment of value for ACPIEC3_IBF in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_ACPIEC3_OBE_Pos         _UINT32_(12)                                         /* (ECIA_EN_CLR15) ACPI EC 3 OBE Position */
#define ECIA_EN_CLR15_ACPIEC3_OBE_Msk         (_UINT32_(0x1) << ECIA_EN_CLR15_ACPIEC3_OBE_Pos)     /* (ECIA_EN_CLR15) ACPI EC 3 OBE Mask */
#define ECIA_EN_CLR15_ACPIEC3_OBE(value)      (ECIA_EN_CLR15_ACPIEC3_OBE_Msk & (_UINT32_(value) << ECIA_EN_CLR15_ACPIEC3_OBE_Pos)) /* Assignment of value for ACPIEC3_OBE in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_ACPIEC4_IBF_Pos         _UINT32_(13)                                         /* (ECIA_EN_CLR15) ACPI EC 4 IBF Position */
#define ECIA_EN_CLR15_ACPIEC4_IBF_Msk         (_UINT32_(0x1) << ECIA_EN_CLR15_ACPIEC4_IBF_Pos)     /* (ECIA_EN_CLR15) ACPI EC 4 IBF Mask */
#define ECIA_EN_CLR15_ACPIEC4_IBF(value)      (ECIA_EN_CLR15_ACPIEC4_IBF_Msk & (_UINT32_(value) << ECIA_EN_CLR15_ACPIEC4_IBF_Pos)) /* Assignment of value for ACPIEC4_IBF in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_ACPIEC4_OBE_Pos         _UINT32_(14)                                         /* (ECIA_EN_CLR15) ACPI EC 4 OBE Position */
#define ECIA_EN_CLR15_ACPIEC4_OBE_Msk         (_UINT32_(0x1) << ECIA_EN_CLR15_ACPIEC4_OBE_Pos)     /* (ECIA_EN_CLR15) ACPI EC 4 OBE Mask */
#define ECIA_EN_CLR15_ACPIEC4_OBE(value)      (ECIA_EN_CLR15_ACPIEC4_OBE_Msk & (_UINT32_(value) << ECIA_EN_CLR15_ACPIEC4_OBE_Pos)) /* Assignment of value for ACPIEC4_OBE in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_ACPIPM1_CTL_Pos         _UINT32_(15)                                         /* (ECIA_EN_CLR15) ACPI PM1 CTL Position */
#define ECIA_EN_CLR15_ACPIPM1_CTL_Msk         (_UINT32_(0x1) << ECIA_EN_CLR15_ACPIPM1_CTL_Pos)     /* (ECIA_EN_CLR15) ACPI PM1 CTL Mask */
#define ECIA_EN_CLR15_ACPIPM1_CTL(value)      (ECIA_EN_CLR15_ACPIPM1_CTL_Msk & (_UINT32_(value) << ECIA_EN_CLR15_ACPIPM1_CTL_Pos)) /* Assignment of value for ACPIPM1_CTL in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_ACPIPM1_EN_Pos          _UINT32_(16)                                         /* (ECIA_EN_CLR15) ACPI PM1 EN Position */
#define ECIA_EN_CLR15_ACPIPM1_EN_Msk          (_UINT32_(0x1) << ECIA_EN_CLR15_ACPIPM1_EN_Pos)      /* (ECIA_EN_CLR15) ACPI PM1 EN Mask */
#define ECIA_EN_CLR15_ACPIPM1_EN(value)       (ECIA_EN_CLR15_ACPIPM1_EN_Msk & (_UINT32_(value) << ECIA_EN_CLR15_ACPIPM1_EN_Pos)) /* Assignment of value for ACPIPM1_EN in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_ACPIPM1_STS_Pos         _UINT32_(17)                                         /* (ECIA_EN_CLR15) ACPI PM1 STS Position */
#define ECIA_EN_CLR15_ACPIPM1_STS_Msk         (_UINT32_(0x1) << ECIA_EN_CLR15_ACPIPM1_STS_Pos)     /* (ECIA_EN_CLR15) ACPI PM1 STS Mask */
#define ECIA_EN_CLR15_ACPIPM1_STS(value)      (ECIA_EN_CLR15_ACPIPM1_STS_Msk & (_UINT32_(value) << ECIA_EN_CLR15_ACPIPM1_STS_Pos)) /* Assignment of value for ACPIPM1_STS in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_KBD_OBE_Pos             _UINT32_(18)                                         /* (ECIA_EN_CLR15) KBD OBE Position */
#define ECIA_EN_CLR15_KBD_OBE_Msk             (_UINT32_(0x1) << ECIA_EN_CLR15_KBD_OBE_Pos)         /* (ECIA_EN_CLR15) KBD OBE Mask */
#define ECIA_EN_CLR15_KBD_OBE(value)          (ECIA_EN_CLR15_KBD_OBE_Msk & (_UINT32_(value) << ECIA_EN_CLR15_KBD_OBE_Pos)) /* Assignment of value for KBD_OBE in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_KBD_IBF_Pos             _UINT32_(19)                                         /* (ECIA_EN_CLR15) KBD IBF Position */
#define ECIA_EN_CLR15_KBD_IBF_Msk             (_UINT32_(0x1) << ECIA_EN_CLR15_KBD_IBF_Pos)         /* (ECIA_EN_CLR15) KBD IBF Mask */
#define ECIA_EN_CLR15_KBD_IBF(value)          (ECIA_EN_CLR15_KBD_IBF_Msk & (_UINT32_(value) << ECIA_EN_CLR15_KBD_IBF_Pos)) /* Assignment of value for KBD_IBF in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_MBX_Pos                 _UINT32_(20)                                         /* (ECIA_EN_CLR15) MailBox Position */
#define ECIA_EN_CLR15_MBX_Msk                 (_UINT32_(0x1) << ECIA_EN_CLR15_MBX_Pos)             /* (ECIA_EN_CLR15) MailBox Mask */
#define ECIA_EN_CLR15_MBX(value)              (ECIA_EN_CLR15_MBX_Msk & (_UINT32_(value) << ECIA_EN_CLR15_MBX_Pos)) /* Assignment of value for MBX in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_PORT80_BDP_Pos          _UINT32_(22)                                         /* (ECIA_EN_CLR15) Port80 Debug Position */
#define ECIA_EN_CLR15_PORT80_BDP_Msk          (_UINT32_(0x1) << ECIA_EN_CLR15_PORT80_BDP_Pos)      /* (ECIA_EN_CLR15) Port80 Debug Mask */
#define ECIA_EN_CLR15_PORT80_BDP(value)       (ECIA_EN_CLR15_PORT80_BDP_Msk & (_UINT32_(value) << ECIA_EN_CLR15_PORT80_BDP_Pos)) /* Assignment of value for PORT80_BDP in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_UART2_Pos               _UINT32_(25)                                         /* (ECIA_EN_CLR15) UART2 Position */
#define ECIA_EN_CLR15_UART2_Msk               (_UINT32_(0x1) << ECIA_EN_CLR15_UART2_Pos)           /* (ECIA_EN_CLR15) UART2 Mask */
#define ECIA_EN_CLR15_UART2(value)            (ECIA_EN_CLR15_UART2_Msk & (_UINT32_(value) << ECIA_EN_CLR15_UART2_Pos)) /* Assignment of value for UART2 in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_UART3_Pos               _UINT32_(26)                                         /* (ECIA_EN_CLR15) UART3 Position */
#define ECIA_EN_CLR15_UART3_Msk               (_UINT32_(0x1) << ECIA_EN_CLR15_UART3_Pos)           /* (ECIA_EN_CLR15) UART3 Mask */
#define ECIA_EN_CLR15_UART3(value)            (ECIA_EN_CLR15_UART3_Msk & (_UINT32_(value) << ECIA_EN_CLR15_UART3_Pos)) /* Assignment of value for UART3 in the ECIA_EN_CLR15 register */
#define ECIA_EN_CLR15_Msk                     _UINT32_(0x065FFFFF)                                 /* (ECIA_EN_CLR15) Register Mask  */

#define ECIA_EN_CLR15_EMI_Pos                 _UINT32_(2)                                          /* (ECIA_EN_CLR15 Position) EMIx */
#define ECIA_EN_CLR15_EMI_Msk                 (_UINT32_(0x7) << ECIA_EN_CLR15_EMI_Pos)             /* (ECIA_EN_CLR15 Mask) EMI */
#define ECIA_EN_CLR15_EMI(value)              (ECIA_EN_CLR15_EMI_Msk & (_UINT32_(value) << ECIA_EN_CLR15_EMI_Pos)) 

/* -------- ECIA_SRC16 : (ECIA Offset: 0xA0) (R/W 32) GIRQ16 SOURCE -------- */
#define ECIA_SRC16_RESETVALUE                 _UINT32_(0x00)                                       /*  (ECIA_SRC16) GIRQ16 SOURCE  Reset Value */

#define ECIA_SRC16_PKE_ERR_Pos                _UINT32_(0)                                          /* (ECIA_SRC16) PKE ERR Position */
#define ECIA_SRC16_PKE_ERR_Msk                (_UINT32_(0x1) << ECIA_SRC16_PKE_ERR_Pos)            /* (ECIA_SRC16) PKE ERR Mask */
#define ECIA_SRC16_PKE_ERR(value)             (ECIA_SRC16_PKE_ERR_Msk & (_UINT32_(value) << ECIA_SRC16_PKE_ERR_Pos)) /* Assignment of value for PKE_ERR in the ECIA_SRC16 register */
#define ECIA_SRC16_PKE_END_Pos                _UINT32_(1)                                          /* (ECIA_SRC16) PKE END Position */
#define ECIA_SRC16_PKE_END_Msk                (_UINT32_(0x1) << ECIA_SRC16_PKE_END_Pos)            /* (ECIA_SRC16) PKE END Mask */
#define ECIA_SRC16_PKE_END(value)             (ECIA_SRC16_PKE_END_Msk & (_UINT32_(value) << ECIA_SRC16_PKE_END_Pos)) /* Assignment of value for PKE_END in the ECIA_SRC16 register */
#define ECIA_SRC16_RNG_Pos                    _UINT32_(2)                                          /* (ECIA_SRC16) RNG Position */
#define ECIA_SRC16_RNG_Msk                    (_UINT32_(0x1) << ECIA_SRC16_RNG_Pos)                /* (ECIA_SRC16) RNG Mask */
#define ECIA_SRC16_RNG(value)                 (ECIA_SRC16_RNG_Msk & (_UINT32_(value) << ECIA_SRC16_RNG_Pos)) /* Assignment of value for RNG in the ECIA_SRC16 register */
#define ECIA_SRC16_AES_Pos                    _UINT32_(3)                                          /* (ECIA_SRC16) AES Position */
#define ECIA_SRC16_AES_Msk                    (_UINT32_(0x1) << ECIA_SRC16_AES_Pos)                /* (ECIA_SRC16) AES Mask */
#define ECIA_SRC16_AES(value)                 (ECIA_SRC16_AES_Msk & (_UINT32_(value) << ECIA_SRC16_AES_Pos)) /* Assignment of value for AES in the ECIA_SRC16 register */
#define ECIA_SRC16_HASH_Pos                   _UINT32_(4)                                          /* (ECIA_SRC16) HASH Position */
#define ECIA_SRC16_HASH_Msk                   (_UINT32_(0x1) << ECIA_SRC16_HASH_Pos)               /* (ECIA_SRC16) HASH Mask */
#define ECIA_SRC16_HASH(value)                (ECIA_SRC16_HASH_Msk & (_UINT32_(value) << ECIA_SRC16_HASH_Pos)) /* Assignment of value for HASH in the ECIA_SRC16 register */
#define ECIA_SRC16_Msk                        _UINT32_(0x0000001F)                                 /* (ECIA_SRC16) Register Mask  */


/* -------- ECIA_EN_SET16 : (ECIA Offset: 0xA4) (R/W 32) GIRQ16 ENABLE SET -------- */
#define ECIA_EN_SET16_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_SET16) GIRQ16 ENABLE SET  Reset Value */

#define ECIA_EN_SET16_PKE_ERR_Pos             _UINT32_(0)                                          /* (ECIA_EN_SET16) PKE ERR Position */
#define ECIA_EN_SET16_PKE_ERR_Msk             (_UINT32_(0x1) << ECIA_EN_SET16_PKE_ERR_Pos)         /* (ECIA_EN_SET16) PKE ERR Mask */
#define ECIA_EN_SET16_PKE_ERR(value)          (ECIA_EN_SET16_PKE_ERR_Msk & (_UINT32_(value) << ECIA_EN_SET16_PKE_ERR_Pos)) /* Assignment of value for PKE_ERR in the ECIA_EN_SET16 register */
#define ECIA_EN_SET16_PKE_END_Pos             _UINT32_(1)                                          /* (ECIA_EN_SET16) PKE END Position */
#define ECIA_EN_SET16_PKE_END_Msk             (_UINT32_(0x1) << ECIA_EN_SET16_PKE_END_Pos)         /* (ECIA_EN_SET16) PKE END Mask */
#define ECIA_EN_SET16_PKE_END(value)          (ECIA_EN_SET16_PKE_END_Msk & (_UINT32_(value) << ECIA_EN_SET16_PKE_END_Pos)) /* Assignment of value for PKE_END in the ECIA_EN_SET16 register */
#define ECIA_EN_SET16_RNG_Pos                 _UINT32_(2)                                          /* (ECIA_EN_SET16) RNG Position */
#define ECIA_EN_SET16_RNG_Msk                 (_UINT32_(0x1) << ECIA_EN_SET16_RNG_Pos)             /* (ECIA_EN_SET16) RNG Mask */
#define ECIA_EN_SET16_RNG(value)              (ECIA_EN_SET16_RNG_Msk & (_UINT32_(value) << ECIA_EN_SET16_RNG_Pos)) /* Assignment of value for RNG in the ECIA_EN_SET16 register */
#define ECIA_EN_SET16_AES_Pos                 _UINT32_(3)                                          /* (ECIA_EN_SET16) AES Position */
#define ECIA_EN_SET16_AES_Msk                 (_UINT32_(0x1) << ECIA_EN_SET16_AES_Pos)             /* (ECIA_EN_SET16) AES Mask */
#define ECIA_EN_SET16_AES(value)              (ECIA_EN_SET16_AES_Msk & (_UINT32_(value) << ECIA_EN_SET16_AES_Pos)) /* Assignment of value for AES in the ECIA_EN_SET16 register */
#define ECIA_EN_SET16_HASH_Pos                _UINT32_(4)                                          /* (ECIA_EN_SET16) HASH Position */
#define ECIA_EN_SET16_HASH_Msk                (_UINT32_(0x1) << ECIA_EN_SET16_HASH_Pos)            /* (ECIA_EN_SET16) HASH Mask */
#define ECIA_EN_SET16_HASH(value)             (ECIA_EN_SET16_HASH_Msk & (_UINT32_(value) << ECIA_EN_SET16_HASH_Pos)) /* Assignment of value for HASH in the ECIA_EN_SET16 register */
#define ECIA_EN_SET16_Msk                     _UINT32_(0x0000001F)                                 /* (ECIA_EN_SET16) Register Mask  */


/* -------- ECIA_RESULT16 : (ECIA Offset: 0xA8) ( R/ 32) GIRQ16 RESULT -------- */
#define ECIA_RESULT16_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_RESULT16) GIRQ16 RESULT  Reset Value */

#define ECIA_RESULT16_PKE_ERR_Pos             _UINT32_(0)                                          /* (ECIA_RESULT16) PKE ERR Position */
#define ECIA_RESULT16_PKE_ERR_Msk             (_UINT32_(0x1) << ECIA_RESULT16_PKE_ERR_Pos)         /* (ECIA_RESULT16) PKE ERR Mask */
#define ECIA_RESULT16_PKE_ERR(value)          (ECIA_RESULT16_PKE_ERR_Msk & (_UINT32_(value) << ECIA_RESULT16_PKE_ERR_Pos)) /* Assignment of value for PKE_ERR in the ECIA_RESULT16 register */
#define ECIA_RESULT16_PKE_END_Pos             _UINT32_(1)                                          /* (ECIA_RESULT16) PKE END Position */
#define ECIA_RESULT16_PKE_END_Msk             (_UINT32_(0x1) << ECIA_RESULT16_PKE_END_Pos)         /* (ECIA_RESULT16) PKE END Mask */
#define ECIA_RESULT16_PKE_END(value)          (ECIA_RESULT16_PKE_END_Msk & (_UINT32_(value) << ECIA_RESULT16_PKE_END_Pos)) /* Assignment of value for PKE_END in the ECIA_RESULT16 register */
#define ECIA_RESULT16_RNG_Pos                 _UINT32_(2)                                          /* (ECIA_RESULT16) RNG Position */
#define ECIA_RESULT16_RNG_Msk                 (_UINT32_(0x1) << ECIA_RESULT16_RNG_Pos)             /* (ECIA_RESULT16) RNG Mask */
#define ECIA_RESULT16_RNG(value)              (ECIA_RESULT16_RNG_Msk & (_UINT32_(value) << ECIA_RESULT16_RNG_Pos)) /* Assignment of value for RNG in the ECIA_RESULT16 register */
#define ECIA_RESULT16_AES_Pos                 _UINT32_(3)                                          /* (ECIA_RESULT16) AES Position */
#define ECIA_RESULT16_AES_Msk                 (_UINT32_(0x1) << ECIA_RESULT16_AES_Pos)             /* (ECIA_RESULT16) AES Mask */
#define ECIA_RESULT16_AES(value)              (ECIA_RESULT16_AES_Msk & (_UINT32_(value) << ECIA_RESULT16_AES_Pos)) /* Assignment of value for AES in the ECIA_RESULT16 register */
#define ECIA_RESULT16_HASH_Pos                _UINT32_(4)                                          /* (ECIA_RESULT16) HASH Position */
#define ECIA_RESULT16_HASH_Msk                (_UINT32_(0x1) << ECIA_RESULT16_HASH_Pos)            /* (ECIA_RESULT16) HASH Mask */
#define ECIA_RESULT16_HASH(value)             (ECIA_RESULT16_HASH_Msk & (_UINT32_(value) << ECIA_RESULT16_HASH_Pos)) /* Assignment of value for HASH in the ECIA_RESULT16 register */
#define ECIA_RESULT16_Msk                     _UINT32_(0x0000001F)                                 /* (ECIA_RESULT16) Register Mask  */


/* -------- ECIA_EN_CLR16 : (ECIA Offset: 0xAC) (R/W 32) GIRQ16 ENABLE CLEAR -------- */
#define ECIA_EN_CLR16_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_CLR16) GIRQ16 ENABLE CLEAR  Reset Value */

#define ECIA_EN_CLR16_PKE_ERR_Pos             _UINT32_(0)                                          /* (ECIA_EN_CLR16) PKE ERR Position */
#define ECIA_EN_CLR16_PKE_ERR_Msk             (_UINT32_(0x1) << ECIA_EN_CLR16_PKE_ERR_Pos)         /* (ECIA_EN_CLR16) PKE ERR Mask */
#define ECIA_EN_CLR16_PKE_ERR(value)          (ECIA_EN_CLR16_PKE_ERR_Msk & (_UINT32_(value) << ECIA_EN_CLR16_PKE_ERR_Pos)) /* Assignment of value for PKE_ERR in the ECIA_EN_CLR16 register */
#define ECIA_EN_CLR16_PKE_END_Pos             _UINT32_(1)                                          /* (ECIA_EN_CLR16) PKE END Position */
#define ECIA_EN_CLR16_PKE_END_Msk             (_UINT32_(0x1) << ECIA_EN_CLR16_PKE_END_Pos)         /* (ECIA_EN_CLR16) PKE END Mask */
#define ECIA_EN_CLR16_PKE_END(value)          (ECIA_EN_CLR16_PKE_END_Msk & (_UINT32_(value) << ECIA_EN_CLR16_PKE_END_Pos)) /* Assignment of value for PKE_END in the ECIA_EN_CLR16 register */
#define ECIA_EN_CLR16_RNG_Pos                 _UINT32_(2)                                          /* (ECIA_EN_CLR16) RNG Position */
#define ECIA_EN_CLR16_RNG_Msk                 (_UINT32_(0x1) << ECIA_EN_CLR16_RNG_Pos)             /* (ECIA_EN_CLR16) RNG Mask */
#define ECIA_EN_CLR16_RNG(value)              (ECIA_EN_CLR16_RNG_Msk & (_UINT32_(value) << ECIA_EN_CLR16_RNG_Pos)) /* Assignment of value for RNG in the ECIA_EN_CLR16 register */
#define ECIA_EN_CLR16_AES_Pos                 _UINT32_(3)                                          /* (ECIA_EN_CLR16) AES Position */
#define ECIA_EN_CLR16_AES_Msk                 (_UINT32_(0x1) << ECIA_EN_CLR16_AES_Pos)             /* (ECIA_EN_CLR16) AES Mask */
#define ECIA_EN_CLR16_AES(value)              (ECIA_EN_CLR16_AES_Msk & (_UINT32_(value) << ECIA_EN_CLR16_AES_Pos)) /* Assignment of value for AES in the ECIA_EN_CLR16 register */
#define ECIA_EN_CLR16_HASH_Pos                _UINT32_(4)                                          /* (ECIA_EN_CLR16) HASH Position */
#define ECIA_EN_CLR16_HASH_Msk                (_UINT32_(0x1) << ECIA_EN_CLR16_HASH_Pos)            /* (ECIA_EN_CLR16) HASH Mask */
#define ECIA_EN_CLR16_HASH(value)             (ECIA_EN_CLR16_HASH_Msk & (_UINT32_(value) << ECIA_EN_CLR16_HASH_Pos)) /* Assignment of value for HASH in the ECIA_EN_CLR16 register */
#define ECIA_EN_CLR16_Msk                     _UINT32_(0x0000001F)                                 /* (ECIA_EN_CLR16) Register Mask  */


/* -------- ECIA_SRC17 : (ECIA Offset: 0xB4) (R/W 32) GIRQ17 SOURCE -------- */
#define ECIA_SRC17_RESETVALUE                 _UINT32_(0x00)                                       /*  (ECIA_SRC17) GIRQ17 SOURCE  Reset Value */

#define ECIA_SRC17_PECI_Pos                   _UINT32_(0)                                          /* (ECIA_SRC17) PECI Position */
#define ECIA_SRC17_PECI_Msk                   (_UINT32_(0x1) << ECIA_SRC17_PECI_Pos)               /* (ECIA_SRC17) PECI Mask */
#define ECIA_SRC17_PECI(value)                (ECIA_SRC17_PECI_Msk & (_UINT32_(value) << ECIA_SRC17_PECI_Pos)) /* Assignment of value for PECI in the ECIA_SRC17 register */
#define ECIA_SRC17_TACH0_Pos                  _UINT32_(1)                                          /* (ECIA_SRC17) TACH0 Position */
#define ECIA_SRC17_TACH0_Msk                  (_UINT32_(0x1) << ECIA_SRC17_TACH0_Pos)              /* (ECIA_SRC17) TACH0 Mask */
#define ECIA_SRC17_TACH0(value)               (ECIA_SRC17_TACH0_Msk & (_UINT32_(value) << ECIA_SRC17_TACH0_Pos)) /* Assignment of value for TACH0 in the ECIA_SRC17 register */
#define ECIA_SRC17_TACH1_Pos                  _UINT32_(2)                                          /* (ECIA_SRC17) TACH1 Position */
#define ECIA_SRC17_TACH1_Msk                  (_UINT32_(0x1) << ECIA_SRC17_TACH1_Pos)              /* (ECIA_SRC17) TACH1 Mask */
#define ECIA_SRC17_TACH1(value)               (ECIA_SRC17_TACH1_Msk & (_UINT32_(value) << ECIA_SRC17_TACH1_Pos)) /* Assignment of value for TACH1 in the ECIA_SRC17 register */
#define ECIA_SRC17_TACH2_Pos                  _UINT32_(3)                                          /* (ECIA_SRC17) TACH2 Position */
#define ECIA_SRC17_TACH2_Msk                  (_UINT32_(0x1) << ECIA_SRC17_TACH2_Pos)              /* (ECIA_SRC17) TACH2 Mask */
#define ECIA_SRC17_TACH2(value)               (ECIA_SRC17_TACH2_Msk & (_UINT32_(value) << ECIA_SRC17_TACH2_Pos)) /* Assignment of value for TACH2 in the ECIA_SRC17 register */
#define ECIA_SRC17_TACH3_Pos                  _UINT32_(4)                                          /* (ECIA_SRC17) TACH3 Position */
#define ECIA_SRC17_TACH3_Msk                  (_UINT32_(0x1) << ECIA_SRC17_TACH3_Pos)              /* (ECIA_SRC17) TACH3 Mask */
#define ECIA_SRC17_TACH3(value)               (ECIA_SRC17_TACH3_Msk & (_UINT32_(value) << ECIA_SRC17_TACH3_Pos)) /* Assignment of value for TACH3 in the ECIA_SRC17 register */
#define ECIA_SRC17_TACH4_Pos                  _UINT32_(5)                                          /* (ECIA_SRC17) TACH4 Position */
#define ECIA_SRC17_TACH4_Msk                  (_UINT32_(0x1) << ECIA_SRC17_TACH4_Pos)              /* (ECIA_SRC17) TACH4 Mask */
#define ECIA_SRC17_TACH4(value)               (ECIA_SRC17_TACH4_Msk & (_UINT32_(value) << ECIA_SRC17_TACH4_Pos)) /* Assignment of value for TACH4 in the ECIA_SRC17 register */
#define ECIA_SRC17_TACH5_Pos                  _UINT32_(6)                                          /* (ECIA_SRC17) TACH5 Position */
#define ECIA_SRC17_TACH5_Msk                  (_UINT32_(0x1) << ECIA_SRC17_TACH5_Pos)              /* (ECIA_SRC17) TACH5 Mask */
#define ECIA_SRC17_TACH5(value)               (ECIA_SRC17_TACH5_Msk & (_UINT32_(value) << ECIA_SRC17_TACH5_Pos)) /* Assignment of value for TACH5 in the ECIA_SRC17 register */
#define ECIA_SRC17_TACH6_Pos                  _UINT32_(7)                                          /* (ECIA_SRC17) TACH6 Position */
#define ECIA_SRC17_TACH6_Msk                  (_UINT32_(0x1) << ECIA_SRC17_TACH6_Pos)              /* (ECIA_SRC17) TACH6 Mask */
#define ECIA_SRC17_TACH6(value)               (ECIA_SRC17_TACH6_Msk & (_UINT32_(value) << ECIA_SRC17_TACH6_Pos)) /* Assignment of value for TACH6 in the ECIA_SRC17 register */
#define ECIA_SRC17_ADC_SNGL_Pos               _UINT32_(8)                                          /* (ECIA_SRC17) ADC Single Position */
#define ECIA_SRC17_ADC_SNGL_Msk               (_UINT32_(0x1) << ECIA_SRC17_ADC_SNGL_Pos)           /* (ECIA_SRC17) ADC Single Mask */
#define ECIA_SRC17_ADC_SNGL(value)            (ECIA_SRC17_ADC_SNGL_Msk & (_UINT32_(value) << ECIA_SRC17_ADC_SNGL_Pos)) /* Assignment of value for ADC_SNGL in the ECIA_SRC17 register */
#define ECIA_SRC17_ADC_RPT_Pos                _UINT32_(9)                                          /* (ECIA_SRC17) ADC Repeat Position */
#define ECIA_SRC17_ADC_RPT_Msk                (_UINT32_(0x1) << ECIA_SRC17_ADC_RPT_Pos)            /* (ECIA_SRC17) ADC Repeat Mask */
#define ECIA_SRC17_ADC_RPT(value)             (ECIA_SRC17_ADC_RPT_Msk & (_UINT32_(value) << ECIA_SRC17_ADC_RPT_Pos)) /* Assignment of value for ADC_RPT in the ECIA_SRC17 register */
#define ECIA_SRC17_RC_ID0_Pos                 _UINT32_(10)                                         /* (ECIA_SRC17) RC ID 0 Position */
#define ECIA_SRC17_RC_ID0_Msk                 (_UINT32_(0x1) << ECIA_SRC17_RC_ID0_Pos)             /* (ECIA_SRC17) RC ID 0 Mask */
#define ECIA_SRC17_RC_ID0(value)              (ECIA_SRC17_RC_ID0_Msk & (_UINT32_(value) << ECIA_SRC17_RC_ID0_Pos)) /* Assignment of value for RC_ID0 in the ECIA_SRC17 register */
#define ECIA_SRC17_RC_ID1_Pos                 _UINT32_(11)                                         /* (ECIA_SRC17) RC ID 1 Position */
#define ECIA_SRC17_RC_ID1_Msk                 (_UINT32_(0x1) << ECIA_SRC17_RC_ID1_Pos)             /* (ECIA_SRC17) RC ID 1 Mask */
#define ECIA_SRC17_RC_ID1(value)              (ECIA_SRC17_RC_ID1_Msk & (_UINT32_(value) << ECIA_SRC17_RC_ID1_Pos)) /* Assignment of value for RC_ID1 in the ECIA_SRC17 register */
#define ECIA_SRC17_RC_ID2_Pos                 _UINT32_(12)                                         /* (ECIA_SRC17) RC ID 2 Position */
#define ECIA_SRC17_RC_ID2_Msk                 (_UINT32_(0x1) << ECIA_SRC17_RC_ID2_Pos)             /* (ECIA_SRC17) RC ID 2 Mask */
#define ECIA_SRC17_RC_ID2(value)              (ECIA_SRC17_RC_ID2_Msk & (_UINT32_(value) << ECIA_SRC17_RC_ID2_Pos)) /* Assignment of value for RC_ID2 in the ECIA_SRC17 register */
#define ECIA_SRC17_LED0_Pos                   _UINT32_(13)                                         /* (ECIA_SRC17) LED0 Position */
#define ECIA_SRC17_LED0_Msk                   (_UINT32_(0x1) << ECIA_SRC17_LED0_Pos)               /* (ECIA_SRC17) LED0 Mask */
#define ECIA_SRC17_LED0(value)                (ECIA_SRC17_LED0_Msk & (_UINT32_(value) << ECIA_SRC17_LED0_Pos)) /* Assignment of value for LED0 in the ECIA_SRC17 register */
#define ECIA_SRC17_LED1_Pos                   _UINT32_(14)                                         /* (ECIA_SRC17) LED1 Position */
#define ECIA_SRC17_LED1_Msk                   (_UINT32_(0x1) << ECIA_SRC17_LED1_Pos)               /* (ECIA_SRC17) LED1 Mask */
#define ECIA_SRC17_LED1(value)                (ECIA_SRC17_LED1_Msk & (_UINT32_(value) << ECIA_SRC17_LED1_Pos)) /* Assignment of value for LED1 in the ECIA_SRC17 register */
#define ECIA_SRC17_LED2_Pos                   _UINT32_(15)                                         /* (ECIA_SRC17) LED2 Position */
#define ECIA_SRC17_LED2_Msk                   (_UINT32_(0x1) << ECIA_SRC17_LED2_Pos)               /* (ECIA_SRC17) LED2 Mask */
#define ECIA_SRC17_LED2(value)                (ECIA_SRC17_LED2_Msk & (_UINT32_(value) << ECIA_SRC17_LED2_Pos)) /* Assignment of value for LED2 in the ECIA_SRC17 register */
#define ECIA_SRC17_LED3_Pos                   _UINT32_(16)                                         /* (ECIA_SRC17) LED3 Position */
#define ECIA_SRC17_LED3_Msk                   (_UINT32_(0x1) << ECIA_SRC17_LED3_Pos)               /* (ECIA_SRC17) LED3 Mask */
#define ECIA_SRC17_LED3(value)                (ECIA_SRC17_LED3_Msk & (_UINT32_(value) << ECIA_SRC17_LED3_Pos)) /* Assignment of value for LED3 in the ECIA_SRC17 register */
#define ECIA_SRC17_PHOT_Pos                   _UINT32_(17)                                         /* (ECIA_SRC17) PROCHOT Position */
#define ECIA_SRC17_PHOT_Msk                   (_UINT32_(0x1) << ECIA_SRC17_PHOT_Pos)               /* (ECIA_SRC17) PROCHOT Mask */
#define ECIA_SRC17_PHOT(value)                (ECIA_SRC17_PHOT_Msk & (_UINT32_(value) << ECIA_SRC17_PHOT_Pos)) /* Assignment of value for PHOT in the ECIA_SRC17 register */
#define ECIA_SRC17_PGARD0_Pos                 _UINT32_(18)                                         /* (ECIA_SRC17) Power Guard0 Position */
#define ECIA_SRC17_PGARD0_Msk                 (_UINT32_(0x1) << ECIA_SRC17_PGARD0_Pos)             /* (ECIA_SRC17) Power Guard0 Mask */
#define ECIA_SRC17_PGARD0(value)              (ECIA_SRC17_PGARD0_Msk & (_UINT32_(value) << ECIA_SRC17_PGARD0_Pos)) /* Assignment of value for PGARD0 in the ECIA_SRC17 register */
#define ECIA_SRC17_PGARD1_Pos                 _UINT32_(19)                                         /* (ECIA_SRC17) Power Guard1 Position */
#define ECIA_SRC17_PGARD1_Msk                 (_UINT32_(0x1) << ECIA_SRC17_PGARD1_Pos)             /* (ECIA_SRC17) Power Guard1 Mask */
#define ECIA_SRC17_PGARD1(value)              (ECIA_SRC17_PGARD1_Msk & (_UINT32_(value) << ECIA_SRC17_PGARD1_Pos)) /* Assignment of value for PGARD1 in the ECIA_SRC17 register */
#define ECIA_SRC17_RPM0_STAL_Pos              _UINT32_(20)                                         /* (ECIA_SRC17) RPM 2 PWM0 STAL Position */
#define ECIA_SRC17_RPM0_STAL_Msk              (_UINT32_(0x1) << ECIA_SRC17_RPM0_STAL_Pos)          /* (ECIA_SRC17) RPM 2 PWM0 STAL Mask */
#define ECIA_SRC17_RPM0_STAL(value)           (ECIA_SRC17_RPM0_STAL_Msk & (_UINT32_(value) << ECIA_SRC17_RPM0_STAL_Pos)) /* Assignment of value for RPM0_STAL in the ECIA_SRC17 register */
#define ECIA_SRC17_RPM0_SPIN_Pos              _UINT32_(21)                                         /* (ECIA_SRC17) RPM 2 PWM0 SPIN Position */
#define ECIA_SRC17_RPM0_SPIN_Msk              (_UINT32_(0x1) << ECIA_SRC17_RPM0_SPIN_Pos)          /* (ECIA_SRC17) RPM 2 PWM0 SPIN Mask */
#define ECIA_SRC17_RPM0_SPIN(value)           (ECIA_SRC17_RPM0_SPIN_Msk & (_UINT32_(value) << ECIA_SRC17_RPM0_SPIN_Pos)) /* Assignment of value for RPM0_SPIN in the ECIA_SRC17 register */
#define ECIA_SRC17_RPM1_STAL_Pos              _UINT32_(22)                                         /* (ECIA_SRC17) RPM 2 PWM1 STAL Position */
#define ECIA_SRC17_RPM1_STAL_Msk              (_UINT32_(0x1) << ECIA_SRC17_RPM1_STAL_Pos)          /* (ECIA_SRC17) RPM 2 PWM1 STAL Mask */
#define ECIA_SRC17_RPM1_STAL(value)           (ECIA_SRC17_RPM1_STAL_Msk & (_UINT32_(value) << ECIA_SRC17_RPM1_STAL_Pos)) /* Assignment of value for RPM1_STAL in the ECIA_SRC17 register */
#define ECIA_SRC17_RPM1_SPIN_Pos              _UINT32_(23)                                         /* (ECIA_SRC17) RPM 2 PWM1 SPIN Position */
#define ECIA_SRC17_RPM1_SPIN_Msk              (_UINT32_(0x1) << ECIA_SRC17_RPM1_SPIN_Pos)          /* (ECIA_SRC17) RPM 2 PWM1 SPIN Mask */
#define ECIA_SRC17_RPM1_SPIN(value)           (ECIA_SRC17_RPM1_SPIN_Msk & (_UINT32_(value) << ECIA_SRC17_RPM1_SPIN_Pos)) /* Assignment of value for RPM1_SPIN in the ECIA_SRC17 register */
#define ECIA_SRC17_TACH7_Pos                  _UINT32_(24)                                         /* (ECIA_SRC17) TACH7 Position */
#define ECIA_SRC17_TACH7_Msk                  (_UINT32_(0x1) << ECIA_SRC17_TACH7_Pos)              /* (ECIA_SRC17) TACH7 Mask */
#define ECIA_SRC17_TACH7(value)               (ECIA_SRC17_TACH7_Msk & (_UINT32_(value) << ECIA_SRC17_TACH7_Pos)) /* Assignment of value for TACH7 in the ECIA_SRC17 register */
#define ECIA_SRC17_LED4_Pos                   _UINT32_(25)                                         /* (ECIA_SRC17) LED4 Position */
#define ECIA_SRC17_LED4_Msk                   (_UINT32_(0x1) << ECIA_SRC17_LED4_Pos)               /* (ECIA_SRC17) LED4 Mask */
#define ECIA_SRC17_LED4(value)                (ECIA_SRC17_LED4_Msk & (_UINT32_(value) << ECIA_SRC17_LED4_Pos)) /* Assignment of value for LED4 in the ECIA_SRC17 register */
#define ECIA_SRC17_LED5_Pos                   _UINT32_(26)                                         /* (ECIA_SRC17) LED5 Position */
#define ECIA_SRC17_LED5_Msk                   (_UINT32_(0x1) << ECIA_SRC17_LED5_Pos)               /* (ECIA_SRC17) LED5 Mask */
#define ECIA_SRC17_LED5(value)                (ECIA_SRC17_LED5_Msk & (_UINT32_(value) << ECIA_SRC17_LED5_Pos)) /* Assignment of value for LED5 in the ECIA_SRC17 register */
#define ECIA_SRC17_Msk                        _UINT32_(0x07FFFFFF)                                 /* (ECIA_SRC17) Register Mask  */

#define ECIA_SRC17_RC_ID_Pos                  _UINT32_(10)                                         /* (ECIA_SRC17 Position) RC ID x */
#define ECIA_SRC17_RC_ID_Msk                  (_UINT32_(0x7) << ECIA_SRC17_RC_ID_Pos)              /* (ECIA_SRC17 Mask) RC_ID */
#define ECIA_SRC17_RC_ID(value)               (ECIA_SRC17_RC_ID_Msk & (_UINT32_(value) << ECIA_SRC17_RC_ID_Pos)) 
#define ECIA_SRC17_PGARD_Pos                  _UINT32_(18)                                         /* (ECIA_SRC17 Position) Power Guardx */
#define ECIA_SRC17_PGARD_Msk                  (_UINT32_(0x3) << ECIA_SRC17_PGARD_Pos)              /* (ECIA_SRC17 Mask) PGARD */
#define ECIA_SRC17_PGARD(value)               (ECIA_SRC17_PGARD_Msk & (_UINT32_(value) << ECIA_SRC17_PGARD_Pos)) 

/* -------- ECIA_EN_SET17 : (ECIA Offset: 0xB8) (R/W 32) GIRQ17 ENABLE SET -------- */
#define ECIA_EN_SET17_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_SET17) GIRQ17 ENABLE SET  Reset Value */

#define ECIA_EN_SET17_PECI_Pos                _UINT32_(0)                                          /* (ECIA_EN_SET17) PECI Position */
#define ECIA_EN_SET17_PECI_Msk                (_UINT32_(0x1) << ECIA_EN_SET17_PECI_Pos)            /* (ECIA_EN_SET17) PECI Mask */
#define ECIA_EN_SET17_PECI(value)             (ECIA_EN_SET17_PECI_Msk & (_UINT32_(value) << ECIA_EN_SET17_PECI_Pos)) /* Assignment of value for PECI in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_TACH0_Pos               _UINT32_(1)                                          /* (ECIA_EN_SET17) TACH0 Position */
#define ECIA_EN_SET17_TACH0_Msk               (_UINT32_(0x1) << ECIA_EN_SET17_TACH0_Pos)           /* (ECIA_EN_SET17) TACH0 Mask */
#define ECIA_EN_SET17_TACH0(value)            (ECIA_EN_SET17_TACH0_Msk & (_UINT32_(value) << ECIA_EN_SET17_TACH0_Pos)) /* Assignment of value for TACH0 in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_TACH1_Pos               _UINT32_(2)                                          /* (ECIA_EN_SET17) TACH1 Position */
#define ECIA_EN_SET17_TACH1_Msk               (_UINT32_(0x1) << ECIA_EN_SET17_TACH1_Pos)           /* (ECIA_EN_SET17) TACH1 Mask */
#define ECIA_EN_SET17_TACH1(value)            (ECIA_EN_SET17_TACH1_Msk & (_UINT32_(value) << ECIA_EN_SET17_TACH1_Pos)) /* Assignment of value for TACH1 in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_TACH2_Pos               _UINT32_(3)                                          /* (ECIA_EN_SET17) TACH2 Position */
#define ECIA_EN_SET17_TACH2_Msk               (_UINT32_(0x1) << ECIA_EN_SET17_TACH2_Pos)           /* (ECIA_EN_SET17) TACH2 Mask */
#define ECIA_EN_SET17_TACH2(value)            (ECIA_EN_SET17_TACH2_Msk & (_UINT32_(value) << ECIA_EN_SET17_TACH2_Pos)) /* Assignment of value for TACH2 in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_TACH3_Pos               _UINT32_(4)                                          /* (ECIA_EN_SET17) TACH3 Position */
#define ECIA_EN_SET17_TACH3_Msk               (_UINT32_(0x1) << ECIA_EN_SET17_TACH3_Pos)           /* (ECIA_EN_SET17) TACH3 Mask */
#define ECIA_EN_SET17_TACH3(value)            (ECIA_EN_SET17_TACH3_Msk & (_UINT32_(value) << ECIA_EN_SET17_TACH3_Pos)) /* Assignment of value for TACH3 in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_TACH4_Pos               _UINT32_(5)                                          /* (ECIA_EN_SET17) TACH4 Position */
#define ECIA_EN_SET17_TACH4_Msk               (_UINT32_(0x1) << ECIA_EN_SET17_TACH4_Pos)           /* (ECIA_EN_SET17) TACH4 Mask */
#define ECIA_EN_SET17_TACH4(value)            (ECIA_EN_SET17_TACH4_Msk & (_UINT32_(value) << ECIA_EN_SET17_TACH4_Pos)) /* Assignment of value for TACH4 in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_TACH5_Pos               _UINT32_(6)                                          /* (ECIA_EN_SET17) TACH5 Position */
#define ECIA_EN_SET17_TACH5_Msk               (_UINT32_(0x1) << ECIA_EN_SET17_TACH5_Pos)           /* (ECIA_EN_SET17) TACH5 Mask */
#define ECIA_EN_SET17_TACH5(value)            (ECIA_EN_SET17_TACH5_Msk & (_UINT32_(value) << ECIA_EN_SET17_TACH5_Pos)) /* Assignment of value for TACH5 in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_TACH6_Pos               _UINT32_(7)                                          /* (ECIA_EN_SET17) TACH6 Position */
#define ECIA_EN_SET17_TACH6_Msk               (_UINT32_(0x1) << ECIA_EN_SET17_TACH6_Pos)           /* (ECIA_EN_SET17) TACH6 Mask */
#define ECIA_EN_SET17_TACH6(value)            (ECIA_EN_SET17_TACH6_Msk & (_UINT32_(value) << ECIA_EN_SET17_TACH6_Pos)) /* Assignment of value for TACH6 in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_ADC_SNGL_Pos            _UINT32_(8)                                          /* (ECIA_EN_SET17) ADC Single Position */
#define ECIA_EN_SET17_ADC_SNGL_Msk            (_UINT32_(0x1) << ECIA_EN_SET17_ADC_SNGL_Pos)        /* (ECIA_EN_SET17) ADC Single Mask */
#define ECIA_EN_SET17_ADC_SNGL(value)         (ECIA_EN_SET17_ADC_SNGL_Msk & (_UINT32_(value) << ECIA_EN_SET17_ADC_SNGL_Pos)) /* Assignment of value for ADC_SNGL in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_ADC_RPT_Pos             _UINT32_(9)                                          /* (ECIA_EN_SET17) ADC Repeat Position */
#define ECIA_EN_SET17_ADC_RPT_Msk             (_UINT32_(0x1) << ECIA_EN_SET17_ADC_RPT_Pos)         /* (ECIA_EN_SET17) ADC Repeat Mask */
#define ECIA_EN_SET17_ADC_RPT(value)          (ECIA_EN_SET17_ADC_RPT_Msk & (_UINT32_(value) << ECIA_EN_SET17_ADC_RPT_Pos)) /* Assignment of value for ADC_RPT in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_RC_ID0_Pos              _UINT32_(10)                                         /* (ECIA_EN_SET17) RC ID 0 Position */
#define ECIA_EN_SET17_RC_ID0_Msk              (_UINT32_(0x1) << ECIA_EN_SET17_RC_ID0_Pos)          /* (ECIA_EN_SET17) RC ID 0 Mask */
#define ECIA_EN_SET17_RC_ID0(value)           (ECIA_EN_SET17_RC_ID0_Msk & (_UINT32_(value) << ECIA_EN_SET17_RC_ID0_Pos)) /* Assignment of value for RC_ID0 in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_RC_ID1_Pos              _UINT32_(11)                                         /* (ECIA_EN_SET17) RC ID 1 Position */
#define ECIA_EN_SET17_RC_ID1_Msk              (_UINT32_(0x1) << ECIA_EN_SET17_RC_ID1_Pos)          /* (ECIA_EN_SET17) RC ID 1 Mask */
#define ECIA_EN_SET17_RC_ID1(value)           (ECIA_EN_SET17_RC_ID1_Msk & (_UINT32_(value) << ECIA_EN_SET17_RC_ID1_Pos)) /* Assignment of value for RC_ID1 in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_RC_ID2_Pos              _UINT32_(12)                                         /* (ECIA_EN_SET17) RC ID 2 Position */
#define ECIA_EN_SET17_RC_ID2_Msk              (_UINT32_(0x1) << ECIA_EN_SET17_RC_ID2_Pos)          /* (ECIA_EN_SET17) RC ID 2 Mask */
#define ECIA_EN_SET17_RC_ID2(value)           (ECIA_EN_SET17_RC_ID2_Msk & (_UINT32_(value) << ECIA_EN_SET17_RC_ID2_Pos)) /* Assignment of value for RC_ID2 in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_LED0_Pos                _UINT32_(13)                                         /* (ECIA_EN_SET17) LED0 Position */
#define ECIA_EN_SET17_LED0_Msk                (_UINT32_(0x1) << ECIA_EN_SET17_LED0_Pos)            /* (ECIA_EN_SET17) LED0 Mask */
#define ECIA_EN_SET17_LED0(value)             (ECIA_EN_SET17_LED0_Msk & (_UINT32_(value) << ECIA_EN_SET17_LED0_Pos)) /* Assignment of value for LED0 in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_LED1_Pos                _UINT32_(14)                                         /* (ECIA_EN_SET17) LED1 Position */
#define ECIA_EN_SET17_LED1_Msk                (_UINT32_(0x1) << ECIA_EN_SET17_LED1_Pos)            /* (ECIA_EN_SET17) LED1 Mask */
#define ECIA_EN_SET17_LED1(value)             (ECIA_EN_SET17_LED1_Msk & (_UINT32_(value) << ECIA_EN_SET17_LED1_Pos)) /* Assignment of value for LED1 in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_LED2_Pos                _UINT32_(15)                                         /* (ECIA_EN_SET17) LED2 Position */
#define ECIA_EN_SET17_LED2_Msk                (_UINT32_(0x1) << ECIA_EN_SET17_LED2_Pos)            /* (ECIA_EN_SET17) LED2 Mask */
#define ECIA_EN_SET17_LED2(value)             (ECIA_EN_SET17_LED2_Msk & (_UINT32_(value) << ECIA_EN_SET17_LED2_Pos)) /* Assignment of value for LED2 in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_LED3_Pos                _UINT32_(16)                                         /* (ECIA_EN_SET17) LED3 Position */
#define ECIA_EN_SET17_LED3_Msk                (_UINT32_(0x1) << ECIA_EN_SET17_LED3_Pos)            /* (ECIA_EN_SET17) LED3 Mask */
#define ECIA_EN_SET17_LED3(value)             (ECIA_EN_SET17_LED3_Msk & (_UINT32_(value) << ECIA_EN_SET17_LED3_Pos)) /* Assignment of value for LED3 in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_PHOT_Pos                _UINT32_(17)                                         /* (ECIA_EN_SET17) PROCHOT Position */
#define ECIA_EN_SET17_PHOT_Msk                (_UINT32_(0x1) << ECIA_EN_SET17_PHOT_Pos)            /* (ECIA_EN_SET17) PROCHOT Mask */
#define ECIA_EN_SET17_PHOT(value)             (ECIA_EN_SET17_PHOT_Msk & (_UINT32_(value) << ECIA_EN_SET17_PHOT_Pos)) /* Assignment of value for PHOT in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_PGARD0_Pos              _UINT32_(18)                                         /* (ECIA_EN_SET17) Power Guard0 Position */
#define ECIA_EN_SET17_PGARD0_Msk              (_UINT32_(0x1) << ECIA_EN_SET17_PGARD0_Pos)          /* (ECIA_EN_SET17) Power Guard0 Mask */
#define ECIA_EN_SET17_PGARD0(value)           (ECIA_EN_SET17_PGARD0_Msk & (_UINT32_(value) << ECIA_EN_SET17_PGARD0_Pos)) /* Assignment of value for PGARD0 in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_PGARD1_Pos              _UINT32_(19)                                         /* (ECIA_EN_SET17) Power Guard1 Position */
#define ECIA_EN_SET17_PGARD1_Msk              (_UINT32_(0x1) << ECIA_EN_SET17_PGARD1_Pos)          /* (ECIA_EN_SET17) Power Guard1 Mask */
#define ECIA_EN_SET17_PGARD1(value)           (ECIA_EN_SET17_PGARD1_Msk & (_UINT32_(value) << ECIA_EN_SET17_PGARD1_Pos)) /* Assignment of value for PGARD1 in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_RPM0_STAL_Pos           _UINT32_(20)                                         /* (ECIA_EN_SET17) RPM 2 PWM0 STAL Position */
#define ECIA_EN_SET17_RPM0_STAL_Msk           (_UINT32_(0x1) << ECIA_EN_SET17_RPM0_STAL_Pos)       /* (ECIA_EN_SET17) RPM 2 PWM0 STAL Mask */
#define ECIA_EN_SET17_RPM0_STAL(value)        (ECIA_EN_SET17_RPM0_STAL_Msk & (_UINT32_(value) << ECIA_EN_SET17_RPM0_STAL_Pos)) /* Assignment of value for RPM0_STAL in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_RPM0_SPIN_Pos           _UINT32_(21)                                         /* (ECIA_EN_SET17) RPM 2 PWM0 SPIN Position */
#define ECIA_EN_SET17_RPM0_SPIN_Msk           (_UINT32_(0x1) << ECIA_EN_SET17_RPM0_SPIN_Pos)       /* (ECIA_EN_SET17) RPM 2 PWM0 SPIN Mask */
#define ECIA_EN_SET17_RPM0_SPIN(value)        (ECIA_EN_SET17_RPM0_SPIN_Msk & (_UINT32_(value) << ECIA_EN_SET17_RPM0_SPIN_Pos)) /* Assignment of value for RPM0_SPIN in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_RPM1_STAL_Pos           _UINT32_(22)                                         /* (ECIA_EN_SET17) RPM 2 PWM1 STAL Position */
#define ECIA_EN_SET17_RPM1_STAL_Msk           (_UINT32_(0x1) << ECIA_EN_SET17_RPM1_STAL_Pos)       /* (ECIA_EN_SET17) RPM 2 PWM1 STAL Mask */
#define ECIA_EN_SET17_RPM1_STAL(value)        (ECIA_EN_SET17_RPM1_STAL_Msk & (_UINT32_(value) << ECIA_EN_SET17_RPM1_STAL_Pos)) /* Assignment of value for RPM1_STAL in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_RPM1_SPIN_Pos           _UINT32_(23)                                         /* (ECIA_EN_SET17) RPM 2 PWM1 SPIN Position */
#define ECIA_EN_SET17_RPM1_SPIN_Msk           (_UINT32_(0x1) << ECIA_EN_SET17_RPM1_SPIN_Pos)       /* (ECIA_EN_SET17) RPM 2 PWM1 SPIN Mask */
#define ECIA_EN_SET17_RPM1_SPIN(value)        (ECIA_EN_SET17_RPM1_SPIN_Msk & (_UINT32_(value) << ECIA_EN_SET17_RPM1_SPIN_Pos)) /* Assignment of value for RPM1_SPIN in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_TACH7_Pos               _UINT32_(24)                                         /* (ECIA_EN_SET17) TACH7 Position */
#define ECIA_EN_SET17_TACH7_Msk               (_UINT32_(0x1) << ECIA_EN_SET17_TACH7_Pos)           /* (ECIA_EN_SET17) TACH7 Mask */
#define ECIA_EN_SET17_TACH7(value)            (ECIA_EN_SET17_TACH7_Msk & (_UINT32_(value) << ECIA_EN_SET17_TACH7_Pos)) /* Assignment of value for TACH7 in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_LED4_Pos                _UINT32_(25)                                         /* (ECIA_EN_SET17) LED4 Position */
#define ECIA_EN_SET17_LED4_Msk                (_UINT32_(0x1) << ECIA_EN_SET17_LED4_Pos)            /* (ECIA_EN_SET17) LED4 Mask */
#define ECIA_EN_SET17_LED4(value)             (ECIA_EN_SET17_LED4_Msk & (_UINT32_(value) << ECIA_EN_SET17_LED4_Pos)) /* Assignment of value for LED4 in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_LED5_Pos                _UINT32_(26)                                         /* (ECIA_EN_SET17) LED5 Position */
#define ECIA_EN_SET17_LED5_Msk                (_UINT32_(0x1) << ECIA_EN_SET17_LED5_Pos)            /* (ECIA_EN_SET17) LED5 Mask */
#define ECIA_EN_SET17_LED5(value)             (ECIA_EN_SET17_LED5_Msk & (_UINT32_(value) << ECIA_EN_SET17_LED5_Pos)) /* Assignment of value for LED5 in the ECIA_EN_SET17 register */
#define ECIA_EN_SET17_Msk                     _UINT32_(0x07FFFFFF)                                 /* (ECIA_EN_SET17) Register Mask  */

#define ECIA_EN_SET17_RC_ID_Pos               _UINT32_(10)                                         /* (ECIA_EN_SET17 Position) RC ID x */
#define ECIA_EN_SET17_RC_ID_Msk               (_UINT32_(0x7) << ECIA_EN_SET17_RC_ID_Pos)           /* (ECIA_EN_SET17 Mask) RC_ID */
#define ECIA_EN_SET17_RC_ID(value)            (ECIA_EN_SET17_RC_ID_Msk & (_UINT32_(value) << ECIA_EN_SET17_RC_ID_Pos)) 
#define ECIA_EN_SET17_PGARD_Pos               _UINT32_(18)                                         /* (ECIA_EN_SET17 Position) Power Guardx */
#define ECIA_EN_SET17_PGARD_Msk               (_UINT32_(0x3) << ECIA_EN_SET17_PGARD_Pos)           /* (ECIA_EN_SET17 Mask) PGARD */
#define ECIA_EN_SET17_PGARD(value)            (ECIA_EN_SET17_PGARD_Msk & (_UINT32_(value) << ECIA_EN_SET17_PGARD_Pos)) 

/* -------- ECIA_RESULT17 : (ECIA Offset: 0xBC) ( R/ 32) GIRQ17 RESULT -------- */
#define ECIA_RESULT17_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_RESULT17) GIRQ17 RESULT  Reset Value */

#define ECIA_RESULT17_PECI_Pos                _UINT32_(0)                                          /* (ECIA_RESULT17) PECI Position */
#define ECIA_RESULT17_PECI_Msk                (_UINT32_(0x1) << ECIA_RESULT17_PECI_Pos)            /* (ECIA_RESULT17) PECI Mask */
#define ECIA_RESULT17_PECI(value)             (ECIA_RESULT17_PECI_Msk & (_UINT32_(value) << ECIA_RESULT17_PECI_Pos)) /* Assignment of value for PECI in the ECIA_RESULT17 register */
#define ECIA_RESULT17_TACH0_Pos               _UINT32_(1)                                          /* (ECIA_RESULT17) TACH0 Position */
#define ECIA_RESULT17_TACH0_Msk               (_UINT32_(0x1) << ECIA_RESULT17_TACH0_Pos)           /* (ECIA_RESULT17) TACH0 Mask */
#define ECIA_RESULT17_TACH0(value)            (ECIA_RESULT17_TACH0_Msk & (_UINT32_(value) << ECIA_RESULT17_TACH0_Pos)) /* Assignment of value for TACH0 in the ECIA_RESULT17 register */
#define ECIA_RESULT17_TACH1_Pos               _UINT32_(2)                                          /* (ECIA_RESULT17) TACH1 Position */
#define ECIA_RESULT17_TACH1_Msk               (_UINT32_(0x1) << ECIA_RESULT17_TACH1_Pos)           /* (ECIA_RESULT17) TACH1 Mask */
#define ECIA_RESULT17_TACH1(value)            (ECIA_RESULT17_TACH1_Msk & (_UINT32_(value) << ECIA_RESULT17_TACH1_Pos)) /* Assignment of value for TACH1 in the ECIA_RESULT17 register */
#define ECIA_RESULT17_TACH2_Pos               _UINT32_(3)                                          /* (ECIA_RESULT17) TACH2 Position */
#define ECIA_RESULT17_TACH2_Msk               (_UINT32_(0x1) << ECIA_RESULT17_TACH2_Pos)           /* (ECIA_RESULT17) TACH2 Mask */
#define ECIA_RESULT17_TACH2(value)            (ECIA_RESULT17_TACH2_Msk & (_UINT32_(value) << ECIA_RESULT17_TACH2_Pos)) /* Assignment of value for TACH2 in the ECIA_RESULT17 register */
#define ECIA_RESULT17_TACH3_Pos               _UINT32_(4)                                          /* (ECIA_RESULT17) TACH3 Position */
#define ECIA_RESULT17_TACH3_Msk               (_UINT32_(0x1) << ECIA_RESULT17_TACH3_Pos)           /* (ECIA_RESULT17) TACH3 Mask */
#define ECIA_RESULT17_TACH3(value)            (ECIA_RESULT17_TACH3_Msk & (_UINT32_(value) << ECIA_RESULT17_TACH3_Pos)) /* Assignment of value for TACH3 in the ECIA_RESULT17 register */
#define ECIA_RESULT17_TACH4_Pos               _UINT32_(5)                                          /* (ECIA_RESULT17) TACH4 Position */
#define ECIA_RESULT17_TACH4_Msk               (_UINT32_(0x1) << ECIA_RESULT17_TACH4_Pos)           /* (ECIA_RESULT17) TACH4 Mask */
#define ECIA_RESULT17_TACH4(value)            (ECIA_RESULT17_TACH4_Msk & (_UINT32_(value) << ECIA_RESULT17_TACH4_Pos)) /* Assignment of value for TACH4 in the ECIA_RESULT17 register */
#define ECIA_RESULT17_TACH5_Pos               _UINT32_(6)                                          /* (ECIA_RESULT17) TACH5 Position */
#define ECIA_RESULT17_TACH5_Msk               (_UINT32_(0x1) << ECIA_RESULT17_TACH5_Pos)           /* (ECIA_RESULT17) TACH5 Mask */
#define ECIA_RESULT17_TACH5(value)            (ECIA_RESULT17_TACH5_Msk & (_UINT32_(value) << ECIA_RESULT17_TACH5_Pos)) /* Assignment of value for TACH5 in the ECIA_RESULT17 register */
#define ECIA_RESULT17_TACH6_Pos               _UINT32_(7)                                          /* (ECIA_RESULT17) TACH6 Position */
#define ECIA_RESULT17_TACH6_Msk               (_UINT32_(0x1) << ECIA_RESULT17_TACH6_Pos)           /* (ECIA_RESULT17) TACH6 Mask */
#define ECIA_RESULT17_TACH6(value)            (ECIA_RESULT17_TACH6_Msk & (_UINT32_(value) << ECIA_RESULT17_TACH6_Pos)) /* Assignment of value for TACH6 in the ECIA_RESULT17 register */
#define ECIA_RESULT17_ADC_SNGL_Pos            _UINT32_(8)                                          /* (ECIA_RESULT17) ADC Single Position */
#define ECIA_RESULT17_ADC_SNGL_Msk            (_UINT32_(0x1) << ECIA_RESULT17_ADC_SNGL_Pos)        /* (ECIA_RESULT17) ADC Single Mask */
#define ECIA_RESULT17_ADC_SNGL(value)         (ECIA_RESULT17_ADC_SNGL_Msk & (_UINT32_(value) << ECIA_RESULT17_ADC_SNGL_Pos)) /* Assignment of value for ADC_SNGL in the ECIA_RESULT17 register */
#define ECIA_RESULT17_ADC_RPT_Pos             _UINT32_(9)                                          /* (ECIA_RESULT17) ADC Repeat Position */
#define ECIA_RESULT17_ADC_RPT_Msk             (_UINT32_(0x1) << ECIA_RESULT17_ADC_RPT_Pos)         /* (ECIA_RESULT17) ADC Repeat Mask */
#define ECIA_RESULT17_ADC_RPT(value)          (ECIA_RESULT17_ADC_RPT_Msk & (_UINT32_(value) << ECIA_RESULT17_ADC_RPT_Pos)) /* Assignment of value for ADC_RPT in the ECIA_RESULT17 register */
#define ECIA_RESULT17_RC_ID0_Pos              _UINT32_(10)                                         /* (ECIA_RESULT17) RC ID 0 Position */
#define ECIA_RESULT17_RC_ID0_Msk              (_UINT32_(0x1) << ECIA_RESULT17_RC_ID0_Pos)          /* (ECIA_RESULT17) RC ID 0 Mask */
#define ECIA_RESULT17_RC_ID0(value)           (ECIA_RESULT17_RC_ID0_Msk & (_UINT32_(value) << ECIA_RESULT17_RC_ID0_Pos)) /* Assignment of value for RC_ID0 in the ECIA_RESULT17 register */
#define ECIA_RESULT17_RC_ID1_Pos              _UINT32_(11)                                         /* (ECIA_RESULT17) RC ID 1 Position */
#define ECIA_RESULT17_RC_ID1_Msk              (_UINT32_(0x1) << ECIA_RESULT17_RC_ID1_Pos)          /* (ECIA_RESULT17) RC ID 1 Mask */
#define ECIA_RESULT17_RC_ID1(value)           (ECIA_RESULT17_RC_ID1_Msk & (_UINT32_(value) << ECIA_RESULT17_RC_ID1_Pos)) /* Assignment of value for RC_ID1 in the ECIA_RESULT17 register */
#define ECIA_RESULT17_RC_ID2_Pos              _UINT32_(12)                                         /* (ECIA_RESULT17) RC ID 2 Position */
#define ECIA_RESULT17_RC_ID2_Msk              (_UINT32_(0x1) << ECIA_RESULT17_RC_ID2_Pos)          /* (ECIA_RESULT17) RC ID 2 Mask */
#define ECIA_RESULT17_RC_ID2(value)           (ECIA_RESULT17_RC_ID2_Msk & (_UINT32_(value) << ECIA_RESULT17_RC_ID2_Pos)) /* Assignment of value for RC_ID2 in the ECIA_RESULT17 register */
#define ECIA_RESULT17_LED0_Pos                _UINT32_(13)                                         /* (ECIA_RESULT17) LED0 Position */
#define ECIA_RESULT17_LED0_Msk                (_UINT32_(0x1) << ECIA_RESULT17_LED0_Pos)            /* (ECIA_RESULT17) LED0 Mask */
#define ECIA_RESULT17_LED0(value)             (ECIA_RESULT17_LED0_Msk & (_UINT32_(value) << ECIA_RESULT17_LED0_Pos)) /* Assignment of value for LED0 in the ECIA_RESULT17 register */
#define ECIA_RESULT17_LED1_Pos                _UINT32_(14)                                         /* (ECIA_RESULT17) LED1 Position */
#define ECIA_RESULT17_LED1_Msk                (_UINT32_(0x1) << ECIA_RESULT17_LED1_Pos)            /* (ECIA_RESULT17) LED1 Mask */
#define ECIA_RESULT17_LED1(value)             (ECIA_RESULT17_LED1_Msk & (_UINT32_(value) << ECIA_RESULT17_LED1_Pos)) /* Assignment of value for LED1 in the ECIA_RESULT17 register */
#define ECIA_RESULT17_LED2_Pos                _UINT32_(15)                                         /* (ECIA_RESULT17) LED2 Position */
#define ECIA_RESULT17_LED2_Msk                (_UINT32_(0x1) << ECIA_RESULT17_LED2_Pos)            /* (ECIA_RESULT17) LED2 Mask */
#define ECIA_RESULT17_LED2(value)             (ECIA_RESULT17_LED2_Msk & (_UINT32_(value) << ECIA_RESULT17_LED2_Pos)) /* Assignment of value for LED2 in the ECIA_RESULT17 register */
#define ECIA_RESULT17_LED3_Pos                _UINT32_(16)                                         /* (ECIA_RESULT17) LED3 Position */
#define ECIA_RESULT17_LED3_Msk                (_UINT32_(0x1) << ECIA_RESULT17_LED3_Pos)            /* (ECIA_RESULT17) LED3 Mask */
#define ECIA_RESULT17_LED3(value)             (ECIA_RESULT17_LED3_Msk & (_UINT32_(value) << ECIA_RESULT17_LED3_Pos)) /* Assignment of value for LED3 in the ECIA_RESULT17 register */
#define ECIA_RESULT17_PHOT_Pos                _UINT32_(17)                                         /* (ECIA_RESULT17) PROCHOT Position */
#define ECIA_RESULT17_PHOT_Msk                (_UINT32_(0x1) << ECIA_RESULT17_PHOT_Pos)            /* (ECIA_RESULT17) PROCHOT Mask */
#define ECIA_RESULT17_PHOT(value)             (ECIA_RESULT17_PHOT_Msk & (_UINT32_(value) << ECIA_RESULT17_PHOT_Pos)) /* Assignment of value for PHOT in the ECIA_RESULT17 register */
#define ECIA_RESULT17_PGARD0_Pos              _UINT32_(18)                                         /* (ECIA_RESULT17) Power Guard0 Position */
#define ECIA_RESULT17_PGARD0_Msk              (_UINT32_(0x1) << ECIA_RESULT17_PGARD0_Pos)          /* (ECIA_RESULT17) Power Guard0 Mask */
#define ECIA_RESULT17_PGARD0(value)           (ECIA_RESULT17_PGARD0_Msk & (_UINT32_(value) << ECIA_RESULT17_PGARD0_Pos)) /* Assignment of value for PGARD0 in the ECIA_RESULT17 register */
#define ECIA_RESULT17_PGARD1_Pos              _UINT32_(19)                                         /* (ECIA_RESULT17) Power Guard1 Position */
#define ECIA_RESULT17_PGARD1_Msk              (_UINT32_(0x1) << ECIA_RESULT17_PGARD1_Pos)          /* (ECIA_RESULT17) Power Guard1 Mask */
#define ECIA_RESULT17_PGARD1(value)           (ECIA_RESULT17_PGARD1_Msk & (_UINT32_(value) << ECIA_RESULT17_PGARD1_Pos)) /* Assignment of value for PGARD1 in the ECIA_RESULT17 register */
#define ECIA_RESULT17_RPM0_STAL_Pos           _UINT32_(20)                                         /* (ECIA_RESULT17) RPM 2 PWM0 STAL Position */
#define ECIA_RESULT17_RPM0_STAL_Msk           (_UINT32_(0x1) << ECIA_RESULT17_RPM0_STAL_Pos)       /* (ECIA_RESULT17) RPM 2 PWM0 STAL Mask */
#define ECIA_RESULT17_RPM0_STAL(value)        (ECIA_RESULT17_RPM0_STAL_Msk & (_UINT32_(value) << ECIA_RESULT17_RPM0_STAL_Pos)) /* Assignment of value for RPM0_STAL in the ECIA_RESULT17 register */
#define ECIA_RESULT17_RPM0_SPIN_Pos           _UINT32_(21)                                         /* (ECIA_RESULT17) RPM 2 PWM0 SPIN Position */
#define ECIA_RESULT17_RPM0_SPIN_Msk           (_UINT32_(0x1) << ECIA_RESULT17_RPM0_SPIN_Pos)       /* (ECIA_RESULT17) RPM 2 PWM0 SPIN Mask */
#define ECIA_RESULT17_RPM0_SPIN(value)        (ECIA_RESULT17_RPM0_SPIN_Msk & (_UINT32_(value) << ECIA_RESULT17_RPM0_SPIN_Pos)) /* Assignment of value for RPM0_SPIN in the ECIA_RESULT17 register */
#define ECIA_RESULT17_RPM1_STAL_Pos           _UINT32_(22)                                         /* (ECIA_RESULT17) RPM 2 PWM1 STAL Position */
#define ECIA_RESULT17_RPM1_STAL_Msk           (_UINT32_(0x1) << ECIA_RESULT17_RPM1_STAL_Pos)       /* (ECIA_RESULT17) RPM 2 PWM1 STAL Mask */
#define ECIA_RESULT17_RPM1_STAL(value)        (ECIA_RESULT17_RPM1_STAL_Msk & (_UINT32_(value) << ECIA_RESULT17_RPM1_STAL_Pos)) /* Assignment of value for RPM1_STAL in the ECIA_RESULT17 register */
#define ECIA_RESULT17_RPM1_SPIN_Pos           _UINT32_(23)                                         /* (ECIA_RESULT17) RPM 2 PWM1 SPIN Position */
#define ECIA_RESULT17_RPM1_SPIN_Msk           (_UINT32_(0x1) << ECIA_RESULT17_RPM1_SPIN_Pos)       /* (ECIA_RESULT17) RPM 2 PWM1 SPIN Mask */
#define ECIA_RESULT17_RPM1_SPIN(value)        (ECIA_RESULT17_RPM1_SPIN_Msk & (_UINT32_(value) << ECIA_RESULT17_RPM1_SPIN_Pos)) /* Assignment of value for RPM1_SPIN in the ECIA_RESULT17 register */
#define ECIA_RESULT17_TACH7_Pos               _UINT32_(24)                                         /* (ECIA_RESULT17) TACH7 Position */
#define ECIA_RESULT17_TACH7_Msk               (_UINT32_(0x1) << ECIA_RESULT17_TACH7_Pos)           /* (ECIA_RESULT17) TACH7 Mask */
#define ECIA_RESULT17_TACH7(value)            (ECIA_RESULT17_TACH7_Msk & (_UINT32_(value) << ECIA_RESULT17_TACH7_Pos)) /* Assignment of value for TACH7 in the ECIA_RESULT17 register */
#define ECIA_RESULT17_LED4_Pos                _UINT32_(25)                                         /* (ECIA_RESULT17) LED4 Position */
#define ECIA_RESULT17_LED4_Msk                (_UINT32_(0x1) << ECIA_RESULT17_LED4_Pos)            /* (ECIA_RESULT17) LED4 Mask */
#define ECIA_RESULT17_LED4(value)             (ECIA_RESULT17_LED4_Msk & (_UINT32_(value) << ECIA_RESULT17_LED4_Pos)) /* Assignment of value for LED4 in the ECIA_RESULT17 register */
#define ECIA_RESULT17_LED5_Pos                _UINT32_(26)                                         /* (ECIA_RESULT17) LED5 Position */
#define ECIA_RESULT17_LED5_Msk                (_UINT32_(0x1) << ECIA_RESULT17_LED5_Pos)            /* (ECIA_RESULT17) LED5 Mask */
#define ECIA_RESULT17_LED5(value)             (ECIA_RESULT17_LED5_Msk & (_UINT32_(value) << ECIA_RESULT17_LED5_Pos)) /* Assignment of value for LED5 in the ECIA_RESULT17 register */
#define ECIA_RESULT17_Msk                     _UINT32_(0x07FFFFFF)                                 /* (ECIA_RESULT17) Register Mask  */

#define ECIA_RESULT17_RC_ID_Pos               _UINT32_(10)                                         /* (ECIA_RESULT17 Position) RC ID x */
#define ECIA_RESULT17_RC_ID_Msk               (_UINT32_(0x7) << ECIA_RESULT17_RC_ID_Pos)           /* (ECIA_RESULT17 Mask) RC_ID */
#define ECIA_RESULT17_RC_ID(value)            (ECIA_RESULT17_RC_ID_Msk & (_UINT32_(value) << ECIA_RESULT17_RC_ID_Pos)) 
#define ECIA_RESULT17_PGARD_Pos               _UINT32_(18)                                         /* (ECIA_RESULT17 Position) Power Guardx */
#define ECIA_RESULT17_PGARD_Msk               (_UINT32_(0x3) << ECIA_RESULT17_PGARD_Pos)           /* (ECIA_RESULT17 Mask) PGARD */
#define ECIA_RESULT17_PGARD(value)            (ECIA_RESULT17_PGARD_Msk & (_UINT32_(value) << ECIA_RESULT17_PGARD_Pos)) 

/* -------- ECIA_EN_CLR17 : (ECIA Offset: 0xC0) (R/W 32) GIRQ17 ENABLE CLEAR -------- */
#define ECIA_EN_CLR17_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_CLR17) GIRQ17 ENABLE CLEAR  Reset Value */

#define ECIA_EN_CLR17_PECI_Pos                _UINT32_(0)                                          /* (ECIA_EN_CLR17) PECI Position */
#define ECIA_EN_CLR17_PECI_Msk                (_UINT32_(0x1) << ECIA_EN_CLR17_PECI_Pos)            /* (ECIA_EN_CLR17) PECI Mask */
#define ECIA_EN_CLR17_PECI(value)             (ECIA_EN_CLR17_PECI_Msk & (_UINT32_(value) << ECIA_EN_CLR17_PECI_Pos)) /* Assignment of value for PECI in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_TACH0_Pos               _UINT32_(1)                                          /* (ECIA_EN_CLR17) TACH0 Position */
#define ECIA_EN_CLR17_TACH0_Msk               (_UINT32_(0x1) << ECIA_EN_CLR17_TACH0_Pos)           /* (ECIA_EN_CLR17) TACH0 Mask */
#define ECIA_EN_CLR17_TACH0(value)            (ECIA_EN_CLR17_TACH0_Msk & (_UINT32_(value) << ECIA_EN_CLR17_TACH0_Pos)) /* Assignment of value for TACH0 in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_TACH1_Pos               _UINT32_(2)                                          /* (ECIA_EN_CLR17) TACH1 Position */
#define ECIA_EN_CLR17_TACH1_Msk               (_UINT32_(0x1) << ECIA_EN_CLR17_TACH1_Pos)           /* (ECIA_EN_CLR17) TACH1 Mask */
#define ECIA_EN_CLR17_TACH1(value)            (ECIA_EN_CLR17_TACH1_Msk & (_UINT32_(value) << ECIA_EN_CLR17_TACH1_Pos)) /* Assignment of value for TACH1 in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_TACH2_Pos               _UINT32_(3)                                          /* (ECIA_EN_CLR17) TACH2 Position */
#define ECIA_EN_CLR17_TACH2_Msk               (_UINT32_(0x1) << ECIA_EN_CLR17_TACH2_Pos)           /* (ECIA_EN_CLR17) TACH2 Mask */
#define ECIA_EN_CLR17_TACH2(value)            (ECIA_EN_CLR17_TACH2_Msk & (_UINT32_(value) << ECIA_EN_CLR17_TACH2_Pos)) /* Assignment of value for TACH2 in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_TACH3_Pos               _UINT32_(4)                                          /* (ECIA_EN_CLR17) TACH3 Position */
#define ECIA_EN_CLR17_TACH3_Msk               (_UINT32_(0x1) << ECIA_EN_CLR17_TACH3_Pos)           /* (ECIA_EN_CLR17) TACH3 Mask */
#define ECIA_EN_CLR17_TACH3(value)            (ECIA_EN_CLR17_TACH3_Msk & (_UINT32_(value) << ECIA_EN_CLR17_TACH3_Pos)) /* Assignment of value for TACH3 in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_TACH4_Pos               _UINT32_(5)                                          /* (ECIA_EN_CLR17) TACH4 Position */
#define ECIA_EN_CLR17_TACH4_Msk               (_UINT32_(0x1) << ECIA_EN_CLR17_TACH4_Pos)           /* (ECIA_EN_CLR17) TACH4 Mask */
#define ECIA_EN_CLR17_TACH4(value)            (ECIA_EN_CLR17_TACH4_Msk & (_UINT32_(value) << ECIA_EN_CLR17_TACH4_Pos)) /* Assignment of value for TACH4 in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_TACH5_Pos               _UINT32_(6)                                          /* (ECIA_EN_CLR17) TACH5 Position */
#define ECIA_EN_CLR17_TACH5_Msk               (_UINT32_(0x1) << ECIA_EN_CLR17_TACH5_Pos)           /* (ECIA_EN_CLR17) TACH5 Mask */
#define ECIA_EN_CLR17_TACH5(value)            (ECIA_EN_CLR17_TACH5_Msk & (_UINT32_(value) << ECIA_EN_CLR17_TACH5_Pos)) /* Assignment of value for TACH5 in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_TACH6_Pos               _UINT32_(7)                                          /* (ECIA_EN_CLR17) TACH6 Position */
#define ECIA_EN_CLR17_TACH6_Msk               (_UINT32_(0x1) << ECIA_EN_CLR17_TACH6_Pos)           /* (ECIA_EN_CLR17) TACH6 Mask */
#define ECIA_EN_CLR17_TACH6(value)            (ECIA_EN_CLR17_TACH6_Msk & (_UINT32_(value) << ECIA_EN_CLR17_TACH6_Pos)) /* Assignment of value for TACH6 in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_ADC_SNGL_Pos            _UINT32_(8)                                          /* (ECIA_EN_CLR17) ADC Single Position */
#define ECIA_EN_CLR17_ADC_SNGL_Msk            (_UINT32_(0x1) << ECIA_EN_CLR17_ADC_SNGL_Pos)        /* (ECIA_EN_CLR17) ADC Single Mask */
#define ECIA_EN_CLR17_ADC_SNGL(value)         (ECIA_EN_CLR17_ADC_SNGL_Msk & (_UINT32_(value) << ECIA_EN_CLR17_ADC_SNGL_Pos)) /* Assignment of value for ADC_SNGL in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_ADC_RPT_Pos             _UINT32_(9)                                          /* (ECIA_EN_CLR17) ADC Repeat Position */
#define ECIA_EN_CLR17_ADC_RPT_Msk             (_UINT32_(0x1) << ECIA_EN_CLR17_ADC_RPT_Pos)         /* (ECIA_EN_CLR17) ADC Repeat Mask */
#define ECIA_EN_CLR17_ADC_RPT(value)          (ECIA_EN_CLR17_ADC_RPT_Msk & (_UINT32_(value) << ECIA_EN_CLR17_ADC_RPT_Pos)) /* Assignment of value for ADC_RPT in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_RC_ID0_Pos              _UINT32_(10)                                         /* (ECIA_EN_CLR17) RC ID 0 Position */
#define ECIA_EN_CLR17_RC_ID0_Msk              (_UINT32_(0x1) << ECIA_EN_CLR17_RC_ID0_Pos)          /* (ECIA_EN_CLR17) RC ID 0 Mask */
#define ECIA_EN_CLR17_RC_ID0(value)           (ECIA_EN_CLR17_RC_ID0_Msk & (_UINT32_(value) << ECIA_EN_CLR17_RC_ID0_Pos)) /* Assignment of value for RC_ID0 in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_RC_ID1_Pos              _UINT32_(11)                                         /* (ECIA_EN_CLR17) RC ID 1 Position */
#define ECIA_EN_CLR17_RC_ID1_Msk              (_UINT32_(0x1) << ECIA_EN_CLR17_RC_ID1_Pos)          /* (ECIA_EN_CLR17) RC ID 1 Mask */
#define ECIA_EN_CLR17_RC_ID1(value)           (ECIA_EN_CLR17_RC_ID1_Msk & (_UINT32_(value) << ECIA_EN_CLR17_RC_ID1_Pos)) /* Assignment of value for RC_ID1 in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_RC_ID2_Pos              _UINT32_(12)                                         /* (ECIA_EN_CLR17) RC ID 2 Position */
#define ECIA_EN_CLR17_RC_ID2_Msk              (_UINT32_(0x1) << ECIA_EN_CLR17_RC_ID2_Pos)          /* (ECIA_EN_CLR17) RC ID 2 Mask */
#define ECIA_EN_CLR17_RC_ID2(value)           (ECIA_EN_CLR17_RC_ID2_Msk & (_UINT32_(value) << ECIA_EN_CLR17_RC_ID2_Pos)) /* Assignment of value for RC_ID2 in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_LED0_Pos                _UINT32_(13)                                         /* (ECIA_EN_CLR17) LED0 Position */
#define ECIA_EN_CLR17_LED0_Msk                (_UINT32_(0x1) << ECIA_EN_CLR17_LED0_Pos)            /* (ECIA_EN_CLR17) LED0 Mask */
#define ECIA_EN_CLR17_LED0(value)             (ECIA_EN_CLR17_LED0_Msk & (_UINT32_(value) << ECIA_EN_CLR17_LED0_Pos)) /* Assignment of value for LED0 in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_LED1_Pos                _UINT32_(14)                                         /* (ECIA_EN_CLR17) LED1 Position */
#define ECIA_EN_CLR17_LED1_Msk                (_UINT32_(0x1) << ECIA_EN_CLR17_LED1_Pos)            /* (ECIA_EN_CLR17) LED1 Mask */
#define ECIA_EN_CLR17_LED1(value)             (ECIA_EN_CLR17_LED1_Msk & (_UINT32_(value) << ECIA_EN_CLR17_LED1_Pos)) /* Assignment of value for LED1 in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_LED2_Pos                _UINT32_(15)                                         /* (ECIA_EN_CLR17) LED2 Position */
#define ECIA_EN_CLR17_LED2_Msk                (_UINT32_(0x1) << ECIA_EN_CLR17_LED2_Pos)            /* (ECIA_EN_CLR17) LED2 Mask */
#define ECIA_EN_CLR17_LED2(value)             (ECIA_EN_CLR17_LED2_Msk & (_UINT32_(value) << ECIA_EN_CLR17_LED2_Pos)) /* Assignment of value for LED2 in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_LED3_Pos                _UINT32_(16)                                         /* (ECIA_EN_CLR17) LED3 Position */
#define ECIA_EN_CLR17_LED3_Msk                (_UINT32_(0x1) << ECIA_EN_CLR17_LED3_Pos)            /* (ECIA_EN_CLR17) LED3 Mask */
#define ECIA_EN_CLR17_LED3(value)             (ECIA_EN_CLR17_LED3_Msk & (_UINT32_(value) << ECIA_EN_CLR17_LED3_Pos)) /* Assignment of value for LED3 in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_PHOT_Pos                _UINT32_(17)                                         /* (ECIA_EN_CLR17) PROCHOT Position */
#define ECIA_EN_CLR17_PHOT_Msk                (_UINT32_(0x1) << ECIA_EN_CLR17_PHOT_Pos)            /* (ECIA_EN_CLR17) PROCHOT Mask */
#define ECIA_EN_CLR17_PHOT(value)             (ECIA_EN_CLR17_PHOT_Msk & (_UINT32_(value) << ECIA_EN_CLR17_PHOT_Pos)) /* Assignment of value for PHOT in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_PGARD0_Pos              _UINT32_(18)                                         /* (ECIA_EN_CLR17) Power Guard0 Position */
#define ECIA_EN_CLR17_PGARD0_Msk              (_UINT32_(0x1) << ECIA_EN_CLR17_PGARD0_Pos)          /* (ECIA_EN_CLR17) Power Guard0 Mask */
#define ECIA_EN_CLR17_PGARD0(value)           (ECIA_EN_CLR17_PGARD0_Msk & (_UINT32_(value) << ECIA_EN_CLR17_PGARD0_Pos)) /* Assignment of value for PGARD0 in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_PGARD1_Pos              _UINT32_(19)                                         /* (ECIA_EN_CLR17) Power Guard1 Position */
#define ECIA_EN_CLR17_PGARD1_Msk              (_UINT32_(0x1) << ECIA_EN_CLR17_PGARD1_Pos)          /* (ECIA_EN_CLR17) Power Guard1 Mask */
#define ECIA_EN_CLR17_PGARD1(value)           (ECIA_EN_CLR17_PGARD1_Msk & (_UINT32_(value) << ECIA_EN_CLR17_PGARD1_Pos)) /* Assignment of value for PGARD1 in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_RPM0_STAL_Pos           _UINT32_(20)                                         /* (ECIA_EN_CLR17) RPM 2 PWM0 STAL Position */
#define ECIA_EN_CLR17_RPM0_STAL_Msk           (_UINT32_(0x1) << ECIA_EN_CLR17_RPM0_STAL_Pos)       /* (ECIA_EN_CLR17) RPM 2 PWM0 STAL Mask */
#define ECIA_EN_CLR17_RPM0_STAL(value)        (ECIA_EN_CLR17_RPM0_STAL_Msk & (_UINT32_(value) << ECIA_EN_CLR17_RPM0_STAL_Pos)) /* Assignment of value for RPM0_STAL in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_RPM0_SPIN_Pos           _UINT32_(21)                                         /* (ECIA_EN_CLR17) RPM 2 PWM0 SPIN Position */
#define ECIA_EN_CLR17_RPM0_SPIN_Msk           (_UINT32_(0x1) << ECIA_EN_CLR17_RPM0_SPIN_Pos)       /* (ECIA_EN_CLR17) RPM 2 PWM0 SPIN Mask */
#define ECIA_EN_CLR17_RPM0_SPIN(value)        (ECIA_EN_CLR17_RPM0_SPIN_Msk & (_UINT32_(value) << ECIA_EN_CLR17_RPM0_SPIN_Pos)) /* Assignment of value for RPM0_SPIN in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_RPM1_STAL_Pos           _UINT32_(22)                                         /* (ECIA_EN_CLR17) RPM 2 PWM1 STAL Position */
#define ECIA_EN_CLR17_RPM1_STAL_Msk           (_UINT32_(0x1) << ECIA_EN_CLR17_RPM1_STAL_Pos)       /* (ECIA_EN_CLR17) RPM 2 PWM1 STAL Mask */
#define ECIA_EN_CLR17_RPM1_STAL(value)        (ECIA_EN_CLR17_RPM1_STAL_Msk & (_UINT32_(value) << ECIA_EN_CLR17_RPM1_STAL_Pos)) /* Assignment of value for RPM1_STAL in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_RPM1_SPIN_Pos           _UINT32_(23)                                         /* (ECIA_EN_CLR17) RPM 2 PWM1 SPIN Position */
#define ECIA_EN_CLR17_RPM1_SPIN_Msk           (_UINT32_(0x1) << ECIA_EN_CLR17_RPM1_SPIN_Pos)       /* (ECIA_EN_CLR17) RPM 2 PWM1 SPIN Mask */
#define ECIA_EN_CLR17_RPM1_SPIN(value)        (ECIA_EN_CLR17_RPM1_SPIN_Msk & (_UINT32_(value) << ECIA_EN_CLR17_RPM1_SPIN_Pos)) /* Assignment of value for RPM1_SPIN in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_TACH7_Pos               _UINT32_(24)                                         /* (ECIA_EN_CLR17) TACH7 Position */
#define ECIA_EN_CLR17_TACH7_Msk               (_UINT32_(0x1) << ECIA_EN_CLR17_TACH7_Pos)           /* (ECIA_EN_CLR17) TACH7 Mask */
#define ECIA_EN_CLR17_TACH7(value)            (ECIA_EN_CLR17_TACH7_Msk & (_UINT32_(value) << ECIA_EN_CLR17_TACH7_Pos)) /* Assignment of value for TACH7 in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_LED4_Pos                _UINT32_(25)                                         /* (ECIA_EN_CLR17) LED4 Position */
#define ECIA_EN_CLR17_LED4_Msk                (_UINT32_(0x1) << ECIA_EN_CLR17_LED4_Pos)            /* (ECIA_EN_CLR17) LED4 Mask */
#define ECIA_EN_CLR17_LED4(value)             (ECIA_EN_CLR17_LED4_Msk & (_UINT32_(value) << ECIA_EN_CLR17_LED4_Pos)) /* Assignment of value for LED4 in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_LED5_Pos                _UINT32_(26)                                         /* (ECIA_EN_CLR17) LED5 Position */
#define ECIA_EN_CLR17_LED5_Msk                (_UINT32_(0x1) << ECIA_EN_CLR17_LED5_Pos)            /* (ECIA_EN_CLR17) LED5 Mask */
#define ECIA_EN_CLR17_LED5(value)             (ECIA_EN_CLR17_LED5_Msk & (_UINT32_(value) << ECIA_EN_CLR17_LED5_Pos)) /* Assignment of value for LED5 in the ECIA_EN_CLR17 register */
#define ECIA_EN_CLR17_Msk                     _UINT32_(0x07FFFFFF)                                 /* (ECIA_EN_CLR17) Register Mask  */

#define ECIA_EN_CLR17_RC_ID_Pos               _UINT32_(10)                                         /* (ECIA_EN_CLR17 Position) RC ID x */
#define ECIA_EN_CLR17_RC_ID_Msk               (_UINT32_(0x7) << ECIA_EN_CLR17_RC_ID_Pos)           /* (ECIA_EN_CLR17 Mask) RC_ID */
#define ECIA_EN_CLR17_RC_ID(value)            (ECIA_EN_CLR17_RC_ID_Msk & (_UINT32_(value) << ECIA_EN_CLR17_RC_ID_Pos)) 
#define ECIA_EN_CLR17_PGARD_Pos               _UINT32_(18)                                         /* (ECIA_EN_CLR17 Position) Power Guardx */
#define ECIA_EN_CLR17_PGARD_Msk               (_UINT32_(0x3) << ECIA_EN_CLR17_PGARD_Pos)           /* (ECIA_EN_CLR17 Mask) PGARD */
#define ECIA_EN_CLR17_PGARD(value)            (ECIA_EN_CLR17_PGARD_Msk & (_UINT32_(value) << ECIA_EN_CLR17_PGARD_Pos)) 

/* -------- ECIA_SRC18 : (ECIA Offset: 0xC8) (R/W 32) GIRQ18 SOURCE -------- */
#define ECIA_SRC18_RESETVALUE                 _UINT32_(0x00)                                       /*  (ECIA_SRC18) GIRQ18 SOURCE  Reset Value */

#define ECIA_SRC18_SPT0_Pos                   _UINT32_(0)                                          /* (ECIA_SRC18) SPT0 Position */
#define ECIA_SRC18_SPT0_Msk                   (_UINT32_(0x1) << ECIA_SRC18_SPT0_Pos)               /* (ECIA_SRC18) SPT0 Mask */
#define ECIA_SRC18_SPT0(value)                (ECIA_SRC18_SPT0_Msk & (_UINT32_(value) << ECIA_SRC18_SPT0_Pos)) /* Assignment of value for SPT0 in the ECIA_SRC18 register */
#define ECIA_SRC18_QMSPI_Pos                  _UINT32_(1)                                          /* (ECIA_SRC18) QMSPI Position */
#define ECIA_SRC18_QMSPI_Msk                  (_UINT32_(0x1) << ECIA_SRC18_QMSPI_Pos)              /* (ECIA_SRC18) QMSPI Mask */
#define ECIA_SRC18_QMSPI(value)               (ECIA_SRC18_QMSPI_Msk & (_UINT32_(value) << ECIA_SRC18_QMSPI_Pos)) /* Assignment of value for QMSPI in the ECIA_SRC18 register */
#define ECIA_SRC18_GPSPI0_Pos                 _UINT32_(2)                                          /* (ECIA_SRC18) GPSPI0 Position */
#define ECIA_SRC18_GPSPI0_Msk                 (_UINT32_(0x1) << ECIA_SRC18_GPSPI0_Pos)             /* (ECIA_SRC18) GPSPI0 Mask */
#define ECIA_SRC18_GPSPI0(value)              (ECIA_SRC18_GPSPI0_Msk & (_UINT32_(value) << ECIA_SRC18_GPSPI0_Pos)) /* Assignment of value for GPSPI0 in the ECIA_SRC18 register */
#define ECIA_SRC18_GPSPI1_Pos                 _UINT32_(4)                                          /* (ECIA_SRC18) GPSPI1 Position */
#define ECIA_SRC18_GPSPI1_Msk                 (_UINT32_(0x1) << ECIA_SRC18_GPSPI1_Pos)             /* (ECIA_SRC18) GPSPI1 Mask */
#define ECIA_SRC18_GPSPI1(value)              (ECIA_SRC18_GPSPI1_Msk & (_UINT32_(value) << ECIA_SRC18_GPSPI1_Pos)) /* Assignment of value for GPSPI1 in the ECIA_SRC18 register */
#define ECIA_SRC18_BCM_BUSY_CLR_Pos           _UINT32_(6)                                          /* (ECIA_SRC18) BC-Link Busy Clear Flag Position */
#define ECIA_SRC18_BCM_BUSY_CLR_Msk           (_UINT32_(0x1) << ECIA_SRC18_BCM_BUSY_CLR_Pos)       /* (ECIA_SRC18) BC-Link Busy Clear Flag Mask */
#define ECIA_SRC18_BCM_BUSY_CLR(value)        (ECIA_SRC18_BCM_BUSY_CLR_Msk & (_UINT32_(value) << ECIA_SRC18_BCM_BUSY_CLR_Pos)) /* Assignment of value for BCM_BUSY_CLR in the ECIA_SRC18 register */
#define ECIA_SRC18_BSM_ERR_Pos                _UINT32_(7)                                          /* (ECIA_SRC18) BC-Link Error Flag Interrupt Position */
#define ECIA_SRC18_BSM_ERR_Msk                (_UINT32_(0x1) << ECIA_SRC18_BSM_ERR_Pos)            /* (ECIA_SRC18) BC-Link Error Flag Interrupt Mask */
#define ECIA_SRC18_BSM_ERR(value)             (ECIA_SRC18_BSM_ERR_Msk & (_UINT32_(value) << ECIA_SRC18_BSM_ERR_Pos)) /* Assignment of value for BSM_ERR in the ECIA_SRC18 register */
#define ECIA_SRC18_PS2_0_ACT_Pos              _UINT32_(10)                                         /* (ECIA_SRC18) PS/2 Device Interface 0 - Activity Interrupt Event Position */
#define ECIA_SRC18_PS2_0_ACT_Msk              (_UINT32_(0x1) << ECIA_SRC18_PS2_0_ACT_Pos)          /* (ECIA_SRC18) PS/2 Device Interface 0 - Activity Interrupt Event Mask */
#define ECIA_SRC18_PS2_0_ACT(value)           (ECIA_SRC18_PS2_0_ACT_Msk & (_UINT32_(value) << ECIA_SRC18_PS2_0_ACT_Pos)) /* Assignment of value for PS2_0_ACT in the ECIA_SRC18 register */
#define ECIA_SRC18_PS2_1_ACT_Pos              _UINT32_(11)                                         /* (ECIA_SRC18) PS/2 Device Interface 1 - Activity Interrupt Event Position */
#define ECIA_SRC18_PS2_1_ACT_Msk              (_UINT32_(0x1) << ECIA_SRC18_PS2_1_ACT_Pos)          /* (ECIA_SRC18) PS/2 Device Interface 1 - Activity Interrupt Event Mask */
#define ECIA_SRC18_PS2_1_ACT(value)           (ECIA_SRC18_PS2_1_ACT_Msk & (_UINT32_(value) << ECIA_SRC18_PS2_1_ACT_Pos)) /* Assignment of value for PS2_1_ACT in the ECIA_SRC18 register */
#define ECIA_SRC18_CCT_Pos                    _UINT32_(20)                                         /* (ECIA_SRC18) Capture Compare Timer Counter Event Position */
#define ECIA_SRC18_CCT_Msk                    (_UINT32_(0x1) << ECIA_SRC18_CCT_Pos)                /* (ECIA_SRC18) Capture Compare Timer Counter Event Mask */
#define ECIA_SRC18_CCT(value)                 (ECIA_SRC18_CCT_Msk & (_UINT32_(value) << ECIA_SRC18_CCT_Pos)) /* Assignment of value for CCT in the ECIA_SRC18 register */
#define ECIA_SRC18_CCT_CAP0_Pos               _UINT32_(21)                                         /* (ECIA_SRC18) Capture Compare Timer Capture 0 Event Position */
#define ECIA_SRC18_CCT_CAP0_Msk               (_UINT32_(0x1) << ECIA_SRC18_CCT_CAP0_Pos)           /* (ECIA_SRC18) Capture Compare Timer Capture 0 Event Mask */
#define ECIA_SRC18_CCT_CAP0(value)            (ECIA_SRC18_CCT_CAP0_Msk & (_UINT32_(value) << ECIA_SRC18_CCT_CAP0_Pos)) /* Assignment of value for CCT_CAP0 in the ECIA_SRC18 register */
#define ECIA_SRC18_CCT_CAP1_Pos               _UINT32_(22)                                         /* (ECIA_SRC18) Capture Compare Timer Capture 1 Event Position */
#define ECIA_SRC18_CCT_CAP1_Msk               (_UINT32_(0x1) << ECIA_SRC18_CCT_CAP1_Pos)           /* (ECIA_SRC18) Capture Compare Timer Capture 1 Event Mask */
#define ECIA_SRC18_CCT_CAP1(value)            (ECIA_SRC18_CCT_CAP1_Msk & (_UINT32_(value) << ECIA_SRC18_CCT_CAP1_Pos)) /* Assignment of value for CCT_CAP1 in the ECIA_SRC18 register */
#define ECIA_SRC18_CCT_CAP2_Pos               _UINT32_(23)                                         /* (ECIA_SRC18) Capture Compare Timer Capture 2 Event Position */
#define ECIA_SRC18_CCT_CAP2_Msk               (_UINT32_(0x1) << ECIA_SRC18_CCT_CAP2_Pos)           /* (ECIA_SRC18) Capture Compare Timer Capture 2 Event Mask */
#define ECIA_SRC18_CCT_CAP2(value)            (ECIA_SRC18_CCT_CAP2_Msk & (_UINT32_(value) << ECIA_SRC18_CCT_CAP2_Pos)) /* Assignment of value for CCT_CAP2 in the ECIA_SRC18 register */
#define ECIA_SRC18_CCT_CAP3_Pos               _UINT32_(24)                                         /* (ECIA_SRC18) Capture Compare Timer Capture 3 Event Position */
#define ECIA_SRC18_CCT_CAP3_Msk               (_UINT32_(0x1) << ECIA_SRC18_CCT_CAP3_Pos)           /* (ECIA_SRC18) Capture Compare Timer Capture 3 Event Mask */
#define ECIA_SRC18_CCT_CAP3(value)            (ECIA_SRC18_CCT_CAP3_Msk & (_UINT32_(value) << ECIA_SRC18_CCT_CAP3_Pos)) /* Assignment of value for CCT_CAP3 in the ECIA_SRC18 register */
#define ECIA_SRC18_CCT_CAP4_Pos               _UINT32_(25)                                         /* (ECIA_SRC18) Capture Compare Timer Capture 4 Event Position */
#define ECIA_SRC18_CCT_CAP4_Msk               (_UINT32_(0x1) << ECIA_SRC18_CCT_CAP4_Pos)           /* (ECIA_SRC18) Capture Compare Timer Capture 4 Event Mask */
#define ECIA_SRC18_CCT_CAP4(value)            (ECIA_SRC18_CCT_CAP4_Msk & (_UINT32_(value) << ECIA_SRC18_CCT_CAP4_Pos)) /* Assignment of value for CCT_CAP4 in the ECIA_SRC18 register */
#define ECIA_SRC18_CCT_CAP5_Pos               _UINT32_(26)                                         /* (ECIA_SRC18) Capture Compare Timer Capture 5 Event Position */
#define ECIA_SRC18_CCT_CAP5_Msk               (_UINT32_(0x1) << ECIA_SRC18_CCT_CAP5_Pos)           /* (ECIA_SRC18) Capture Compare Timer Capture 5 Event Mask */
#define ECIA_SRC18_CCT_CAP5(value)            (ECIA_SRC18_CCT_CAP5_Msk & (_UINT32_(value) << ECIA_SRC18_CCT_CAP5_Pos)) /* Assignment of value for CCT_CAP5 in the ECIA_SRC18 register */
#define ECIA_SRC18_CCT_CMP0_Pos               _UINT32_(27)                                         /* (ECIA_SRC18) Capture Compare Timer Compare 0 Event Position */
#define ECIA_SRC18_CCT_CMP0_Msk               (_UINT32_(0x1) << ECIA_SRC18_CCT_CMP0_Pos)           /* (ECIA_SRC18) Capture Compare Timer Compare 0 Event Mask */
#define ECIA_SRC18_CCT_CMP0(value)            (ECIA_SRC18_CCT_CMP0_Msk & (_UINT32_(value) << ECIA_SRC18_CCT_CMP0_Pos)) /* Assignment of value for CCT_CMP0 in the ECIA_SRC18 register */
#define ECIA_SRC18_CCT_CMP1_Pos               _UINT32_(28)                                         /* (ECIA_SRC18) Capture Compare Timer Compare 1 Event Position */
#define ECIA_SRC18_CCT_CMP1_Msk               (_UINT32_(0x1) << ECIA_SRC18_CCT_CMP1_Pos)           /* (ECIA_SRC18) Capture Compare Timer Compare 1 Event Mask */
#define ECIA_SRC18_CCT_CMP1(value)            (ECIA_SRC18_CCT_CMP1_Msk & (_UINT32_(value) << ECIA_SRC18_CCT_CMP1_Pos)) /* Assignment of value for CCT_CMP1 in the ECIA_SRC18 register */
#define ECIA_SRC18_Msk                        _UINT32_(0x1FF00CD7)                                 /* (ECIA_SRC18) Register Mask  */

#define ECIA_SRC18_SPT_Pos                    _UINT32_(0)                                          /* (ECIA_SRC18 Position) SPTx */
#define ECIA_SRC18_SPT_Msk                    (_UINT32_(0x1) << ECIA_SRC18_SPT_Pos)                /* (ECIA_SRC18 Mask) SPT */
#define ECIA_SRC18_SPT(value)                 (ECIA_SRC18_SPT_Msk & (_UINT32_(value) << ECIA_SRC18_SPT_Pos)) 
#define ECIA_SRC18_GPSPI_Pos                  _UINT32_(2)                                          /* (ECIA_SRC18 Position) GPSPIx */
#define ECIA_SRC18_GPSPI_Msk                  (_UINT32_(0x3) << ECIA_SRC18_GPSPI_Pos)              /* (ECIA_SRC18 Mask) GPSPI */
#define ECIA_SRC18_GPSPI(value)               (ECIA_SRC18_GPSPI_Msk & (_UINT32_(value) << ECIA_SRC18_GPSPI_Pos)) 
#define ECIA_SRC18_CCT_CAP_Pos                _UINT32_(21)                                         /* (ECIA_SRC18 Position) Capture Compare Timer Capture x Event */
#define ECIA_SRC18_CCT_CAP_Msk                (_UINT32_(0x3F) << ECIA_SRC18_CCT_CAP_Pos)           /* (ECIA_SRC18 Mask) CCT_CAP */
#define ECIA_SRC18_CCT_CAP(value)             (ECIA_SRC18_CCT_CAP_Msk & (_UINT32_(value) << ECIA_SRC18_CCT_CAP_Pos)) 
#define ECIA_SRC18_CCT_CMP_Pos                _UINT32_(27)                                         /* (ECIA_SRC18 Position) Capture Compare Timer Compare x Event */
#define ECIA_SRC18_CCT_CMP_Msk                (_UINT32_(0x3) << ECIA_SRC18_CCT_CMP_Pos)            /* (ECIA_SRC18 Mask) CCT_CMP */
#define ECIA_SRC18_CCT_CMP(value)             (ECIA_SRC18_CCT_CMP_Msk & (_UINT32_(value) << ECIA_SRC18_CCT_CMP_Pos)) 

/* -------- ECIA_EN_SET18 : (ECIA Offset: 0xCC) (R/W 32) GIRQ18 ENABLE SET -------- */
#define ECIA_EN_SET18_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_SET18) GIRQ18 ENABLE SET  Reset Value */

#define ECIA_EN_SET18_SPT0_Pos                _UINT32_(0)                                          /* (ECIA_EN_SET18) SPT0 Position */
#define ECIA_EN_SET18_SPT0_Msk                (_UINT32_(0x1) << ECIA_EN_SET18_SPT0_Pos)            /* (ECIA_EN_SET18) SPT0 Mask */
#define ECIA_EN_SET18_SPT0(value)             (ECIA_EN_SET18_SPT0_Msk & (_UINT32_(value) << ECIA_EN_SET18_SPT0_Pos)) /* Assignment of value for SPT0 in the ECIA_EN_SET18 register */
#define ECIA_EN_SET18_QMSPI0_Pos              _UINT32_(1)                                          /* (ECIA_EN_SET18) QMSPI0 Position */
#define ECIA_EN_SET18_QMSPI0_Msk              (_UINT32_(0x1) << ECIA_EN_SET18_QMSPI0_Pos)          /* (ECIA_EN_SET18) QMSPI0 Mask */
#define ECIA_EN_SET18_QMSPI0(value)           (ECIA_EN_SET18_QMSPI0_Msk & (_UINT32_(value) << ECIA_EN_SET18_QMSPI0_Pos)) /* Assignment of value for QMSPI0 in the ECIA_EN_SET18 register */
#define ECIA_EN_SET18_GPSPI0_Pos              _UINT32_(2)                                          /* (ECIA_EN_SET18) GPSPI0 Position */
#define ECIA_EN_SET18_GPSPI0_Msk              (_UINT32_(0x1) << ECIA_EN_SET18_GPSPI0_Pos)          /* (ECIA_EN_SET18) GPSPI0 Mask */
#define ECIA_EN_SET18_GPSPI0(value)           (ECIA_EN_SET18_GPSPI0_Msk & (_UINT32_(value) << ECIA_EN_SET18_GPSPI0_Pos)) /* Assignment of value for GPSPI0 in the ECIA_EN_SET18 register */
#define ECIA_EN_SET18_GPSPI1_Pos              _UINT32_(4)                                          /* (ECIA_EN_SET18) GPSPI1 Position */
#define ECIA_EN_SET18_GPSPI1_Msk              (_UINT32_(0x1) << ECIA_EN_SET18_GPSPI1_Pos)          /* (ECIA_EN_SET18) GPSPI1 Mask */
#define ECIA_EN_SET18_GPSPI1(value)           (ECIA_EN_SET18_GPSPI1_Msk & (_UINT32_(value) << ECIA_EN_SET18_GPSPI1_Pos)) /* Assignment of value for GPSPI1 in the ECIA_EN_SET18 register */
#define ECIA_EN_SET18_BCM_BUSY_CLR_Pos        _UINT32_(6)                                          /* (ECIA_EN_SET18) BC-Link Busy Clear Flag Position */
#define ECIA_EN_SET18_BCM_BUSY_CLR_Msk        (_UINT32_(0x1) << ECIA_EN_SET18_BCM_BUSY_CLR_Pos)    /* (ECIA_EN_SET18) BC-Link Busy Clear Flag Mask */
#define ECIA_EN_SET18_BCM_BUSY_CLR(value)     (ECIA_EN_SET18_BCM_BUSY_CLR_Msk & (_UINT32_(value) << ECIA_EN_SET18_BCM_BUSY_CLR_Pos)) /* Assignment of value for BCM_BUSY_CLR in the ECIA_EN_SET18 register */
#define ECIA_EN_SET18_BSM_ERR_Pos             _UINT32_(7)                                          /* (ECIA_EN_SET18) BC-Link Error Flag Interrupt Position */
#define ECIA_EN_SET18_BSM_ERR_Msk             (_UINT32_(0x1) << ECIA_EN_SET18_BSM_ERR_Pos)         /* (ECIA_EN_SET18) BC-Link Error Flag Interrupt Mask */
#define ECIA_EN_SET18_BSM_ERR(value)          (ECIA_EN_SET18_BSM_ERR_Msk & (_UINT32_(value) << ECIA_EN_SET18_BSM_ERR_Pos)) /* Assignment of value for BSM_ERR in the ECIA_EN_SET18 register */
#define ECIA_EN_SET18_PS2_0_ACT_Pos           _UINT32_(10)                                         /* (ECIA_EN_SET18) PS/2 Device Interface 0 - Activity Interrupt Event Position */
#define ECIA_EN_SET18_PS2_0_ACT_Msk           (_UINT32_(0x1) << ECIA_EN_SET18_PS2_0_ACT_Pos)       /* (ECIA_EN_SET18) PS/2 Device Interface 0 - Activity Interrupt Event Mask */
#define ECIA_EN_SET18_PS2_0_ACT(value)        (ECIA_EN_SET18_PS2_0_ACT_Msk & (_UINT32_(value) << ECIA_EN_SET18_PS2_0_ACT_Pos)) /* Assignment of value for PS2_0_ACT in the ECIA_EN_SET18 register */
#define ECIA_EN_SET18_PS2_1_ACT_Pos           _UINT32_(11)                                         /* (ECIA_EN_SET18) PS/2 Device Interface 1 - Activity Interrupt Event Position */
#define ECIA_EN_SET18_PS2_1_ACT_Msk           (_UINT32_(0x1) << ECIA_EN_SET18_PS2_1_ACT_Pos)       /* (ECIA_EN_SET18) PS/2 Device Interface 1 - Activity Interrupt Event Mask */
#define ECIA_EN_SET18_PS2_1_ACT(value)        (ECIA_EN_SET18_PS2_1_ACT_Msk & (_UINT32_(value) << ECIA_EN_SET18_PS2_1_ACT_Pos)) /* Assignment of value for PS2_1_ACT in the ECIA_EN_SET18 register */
#define ECIA_EN_SET18_CCT_TMR_Pos             _UINT32_(20)                                         /* (ECIA_EN_SET18) Capture Compare Timer Counter Event Position */
#define ECIA_EN_SET18_CCT_TMR_Msk             (_UINT32_(0x1) << ECIA_EN_SET18_CCT_TMR_Pos)         /* (ECIA_EN_SET18) Capture Compare Timer Counter Event Mask */
#define ECIA_EN_SET18_CCT_TMR(value)          (ECIA_EN_SET18_CCT_TMR_Msk & (_UINT32_(value) << ECIA_EN_SET18_CCT_TMR_Pos)) /* Assignment of value for CCT_TMR in the ECIA_EN_SET18 register */
#define ECIA_EN_SET18_CCT_CAP0_Pos            _UINT32_(21)                                         /* (ECIA_EN_SET18) Capture Compare Timer Capture 0 Event Position */
#define ECIA_EN_SET18_CCT_CAP0_Msk            (_UINT32_(0x1) << ECIA_EN_SET18_CCT_CAP0_Pos)        /* (ECIA_EN_SET18) Capture Compare Timer Capture 0 Event Mask */
#define ECIA_EN_SET18_CCT_CAP0(value)         (ECIA_EN_SET18_CCT_CAP0_Msk & (_UINT32_(value) << ECIA_EN_SET18_CCT_CAP0_Pos)) /* Assignment of value for CCT_CAP0 in the ECIA_EN_SET18 register */
#define ECIA_EN_SET18_CCT_CAP1_Pos            _UINT32_(22)                                         /* (ECIA_EN_SET18) Capture Compare Timer Capture 1 Event Position */
#define ECIA_EN_SET18_CCT_CAP1_Msk            (_UINT32_(0x1) << ECIA_EN_SET18_CCT_CAP1_Pos)        /* (ECIA_EN_SET18) Capture Compare Timer Capture 1 Event Mask */
#define ECIA_EN_SET18_CCT_CAP1(value)         (ECIA_EN_SET18_CCT_CAP1_Msk & (_UINT32_(value) << ECIA_EN_SET18_CCT_CAP1_Pos)) /* Assignment of value for CCT_CAP1 in the ECIA_EN_SET18 register */
#define ECIA_EN_SET18_CCT_CAP2_Pos            _UINT32_(23)                                         /* (ECIA_EN_SET18) Capture Compare Timer Capture 2 Event Position */
#define ECIA_EN_SET18_CCT_CAP2_Msk            (_UINT32_(0x1) << ECIA_EN_SET18_CCT_CAP2_Pos)        /* (ECIA_EN_SET18) Capture Compare Timer Capture 2 Event Mask */
#define ECIA_EN_SET18_CCT_CAP2(value)         (ECIA_EN_SET18_CCT_CAP2_Msk & (_UINT32_(value) << ECIA_EN_SET18_CCT_CAP2_Pos)) /* Assignment of value for CCT_CAP2 in the ECIA_EN_SET18 register */
#define ECIA_EN_SET18_CCT_CAP3_Pos            _UINT32_(24)                                         /* (ECIA_EN_SET18) Capture Compare Timer Capture 3 Event Position */
#define ECIA_EN_SET18_CCT_CAP3_Msk            (_UINT32_(0x1) << ECIA_EN_SET18_CCT_CAP3_Pos)        /* (ECIA_EN_SET18) Capture Compare Timer Capture 3 Event Mask */
#define ECIA_EN_SET18_CCT_CAP3(value)         (ECIA_EN_SET18_CCT_CAP3_Msk & (_UINT32_(value) << ECIA_EN_SET18_CCT_CAP3_Pos)) /* Assignment of value for CCT_CAP3 in the ECIA_EN_SET18 register */
#define ECIA_EN_SET18_CCT_CAP4_Pos            _UINT32_(25)                                         /* (ECIA_EN_SET18) Capture Compare Timer Capture 4 Event Position */
#define ECIA_EN_SET18_CCT_CAP4_Msk            (_UINT32_(0x1) << ECIA_EN_SET18_CCT_CAP4_Pos)        /* (ECIA_EN_SET18) Capture Compare Timer Capture 4 Event Mask */
#define ECIA_EN_SET18_CCT_CAP4(value)         (ECIA_EN_SET18_CCT_CAP4_Msk & (_UINT32_(value) << ECIA_EN_SET18_CCT_CAP4_Pos)) /* Assignment of value for CCT_CAP4 in the ECIA_EN_SET18 register */
#define ECIA_EN_SET18_CCT_CAP5_Pos            _UINT32_(26)                                         /* (ECIA_EN_SET18) Capture Compare Timer Capture 5 Event Position */
#define ECIA_EN_SET18_CCT_CAP5_Msk            (_UINT32_(0x1) << ECIA_EN_SET18_CCT_CAP5_Pos)        /* (ECIA_EN_SET18) Capture Compare Timer Capture 5 Event Mask */
#define ECIA_EN_SET18_CCT_CAP5(value)         (ECIA_EN_SET18_CCT_CAP5_Msk & (_UINT32_(value) << ECIA_EN_SET18_CCT_CAP5_Pos)) /* Assignment of value for CCT_CAP5 in the ECIA_EN_SET18 register */
#define ECIA_EN_SET18_CCT_CMP0_Pos            _UINT32_(27)                                         /* (ECIA_EN_SET18) Capture Compare Timer Compare 0 Event Position */
#define ECIA_EN_SET18_CCT_CMP0_Msk            (_UINT32_(0x1) << ECIA_EN_SET18_CCT_CMP0_Pos)        /* (ECIA_EN_SET18) Capture Compare Timer Compare 0 Event Mask */
#define ECIA_EN_SET18_CCT_CMP0(value)         (ECIA_EN_SET18_CCT_CMP0_Msk & (_UINT32_(value) << ECIA_EN_SET18_CCT_CMP0_Pos)) /* Assignment of value for CCT_CMP0 in the ECIA_EN_SET18 register */
#define ECIA_EN_SET18_CCT_CMP1_Pos            _UINT32_(28)                                         /* (ECIA_EN_SET18) Capture Compare Timer Compare 1 Event Position */
#define ECIA_EN_SET18_CCT_CMP1_Msk            (_UINT32_(0x1) << ECIA_EN_SET18_CCT_CMP1_Pos)        /* (ECIA_EN_SET18) Capture Compare Timer Compare 1 Event Mask */
#define ECIA_EN_SET18_CCT_CMP1(value)         (ECIA_EN_SET18_CCT_CMP1_Msk & (_UINT32_(value) << ECIA_EN_SET18_CCT_CMP1_Pos)) /* Assignment of value for CCT_CMP1 in the ECIA_EN_SET18 register */
#define ECIA_EN_SET18_Msk                     _UINT32_(0x1FF00CD7)                                 /* (ECIA_EN_SET18) Register Mask  */

#define ECIA_EN_SET18_SPT_Pos                 _UINT32_(0)                                          /* (ECIA_EN_SET18 Position) SPTx */
#define ECIA_EN_SET18_SPT_Msk                 (_UINT32_(0x1) << ECIA_EN_SET18_SPT_Pos)             /* (ECIA_EN_SET18 Mask) SPT */
#define ECIA_EN_SET18_SPT(value)              (ECIA_EN_SET18_SPT_Msk & (_UINT32_(value) << ECIA_EN_SET18_SPT_Pos)) 
#define ECIA_EN_SET18_QMSPI_Pos               _UINT32_(1)                                          /* (ECIA_EN_SET18 Position) QMSPIx */
#define ECIA_EN_SET18_QMSPI_Msk               (_UINT32_(0x1) << ECIA_EN_SET18_QMSPI_Pos)           /* (ECIA_EN_SET18 Mask) QMSPI */
#define ECIA_EN_SET18_QMSPI(value)            (ECIA_EN_SET18_QMSPI_Msk & (_UINT32_(value) << ECIA_EN_SET18_QMSPI_Pos)) 
#define ECIA_EN_SET18_GPSPI_Pos               _UINT32_(2)                                          /* (ECIA_EN_SET18 Position) GPSPIx */
#define ECIA_EN_SET18_GPSPI_Msk               (_UINT32_(0x3) << ECIA_EN_SET18_GPSPI_Pos)           /* (ECIA_EN_SET18 Mask) GPSPI */
#define ECIA_EN_SET18_GPSPI(value)            (ECIA_EN_SET18_GPSPI_Msk & (_UINT32_(value) << ECIA_EN_SET18_GPSPI_Pos)) 
#define ECIA_EN_SET18_CCT_CAP_Pos             _UINT32_(21)                                         /* (ECIA_EN_SET18 Position) Capture Compare Timer Capture x Event */
#define ECIA_EN_SET18_CCT_CAP_Msk             (_UINT32_(0x3F) << ECIA_EN_SET18_CCT_CAP_Pos)        /* (ECIA_EN_SET18 Mask) CCT_CAP */
#define ECIA_EN_SET18_CCT_CAP(value)          (ECIA_EN_SET18_CCT_CAP_Msk & (_UINT32_(value) << ECIA_EN_SET18_CCT_CAP_Pos)) 
#define ECIA_EN_SET18_CCT_CMP_Pos             _UINT32_(27)                                         /* (ECIA_EN_SET18 Position) Capture Compare Timer Compare x Event */
#define ECIA_EN_SET18_CCT_CMP_Msk             (_UINT32_(0x3) << ECIA_EN_SET18_CCT_CMP_Pos)         /* (ECIA_EN_SET18 Mask) CCT_CMP */
#define ECIA_EN_SET18_CCT_CMP(value)          (ECIA_EN_SET18_CCT_CMP_Msk & (_UINT32_(value) << ECIA_EN_SET18_CCT_CMP_Pos)) 

/* -------- ECIA_RESULT18 : (ECIA Offset: 0xD0) ( R/ 32) GIRQ18 RESULT -------- */
#define ECIA_RESULT18_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_RESULT18) GIRQ18 RESULT  Reset Value */

#define ECIA_RESULT18_SPT0_Pos                _UINT32_(0)                                          /* (ECIA_RESULT18) SPT0 Position */
#define ECIA_RESULT18_SPT0_Msk                (_UINT32_(0x1) << ECIA_RESULT18_SPT0_Pos)            /* (ECIA_RESULT18) SPT0 Mask */
#define ECIA_RESULT18_SPT0(value)             (ECIA_RESULT18_SPT0_Msk & (_UINT32_(value) << ECIA_RESULT18_SPT0_Pos)) /* Assignment of value for SPT0 in the ECIA_RESULT18 register */
#define ECIA_RESULT18_QMSPI0_Pos              _UINT32_(1)                                          /* (ECIA_RESULT18) QMSPI0 Position */
#define ECIA_RESULT18_QMSPI0_Msk              (_UINT32_(0x1) << ECIA_RESULT18_QMSPI0_Pos)          /* (ECIA_RESULT18) QMSPI0 Mask */
#define ECIA_RESULT18_QMSPI0(value)           (ECIA_RESULT18_QMSPI0_Msk & (_UINT32_(value) << ECIA_RESULT18_QMSPI0_Pos)) /* Assignment of value for QMSPI0 in the ECIA_RESULT18 register */
#define ECIA_RESULT18_GPSPI0_Pos              _UINT32_(2)                                          /* (ECIA_RESULT18) GPSPI0 Position */
#define ECIA_RESULT18_GPSPI0_Msk              (_UINT32_(0x1) << ECIA_RESULT18_GPSPI0_Pos)          /* (ECIA_RESULT18) GPSPI0 Mask */
#define ECIA_RESULT18_GPSPI0(value)           (ECIA_RESULT18_GPSPI0_Msk & (_UINT32_(value) << ECIA_RESULT18_GPSPI0_Pos)) /* Assignment of value for GPSPI0 in the ECIA_RESULT18 register */
#define ECIA_RESULT18_GPSPI1_Pos              _UINT32_(4)                                          /* (ECIA_RESULT18) GPSPI1 Position */
#define ECIA_RESULT18_GPSPI1_Msk              (_UINT32_(0x1) << ECIA_RESULT18_GPSPI1_Pos)          /* (ECIA_RESULT18) GPSPI1 Mask */
#define ECIA_RESULT18_GPSPI1(value)           (ECIA_RESULT18_GPSPI1_Msk & (_UINT32_(value) << ECIA_RESULT18_GPSPI1_Pos)) /* Assignment of value for GPSPI1 in the ECIA_RESULT18 register */
#define ECIA_RESULT18_BCM_BUSY_CLR_Pos        _UINT32_(6)                                          /* (ECIA_RESULT18) BC-Link Busy Clear Flag Position */
#define ECIA_RESULT18_BCM_BUSY_CLR_Msk        (_UINT32_(0x1) << ECIA_RESULT18_BCM_BUSY_CLR_Pos)    /* (ECIA_RESULT18) BC-Link Busy Clear Flag Mask */
#define ECIA_RESULT18_BCM_BUSY_CLR(value)     (ECIA_RESULT18_BCM_BUSY_CLR_Msk & (_UINT32_(value) << ECIA_RESULT18_BCM_BUSY_CLR_Pos)) /* Assignment of value for BCM_BUSY_CLR in the ECIA_RESULT18 register */
#define ECIA_RESULT18_BSM_ERR_Pos             _UINT32_(7)                                          /* (ECIA_RESULT18) BC-Link Error Flag Interrupt Position */
#define ECIA_RESULT18_BSM_ERR_Msk             (_UINT32_(0x1) << ECIA_RESULT18_BSM_ERR_Pos)         /* (ECIA_RESULT18) BC-Link Error Flag Interrupt Mask */
#define ECIA_RESULT18_BSM_ERR(value)          (ECIA_RESULT18_BSM_ERR_Msk & (_UINT32_(value) << ECIA_RESULT18_BSM_ERR_Pos)) /* Assignment of value for BSM_ERR in the ECIA_RESULT18 register */
#define ECIA_RESULT18_PS2_0_ACT_Pos           _UINT32_(10)                                         /* (ECIA_RESULT18) PS/2 Device Interface 0 - Activity Interrupt Event Position */
#define ECIA_RESULT18_PS2_0_ACT_Msk           (_UINT32_(0x1) << ECIA_RESULT18_PS2_0_ACT_Pos)       /* (ECIA_RESULT18) PS/2 Device Interface 0 - Activity Interrupt Event Mask */
#define ECIA_RESULT18_PS2_0_ACT(value)        (ECIA_RESULT18_PS2_0_ACT_Msk & (_UINT32_(value) << ECIA_RESULT18_PS2_0_ACT_Pos)) /* Assignment of value for PS2_0_ACT in the ECIA_RESULT18 register */
#define ECIA_RESULT18_PS2_1_ACT_Pos           _UINT32_(11)                                         /* (ECIA_RESULT18) PS/2 Device Interface 1 - Activity Interrupt Event Position */
#define ECIA_RESULT18_PS2_1_ACT_Msk           (_UINT32_(0x1) << ECIA_RESULT18_PS2_1_ACT_Pos)       /* (ECIA_RESULT18) PS/2 Device Interface 1 - Activity Interrupt Event Mask */
#define ECIA_RESULT18_PS2_1_ACT(value)        (ECIA_RESULT18_PS2_1_ACT_Msk & (_UINT32_(value) << ECIA_RESULT18_PS2_1_ACT_Pos)) /* Assignment of value for PS2_1_ACT in the ECIA_RESULT18 register */
#define ECIA_RESULT18_CCT_TMR_Pos             _UINT32_(20)                                         /* (ECIA_RESULT18) Capture Compare Timer Counter Event Position */
#define ECIA_RESULT18_CCT_TMR_Msk             (_UINT32_(0x1) << ECIA_RESULT18_CCT_TMR_Pos)         /* (ECIA_RESULT18) Capture Compare Timer Counter Event Mask */
#define ECIA_RESULT18_CCT_TMR(value)          (ECIA_RESULT18_CCT_TMR_Msk & (_UINT32_(value) << ECIA_RESULT18_CCT_TMR_Pos)) /* Assignment of value for CCT_TMR in the ECIA_RESULT18 register */
#define ECIA_RESULT18_CCT_CAP0_Pos            _UINT32_(21)                                         /* (ECIA_RESULT18) Capture Compare Timer Capture 0 Event Position */
#define ECIA_RESULT18_CCT_CAP0_Msk            (_UINT32_(0x1) << ECIA_RESULT18_CCT_CAP0_Pos)        /* (ECIA_RESULT18) Capture Compare Timer Capture 0 Event Mask */
#define ECIA_RESULT18_CCT_CAP0(value)         (ECIA_RESULT18_CCT_CAP0_Msk & (_UINT32_(value) << ECIA_RESULT18_CCT_CAP0_Pos)) /* Assignment of value for CCT_CAP0 in the ECIA_RESULT18 register */
#define ECIA_RESULT18_CCT_CAP1_Pos            _UINT32_(22)                                         /* (ECIA_RESULT18) Capture Compare Timer Capture 1 Event Position */
#define ECIA_RESULT18_CCT_CAP1_Msk            (_UINT32_(0x1) << ECIA_RESULT18_CCT_CAP1_Pos)        /* (ECIA_RESULT18) Capture Compare Timer Capture 1 Event Mask */
#define ECIA_RESULT18_CCT_CAP1(value)         (ECIA_RESULT18_CCT_CAP1_Msk & (_UINT32_(value) << ECIA_RESULT18_CCT_CAP1_Pos)) /* Assignment of value for CCT_CAP1 in the ECIA_RESULT18 register */
#define ECIA_RESULT18_CCT_CAP2_Pos            _UINT32_(23)                                         /* (ECIA_RESULT18) Capture Compare Timer Capture 2 Event Position */
#define ECIA_RESULT18_CCT_CAP2_Msk            (_UINT32_(0x1) << ECIA_RESULT18_CCT_CAP2_Pos)        /* (ECIA_RESULT18) Capture Compare Timer Capture 2 Event Mask */
#define ECIA_RESULT18_CCT_CAP2(value)         (ECIA_RESULT18_CCT_CAP2_Msk & (_UINT32_(value) << ECIA_RESULT18_CCT_CAP2_Pos)) /* Assignment of value for CCT_CAP2 in the ECIA_RESULT18 register */
#define ECIA_RESULT18_CCT_CAP3_Pos            _UINT32_(24)                                         /* (ECIA_RESULT18) Capture Compare Timer Capture 3 Event Position */
#define ECIA_RESULT18_CCT_CAP3_Msk            (_UINT32_(0x1) << ECIA_RESULT18_CCT_CAP3_Pos)        /* (ECIA_RESULT18) Capture Compare Timer Capture 3 Event Mask */
#define ECIA_RESULT18_CCT_CAP3(value)         (ECIA_RESULT18_CCT_CAP3_Msk & (_UINT32_(value) << ECIA_RESULT18_CCT_CAP3_Pos)) /* Assignment of value for CCT_CAP3 in the ECIA_RESULT18 register */
#define ECIA_RESULT18_CCT_CAP4_Pos            _UINT32_(25)                                         /* (ECIA_RESULT18) Capture Compare Timer Capture 4 Event Position */
#define ECIA_RESULT18_CCT_CAP4_Msk            (_UINT32_(0x1) << ECIA_RESULT18_CCT_CAP4_Pos)        /* (ECIA_RESULT18) Capture Compare Timer Capture 4 Event Mask */
#define ECIA_RESULT18_CCT_CAP4(value)         (ECIA_RESULT18_CCT_CAP4_Msk & (_UINT32_(value) << ECIA_RESULT18_CCT_CAP4_Pos)) /* Assignment of value for CCT_CAP4 in the ECIA_RESULT18 register */
#define ECIA_RESULT18_CCT_CAP5_Pos            _UINT32_(26)                                         /* (ECIA_RESULT18) Capture Compare Timer Capture 5 Event Position */
#define ECIA_RESULT18_CCT_CAP5_Msk            (_UINT32_(0x1) << ECIA_RESULT18_CCT_CAP5_Pos)        /* (ECIA_RESULT18) Capture Compare Timer Capture 5 Event Mask */
#define ECIA_RESULT18_CCT_CAP5(value)         (ECIA_RESULT18_CCT_CAP5_Msk & (_UINT32_(value) << ECIA_RESULT18_CCT_CAP5_Pos)) /* Assignment of value for CCT_CAP5 in the ECIA_RESULT18 register */
#define ECIA_RESULT18_CCT_CMP0_Pos            _UINT32_(27)                                         /* (ECIA_RESULT18) Capture Compare Timer Compare 0 Event Position */
#define ECIA_RESULT18_CCT_CMP0_Msk            (_UINT32_(0x1) << ECIA_RESULT18_CCT_CMP0_Pos)        /* (ECIA_RESULT18) Capture Compare Timer Compare 0 Event Mask */
#define ECIA_RESULT18_CCT_CMP0(value)         (ECIA_RESULT18_CCT_CMP0_Msk & (_UINT32_(value) << ECIA_RESULT18_CCT_CMP0_Pos)) /* Assignment of value for CCT_CMP0 in the ECIA_RESULT18 register */
#define ECIA_RESULT18_CCT_CMP1_Pos            _UINT32_(28)                                         /* (ECIA_RESULT18) Capture Compare Timer Compare 1 Event Position */
#define ECIA_RESULT18_CCT_CMP1_Msk            (_UINT32_(0x1) << ECIA_RESULT18_CCT_CMP1_Pos)        /* (ECIA_RESULT18) Capture Compare Timer Compare 1 Event Mask */
#define ECIA_RESULT18_CCT_CMP1(value)         (ECIA_RESULT18_CCT_CMP1_Msk & (_UINT32_(value) << ECIA_RESULT18_CCT_CMP1_Pos)) /* Assignment of value for CCT_CMP1 in the ECIA_RESULT18 register */
#define ECIA_RESULT18_Msk                     _UINT32_(0x1FF00CD7)                                 /* (ECIA_RESULT18) Register Mask  */

#define ECIA_RESULT18_SPT_Pos                 _UINT32_(0)                                          /* (ECIA_RESULT18 Position) SPTx */
#define ECIA_RESULT18_SPT_Msk                 (_UINT32_(0x1) << ECIA_RESULT18_SPT_Pos)             /* (ECIA_RESULT18 Mask) SPT */
#define ECIA_RESULT18_SPT(value)              (ECIA_RESULT18_SPT_Msk & (_UINT32_(value) << ECIA_RESULT18_SPT_Pos)) 
#define ECIA_RESULT18_QMSPI_Pos               _UINT32_(1)                                          /* (ECIA_RESULT18 Position) QMSPIx */
#define ECIA_RESULT18_QMSPI_Msk               (_UINT32_(0x1) << ECIA_RESULT18_QMSPI_Pos)           /* (ECIA_RESULT18 Mask) QMSPI */
#define ECIA_RESULT18_QMSPI(value)            (ECIA_RESULT18_QMSPI_Msk & (_UINT32_(value) << ECIA_RESULT18_QMSPI_Pos)) 
#define ECIA_RESULT18_GPSPI_Pos               _UINT32_(2)                                          /* (ECIA_RESULT18 Position) GPSPIx */
#define ECIA_RESULT18_GPSPI_Msk               (_UINT32_(0x3) << ECIA_RESULT18_GPSPI_Pos)           /* (ECIA_RESULT18 Mask) GPSPI */
#define ECIA_RESULT18_GPSPI(value)            (ECIA_RESULT18_GPSPI_Msk & (_UINT32_(value) << ECIA_RESULT18_GPSPI_Pos)) 
#define ECIA_RESULT18_CCT_CAP_Pos             _UINT32_(21)                                         /* (ECIA_RESULT18 Position) Capture Compare Timer Capture x Event */
#define ECIA_RESULT18_CCT_CAP_Msk             (_UINT32_(0x3F) << ECIA_RESULT18_CCT_CAP_Pos)        /* (ECIA_RESULT18 Mask) CCT_CAP */
#define ECIA_RESULT18_CCT_CAP(value)          (ECIA_RESULT18_CCT_CAP_Msk & (_UINT32_(value) << ECIA_RESULT18_CCT_CAP_Pos)) 
#define ECIA_RESULT18_CCT_CMP_Pos             _UINT32_(27)                                         /* (ECIA_RESULT18 Position) Capture Compare Timer Compare x Event */
#define ECIA_RESULT18_CCT_CMP_Msk             (_UINT32_(0x3) << ECIA_RESULT18_CCT_CMP_Pos)         /* (ECIA_RESULT18 Mask) CCT_CMP */
#define ECIA_RESULT18_CCT_CMP(value)          (ECIA_RESULT18_CCT_CMP_Msk & (_UINT32_(value) << ECIA_RESULT18_CCT_CMP_Pos)) 

/* -------- ECIA_EN_CLR18 : (ECIA Offset: 0xD4) (R/W 32) GIRQ18 ENABLE CLEAR -------- */
#define ECIA_EN_CLR18_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_CLR18) GIRQ18 ENABLE CLEAR  Reset Value */

#define ECIA_EN_CLR18_SPT0_Pos                _UINT32_(0)                                          /* (ECIA_EN_CLR18) SPT0 Position */
#define ECIA_EN_CLR18_SPT0_Msk                (_UINT32_(0x1) << ECIA_EN_CLR18_SPT0_Pos)            /* (ECIA_EN_CLR18) SPT0 Mask */
#define ECIA_EN_CLR18_SPT0(value)             (ECIA_EN_CLR18_SPT0_Msk & (_UINT32_(value) << ECIA_EN_CLR18_SPT0_Pos)) /* Assignment of value for SPT0 in the ECIA_EN_CLR18 register */
#define ECIA_EN_CLR18_QMSPI0_Pos              _UINT32_(1)                                          /* (ECIA_EN_CLR18) QMSPI0 Position */
#define ECIA_EN_CLR18_QMSPI0_Msk              (_UINT32_(0x1) << ECIA_EN_CLR18_QMSPI0_Pos)          /* (ECIA_EN_CLR18) QMSPI0 Mask */
#define ECIA_EN_CLR18_QMSPI0(value)           (ECIA_EN_CLR18_QMSPI0_Msk & (_UINT32_(value) << ECIA_EN_CLR18_QMSPI0_Pos)) /* Assignment of value for QMSPI0 in the ECIA_EN_CLR18 register */
#define ECIA_EN_CLR18_GPSPI0_Pos              _UINT32_(2)                                          /* (ECIA_EN_CLR18) GPSPI0 Position */
#define ECIA_EN_CLR18_GPSPI0_Msk              (_UINT32_(0x1) << ECIA_EN_CLR18_GPSPI0_Pos)          /* (ECIA_EN_CLR18) GPSPI0 Mask */
#define ECIA_EN_CLR18_GPSPI0(value)           (ECIA_EN_CLR18_GPSPI0_Msk & (_UINT32_(value) << ECIA_EN_CLR18_GPSPI0_Pos)) /* Assignment of value for GPSPI0 in the ECIA_EN_CLR18 register */
#define ECIA_EN_CLR18_GPSPI1_Pos              _UINT32_(4)                                          /* (ECIA_EN_CLR18) GPSPI1 Position */
#define ECIA_EN_CLR18_GPSPI1_Msk              (_UINT32_(0x1) << ECIA_EN_CLR18_GPSPI1_Pos)          /* (ECIA_EN_CLR18) GPSPI1 Mask */
#define ECIA_EN_CLR18_GPSPI1(value)           (ECIA_EN_CLR18_GPSPI1_Msk & (_UINT32_(value) << ECIA_EN_CLR18_GPSPI1_Pos)) /* Assignment of value for GPSPI1 in the ECIA_EN_CLR18 register */
#define ECIA_EN_CLR18_BCM_BUSY_CLR_Pos        _UINT32_(6)                                          /* (ECIA_EN_CLR18) BC-Link Busy Clear Flag Position */
#define ECIA_EN_CLR18_BCM_BUSY_CLR_Msk        (_UINT32_(0x1) << ECIA_EN_CLR18_BCM_BUSY_CLR_Pos)    /* (ECIA_EN_CLR18) BC-Link Busy Clear Flag Mask */
#define ECIA_EN_CLR18_BCM_BUSY_CLR(value)     (ECIA_EN_CLR18_BCM_BUSY_CLR_Msk & (_UINT32_(value) << ECIA_EN_CLR18_BCM_BUSY_CLR_Pos)) /* Assignment of value for BCM_BUSY_CLR in the ECIA_EN_CLR18 register */
#define ECIA_EN_CLR18_BSM_ERR_Pos             _UINT32_(7)                                          /* (ECIA_EN_CLR18) BC-Link Error Flag Interrupt Position */
#define ECIA_EN_CLR18_BSM_ERR_Msk             (_UINT32_(0x1) << ECIA_EN_CLR18_BSM_ERR_Pos)         /* (ECIA_EN_CLR18) BC-Link Error Flag Interrupt Mask */
#define ECIA_EN_CLR18_BSM_ERR(value)          (ECIA_EN_CLR18_BSM_ERR_Msk & (_UINT32_(value) << ECIA_EN_CLR18_BSM_ERR_Pos)) /* Assignment of value for BSM_ERR in the ECIA_EN_CLR18 register */
#define ECIA_EN_CLR18_PS2_0_ACT_Pos           _UINT32_(10)                                         /* (ECIA_EN_CLR18) PS/2 Device Interface 0 - Activity Interrupt Event Position */
#define ECIA_EN_CLR18_PS2_0_ACT_Msk           (_UINT32_(0x1) << ECIA_EN_CLR18_PS2_0_ACT_Pos)       /* (ECIA_EN_CLR18) PS/2 Device Interface 0 - Activity Interrupt Event Mask */
#define ECIA_EN_CLR18_PS2_0_ACT(value)        (ECIA_EN_CLR18_PS2_0_ACT_Msk & (_UINT32_(value) << ECIA_EN_CLR18_PS2_0_ACT_Pos)) /* Assignment of value for PS2_0_ACT in the ECIA_EN_CLR18 register */
#define ECIA_EN_CLR18_PS2_1_ACT_Pos           _UINT32_(11)                                         /* (ECIA_EN_CLR18) PS/2 Device Interface 1 - Activity Interrupt Event Position */
#define ECIA_EN_CLR18_PS2_1_ACT_Msk           (_UINT32_(0x1) << ECIA_EN_CLR18_PS2_1_ACT_Pos)       /* (ECIA_EN_CLR18) PS/2 Device Interface 1 - Activity Interrupt Event Mask */
#define ECIA_EN_CLR18_PS2_1_ACT(value)        (ECIA_EN_CLR18_PS2_1_ACT_Msk & (_UINT32_(value) << ECIA_EN_CLR18_PS2_1_ACT_Pos)) /* Assignment of value for PS2_1_ACT in the ECIA_EN_CLR18 register */
#define ECIA_EN_CLR18_CCT_TMR_Pos             _UINT32_(20)                                         /* (ECIA_EN_CLR18) Capture Compare Timer Counter Event Position */
#define ECIA_EN_CLR18_CCT_TMR_Msk             (_UINT32_(0x1) << ECIA_EN_CLR18_CCT_TMR_Pos)         /* (ECIA_EN_CLR18) Capture Compare Timer Counter Event Mask */
#define ECIA_EN_CLR18_CCT_TMR(value)          (ECIA_EN_CLR18_CCT_TMR_Msk & (_UINT32_(value) << ECIA_EN_CLR18_CCT_TMR_Pos)) /* Assignment of value for CCT_TMR in the ECIA_EN_CLR18 register */
#define ECIA_EN_CLR18_CCT_CAP0_Pos            _UINT32_(21)                                         /* (ECIA_EN_CLR18) Capture Compare Timer Capture 0 Event Position */
#define ECIA_EN_CLR18_CCT_CAP0_Msk            (_UINT32_(0x1) << ECIA_EN_CLR18_CCT_CAP0_Pos)        /* (ECIA_EN_CLR18) Capture Compare Timer Capture 0 Event Mask */
#define ECIA_EN_CLR18_CCT_CAP0(value)         (ECIA_EN_CLR18_CCT_CAP0_Msk & (_UINT32_(value) << ECIA_EN_CLR18_CCT_CAP0_Pos)) /* Assignment of value for CCT_CAP0 in the ECIA_EN_CLR18 register */
#define ECIA_EN_CLR18_CCT_CAP1_Pos            _UINT32_(22)                                         /* (ECIA_EN_CLR18) Capture Compare Timer Capture 1 Event Position */
#define ECIA_EN_CLR18_CCT_CAP1_Msk            (_UINT32_(0x1) << ECIA_EN_CLR18_CCT_CAP1_Pos)        /* (ECIA_EN_CLR18) Capture Compare Timer Capture 1 Event Mask */
#define ECIA_EN_CLR18_CCT_CAP1(value)         (ECIA_EN_CLR18_CCT_CAP1_Msk & (_UINT32_(value) << ECIA_EN_CLR18_CCT_CAP1_Pos)) /* Assignment of value for CCT_CAP1 in the ECIA_EN_CLR18 register */
#define ECIA_EN_CLR18_CCT_CAP2_Pos            _UINT32_(23)                                         /* (ECIA_EN_CLR18) Capture Compare Timer Capture 2 Event Position */
#define ECIA_EN_CLR18_CCT_CAP2_Msk            (_UINT32_(0x1) << ECIA_EN_CLR18_CCT_CAP2_Pos)        /* (ECIA_EN_CLR18) Capture Compare Timer Capture 2 Event Mask */
#define ECIA_EN_CLR18_CCT_CAP2(value)         (ECIA_EN_CLR18_CCT_CAP2_Msk & (_UINT32_(value) << ECIA_EN_CLR18_CCT_CAP2_Pos)) /* Assignment of value for CCT_CAP2 in the ECIA_EN_CLR18 register */
#define ECIA_EN_CLR18_CCT_CAP3_Pos            _UINT32_(24)                                         /* (ECIA_EN_CLR18) Capture Compare Timer Capture 3 Event Position */
#define ECIA_EN_CLR18_CCT_CAP3_Msk            (_UINT32_(0x1) << ECIA_EN_CLR18_CCT_CAP3_Pos)        /* (ECIA_EN_CLR18) Capture Compare Timer Capture 3 Event Mask */
#define ECIA_EN_CLR18_CCT_CAP3(value)         (ECIA_EN_CLR18_CCT_CAP3_Msk & (_UINT32_(value) << ECIA_EN_CLR18_CCT_CAP3_Pos)) /* Assignment of value for CCT_CAP3 in the ECIA_EN_CLR18 register */
#define ECIA_EN_CLR18_CCT_CAP4_Pos            _UINT32_(25)                                         /* (ECIA_EN_CLR18) Capture Compare Timer Capture 4 Event Position */
#define ECIA_EN_CLR18_CCT_CAP4_Msk            (_UINT32_(0x1) << ECIA_EN_CLR18_CCT_CAP4_Pos)        /* (ECIA_EN_CLR18) Capture Compare Timer Capture 4 Event Mask */
#define ECIA_EN_CLR18_CCT_CAP4(value)         (ECIA_EN_CLR18_CCT_CAP4_Msk & (_UINT32_(value) << ECIA_EN_CLR18_CCT_CAP4_Pos)) /* Assignment of value for CCT_CAP4 in the ECIA_EN_CLR18 register */
#define ECIA_EN_CLR18_CCT_CAP5_Pos            _UINT32_(26)                                         /* (ECIA_EN_CLR18) Capture Compare Timer Capture 5 Event Position */
#define ECIA_EN_CLR18_CCT_CAP5_Msk            (_UINT32_(0x1) << ECIA_EN_CLR18_CCT_CAP5_Pos)        /* (ECIA_EN_CLR18) Capture Compare Timer Capture 5 Event Mask */
#define ECIA_EN_CLR18_CCT_CAP5(value)         (ECIA_EN_CLR18_CCT_CAP5_Msk & (_UINT32_(value) << ECIA_EN_CLR18_CCT_CAP5_Pos)) /* Assignment of value for CCT_CAP5 in the ECIA_EN_CLR18 register */
#define ECIA_EN_CLR18_CCT_CMP0_Pos            _UINT32_(27)                                         /* (ECIA_EN_CLR18) Capture Compare Timer Compare 0 Event Position */
#define ECIA_EN_CLR18_CCT_CMP0_Msk            (_UINT32_(0x1) << ECIA_EN_CLR18_CCT_CMP0_Pos)        /* (ECIA_EN_CLR18) Capture Compare Timer Compare 0 Event Mask */
#define ECIA_EN_CLR18_CCT_CMP0(value)         (ECIA_EN_CLR18_CCT_CMP0_Msk & (_UINT32_(value) << ECIA_EN_CLR18_CCT_CMP0_Pos)) /* Assignment of value for CCT_CMP0 in the ECIA_EN_CLR18 register */
#define ECIA_EN_CLR18_CCT_CMP1_Pos            _UINT32_(28)                                         /* (ECIA_EN_CLR18) Capture Compare Timer Compare 1 Event Position */
#define ECIA_EN_CLR18_CCT_CMP1_Msk            (_UINT32_(0x1) << ECIA_EN_CLR18_CCT_CMP1_Pos)        /* (ECIA_EN_CLR18) Capture Compare Timer Compare 1 Event Mask */
#define ECIA_EN_CLR18_CCT_CMP1(value)         (ECIA_EN_CLR18_CCT_CMP1_Msk & (_UINT32_(value) << ECIA_EN_CLR18_CCT_CMP1_Pos)) /* Assignment of value for CCT_CMP1 in the ECIA_EN_CLR18 register */
#define ECIA_EN_CLR18_Msk                     _UINT32_(0x1FF00CD7)                                 /* (ECIA_EN_CLR18) Register Mask  */

#define ECIA_EN_CLR18_SPT_Pos                 _UINT32_(0)                                          /* (ECIA_EN_CLR18 Position) SPTx */
#define ECIA_EN_CLR18_SPT_Msk                 (_UINT32_(0x1) << ECIA_EN_CLR18_SPT_Pos)             /* (ECIA_EN_CLR18 Mask) SPT */
#define ECIA_EN_CLR18_SPT(value)              (ECIA_EN_CLR18_SPT_Msk & (_UINT32_(value) << ECIA_EN_CLR18_SPT_Pos)) 
#define ECIA_EN_CLR18_QMSPI_Pos               _UINT32_(1)                                          /* (ECIA_EN_CLR18 Position) QMSPIx */
#define ECIA_EN_CLR18_QMSPI_Msk               (_UINT32_(0x1) << ECIA_EN_CLR18_QMSPI_Pos)           /* (ECIA_EN_CLR18 Mask) QMSPI */
#define ECIA_EN_CLR18_QMSPI(value)            (ECIA_EN_CLR18_QMSPI_Msk & (_UINT32_(value) << ECIA_EN_CLR18_QMSPI_Pos)) 
#define ECIA_EN_CLR18_GPSPI_Pos               _UINT32_(2)                                          /* (ECIA_EN_CLR18 Position) GPSPIx */
#define ECIA_EN_CLR18_GPSPI_Msk               (_UINT32_(0x3) << ECIA_EN_CLR18_GPSPI_Pos)           /* (ECIA_EN_CLR18 Mask) GPSPI */
#define ECIA_EN_CLR18_GPSPI(value)            (ECIA_EN_CLR18_GPSPI_Msk & (_UINT32_(value) << ECIA_EN_CLR18_GPSPI_Pos)) 
#define ECIA_EN_CLR18_CCT_CAP_Pos             _UINT32_(21)                                         /* (ECIA_EN_CLR18 Position) Capture Compare Timer Capture x Event */
#define ECIA_EN_CLR18_CCT_CAP_Msk             (_UINT32_(0x3F) << ECIA_EN_CLR18_CCT_CAP_Pos)        /* (ECIA_EN_CLR18 Mask) CCT_CAP */
#define ECIA_EN_CLR18_CCT_CAP(value)          (ECIA_EN_CLR18_CCT_CAP_Msk & (_UINT32_(value) << ECIA_EN_CLR18_CCT_CAP_Pos)) 
#define ECIA_EN_CLR18_CCT_CMP_Pos             _UINT32_(27)                                         /* (ECIA_EN_CLR18 Position) Capture Compare Timer Compare x Event */
#define ECIA_EN_CLR18_CCT_CMP_Msk             (_UINT32_(0x3) << ECIA_EN_CLR18_CCT_CMP_Pos)         /* (ECIA_EN_CLR18 Mask) CCT_CMP */
#define ECIA_EN_CLR18_CCT_CMP(value)          (ECIA_EN_CLR18_CCT_CMP_Msk & (_UINT32_(value) << ECIA_EN_CLR18_CCT_CMP_Pos)) 

/* -------- ECIA_SRC19 : (ECIA Offset: 0xDC) (R/W 32) GIRQ19 SOURCE -------- */
#define ECIA_SRC19_RESETVALUE                 _UINT32_(0x00)                                       /*  (ECIA_SRC19) GIRQ19 SOURCE  Reset Value */

#define ECIA_SRC19_ESPT_PC_Pos                _UINT32_(0)                                          /* (ECIA_SRC19) eSPI Peripheral Channel Interrupt Position */
#define ECIA_SRC19_ESPT_PC_Msk                (_UINT32_(0x1) << ECIA_SRC19_ESPT_PC_Pos)            /* (ECIA_SRC19) eSPI Peripheral Channel Interrupt Mask */
#define ECIA_SRC19_ESPT_PC(value)             (ECIA_SRC19_ESPT_PC_Msk & (_UINT32_(value) << ECIA_SRC19_ESPT_PC_Pos)) /* Assignment of value for ESPT_PC in the ECIA_SRC19 register */
#define ECIA_SRC19_ESPT_BM1_Pos               _UINT32_(1)                                          /* (ECIA_SRC19) eSPI Bus Mastering Channel 1 interrupt Position */
#define ECIA_SRC19_ESPT_BM1_Msk               (_UINT32_(0x1) << ECIA_SRC19_ESPT_BM1_Pos)           /* (ECIA_SRC19) eSPI Bus Mastering Channel 1 interrupt Mask */
#define ECIA_SRC19_ESPT_BM1(value)            (ECIA_SRC19_ESPT_BM1_Msk & (_UINT32_(value) << ECIA_SRC19_ESPT_BM1_Pos)) /* Assignment of value for ESPT_BM1 in the ECIA_SRC19 register */
#define ECIA_SRC19_ESPT_BM2_Pos               _UINT32_(2)                                          /* (ECIA_SRC19) eSPI Bus Mastering Channel 2 interrupt Position */
#define ECIA_SRC19_ESPT_BM2_Msk               (_UINT32_(0x1) << ECIA_SRC19_ESPT_BM2_Pos)           /* (ECIA_SRC19) eSPI Bus Mastering Channel 2 interrupt Mask */
#define ECIA_SRC19_ESPT_BM2(value)            (ECIA_SRC19_ESPT_BM2_Msk & (_UINT32_(value) << ECIA_SRC19_ESPT_BM2_Pos)) /* Assignment of value for ESPT_BM2 in the ECIA_SRC19 register */
#define ECIA_SRC19_ESPT_LTR_Pos               _UINT32_(3)                                          /* (ECIA_SRC19) eSPI Peripheral Message (LTR) interrupt Position */
#define ECIA_SRC19_ESPT_LTR_Msk               (_UINT32_(0x1) << ECIA_SRC19_ESPT_LTR_Pos)           /* (ECIA_SRC19) eSPI Peripheral Message (LTR) interrupt Mask */
#define ECIA_SRC19_ESPT_LTR(value)            (ECIA_SRC19_ESPT_LTR_Msk & (_UINT32_(value) << ECIA_SRC19_ESPT_LTR_Pos)) /* Assignment of value for ESPT_LTR in the ECIA_SRC19 register */
#define ECIA_SRC19_ESPT_OOB_UP_Pos            _UINT32_(4)                                          /* (ECIA_SRC19) eSPI Out of Band Channel Up interrupt Position */
#define ECIA_SRC19_ESPT_OOB_UP_Msk            (_UINT32_(0x1) << ECIA_SRC19_ESPT_OOB_UP_Pos)        /* (ECIA_SRC19) eSPI Out of Band Channel Up interrupt Mask */
#define ECIA_SRC19_ESPT_OOB_UP(value)         (ECIA_SRC19_ESPT_OOB_UP_Msk & (_UINT32_(value) << ECIA_SRC19_ESPT_OOB_UP_Pos)) /* Assignment of value for ESPT_OOB_UP in the ECIA_SRC19 register */
#define ECIA_SRC19_ESPT_OOB_DWN_Pos           _UINT32_(5)                                          /* (ECIA_SRC19) eSPI Out of Band Channel Down interrupt Position */
#define ECIA_SRC19_ESPT_OOB_DWN_Msk           (_UINT32_(0x1) << ECIA_SRC19_ESPT_OOB_DWN_Pos)       /* (ECIA_SRC19) eSPI Out of Band Channel Down interrupt Mask */
#define ECIA_SRC19_ESPT_OOB_DWN(value)        (ECIA_SRC19_ESPT_OOB_DWN_Msk & (_UINT32_(value) << ECIA_SRC19_ESPT_OOB_DWN_Pos)) /* Assignment of value for ESPT_OOB_DWN in the ECIA_SRC19 register */
#define ECIA_SRC19_ESPT_FLSH_Pos              _UINT32_(6)                                          /* (ECIA_SRC19) eSPI Flash Channel interrupt Position */
#define ECIA_SRC19_ESPT_FLSH_Msk              (_UINT32_(0x1) << ECIA_SRC19_ESPT_FLSH_Pos)          /* (ECIA_SRC19) eSPI Flash Channel interrupt Mask */
#define ECIA_SRC19_ESPT_FLSH(value)           (ECIA_SRC19_ESPT_FLSH_Msk & (_UINT32_(value) << ECIA_SRC19_ESPT_FLSH_Pos)) /* Assignment of value for ESPT_FLSH in the ECIA_SRC19 register */
#define ECIA_SRC19_ESPT_RST_Pos               _UINT32_(7)                                          /* (ECIA_SRC19) eSPI Reset interrupt Position */
#define ECIA_SRC19_ESPT_RST_Msk               (_UINT32_(0x1) << ECIA_SRC19_ESPT_RST_Pos)           /* (ECIA_SRC19) eSPI Reset interrupt Mask */
#define ECIA_SRC19_ESPT_RST(value)            (ECIA_SRC19_ESPT_RST_Msk & (_UINT32_(value) << ECIA_SRC19_ESPT_RST_Pos)) /* Assignment of value for ESPT_RST in the ECIA_SRC19 register */
#define ECIA_SRC19_ESPT_VWEN_Pos              _UINT32_(8)                                          /* (ECIA_SRC19) eSPI Virtual Wire Channel Enable Asserted Position */
#define ECIA_SRC19_ESPT_VWEN_Msk              (_UINT32_(0x1) << ECIA_SRC19_ESPT_VWEN_Pos)          /* (ECIA_SRC19) eSPI Virtual Wire Channel Enable Asserted Mask */
#define ECIA_SRC19_ESPT_VWEN(value)           (ECIA_SRC19_ESPT_VWEN_Msk & (_UINT32_(value) << ECIA_SRC19_ESPT_VWEN_Pos)) /* Assignment of value for ESPT_VWEN in the ECIA_SRC19 register */
#define ECIA_SRC19_SAF_CMPLSN_Pos             _UINT32_(9)                                          /* (ECIA_SRC19) SAF Bridge Completion Event-SAF mode interrupt Position */
#define ECIA_SRC19_SAF_CMPLSN_Msk             (_UINT32_(0x1) << ECIA_SRC19_SAF_CMPLSN_Pos)         /* (ECIA_SRC19) SAF Bridge Completion Event-SAF mode interrupt Mask */
#define ECIA_SRC19_SAF_CMPLSN(value)          (ECIA_SRC19_SAF_CMPLSN_Msk & (_UINT32_(value) << ECIA_SRC19_SAF_CMPLSN_Pos)) /* Assignment of value for SAF_CMPLSN in the ECIA_SRC19 register */
#define ECIA_SRC19_SAF_ERR_Pos                _UINT32_(10)                                         /* (ECIA_SRC19) SAF Bridge ESPI Error Event-SAF mode interrupt Position */
#define ECIA_SRC19_SAF_ERR_Msk                (_UINT32_(0x1) << ECIA_SRC19_SAF_ERR_Pos)            /* (ECIA_SRC19) SAF Bridge ESPI Error Event-SAF mode interrupt Mask */
#define ECIA_SRC19_SAF_ERR(value)             (ECIA_SRC19_SAF_ERR_Msk & (_UINT32_(value) << ECIA_SRC19_SAF_ERR_Pos)) /* Assignment of value for SAF_ERR in the ECIA_SRC19 register */
#define ECIA_SRC19_Msk                        _UINT32_(0x000007FF)                                 /* (ECIA_SRC19) Register Mask  */

#define ECIA_SRC19_ESPT_BM_Pos                _UINT32_(1)                                          /* (ECIA_SRC19 Position) eSPI Bus Mastering Channel x interrupt */
#define ECIA_SRC19_ESPT_BM_Msk                (_UINT32_(0x3) << ECIA_SRC19_ESPT_BM_Pos)            /* (ECIA_SRC19 Mask) ESPT_BM */
#define ECIA_SRC19_ESPT_BM(value)             (ECIA_SRC19_ESPT_BM_Msk & (_UINT32_(value) << ECIA_SRC19_ESPT_BM_Pos)) 

/* -------- ECIA_EN_SET19 : (ECIA Offset: 0xE0) (R/W 32) GIRQ19 ENABLE SET -------- */
#define ECIA_EN_SET19_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_SET19) GIRQ19 ENABLE SET  Reset Value */

#define ECIA_EN_SET19_ESPT_PC_Pos             _UINT32_(0)                                          /* (ECIA_EN_SET19) eSPI Peripheral Channel Interrupt Position */
#define ECIA_EN_SET19_ESPT_PC_Msk             (_UINT32_(0x1) << ECIA_EN_SET19_ESPT_PC_Pos)         /* (ECIA_EN_SET19) eSPI Peripheral Channel Interrupt Mask */
#define ECIA_EN_SET19_ESPT_PC(value)          (ECIA_EN_SET19_ESPT_PC_Msk & (_UINT32_(value) << ECIA_EN_SET19_ESPT_PC_Pos)) /* Assignment of value for ESPT_PC in the ECIA_EN_SET19 register */
#define ECIA_EN_SET19_ESPT_BM1_Pos            _UINT32_(1)                                          /* (ECIA_EN_SET19) eSPI Bus Mastering Channel 1 interrupt Position */
#define ECIA_EN_SET19_ESPT_BM1_Msk            (_UINT32_(0x1) << ECIA_EN_SET19_ESPT_BM1_Pos)        /* (ECIA_EN_SET19) eSPI Bus Mastering Channel 1 interrupt Mask */
#define ECIA_EN_SET19_ESPT_BM1(value)         (ECIA_EN_SET19_ESPT_BM1_Msk & (_UINT32_(value) << ECIA_EN_SET19_ESPT_BM1_Pos)) /* Assignment of value for ESPT_BM1 in the ECIA_EN_SET19 register */
#define ECIA_EN_SET19_ESPT_BM2_Pos            _UINT32_(2)                                          /* (ECIA_EN_SET19) eSPI Bus Mastering Channel 2 interrupt Position */
#define ECIA_EN_SET19_ESPT_BM2_Msk            (_UINT32_(0x1) << ECIA_EN_SET19_ESPT_BM2_Pos)        /* (ECIA_EN_SET19) eSPI Bus Mastering Channel 2 interrupt Mask */
#define ECIA_EN_SET19_ESPT_BM2(value)         (ECIA_EN_SET19_ESPT_BM2_Msk & (_UINT32_(value) << ECIA_EN_SET19_ESPT_BM2_Pos)) /* Assignment of value for ESPT_BM2 in the ECIA_EN_SET19 register */
#define ECIA_EN_SET19_ESPT_LTR_Pos            _UINT32_(3)                                          /* (ECIA_EN_SET19) eSPI Peripheral Message (LTR) interrupt Position */
#define ECIA_EN_SET19_ESPT_LTR_Msk            (_UINT32_(0x1) << ECIA_EN_SET19_ESPT_LTR_Pos)        /* (ECIA_EN_SET19) eSPI Peripheral Message (LTR) interrupt Mask */
#define ECIA_EN_SET19_ESPT_LTR(value)         (ECIA_EN_SET19_ESPT_LTR_Msk & (_UINT32_(value) << ECIA_EN_SET19_ESPT_LTR_Pos)) /* Assignment of value for ESPT_LTR in the ECIA_EN_SET19 register */
#define ECIA_EN_SET19_ESPT_OOB_UP_Pos         _UINT32_(4)                                          /* (ECIA_EN_SET19) eSPI Out of Band Channel Up interrupt Position */
#define ECIA_EN_SET19_ESPT_OOB_UP_Msk         (_UINT32_(0x1) << ECIA_EN_SET19_ESPT_OOB_UP_Pos)     /* (ECIA_EN_SET19) eSPI Out of Band Channel Up interrupt Mask */
#define ECIA_EN_SET19_ESPT_OOB_UP(value)      (ECIA_EN_SET19_ESPT_OOB_UP_Msk & (_UINT32_(value) << ECIA_EN_SET19_ESPT_OOB_UP_Pos)) /* Assignment of value for ESPT_OOB_UP in the ECIA_EN_SET19 register */
#define ECIA_EN_SET19_ESPT_OOB_DWN_Pos        _UINT32_(5)                                          /* (ECIA_EN_SET19) eSPI Out of Band Channel Down interrupt Position */
#define ECIA_EN_SET19_ESPT_OOB_DWN_Msk        (_UINT32_(0x1) << ECIA_EN_SET19_ESPT_OOB_DWN_Pos)    /* (ECIA_EN_SET19) eSPI Out of Band Channel Down interrupt Mask */
#define ECIA_EN_SET19_ESPT_OOB_DWN(value)     (ECIA_EN_SET19_ESPT_OOB_DWN_Msk & (_UINT32_(value) << ECIA_EN_SET19_ESPT_OOB_DWN_Pos)) /* Assignment of value for ESPT_OOB_DWN in the ECIA_EN_SET19 register */
#define ECIA_EN_SET19_ESPT_FLSH_Pos           _UINT32_(6)                                          /* (ECIA_EN_SET19) eSPI Flash Channel interrupt Position */
#define ECIA_EN_SET19_ESPT_FLSH_Msk           (_UINT32_(0x1) << ECIA_EN_SET19_ESPT_FLSH_Pos)       /* (ECIA_EN_SET19) eSPI Flash Channel interrupt Mask */
#define ECIA_EN_SET19_ESPT_FLSH(value)        (ECIA_EN_SET19_ESPT_FLSH_Msk & (_UINT32_(value) << ECIA_EN_SET19_ESPT_FLSH_Pos)) /* Assignment of value for ESPT_FLSH in the ECIA_EN_SET19 register */
#define ECIA_EN_SET19_ESPT_RST_Pos            _UINT32_(7)                                          /* (ECIA_EN_SET19) eSPI Reset interrupt Position */
#define ECIA_EN_SET19_ESPT_RST_Msk            (_UINT32_(0x1) << ECIA_EN_SET19_ESPT_RST_Pos)        /* (ECIA_EN_SET19) eSPI Reset interrupt Mask */
#define ECIA_EN_SET19_ESPT_RST(value)         (ECIA_EN_SET19_ESPT_RST_Msk & (_UINT32_(value) << ECIA_EN_SET19_ESPT_RST_Pos)) /* Assignment of value for ESPT_RST in the ECIA_EN_SET19 register */
#define ECIA_EN_SET19_ESPT_VWEN_Pos           _UINT32_(8)                                          /* (ECIA_EN_SET19) eSPI Virtual Wire Channel Enable Asserted Position */
#define ECIA_EN_SET19_ESPT_VWEN_Msk           (_UINT32_(0x1) << ECIA_EN_SET19_ESPT_VWEN_Pos)       /* (ECIA_EN_SET19) eSPI Virtual Wire Channel Enable Asserted Mask */
#define ECIA_EN_SET19_ESPT_VWEN(value)        (ECIA_EN_SET19_ESPT_VWEN_Msk & (_UINT32_(value) << ECIA_EN_SET19_ESPT_VWEN_Pos)) /* Assignment of value for ESPT_VWEN in the ECIA_EN_SET19 register */
#define ECIA_EN_SET19_SAF_CMPLSN_Pos          _UINT32_(9)                                          /* (ECIA_EN_SET19) SAF Bridge Completion Event-SAF mode interrupt Position */
#define ECIA_EN_SET19_SAF_CMPLSN_Msk          (_UINT32_(0x1) << ECIA_EN_SET19_SAF_CMPLSN_Pos)      /* (ECIA_EN_SET19) SAF Bridge Completion Event-SAF mode interrupt Mask */
#define ECIA_EN_SET19_SAF_CMPLSN(value)       (ECIA_EN_SET19_SAF_CMPLSN_Msk & (_UINT32_(value) << ECIA_EN_SET19_SAF_CMPLSN_Pos)) /* Assignment of value for SAF_CMPLSN in the ECIA_EN_SET19 register */
#define ECIA_EN_SET19_SAF_ERR_Pos             _UINT32_(10)                                         /* (ECIA_EN_SET19) SAF Bridge ESPI Error Event-SAF mode interrupt Position */
#define ECIA_EN_SET19_SAF_ERR_Msk             (_UINT32_(0x1) << ECIA_EN_SET19_SAF_ERR_Pos)         /* (ECIA_EN_SET19) SAF Bridge ESPI Error Event-SAF mode interrupt Mask */
#define ECIA_EN_SET19_SAF_ERR(value)          (ECIA_EN_SET19_SAF_ERR_Msk & (_UINT32_(value) << ECIA_EN_SET19_SAF_ERR_Pos)) /* Assignment of value for SAF_ERR in the ECIA_EN_SET19 register */
#define ECIA_EN_SET19_Msk                     _UINT32_(0x000007FF)                                 /* (ECIA_EN_SET19) Register Mask  */

#define ECIA_EN_SET19_ESPT_BM_Pos             _UINT32_(1)                                          /* (ECIA_EN_SET19 Position) eSPI Bus Mastering Channel x interrupt */
#define ECIA_EN_SET19_ESPT_BM_Msk             (_UINT32_(0x3) << ECIA_EN_SET19_ESPT_BM_Pos)         /* (ECIA_EN_SET19 Mask) ESPT_BM */
#define ECIA_EN_SET19_ESPT_BM(value)          (ECIA_EN_SET19_ESPT_BM_Msk & (_UINT32_(value) << ECIA_EN_SET19_ESPT_BM_Pos)) 

/* -------- ECIA_RESULT19 : (ECIA Offset: 0xE4) ( R/ 32) GIRQ19 RESULT -------- */
#define ECIA_RESULT19_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_RESULT19) GIRQ19 RESULT  Reset Value */

#define ECIA_RESULT19_ESPT_PC_Pos             _UINT32_(0)                                          /* (ECIA_RESULT19) eSPI Peripheral Channel Interrupt Position */
#define ECIA_RESULT19_ESPT_PC_Msk             (_UINT32_(0x1) << ECIA_RESULT19_ESPT_PC_Pos)         /* (ECIA_RESULT19) eSPI Peripheral Channel Interrupt Mask */
#define ECIA_RESULT19_ESPT_PC(value)          (ECIA_RESULT19_ESPT_PC_Msk & (_UINT32_(value) << ECIA_RESULT19_ESPT_PC_Pos)) /* Assignment of value for ESPT_PC in the ECIA_RESULT19 register */
#define ECIA_RESULT19_ESPT_BM1_Pos            _UINT32_(1)                                          /* (ECIA_RESULT19) eSPI Bus Mastering Channel 1 interrupt Position */
#define ECIA_RESULT19_ESPT_BM1_Msk            (_UINT32_(0x1) << ECIA_RESULT19_ESPT_BM1_Pos)        /* (ECIA_RESULT19) eSPI Bus Mastering Channel 1 interrupt Mask */
#define ECIA_RESULT19_ESPT_BM1(value)         (ECIA_RESULT19_ESPT_BM1_Msk & (_UINT32_(value) << ECIA_RESULT19_ESPT_BM1_Pos)) /* Assignment of value for ESPT_BM1 in the ECIA_RESULT19 register */
#define ECIA_RESULT19_ESPT_BM2_Pos            _UINT32_(2)                                          /* (ECIA_RESULT19) eSPI Bus Mastering Channel 2 interrupt Position */
#define ECIA_RESULT19_ESPT_BM2_Msk            (_UINT32_(0x1) << ECIA_RESULT19_ESPT_BM2_Pos)        /* (ECIA_RESULT19) eSPI Bus Mastering Channel 2 interrupt Mask */
#define ECIA_RESULT19_ESPT_BM2(value)         (ECIA_RESULT19_ESPT_BM2_Msk & (_UINT32_(value) << ECIA_RESULT19_ESPT_BM2_Pos)) /* Assignment of value for ESPT_BM2 in the ECIA_RESULT19 register */
#define ECIA_RESULT19_ESPT_LTR_Pos            _UINT32_(3)                                          /* (ECIA_RESULT19) eSPI Peripheral Message (LTR) interrupt Position */
#define ECIA_RESULT19_ESPT_LTR_Msk            (_UINT32_(0x1) << ECIA_RESULT19_ESPT_LTR_Pos)        /* (ECIA_RESULT19) eSPI Peripheral Message (LTR) interrupt Mask */
#define ECIA_RESULT19_ESPT_LTR(value)         (ECIA_RESULT19_ESPT_LTR_Msk & (_UINT32_(value) << ECIA_RESULT19_ESPT_LTR_Pos)) /* Assignment of value for ESPT_LTR in the ECIA_RESULT19 register */
#define ECIA_RESULT19_ESPT_OOB_UP_Pos         _UINT32_(4)                                          /* (ECIA_RESULT19) eSPI Out of Band Channel Up interrupt Position */
#define ECIA_RESULT19_ESPT_OOB_UP_Msk         (_UINT32_(0x1) << ECIA_RESULT19_ESPT_OOB_UP_Pos)     /* (ECIA_RESULT19) eSPI Out of Band Channel Up interrupt Mask */
#define ECIA_RESULT19_ESPT_OOB_UP(value)      (ECIA_RESULT19_ESPT_OOB_UP_Msk & (_UINT32_(value) << ECIA_RESULT19_ESPT_OOB_UP_Pos)) /* Assignment of value for ESPT_OOB_UP in the ECIA_RESULT19 register */
#define ECIA_RESULT19_ESPT_OOB_DWN_Pos        _UINT32_(5)                                          /* (ECIA_RESULT19) eSPI Out of Band Channel Down interrupt Position */
#define ECIA_RESULT19_ESPT_OOB_DWN_Msk        (_UINT32_(0x1) << ECIA_RESULT19_ESPT_OOB_DWN_Pos)    /* (ECIA_RESULT19) eSPI Out of Band Channel Down interrupt Mask */
#define ECIA_RESULT19_ESPT_OOB_DWN(value)     (ECIA_RESULT19_ESPT_OOB_DWN_Msk & (_UINT32_(value) << ECIA_RESULT19_ESPT_OOB_DWN_Pos)) /* Assignment of value for ESPT_OOB_DWN in the ECIA_RESULT19 register */
#define ECIA_RESULT19_ESPT_FLSH_Pos           _UINT32_(6)                                          /* (ECIA_RESULT19) eSPI Flash Channel interrupt Position */
#define ECIA_RESULT19_ESPT_FLSH_Msk           (_UINT32_(0x1) << ECIA_RESULT19_ESPT_FLSH_Pos)       /* (ECIA_RESULT19) eSPI Flash Channel interrupt Mask */
#define ECIA_RESULT19_ESPT_FLSH(value)        (ECIA_RESULT19_ESPT_FLSH_Msk & (_UINT32_(value) << ECIA_RESULT19_ESPT_FLSH_Pos)) /* Assignment of value for ESPT_FLSH in the ECIA_RESULT19 register */
#define ECIA_RESULT19_ESPT_RST_Pos            _UINT32_(7)                                          /* (ECIA_RESULT19) eSPI Reset interrupt Position */
#define ECIA_RESULT19_ESPT_RST_Msk            (_UINT32_(0x1) << ECIA_RESULT19_ESPT_RST_Pos)        /* (ECIA_RESULT19) eSPI Reset interrupt Mask */
#define ECIA_RESULT19_ESPT_RST(value)         (ECIA_RESULT19_ESPT_RST_Msk & (_UINT32_(value) << ECIA_RESULT19_ESPT_RST_Pos)) /* Assignment of value for ESPT_RST in the ECIA_RESULT19 register */
#define ECIA_RESULT19_ESPT_VWEN_Pos           _UINT32_(8)                                          /* (ECIA_RESULT19) eSPI Virtual Wire Channel Enable Asserted Position */
#define ECIA_RESULT19_ESPT_VWEN_Msk           (_UINT32_(0x1) << ECIA_RESULT19_ESPT_VWEN_Pos)       /* (ECIA_RESULT19) eSPI Virtual Wire Channel Enable Asserted Mask */
#define ECIA_RESULT19_ESPT_VWEN(value)        (ECIA_RESULT19_ESPT_VWEN_Msk & (_UINT32_(value) << ECIA_RESULT19_ESPT_VWEN_Pos)) /* Assignment of value for ESPT_VWEN in the ECIA_RESULT19 register */
#define ECIA_RESULT19_SAF_CMPLSN_Pos          _UINT32_(9)                                          /* (ECIA_RESULT19) SAF Bridge Completion Event-SAF mode interrupt Position */
#define ECIA_RESULT19_SAF_CMPLSN_Msk          (_UINT32_(0x1) << ECIA_RESULT19_SAF_CMPLSN_Pos)      /* (ECIA_RESULT19) SAF Bridge Completion Event-SAF mode interrupt Mask */
#define ECIA_RESULT19_SAF_CMPLSN(value)       (ECIA_RESULT19_SAF_CMPLSN_Msk & (_UINT32_(value) << ECIA_RESULT19_SAF_CMPLSN_Pos)) /* Assignment of value for SAF_CMPLSN in the ECIA_RESULT19 register */
#define ECIA_RESULT19_SAF_ERR_Pos             _UINT32_(10)                                         /* (ECIA_RESULT19) SAF Bridge ESPI Error Event-SAF mode interrupt Position */
#define ECIA_RESULT19_SAF_ERR_Msk             (_UINT32_(0x1) << ECIA_RESULT19_SAF_ERR_Pos)         /* (ECIA_RESULT19) SAF Bridge ESPI Error Event-SAF mode interrupt Mask */
#define ECIA_RESULT19_SAF_ERR(value)          (ECIA_RESULT19_SAF_ERR_Msk & (_UINT32_(value) << ECIA_RESULT19_SAF_ERR_Pos)) /* Assignment of value for SAF_ERR in the ECIA_RESULT19 register */
#define ECIA_RESULT19_Msk                     _UINT32_(0x000007FF)                                 /* (ECIA_RESULT19) Register Mask  */

#define ECIA_RESULT19_ESPT_BM_Pos             _UINT32_(1)                                          /* (ECIA_RESULT19 Position) eSPI Bus Mastering Channel x interrupt */
#define ECIA_RESULT19_ESPT_BM_Msk             (_UINT32_(0x3) << ECIA_RESULT19_ESPT_BM_Pos)         /* (ECIA_RESULT19 Mask) ESPT_BM */
#define ECIA_RESULT19_ESPT_BM(value)          (ECIA_RESULT19_ESPT_BM_Msk & (_UINT32_(value) << ECIA_RESULT19_ESPT_BM_Pos)) 

/* -------- ECIA_EN_CLR19 : (ECIA Offset: 0xE8) (R/W 32) GIRQ19 ENABLE CLEAR -------- */
#define ECIA_EN_CLR19_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_CLR19) GIRQ19 ENABLE CLEAR  Reset Value */

#define ECIA_EN_CLR19_ESPT_PC_Pos             _UINT32_(0)                                          /* (ECIA_EN_CLR19) eSPI Peripheral Channel Interrupt Position */
#define ECIA_EN_CLR19_ESPT_PC_Msk             (_UINT32_(0x1) << ECIA_EN_CLR19_ESPT_PC_Pos)         /* (ECIA_EN_CLR19) eSPI Peripheral Channel Interrupt Mask */
#define ECIA_EN_CLR19_ESPT_PC(value)          (ECIA_EN_CLR19_ESPT_PC_Msk & (_UINT32_(value) << ECIA_EN_CLR19_ESPT_PC_Pos)) /* Assignment of value for ESPT_PC in the ECIA_EN_CLR19 register */
#define ECIA_EN_CLR19_ESPT_BM1_Pos            _UINT32_(1)                                          /* (ECIA_EN_CLR19) eSPI Bus Mastering Channel 1 interrupt Position */
#define ECIA_EN_CLR19_ESPT_BM1_Msk            (_UINT32_(0x1) << ECIA_EN_CLR19_ESPT_BM1_Pos)        /* (ECIA_EN_CLR19) eSPI Bus Mastering Channel 1 interrupt Mask */
#define ECIA_EN_CLR19_ESPT_BM1(value)         (ECIA_EN_CLR19_ESPT_BM1_Msk & (_UINT32_(value) << ECIA_EN_CLR19_ESPT_BM1_Pos)) /* Assignment of value for ESPT_BM1 in the ECIA_EN_CLR19 register */
#define ECIA_EN_CLR19_ESPT_BM2_Pos            _UINT32_(2)                                          /* (ECIA_EN_CLR19) eSPI Bus Mastering Channel 2 interrupt Position */
#define ECIA_EN_CLR19_ESPT_BM2_Msk            (_UINT32_(0x1) << ECIA_EN_CLR19_ESPT_BM2_Pos)        /* (ECIA_EN_CLR19) eSPI Bus Mastering Channel 2 interrupt Mask */
#define ECIA_EN_CLR19_ESPT_BM2(value)         (ECIA_EN_CLR19_ESPT_BM2_Msk & (_UINT32_(value) << ECIA_EN_CLR19_ESPT_BM2_Pos)) /* Assignment of value for ESPT_BM2 in the ECIA_EN_CLR19 register */
#define ECIA_EN_CLR19_ESPT_LTR_Pos            _UINT32_(3)                                          /* (ECIA_EN_CLR19) eSPI Peripheral Message (LTR) interrupt Position */
#define ECIA_EN_CLR19_ESPT_LTR_Msk            (_UINT32_(0x1) << ECIA_EN_CLR19_ESPT_LTR_Pos)        /* (ECIA_EN_CLR19) eSPI Peripheral Message (LTR) interrupt Mask */
#define ECIA_EN_CLR19_ESPT_LTR(value)         (ECIA_EN_CLR19_ESPT_LTR_Msk & (_UINT32_(value) << ECIA_EN_CLR19_ESPT_LTR_Pos)) /* Assignment of value for ESPT_LTR in the ECIA_EN_CLR19 register */
#define ECIA_EN_CLR19_ESPT_OOB_UP_Pos         _UINT32_(4)                                          /* (ECIA_EN_CLR19) eSPI Out of Band Channel Up interrupt Position */
#define ECIA_EN_CLR19_ESPT_OOB_UP_Msk         (_UINT32_(0x1) << ECIA_EN_CLR19_ESPT_OOB_UP_Pos)     /* (ECIA_EN_CLR19) eSPI Out of Band Channel Up interrupt Mask */
#define ECIA_EN_CLR19_ESPT_OOB_UP(value)      (ECIA_EN_CLR19_ESPT_OOB_UP_Msk & (_UINT32_(value) << ECIA_EN_CLR19_ESPT_OOB_UP_Pos)) /* Assignment of value for ESPT_OOB_UP in the ECIA_EN_CLR19 register */
#define ECIA_EN_CLR19_ESPT_OOB_DWN_Pos        _UINT32_(5)                                          /* (ECIA_EN_CLR19) eSPI Out of Band Channel Down interrupt Position */
#define ECIA_EN_CLR19_ESPT_OOB_DWN_Msk        (_UINT32_(0x1) << ECIA_EN_CLR19_ESPT_OOB_DWN_Pos)    /* (ECIA_EN_CLR19) eSPI Out of Band Channel Down interrupt Mask */
#define ECIA_EN_CLR19_ESPT_OOB_DWN(value)     (ECIA_EN_CLR19_ESPT_OOB_DWN_Msk & (_UINT32_(value) << ECIA_EN_CLR19_ESPT_OOB_DWN_Pos)) /* Assignment of value for ESPT_OOB_DWN in the ECIA_EN_CLR19 register */
#define ECIA_EN_CLR19_ESPT_FLSH_Pos           _UINT32_(6)                                          /* (ECIA_EN_CLR19) eSPI Flash Channel interrupt Position */
#define ECIA_EN_CLR19_ESPT_FLSH_Msk           (_UINT32_(0x1) << ECIA_EN_CLR19_ESPT_FLSH_Pos)       /* (ECIA_EN_CLR19) eSPI Flash Channel interrupt Mask */
#define ECIA_EN_CLR19_ESPT_FLSH(value)        (ECIA_EN_CLR19_ESPT_FLSH_Msk & (_UINT32_(value) << ECIA_EN_CLR19_ESPT_FLSH_Pos)) /* Assignment of value for ESPT_FLSH in the ECIA_EN_CLR19 register */
#define ECIA_EN_CLR19_ESPT_RST_Pos            _UINT32_(7)                                          /* (ECIA_EN_CLR19) eSPI Reset interrupt Position */
#define ECIA_EN_CLR19_ESPT_RST_Msk            (_UINT32_(0x1) << ECIA_EN_CLR19_ESPT_RST_Pos)        /* (ECIA_EN_CLR19) eSPI Reset interrupt Mask */
#define ECIA_EN_CLR19_ESPT_RST(value)         (ECIA_EN_CLR19_ESPT_RST_Msk & (_UINT32_(value) << ECIA_EN_CLR19_ESPT_RST_Pos)) /* Assignment of value for ESPT_RST in the ECIA_EN_CLR19 register */
#define ECIA_EN_CLR19_ESPT_VWEN_Pos           _UINT32_(8)                                          /* (ECIA_EN_CLR19) eSPI Virtual Wire Channel Enable Asserted Position */
#define ECIA_EN_CLR19_ESPT_VWEN_Msk           (_UINT32_(0x1) << ECIA_EN_CLR19_ESPT_VWEN_Pos)       /* (ECIA_EN_CLR19) eSPI Virtual Wire Channel Enable Asserted Mask */
#define ECIA_EN_CLR19_ESPT_VWEN(value)        (ECIA_EN_CLR19_ESPT_VWEN_Msk & (_UINT32_(value) << ECIA_EN_CLR19_ESPT_VWEN_Pos)) /* Assignment of value for ESPT_VWEN in the ECIA_EN_CLR19 register */
#define ECIA_EN_CLR19_SAF_CMPLSN_Pos          _UINT32_(9)                                          /* (ECIA_EN_CLR19) SAF Bridge Completion Event-SAF mode interrupt Position */
#define ECIA_EN_CLR19_SAF_CMPLSN_Msk          (_UINT32_(0x1) << ECIA_EN_CLR19_SAF_CMPLSN_Pos)      /* (ECIA_EN_CLR19) SAF Bridge Completion Event-SAF mode interrupt Mask */
#define ECIA_EN_CLR19_SAF_CMPLSN(value)       (ECIA_EN_CLR19_SAF_CMPLSN_Msk & (_UINT32_(value) << ECIA_EN_CLR19_SAF_CMPLSN_Pos)) /* Assignment of value for SAF_CMPLSN in the ECIA_EN_CLR19 register */
#define ECIA_EN_CLR19_SAF_ERR_Pos             _UINT32_(10)                                         /* (ECIA_EN_CLR19) SAF Bridge ESPI Error Event-SAF mode interrupt Position */
#define ECIA_EN_CLR19_SAF_ERR_Msk             (_UINT32_(0x1) << ECIA_EN_CLR19_SAF_ERR_Pos)         /* (ECIA_EN_CLR19) SAF Bridge ESPI Error Event-SAF mode interrupt Mask */
#define ECIA_EN_CLR19_SAF_ERR(value)          (ECIA_EN_CLR19_SAF_ERR_Msk & (_UINT32_(value) << ECIA_EN_CLR19_SAF_ERR_Pos)) /* Assignment of value for SAF_ERR in the ECIA_EN_CLR19 register */
#define ECIA_EN_CLR19_Msk                     _UINT32_(0x000007FF)                                 /* (ECIA_EN_CLR19) Register Mask  */

#define ECIA_EN_CLR19_ESPT_BM_Pos             _UINT32_(1)                                          /* (ECIA_EN_CLR19 Position) eSPI Bus Mastering Channel x interrupt */
#define ECIA_EN_CLR19_ESPT_BM_Msk             (_UINT32_(0x3) << ECIA_EN_CLR19_ESPT_BM_Pos)         /* (ECIA_EN_CLR19 Mask) ESPT_BM */
#define ECIA_EN_CLR19_ESPT_BM(value)          (ECIA_EN_CLR19_ESPT_BM_Msk & (_UINT32_(value) << ECIA_EN_CLR19_ESPT_BM_Pos)) 

/* -------- ECIA_SRC20 : (ECIA Offset: 0xF0) (R/W 32) GIRQ20 SOURCE -------- */
#define ECIA_SRC20_RESETVALUE                 _UINT32_(0x00)                                       /*  (ECIA_SRC20) GIRQ20 SOURCE  Reset Value */

#define ECIA_SRC20_CLK_MON_Pos                _UINT32_(9)                                          /* (ECIA_SRC20) 32KHz Clock Monitor Interrupt Position */
#define ECIA_SRC20_CLK_MON_Msk                (_UINT32_(0x1) << ECIA_SRC20_CLK_MON_Pos)            /* (ECIA_SRC20) 32KHz Clock Monitor Interrupt Mask */
#define ECIA_SRC20_CLK_MON(value)             (ECIA_SRC20_CLK_MON_Msk & (_UINT32_(value) << ECIA_SRC20_CLK_MON_Pos)) /* Assignment of value for CLK_MON in the ECIA_SRC20 register */
#define ECIA_SRC20_Msk                        _UINT32_(0x00000200)                                 /* (ECIA_SRC20) Register Mask  */


/* -------- ECIA_EN_SET20 : (ECIA Offset: 0xF4) (R/W 32) GIRQ20 ENABLE SET -------- */
#define ECIA_EN_SET20_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_SET20) GIRQ20 ENABLE SET  Reset Value */

#define ECIA_EN_SET20_CLK_MON_Pos             _UINT32_(9)                                          /* (ECIA_EN_SET20) 32KHz Clock Monitor Interrupt Position */
#define ECIA_EN_SET20_CLK_MON_Msk             (_UINT32_(0x1) << ECIA_EN_SET20_CLK_MON_Pos)         /* (ECIA_EN_SET20) 32KHz Clock Monitor Interrupt Mask */
#define ECIA_EN_SET20_CLK_MON(value)          (ECIA_EN_SET20_CLK_MON_Msk & (_UINT32_(value) << ECIA_EN_SET20_CLK_MON_Pos)) /* Assignment of value for CLK_MON in the ECIA_EN_SET20 register */
#define ECIA_EN_SET20_Msk                     _UINT32_(0x00000200)                                 /* (ECIA_EN_SET20) Register Mask  */


/* -------- ECIA_RESULT20 : (ECIA Offset: 0xF8) ( R/ 32) GIRQ20 RESULT -------- */
#define ECIA_RESULT20_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_RESULT20) GIRQ20 RESULT  Reset Value */

#define ECIA_RESULT20_CLK_MON_Pos             _UINT32_(9)                                          /* (ECIA_RESULT20) 32KHz Clock Monitor Interrupt Position */
#define ECIA_RESULT20_CLK_MON_Msk             (_UINT32_(0x1) << ECIA_RESULT20_CLK_MON_Pos)         /* (ECIA_RESULT20) 32KHz Clock Monitor Interrupt Mask */
#define ECIA_RESULT20_CLK_MON(value)          (ECIA_RESULT20_CLK_MON_Msk & (_UINT32_(value) << ECIA_RESULT20_CLK_MON_Pos)) /* Assignment of value for CLK_MON in the ECIA_RESULT20 register */
#define ECIA_RESULT20_Msk                     _UINT32_(0x00000200)                                 /* (ECIA_RESULT20) Register Mask  */


/* -------- ECIA_EN_CLR20 : (ECIA Offset: 0xFC) (R/W 32) GIRQ20 ENABLE CLEAR -------- */
#define ECIA_EN_CLR20_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_CLR20) GIRQ20 ENABLE CLEAR  Reset Value */

#define ECIA_EN_CLR20_CLK_MON_Pos             _UINT32_(9)                                          /* (ECIA_EN_CLR20) 32KHz Clock Monitor Interrupt Position */
#define ECIA_EN_CLR20_CLK_MON_Msk             (_UINT32_(0x1) << ECIA_EN_CLR20_CLK_MON_Pos)         /* (ECIA_EN_CLR20) 32KHz Clock Monitor Interrupt Mask */
#define ECIA_EN_CLR20_CLK_MON(value)          (ECIA_EN_CLR20_CLK_MON_Msk & (_UINT32_(value) << ECIA_EN_CLR20_CLK_MON_Pos)) /* Assignment of value for CLK_MON in the ECIA_EN_CLR20 register */
#define ECIA_EN_CLR20_Msk                     _UINT32_(0x00000200)                                 /* (ECIA_EN_CLR20) Register Mask  */


/* -------- ECIA_SRC21 : (ECIA Offset: 0x104) (R/W 32) GIRQ21 SOURCE -------- */
#define ECIA_SRC21_RESETVALUE                 _UINT32_(0x00)                                       /*  (ECIA_SRC21) GIRQ21 SOURCE  Reset Value */

#define ECIA_SRC21_WDT_Pos                    _UINT32_(2)                                          /* (ECIA_SRC21) WDT Position */
#define ECIA_SRC21_WDT_Msk                    (_UINT32_(0x1) << ECIA_SRC21_WDT_Pos)                /* (ECIA_SRC21) WDT Mask */
#define ECIA_SRC21_WDT(value)                 (ECIA_SRC21_WDT_Msk & (_UINT32_(value) << ECIA_SRC21_WDT_Pos)) /* Assignment of value for WDT in the ECIA_SRC21 register */
#define ECIA_SRC21_WEk_Pos                    _UINT32_(3)                                          /* (ECIA_SRC21) Week Alarm Interrupt Position */
#define ECIA_SRC21_WEk_Msk                    (_UINT32_(0x1) << ECIA_SRC21_WEk_Pos)                /* (ECIA_SRC21) Week Alarm Interrupt Mask */
#define ECIA_SRC21_WEk(value)                 (ECIA_SRC21_WEk_Msk & (_UINT32_(value) << ECIA_SRC21_WEk_Pos)) /* Assignment of value for WEk in the ECIA_SRC21 register */
#define ECIA_SRC21_SUB_WEk_Pos                _UINT32_(4)                                          /* (ECIA_SRC21) Sub Week Alarm Interrupt Position */
#define ECIA_SRC21_SUB_WEk_Msk                (_UINT32_(0x1) << ECIA_SRC21_SUB_WEk_Pos)            /* (ECIA_SRC21) Sub Week Alarm Interrupt Mask */
#define ECIA_SRC21_SUB_WEk(value)             (ECIA_SRC21_SUB_WEk_Msk & (_UINT32_(value) << ECIA_SRC21_SUB_WEk_Pos)) /* Assignment of value for SUB_WEk in the ECIA_SRC21 register */
#define ECIA_SRC21_ONE_SEC_Pos                _UINT32_(5)                                          /* (ECIA_SRC21) One Second Alarm Interrupt Position */
#define ECIA_SRC21_ONE_SEC_Msk                (_UINT32_(0x1) << ECIA_SRC21_ONE_SEC_Pos)            /* (ECIA_SRC21) One Second Alarm Interrupt Mask */
#define ECIA_SRC21_ONE_SEC(value)             (ECIA_SRC21_ONE_SEC_Msk & (_UINT32_(value) << ECIA_SRC21_ONE_SEC_Pos)) /* Assignment of value for ONE_SEC in the ECIA_SRC21 register */
#define ECIA_SRC21_SUB_SEC_Pos                _UINT32_(6)                                          /* (ECIA_SRC21) Sub Second Alarm Interrupt Position */
#define ECIA_SRC21_SUB_SEC_Msk                (_UINT32_(0x1) << ECIA_SRC21_SUB_SEC_Pos)            /* (ECIA_SRC21) Sub Second Alarm Interrupt Mask */
#define ECIA_SRC21_SUB_SEC(value)             (ECIA_SRC21_SUB_SEC_Msk & (_UINT32_(value) << ECIA_SRC21_SUB_SEC_Pos)) /* Assignment of value for SUB_SEC in the ECIA_SRC21 register */
#define ECIA_SRC21_SYSPWR_PRES_Pos            _UINT32_(7)                                          /* (ECIA_SRC21) System Power Press Pin Interrupt Position */
#define ECIA_SRC21_SYSPWR_PRES_Msk            (_UINT32_(0x1) << ECIA_SRC21_SYSPWR_PRES_Pos)        /* (ECIA_SRC21) System Power Press Pin Interrupt Mask */
#define ECIA_SRC21_SYSPWR_PRES(value)         (ECIA_SRC21_SYSPWR_PRES_Msk & (_UINT32_(value) << ECIA_SRC21_SYSPWR_PRES_Pos)) /* Assignment of value for SYSPWR_PRES in the ECIA_SRC21 register */
#define ECIA_SRC21_RTC_Pos                    _UINT32_(8)                                          /* (ECIA_SRC21) RTC Interrupt Position */
#define ECIA_SRC21_RTC_Msk                    (_UINT32_(0x1) << ECIA_SRC21_RTC_Pos)                /* (ECIA_SRC21) RTC Interrupt Mask */
#define ECIA_SRC21_RTC(value)                 (ECIA_SRC21_RTC_Msk & (_UINT32_(value) << ECIA_SRC21_RTC_Pos)) /* Assignment of value for RTC in the ECIA_SRC21 register */
#define ECIA_SRC21_RTC_ALRM_Pos               _UINT32_(9)                                          /* (ECIA_SRC21) RTC Alarm Interrupt Position */
#define ECIA_SRC21_RTC_ALRM_Msk               (_UINT32_(0x1) << ECIA_SRC21_RTC_ALRM_Pos)           /* (ECIA_SRC21) RTC Alarm Interrupt Mask */
#define ECIA_SRC21_RTC_ALRM(value)            (ECIA_SRC21_RTC_ALRM_Msk & (_UINT32_(value) << ECIA_SRC21_RTC_ALRM_Pos)) /* Assignment of value for RTC_ALRM in the ECIA_SRC21 register */
#define ECIA_SRC21_VCI_OVRD_IN_Pos            _UINT32_(10)                                         /* (ECIA_SRC21) VCI Override In Interrupt Position */
#define ECIA_SRC21_VCI_OVRD_IN_Msk            (_UINT32_(0x1) << ECIA_SRC21_VCI_OVRD_IN_Pos)        /* (ECIA_SRC21) VCI Override In Interrupt Mask */
#define ECIA_SRC21_VCI_OVRD_IN(value)         (ECIA_SRC21_VCI_OVRD_IN_Msk & (_UINT32_(value) << ECIA_SRC21_VCI_OVRD_IN_Pos)) /* Assignment of value for VCI_OVRD_IN in the ECIA_SRC21 register */
#define ECIA_SRC21_VCI_IN0_Pos                _UINT32_(11)                                         /* (ECIA_SRC21) VCI In 0 Interrupt Position */
#define ECIA_SRC21_VCI_IN0_Msk                (_UINT32_(0x1) << ECIA_SRC21_VCI_IN0_Pos)            /* (ECIA_SRC21) VCI In 0 Interrupt Mask */
#define ECIA_SRC21_VCI_IN0(value)             (ECIA_SRC21_VCI_IN0_Msk & (_UINT32_(value) << ECIA_SRC21_VCI_IN0_Pos)) /* Assignment of value for VCI_IN0 in the ECIA_SRC21 register */
#define ECIA_SRC21_VCI_IN1_Pos                _UINT32_(12)                                         /* (ECIA_SRC21) VCI In 1 Interrupt Position */
#define ECIA_SRC21_VCI_IN1_Msk                (_UINT32_(0x1) << ECIA_SRC21_VCI_IN1_Pos)            /* (ECIA_SRC21) VCI In 1 Interrupt Mask */
#define ECIA_SRC21_VCI_IN1(value)             (ECIA_SRC21_VCI_IN1_Msk & (_UINT32_(value) << ECIA_SRC21_VCI_IN1_Pos)) /* Assignment of value for VCI_IN1 in the ECIA_SRC21 register */
#define ECIA_SRC21_VCI_IN2_Pos                _UINT32_(13)                                         /* (ECIA_SRC21) VCI In 2 Interrupt Position */
#define ECIA_SRC21_VCI_IN2_Msk                (_UINT32_(0x1) << ECIA_SRC21_VCI_IN2_Pos)            /* (ECIA_SRC21) VCI In 2 Interrupt Mask */
#define ECIA_SRC21_VCI_IN2(value)             (ECIA_SRC21_VCI_IN2_Msk & (_UINT32_(value) << ECIA_SRC21_VCI_IN2_Pos)) /* Assignment of value for VCI_IN2 in the ECIA_SRC21 register */
#define ECIA_SRC21_VCI_IN3_Pos                _UINT32_(14)                                         /* (ECIA_SRC21) VCI In 3 Interrupt Position */
#define ECIA_SRC21_VCI_IN3_Msk                (_UINT32_(0x1) << ECIA_SRC21_VCI_IN3_Pos)            /* (ECIA_SRC21) VCI In 3 Interrupt Mask */
#define ECIA_SRC21_VCI_IN3(value)             (ECIA_SRC21_VCI_IN3_Msk & (_UINT32_(value) << ECIA_SRC21_VCI_IN3_Pos)) /* Assignment of value for VCI_IN3 in the ECIA_SRC21 register */
#define ECIA_SRC21_VCI_IN4_Pos                _UINT32_(15)                                         /* (ECIA_SRC21) VCI In 4 Interrupt Position */
#define ECIA_SRC21_VCI_IN4_Msk                (_UINT32_(0x1) << ECIA_SRC21_VCI_IN4_Pos)            /* (ECIA_SRC21) VCI In 4 Interrupt Mask */
#define ECIA_SRC21_VCI_IN4(value)             (ECIA_SRC21_VCI_IN4_Msk & (_UINT32_(value) << ECIA_SRC21_VCI_IN4_Pos)) /* Assignment of value for VCI_IN4 in the ECIA_SRC21 register */
#define ECIA_SRC21_PS2_0A_WK_Pos              _UINT32_(18)                                         /* (ECIA_SRC21) PS2 0A Wake Event. Start bit detect Position */
#define ECIA_SRC21_PS2_0A_WK_Msk              (_UINT32_(0x1) << ECIA_SRC21_PS2_0A_WK_Pos)          /* (ECIA_SRC21) PS2 0A Wake Event. Start bit detect Mask */
#define ECIA_SRC21_PS2_0A_WK(value)           (ECIA_SRC21_PS2_0A_WK_Msk & (_UINT32_(value) << ECIA_SRC21_PS2_0A_WK_Pos)) /* Assignment of value for PS2_0A_WK in the ECIA_SRC21 register */
#define ECIA_SRC21_PS2_0B_WK_Pos              _UINT32_(19)                                         /* (ECIA_SRC21) PS2 0B Wake Event. Start bit detect Position */
#define ECIA_SRC21_PS2_0B_WK_Msk              (_UINT32_(0x1) << ECIA_SRC21_PS2_0B_WK_Pos)          /* (ECIA_SRC21) PS2 0B Wake Event. Start bit detect Mask */
#define ECIA_SRC21_PS2_0B_WK(value)           (ECIA_SRC21_PS2_0B_WK_Msk & (_UINT32_(value) << ECIA_SRC21_PS2_0B_WK_Pos)) /* Assignment of value for PS2_0B_WK in the ECIA_SRC21 register */
#define ECIA_SRC21_PS2_1B_WK_Pos              _UINT32_(21)                                         /* (ECIA_SRC21) PS2 1B Wake Event. Start bit detect Position */
#define ECIA_SRC21_PS2_1B_WK_Msk              (_UINT32_(0x1) << ECIA_SRC21_PS2_1B_WK_Pos)          /* (ECIA_SRC21) PS2 1B Wake Event. Start bit detect Mask */
#define ECIA_SRC21_PS2_1B_WK(value)           (ECIA_SRC21_PS2_1B_WK_Msk & (_UINT32_(value) << ECIA_SRC21_PS2_1B_WK_Pos)) /* Assignment of value for PS2_1B_WK in the ECIA_SRC21 register */
#define ECIA_SRC21_KSC_Pos                    _UINT32_(25)                                         /* (ECIA_SRC21) Key Scan Interrupt Position */
#define ECIA_SRC21_KSC_Msk                    (_UINT32_(0x1) << ECIA_SRC21_KSC_Pos)                /* (ECIA_SRC21) Key Scan Interrupt Mask */
#define ECIA_SRC21_KSC(value)                 (ECIA_SRC21_KSC_Msk & (_UINT32_(value) << ECIA_SRC21_KSC_Pos)) /* Assignment of value for KSC in the ECIA_SRC21 register */
#define ECIA_SRC21_GLUE_Pos                   _UINT32_(26)                                         /* (ECIA_SRC21) GLUE Interrupt Position */
#define ECIA_SRC21_GLUE_Msk                   (_UINT32_(0x1) << ECIA_SRC21_GLUE_Pos)               /* (ECIA_SRC21) GLUE Interrupt Mask */
#define ECIA_SRC21_GLUE(value)                (ECIA_SRC21_GLUE_Msk & (_UINT32_(value) << ECIA_SRC21_GLUE_Pos)) /* Assignment of value for GLUE in the ECIA_SRC21 register */
#define ECIA_SRC21_ROM_TMR_Pos                _UINT32_(27)                                         /* (ECIA_SRC21) ROM Timer Interrupt Position */
#define ECIA_SRC21_ROM_TMR_Msk                (_UINT32_(0x1) << ECIA_SRC21_ROM_TMR_Pos)            /* (ECIA_SRC21) ROM Timer Interrupt Mask */
#define ECIA_SRC21_ROM_TMR(value)             (ECIA_SRC21_ROM_TMR_Msk & (_UINT32_(value) << ECIA_SRC21_ROM_TMR_Pos)) /* Assignment of value for ROM_TMR in the ECIA_SRC21 register */
#define ECIA_SRC21_Msk                        _UINT32_(0x0E2CFFFC)                                 /* (ECIA_SRC21) Register Mask  */

#define ECIA_SRC21_VCI_IN_Pos                 _UINT32_(11)                                         /* (ECIA_SRC21 Position) VCI In x Interrupt */
#define ECIA_SRC21_VCI_IN_Msk                 (_UINT32_(0x1F) << ECIA_SRC21_VCI_IN_Pos)            /* (ECIA_SRC21 Mask) VCI_IN */
#define ECIA_SRC21_VCI_IN(value)              (ECIA_SRC21_VCI_IN_Msk & (_UINT32_(value) << ECIA_SRC21_VCI_IN_Pos)) 

/* -------- ECIA_EN_SET21 : (ECIA Offset: 0x108) (R/W 32) GIRQ21 ENABLE SET -------- */
#define ECIA_EN_SET21_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_SET21) GIRQ21 ENABLE SET  Reset Value */

#define ECIA_EN_SET21_WDT_Pos                 _UINT32_(2)                                          /* (ECIA_EN_SET21) WDT Position */
#define ECIA_EN_SET21_WDT_Msk                 (_UINT32_(0x1) << ECIA_EN_SET21_WDT_Pos)             /* (ECIA_EN_SET21) WDT Mask */
#define ECIA_EN_SET21_WDT(value)              (ECIA_EN_SET21_WDT_Msk & (_UINT32_(value) << ECIA_EN_SET21_WDT_Pos)) /* Assignment of value for WDT in the ECIA_EN_SET21 register */
#define ECIA_EN_SET21_WEk_Pos                 _UINT32_(3)                                          /* (ECIA_EN_SET21) Week Alarm Interrupt Position */
#define ECIA_EN_SET21_WEk_Msk                 (_UINT32_(0x1) << ECIA_EN_SET21_WEk_Pos)             /* (ECIA_EN_SET21) Week Alarm Interrupt Mask */
#define ECIA_EN_SET21_WEk(value)              (ECIA_EN_SET21_WEk_Msk & (_UINT32_(value) << ECIA_EN_SET21_WEk_Pos)) /* Assignment of value for WEk in the ECIA_EN_SET21 register */
#define ECIA_EN_SET21_SUB_WEk_Pos             _UINT32_(4)                                          /* (ECIA_EN_SET21) Sub Week Alarm Interrupt Position */
#define ECIA_EN_SET21_SUB_WEk_Msk             (_UINT32_(0x1) << ECIA_EN_SET21_SUB_WEk_Pos)         /* (ECIA_EN_SET21) Sub Week Alarm Interrupt Mask */
#define ECIA_EN_SET21_SUB_WEk(value)          (ECIA_EN_SET21_SUB_WEk_Msk & (_UINT32_(value) << ECIA_EN_SET21_SUB_WEk_Pos)) /* Assignment of value for SUB_WEk in the ECIA_EN_SET21 register */
#define ECIA_EN_SET21_ONE_SEC_Pos             _UINT32_(5)                                          /* (ECIA_EN_SET21) One Second Alarm Interrupt Position */
#define ECIA_EN_SET21_ONE_SEC_Msk             (_UINT32_(0x1) << ECIA_EN_SET21_ONE_SEC_Pos)         /* (ECIA_EN_SET21) One Second Alarm Interrupt Mask */
#define ECIA_EN_SET21_ONE_SEC(value)          (ECIA_EN_SET21_ONE_SEC_Msk & (_UINT32_(value) << ECIA_EN_SET21_ONE_SEC_Pos)) /* Assignment of value for ONE_SEC in the ECIA_EN_SET21 register */
#define ECIA_EN_SET21_SUB_SEC_Pos             _UINT32_(6)                                          /* (ECIA_EN_SET21) Sub Second Alarm Interrupt Position */
#define ECIA_EN_SET21_SUB_SEC_Msk             (_UINT32_(0x1) << ECIA_EN_SET21_SUB_SEC_Pos)         /* (ECIA_EN_SET21) Sub Second Alarm Interrupt Mask */
#define ECIA_EN_SET21_SUB_SEC(value)          (ECIA_EN_SET21_SUB_SEC_Msk & (_UINT32_(value) << ECIA_EN_SET21_SUB_SEC_Pos)) /* Assignment of value for SUB_SEC in the ECIA_EN_SET21 register */
#define ECIA_EN_SET21_SYSPWR_PRES_Pos         _UINT32_(7)                                          /* (ECIA_EN_SET21) System Power Press Pin Interrupt Position */
#define ECIA_EN_SET21_SYSPWR_PRES_Msk         (_UINT32_(0x1) << ECIA_EN_SET21_SYSPWR_PRES_Pos)     /* (ECIA_EN_SET21) System Power Press Pin Interrupt Mask */
#define ECIA_EN_SET21_SYSPWR_PRES(value)      (ECIA_EN_SET21_SYSPWR_PRES_Msk & (_UINT32_(value) << ECIA_EN_SET21_SYSPWR_PRES_Pos)) /* Assignment of value for SYSPWR_PRES in the ECIA_EN_SET21 register */
#define ECIA_EN_SET21_RTC_Pos                 _UINT32_(8)                                          /* (ECIA_EN_SET21) RTC Interrupt Position */
#define ECIA_EN_SET21_RTC_Msk                 (_UINT32_(0x1) << ECIA_EN_SET21_RTC_Pos)             /* (ECIA_EN_SET21) RTC Interrupt Mask */
#define ECIA_EN_SET21_RTC(value)              (ECIA_EN_SET21_RTC_Msk & (_UINT32_(value) << ECIA_EN_SET21_RTC_Pos)) /* Assignment of value for RTC in the ECIA_EN_SET21 register */
#define ECIA_EN_SET21_RTC_ALRM_Pos            _UINT32_(9)                                          /* (ECIA_EN_SET21) RTC Alarm Interrupt Position */
#define ECIA_EN_SET21_RTC_ALRM_Msk            (_UINT32_(0x1) << ECIA_EN_SET21_RTC_ALRM_Pos)        /* (ECIA_EN_SET21) RTC Alarm Interrupt Mask */
#define ECIA_EN_SET21_RTC_ALRM(value)         (ECIA_EN_SET21_RTC_ALRM_Msk & (_UINT32_(value) << ECIA_EN_SET21_RTC_ALRM_Pos)) /* Assignment of value for RTC_ALRM in the ECIA_EN_SET21 register */
#define ECIA_EN_SET21_VCI_OVRD_IN_Pos         _UINT32_(10)                                         /* (ECIA_EN_SET21) VCI Override In Interrupt Position */
#define ECIA_EN_SET21_VCI_OVRD_IN_Msk         (_UINT32_(0x1) << ECIA_EN_SET21_VCI_OVRD_IN_Pos)     /* (ECIA_EN_SET21) VCI Override In Interrupt Mask */
#define ECIA_EN_SET21_VCI_OVRD_IN(value)      (ECIA_EN_SET21_VCI_OVRD_IN_Msk & (_UINT32_(value) << ECIA_EN_SET21_VCI_OVRD_IN_Pos)) /* Assignment of value for VCI_OVRD_IN in the ECIA_EN_SET21 register */
#define ECIA_EN_SET21_VCI_IN0_Pos             _UINT32_(11)                                         /* (ECIA_EN_SET21) VCI In 0 Interrupt Position */
#define ECIA_EN_SET21_VCI_IN0_Msk             (_UINT32_(0x1) << ECIA_EN_SET21_VCI_IN0_Pos)         /* (ECIA_EN_SET21) VCI In 0 Interrupt Mask */
#define ECIA_EN_SET21_VCI_IN0(value)          (ECIA_EN_SET21_VCI_IN0_Msk & (_UINT32_(value) << ECIA_EN_SET21_VCI_IN0_Pos)) /* Assignment of value for VCI_IN0 in the ECIA_EN_SET21 register */
#define ECIA_EN_SET21_VCI_IN1_Pos             _UINT32_(12)                                         /* (ECIA_EN_SET21) VCI In 1 Interrupt Position */
#define ECIA_EN_SET21_VCI_IN1_Msk             (_UINT32_(0x1) << ECIA_EN_SET21_VCI_IN1_Pos)         /* (ECIA_EN_SET21) VCI In 1 Interrupt Mask */
#define ECIA_EN_SET21_VCI_IN1(value)          (ECIA_EN_SET21_VCI_IN1_Msk & (_UINT32_(value) << ECIA_EN_SET21_VCI_IN1_Pos)) /* Assignment of value for VCI_IN1 in the ECIA_EN_SET21 register */
#define ECIA_EN_SET21_VCI_IN2_Pos             _UINT32_(13)                                         /* (ECIA_EN_SET21) VCI In 2 Interrupt Position */
#define ECIA_EN_SET21_VCI_IN2_Msk             (_UINT32_(0x1) << ECIA_EN_SET21_VCI_IN2_Pos)         /* (ECIA_EN_SET21) VCI In 2 Interrupt Mask */
#define ECIA_EN_SET21_VCI_IN2(value)          (ECIA_EN_SET21_VCI_IN2_Msk & (_UINT32_(value) << ECIA_EN_SET21_VCI_IN2_Pos)) /* Assignment of value for VCI_IN2 in the ECIA_EN_SET21 register */
#define ECIA_EN_SET21_VCI_IN3_Pos             _UINT32_(14)                                         /* (ECIA_EN_SET21) VCI In 3 Interrupt Position */
#define ECIA_EN_SET21_VCI_IN3_Msk             (_UINT32_(0x1) << ECIA_EN_SET21_VCI_IN3_Pos)         /* (ECIA_EN_SET21) VCI In 3 Interrupt Mask */
#define ECIA_EN_SET21_VCI_IN3(value)          (ECIA_EN_SET21_VCI_IN3_Msk & (_UINT32_(value) << ECIA_EN_SET21_VCI_IN3_Pos)) /* Assignment of value for VCI_IN3 in the ECIA_EN_SET21 register */
#define ECIA_EN_SET21_VCI_IN4_Pos             _UINT32_(15)                                         /* (ECIA_EN_SET21) VCI In 4 Interrupt Position */
#define ECIA_EN_SET21_VCI_IN4_Msk             (_UINT32_(0x1) << ECIA_EN_SET21_VCI_IN4_Pos)         /* (ECIA_EN_SET21) VCI In 4 Interrupt Mask */
#define ECIA_EN_SET21_VCI_IN4(value)          (ECIA_EN_SET21_VCI_IN4_Msk & (_UINT32_(value) << ECIA_EN_SET21_VCI_IN4_Pos)) /* Assignment of value for VCI_IN4 in the ECIA_EN_SET21 register */
#define ECIA_EN_SET21_PS2_0A_WK_Pos           _UINT32_(18)                                         /* (ECIA_EN_SET21) PS2 0A Wake Event. Start bit detect Position */
#define ECIA_EN_SET21_PS2_0A_WK_Msk           (_UINT32_(0x1) << ECIA_EN_SET21_PS2_0A_WK_Pos)       /* (ECIA_EN_SET21) PS2 0A Wake Event. Start bit detect Mask */
#define ECIA_EN_SET21_PS2_0A_WK(value)        (ECIA_EN_SET21_PS2_0A_WK_Msk & (_UINT32_(value) << ECIA_EN_SET21_PS2_0A_WK_Pos)) /* Assignment of value for PS2_0A_WK in the ECIA_EN_SET21 register */
#define ECIA_EN_SET21_PS2_0B_WK_Pos           _UINT32_(19)                                         /* (ECIA_EN_SET21) PS2 0B Wake Event. Start bit detect Position */
#define ECIA_EN_SET21_PS2_0B_WK_Msk           (_UINT32_(0x1) << ECIA_EN_SET21_PS2_0B_WK_Pos)       /* (ECIA_EN_SET21) PS2 0B Wake Event. Start bit detect Mask */
#define ECIA_EN_SET21_PS2_0B_WK(value)        (ECIA_EN_SET21_PS2_0B_WK_Msk & (_UINT32_(value) << ECIA_EN_SET21_PS2_0B_WK_Pos)) /* Assignment of value for PS2_0B_WK in the ECIA_EN_SET21 register */
#define ECIA_EN_SET21_PS2_1B_WK_Pos           _UINT32_(21)                                         /* (ECIA_EN_SET21) PS2 1B Wake Event. Start bit detect Position */
#define ECIA_EN_SET21_PS2_1B_WK_Msk           (_UINT32_(0x1) << ECIA_EN_SET21_PS2_1B_WK_Pos)       /* (ECIA_EN_SET21) PS2 1B Wake Event. Start bit detect Mask */
#define ECIA_EN_SET21_PS2_1B_WK(value)        (ECIA_EN_SET21_PS2_1B_WK_Msk & (_UINT32_(value) << ECIA_EN_SET21_PS2_1B_WK_Pos)) /* Assignment of value for PS2_1B_WK in the ECIA_EN_SET21 register */
#define ECIA_EN_SET21_KSC_Pos                 _UINT32_(25)                                         /* (ECIA_EN_SET21) Key Scan Interrupt Position */
#define ECIA_EN_SET21_KSC_Msk                 (_UINT32_(0x1) << ECIA_EN_SET21_KSC_Pos)             /* (ECIA_EN_SET21) Key Scan Interrupt Mask */
#define ECIA_EN_SET21_KSC(value)              (ECIA_EN_SET21_KSC_Msk & (_UINT32_(value) << ECIA_EN_SET21_KSC_Pos)) /* Assignment of value for KSC in the ECIA_EN_SET21 register */
#define ECIA_EN_SET21_GLUE_Pos                _UINT32_(26)                                         /* (ECIA_EN_SET21) GLUE Interrupt Position */
#define ECIA_EN_SET21_GLUE_Msk                (_UINT32_(0x1) << ECIA_EN_SET21_GLUE_Pos)            /* (ECIA_EN_SET21) GLUE Interrupt Mask */
#define ECIA_EN_SET21_GLUE(value)             (ECIA_EN_SET21_GLUE_Msk & (_UINT32_(value) << ECIA_EN_SET21_GLUE_Pos)) /* Assignment of value for GLUE in the ECIA_EN_SET21 register */
#define ECIA_EN_SET21_ROM_TMR_Pos             _UINT32_(27)                                         /* (ECIA_EN_SET21) ROM Timer Interrupt Position */
#define ECIA_EN_SET21_ROM_TMR_Msk             (_UINT32_(0x1) << ECIA_EN_SET21_ROM_TMR_Pos)         /* (ECIA_EN_SET21) ROM Timer Interrupt Mask */
#define ECIA_EN_SET21_ROM_TMR(value)          (ECIA_EN_SET21_ROM_TMR_Msk & (_UINT32_(value) << ECIA_EN_SET21_ROM_TMR_Pos)) /* Assignment of value for ROM_TMR in the ECIA_EN_SET21 register */
#define ECIA_EN_SET21_Msk                     _UINT32_(0x0E2CFFFC)                                 /* (ECIA_EN_SET21) Register Mask  */

#define ECIA_EN_SET21_VCI_IN_Pos              _UINT32_(11)                                         /* (ECIA_EN_SET21 Position) VCI In x Interrupt */
#define ECIA_EN_SET21_VCI_IN_Msk              (_UINT32_(0x1F) << ECIA_EN_SET21_VCI_IN_Pos)         /* (ECIA_EN_SET21 Mask) VCI_IN */
#define ECIA_EN_SET21_VCI_IN(value)           (ECIA_EN_SET21_VCI_IN_Msk & (_UINT32_(value) << ECIA_EN_SET21_VCI_IN_Pos)) 

/* -------- ECIA_RESULT21 : (ECIA Offset: 0x10C) ( R/ 32) GIRQ21 RESULT -------- */
#define ECIA_RESULT21_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_RESULT21) GIRQ21 RESULT  Reset Value */

#define ECIA_RESULT21_WDT_Pos                 _UINT32_(2)                                          /* (ECIA_RESULT21) WDT Position */
#define ECIA_RESULT21_WDT_Msk                 (_UINT32_(0x1) << ECIA_RESULT21_WDT_Pos)             /* (ECIA_RESULT21) WDT Mask */
#define ECIA_RESULT21_WDT(value)              (ECIA_RESULT21_WDT_Msk & (_UINT32_(value) << ECIA_RESULT21_WDT_Pos)) /* Assignment of value for WDT in the ECIA_RESULT21 register */
#define ECIA_RESULT21_WEk_Pos                 _UINT32_(3)                                          /* (ECIA_RESULT21) Week Alarm Interrupt Position */
#define ECIA_RESULT21_WEk_Msk                 (_UINT32_(0x1) << ECIA_RESULT21_WEk_Pos)             /* (ECIA_RESULT21) Week Alarm Interrupt Mask */
#define ECIA_RESULT21_WEk(value)              (ECIA_RESULT21_WEk_Msk & (_UINT32_(value) << ECIA_RESULT21_WEk_Pos)) /* Assignment of value for WEk in the ECIA_RESULT21 register */
#define ECIA_RESULT21_SUB_WEk_Pos             _UINT32_(4)                                          /* (ECIA_RESULT21) Sub Week Alarm Interrupt Position */
#define ECIA_RESULT21_SUB_WEk_Msk             (_UINT32_(0x1) << ECIA_RESULT21_SUB_WEk_Pos)         /* (ECIA_RESULT21) Sub Week Alarm Interrupt Mask */
#define ECIA_RESULT21_SUB_WEk(value)          (ECIA_RESULT21_SUB_WEk_Msk & (_UINT32_(value) << ECIA_RESULT21_SUB_WEk_Pos)) /* Assignment of value for SUB_WEk in the ECIA_RESULT21 register */
#define ECIA_RESULT21_ONE_SEC_Pos             _UINT32_(5)                                          /* (ECIA_RESULT21) One Second Alarm Interrupt Position */
#define ECIA_RESULT21_ONE_SEC_Msk             (_UINT32_(0x1) << ECIA_RESULT21_ONE_SEC_Pos)         /* (ECIA_RESULT21) One Second Alarm Interrupt Mask */
#define ECIA_RESULT21_ONE_SEC(value)          (ECIA_RESULT21_ONE_SEC_Msk & (_UINT32_(value) << ECIA_RESULT21_ONE_SEC_Pos)) /* Assignment of value for ONE_SEC in the ECIA_RESULT21 register */
#define ECIA_RESULT21_SUB_SEC_Pos             _UINT32_(6)                                          /* (ECIA_RESULT21) Sub Second Alarm Interrupt Position */
#define ECIA_RESULT21_SUB_SEC_Msk             (_UINT32_(0x1) << ECIA_RESULT21_SUB_SEC_Pos)         /* (ECIA_RESULT21) Sub Second Alarm Interrupt Mask */
#define ECIA_RESULT21_SUB_SEC(value)          (ECIA_RESULT21_SUB_SEC_Msk & (_UINT32_(value) << ECIA_RESULT21_SUB_SEC_Pos)) /* Assignment of value for SUB_SEC in the ECIA_RESULT21 register */
#define ECIA_RESULT21_SYSPWR_PRES_Pos         _UINT32_(7)                                          /* (ECIA_RESULT21) System Power Press Pin Interrupt Position */
#define ECIA_RESULT21_SYSPWR_PRES_Msk         (_UINT32_(0x1) << ECIA_RESULT21_SYSPWR_PRES_Pos)     /* (ECIA_RESULT21) System Power Press Pin Interrupt Mask */
#define ECIA_RESULT21_SYSPWR_PRES(value)      (ECIA_RESULT21_SYSPWR_PRES_Msk & (_UINT32_(value) << ECIA_RESULT21_SYSPWR_PRES_Pos)) /* Assignment of value for SYSPWR_PRES in the ECIA_RESULT21 register */
#define ECIA_RESULT21_RTC_Pos                 _UINT32_(8)                                          /* (ECIA_RESULT21) RTC Interrupt Position */
#define ECIA_RESULT21_RTC_Msk                 (_UINT32_(0x1) << ECIA_RESULT21_RTC_Pos)             /* (ECIA_RESULT21) RTC Interrupt Mask */
#define ECIA_RESULT21_RTC(value)              (ECIA_RESULT21_RTC_Msk & (_UINT32_(value) << ECIA_RESULT21_RTC_Pos)) /* Assignment of value for RTC in the ECIA_RESULT21 register */
#define ECIA_RESULT21_RTC_ALRM_Pos            _UINT32_(9)                                          /* (ECIA_RESULT21) RTC Alarm Interrupt Position */
#define ECIA_RESULT21_RTC_ALRM_Msk            (_UINT32_(0x1) << ECIA_RESULT21_RTC_ALRM_Pos)        /* (ECIA_RESULT21) RTC Alarm Interrupt Mask */
#define ECIA_RESULT21_RTC_ALRM(value)         (ECIA_RESULT21_RTC_ALRM_Msk & (_UINT32_(value) << ECIA_RESULT21_RTC_ALRM_Pos)) /* Assignment of value for RTC_ALRM in the ECIA_RESULT21 register */
#define ECIA_RESULT21_VCI_OVRD_IN_Pos         _UINT32_(10)                                         /* (ECIA_RESULT21) VCI Override In Interrupt Position */
#define ECIA_RESULT21_VCI_OVRD_IN_Msk         (_UINT32_(0x1) << ECIA_RESULT21_VCI_OVRD_IN_Pos)     /* (ECIA_RESULT21) VCI Override In Interrupt Mask */
#define ECIA_RESULT21_VCI_OVRD_IN(value)      (ECIA_RESULT21_VCI_OVRD_IN_Msk & (_UINT32_(value) << ECIA_RESULT21_VCI_OVRD_IN_Pos)) /* Assignment of value for VCI_OVRD_IN in the ECIA_RESULT21 register */
#define ECIA_RESULT21_VCI_IN0_Pos             _UINT32_(11)                                         /* (ECIA_RESULT21) VCI In 0 Interrupt Position */
#define ECIA_RESULT21_VCI_IN0_Msk             (_UINT32_(0x1) << ECIA_RESULT21_VCI_IN0_Pos)         /* (ECIA_RESULT21) VCI In 0 Interrupt Mask */
#define ECIA_RESULT21_VCI_IN0(value)          (ECIA_RESULT21_VCI_IN0_Msk & (_UINT32_(value) << ECIA_RESULT21_VCI_IN0_Pos)) /* Assignment of value for VCI_IN0 in the ECIA_RESULT21 register */
#define ECIA_RESULT21_VCI_IN1_Pos             _UINT32_(12)                                         /* (ECIA_RESULT21) VCI In 1 Interrupt Position */
#define ECIA_RESULT21_VCI_IN1_Msk             (_UINT32_(0x1) << ECIA_RESULT21_VCI_IN1_Pos)         /* (ECIA_RESULT21) VCI In 1 Interrupt Mask */
#define ECIA_RESULT21_VCI_IN1(value)          (ECIA_RESULT21_VCI_IN1_Msk & (_UINT32_(value) << ECIA_RESULT21_VCI_IN1_Pos)) /* Assignment of value for VCI_IN1 in the ECIA_RESULT21 register */
#define ECIA_RESULT21_VCI_IN2_Pos             _UINT32_(13)                                         /* (ECIA_RESULT21) VCI In 2 Interrupt Position */
#define ECIA_RESULT21_VCI_IN2_Msk             (_UINT32_(0x1) << ECIA_RESULT21_VCI_IN2_Pos)         /* (ECIA_RESULT21) VCI In 2 Interrupt Mask */
#define ECIA_RESULT21_VCI_IN2(value)          (ECIA_RESULT21_VCI_IN2_Msk & (_UINT32_(value) << ECIA_RESULT21_VCI_IN2_Pos)) /* Assignment of value for VCI_IN2 in the ECIA_RESULT21 register */
#define ECIA_RESULT21_VCI_IN3_Pos             _UINT32_(14)                                         /* (ECIA_RESULT21) VCI In 3 Interrupt Position */
#define ECIA_RESULT21_VCI_IN3_Msk             (_UINT32_(0x1) << ECIA_RESULT21_VCI_IN3_Pos)         /* (ECIA_RESULT21) VCI In 3 Interrupt Mask */
#define ECIA_RESULT21_VCI_IN3(value)          (ECIA_RESULT21_VCI_IN3_Msk & (_UINT32_(value) << ECIA_RESULT21_VCI_IN3_Pos)) /* Assignment of value for VCI_IN3 in the ECIA_RESULT21 register */
#define ECIA_RESULT21_VCI_IN4_Pos             _UINT32_(15)                                         /* (ECIA_RESULT21) VCI In 4 Interrupt Position */
#define ECIA_RESULT21_VCI_IN4_Msk             (_UINT32_(0x1) << ECIA_RESULT21_VCI_IN4_Pos)         /* (ECIA_RESULT21) VCI In 4 Interrupt Mask */
#define ECIA_RESULT21_VCI_IN4(value)          (ECIA_RESULT21_VCI_IN4_Msk & (_UINT32_(value) << ECIA_RESULT21_VCI_IN4_Pos)) /* Assignment of value for VCI_IN4 in the ECIA_RESULT21 register */
#define ECIA_RESULT21_PS2_0A_WK_Pos           _UINT32_(18)                                         /* (ECIA_RESULT21) PS2 0A Wake Event. Start bit detect Position */
#define ECIA_RESULT21_PS2_0A_WK_Msk           (_UINT32_(0x1) << ECIA_RESULT21_PS2_0A_WK_Pos)       /* (ECIA_RESULT21) PS2 0A Wake Event. Start bit detect Mask */
#define ECIA_RESULT21_PS2_0A_WK(value)        (ECIA_RESULT21_PS2_0A_WK_Msk & (_UINT32_(value) << ECIA_RESULT21_PS2_0A_WK_Pos)) /* Assignment of value for PS2_0A_WK in the ECIA_RESULT21 register */
#define ECIA_RESULT21_PS2_0B_WK_Pos           _UINT32_(19)                                         /* (ECIA_RESULT21) PS2 0B Wake Event. Start bit detect Position */
#define ECIA_RESULT21_PS2_0B_WK_Msk           (_UINT32_(0x1) << ECIA_RESULT21_PS2_0B_WK_Pos)       /* (ECIA_RESULT21) PS2 0B Wake Event. Start bit detect Mask */
#define ECIA_RESULT21_PS2_0B_WK(value)        (ECIA_RESULT21_PS2_0B_WK_Msk & (_UINT32_(value) << ECIA_RESULT21_PS2_0B_WK_Pos)) /* Assignment of value for PS2_0B_WK in the ECIA_RESULT21 register */
#define ECIA_RESULT21_PS2_1B_WK_Pos           _UINT32_(21)                                         /* (ECIA_RESULT21) PS2 1B Wake Event. Start bit detect Position */
#define ECIA_RESULT21_PS2_1B_WK_Msk           (_UINT32_(0x1) << ECIA_RESULT21_PS2_1B_WK_Pos)       /* (ECIA_RESULT21) PS2 1B Wake Event. Start bit detect Mask */
#define ECIA_RESULT21_PS2_1B_WK(value)        (ECIA_RESULT21_PS2_1B_WK_Msk & (_UINT32_(value) << ECIA_RESULT21_PS2_1B_WK_Pos)) /* Assignment of value for PS2_1B_WK in the ECIA_RESULT21 register */
#define ECIA_RESULT21_KSC_Pos                 _UINT32_(25)                                         /* (ECIA_RESULT21) Key Scan Interrupt Position */
#define ECIA_RESULT21_KSC_Msk                 (_UINT32_(0x1) << ECIA_RESULT21_KSC_Pos)             /* (ECIA_RESULT21) Key Scan Interrupt Mask */
#define ECIA_RESULT21_KSC(value)              (ECIA_RESULT21_KSC_Msk & (_UINT32_(value) << ECIA_RESULT21_KSC_Pos)) /* Assignment of value for KSC in the ECIA_RESULT21 register */
#define ECIA_RESULT21_GLUE_Pos                _UINT32_(26)                                         /* (ECIA_RESULT21) GLUE Interrupt Position */
#define ECIA_RESULT21_GLUE_Msk                (_UINT32_(0x1) << ECIA_RESULT21_GLUE_Pos)            /* (ECIA_RESULT21) GLUE Interrupt Mask */
#define ECIA_RESULT21_GLUE(value)             (ECIA_RESULT21_GLUE_Msk & (_UINT32_(value) << ECIA_RESULT21_GLUE_Pos)) /* Assignment of value for GLUE in the ECIA_RESULT21 register */
#define ECIA_RESULT21_ROM_TMR_Pos             _UINT32_(27)                                         /* (ECIA_RESULT21) ROM Timer Interrupt Position */
#define ECIA_RESULT21_ROM_TMR_Msk             (_UINT32_(0x1) << ECIA_RESULT21_ROM_TMR_Pos)         /* (ECIA_RESULT21) ROM Timer Interrupt Mask */
#define ECIA_RESULT21_ROM_TMR(value)          (ECIA_RESULT21_ROM_TMR_Msk & (_UINT32_(value) << ECIA_RESULT21_ROM_TMR_Pos)) /* Assignment of value for ROM_TMR in the ECIA_RESULT21 register */
#define ECIA_RESULT21_Msk                     _UINT32_(0x0E2CFFFC)                                 /* (ECIA_RESULT21) Register Mask  */

#define ECIA_RESULT21_VCI_IN_Pos              _UINT32_(11)                                         /* (ECIA_RESULT21 Position) VCI In x Interrupt */
#define ECIA_RESULT21_VCI_IN_Msk              (_UINT32_(0x1F) << ECIA_RESULT21_VCI_IN_Pos)         /* (ECIA_RESULT21 Mask) VCI_IN */
#define ECIA_RESULT21_VCI_IN(value)           (ECIA_RESULT21_VCI_IN_Msk & (_UINT32_(value) << ECIA_RESULT21_VCI_IN_Pos)) 

/* -------- ECIA_EN_CLR21 : (ECIA Offset: 0x110) (R/W 32) GIRQ21 ENABLE CLEAR -------- */
#define ECIA_EN_CLR21_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_CLR21) GIRQ21 ENABLE CLEAR  Reset Value */

#define ECIA_EN_CLR21_WDT_Pos                 _UINT32_(2)                                          /* (ECIA_EN_CLR21) WDT Position */
#define ECIA_EN_CLR21_WDT_Msk                 (_UINT32_(0x1) << ECIA_EN_CLR21_WDT_Pos)             /* (ECIA_EN_CLR21) WDT Mask */
#define ECIA_EN_CLR21_WDT(value)              (ECIA_EN_CLR21_WDT_Msk & (_UINT32_(value) << ECIA_EN_CLR21_WDT_Pos)) /* Assignment of value for WDT in the ECIA_EN_CLR21 register */
#define ECIA_EN_CLR21_WEk_Pos                 _UINT32_(3)                                          /* (ECIA_EN_CLR21) Week Alarm Interrupt Position */
#define ECIA_EN_CLR21_WEk_Msk                 (_UINT32_(0x1) << ECIA_EN_CLR21_WEk_Pos)             /* (ECIA_EN_CLR21) Week Alarm Interrupt Mask */
#define ECIA_EN_CLR21_WEk(value)              (ECIA_EN_CLR21_WEk_Msk & (_UINT32_(value) << ECIA_EN_CLR21_WEk_Pos)) /* Assignment of value for WEk in the ECIA_EN_CLR21 register */
#define ECIA_EN_CLR21_SUB_WEk_Pos             _UINT32_(4)                                          /* (ECIA_EN_CLR21) Sub Week Alarm Interrupt Position */
#define ECIA_EN_CLR21_SUB_WEk_Msk             (_UINT32_(0x1) << ECIA_EN_CLR21_SUB_WEk_Pos)         /* (ECIA_EN_CLR21) Sub Week Alarm Interrupt Mask */
#define ECIA_EN_CLR21_SUB_WEk(value)          (ECIA_EN_CLR21_SUB_WEk_Msk & (_UINT32_(value) << ECIA_EN_CLR21_SUB_WEk_Pos)) /* Assignment of value for SUB_WEk in the ECIA_EN_CLR21 register */
#define ECIA_EN_CLR21_ONE_SEC_Pos             _UINT32_(5)                                          /* (ECIA_EN_CLR21) One Second Alarm Interrupt Position */
#define ECIA_EN_CLR21_ONE_SEC_Msk             (_UINT32_(0x1) << ECIA_EN_CLR21_ONE_SEC_Pos)         /* (ECIA_EN_CLR21) One Second Alarm Interrupt Mask */
#define ECIA_EN_CLR21_ONE_SEC(value)          (ECIA_EN_CLR21_ONE_SEC_Msk & (_UINT32_(value) << ECIA_EN_CLR21_ONE_SEC_Pos)) /* Assignment of value for ONE_SEC in the ECIA_EN_CLR21 register */
#define ECIA_EN_CLR21_SUB_SEC_Pos             _UINT32_(6)                                          /* (ECIA_EN_CLR21) Sub Second Alarm Interrupt Position */
#define ECIA_EN_CLR21_SUB_SEC_Msk             (_UINT32_(0x1) << ECIA_EN_CLR21_SUB_SEC_Pos)         /* (ECIA_EN_CLR21) Sub Second Alarm Interrupt Mask */
#define ECIA_EN_CLR21_SUB_SEC(value)          (ECIA_EN_CLR21_SUB_SEC_Msk & (_UINT32_(value) << ECIA_EN_CLR21_SUB_SEC_Pos)) /* Assignment of value for SUB_SEC in the ECIA_EN_CLR21 register */
#define ECIA_EN_CLR21_SYSPWR_PRES_Pos         _UINT32_(7)                                          /* (ECIA_EN_CLR21) System Power Press Pin Interrupt Position */
#define ECIA_EN_CLR21_SYSPWR_PRES_Msk         (_UINT32_(0x1) << ECIA_EN_CLR21_SYSPWR_PRES_Pos)     /* (ECIA_EN_CLR21) System Power Press Pin Interrupt Mask */
#define ECIA_EN_CLR21_SYSPWR_PRES(value)      (ECIA_EN_CLR21_SYSPWR_PRES_Msk & (_UINT32_(value) << ECIA_EN_CLR21_SYSPWR_PRES_Pos)) /* Assignment of value for SYSPWR_PRES in the ECIA_EN_CLR21 register */
#define ECIA_EN_CLR21_RTC_Pos                 _UINT32_(8)                                          /* (ECIA_EN_CLR21) RTC Interrupt Position */
#define ECIA_EN_CLR21_RTC_Msk                 (_UINT32_(0x1) << ECIA_EN_CLR21_RTC_Pos)             /* (ECIA_EN_CLR21) RTC Interrupt Mask */
#define ECIA_EN_CLR21_RTC(value)              (ECIA_EN_CLR21_RTC_Msk & (_UINT32_(value) << ECIA_EN_CLR21_RTC_Pos)) /* Assignment of value for RTC in the ECIA_EN_CLR21 register */
#define ECIA_EN_CLR21_RTC_ALRM_Pos            _UINT32_(9)                                          /* (ECIA_EN_CLR21) RTC Alarm Interrupt Position */
#define ECIA_EN_CLR21_RTC_ALRM_Msk            (_UINT32_(0x1) << ECIA_EN_CLR21_RTC_ALRM_Pos)        /* (ECIA_EN_CLR21) RTC Alarm Interrupt Mask */
#define ECIA_EN_CLR21_RTC_ALRM(value)         (ECIA_EN_CLR21_RTC_ALRM_Msk & (_UINT32_(value) << ECIA_EN_CLR21_RTC_ALRM_Pos)) /* Assignment of value for RTC_ALRM in the ECIA_EN_CLR21 register */
#define ECIA_EN_CLR21_VCI_OVRD_IN_Pos         _UINT32_(10)                                         /* (ECIA_EN_CLR21) VCI Override In Interrupt Position */
#define ECIA_EN_CLR21_VCI_OVRD_IN_Msk         (_UINT32_(0x1) << ECIA_EN_CLR21_VCI_OVRD_IN_Pos)     /* (ECIA_EN_CLR21) VCI Override In Interrupt Mask */
#define ECIA_EN_CLR21_VCI_OVRD_IN(value)      (ECIA_EN_CLR21_VCI_OVRD_IN_Msk & (_UINT32_(value) << ECIA_EN_CLR21_VCI_OVRD_IN_Pos)) /* Assignment of value for VCI_OVRD_IN in the ECIA_EN_CLR21 register */
#define ECIA_EN_CLR21_VCI_IN0_Pos             _UINT32_(11)                                         /* (ECIA_EN_CLR21) VCI In 0 Interrupt Position */
#define ECIA_EN_CLR21_VCI_IN0_Msk             (_UINT32_(0x1) << ECIA_EN_CLR21_VCI_IN0_Pos)         /* (ECIA_EN_CLR21) VCI In 0 Interrupt Mask */
#define ECIA_EN_CLR21_VCI_IN0(value)          (ECIA_EN_CLR21_VCI_IN0_Msk & (_UINT32_(value) << ECIA_EN_CLR21_VCI_IN0_Pos)) /* Assignment of value for VCI_IN0 in the ECIA_EN_CLR21 register */
#define ECIA_EN_CLR21_VCI_IN1_Pos             _UINT32_(12)                                         /* (ECIA_EN_CLR21) VCI In 1 Interrupt Position */
#define ECIA_EN_CLR21_VCI_IN1_Msk             (_UINT32_(0x1) << ECIA_EN_CLR21_VCI_IN1_Pos)         /* (ECIA_EN_CLR21) VCI In 1 Interrupt Mask */
#define ECIA_EN_CLR21_VCI_IN1(value)          (ECIA_EN_CLR21_VCI_IN1_Msk & (_UINT32_(value) << ECIA_EN_CLR21_VCI_IN1_Pos)) /* Assignment of value for VCI_IN1 in the ECIA_EN_CLR21 register */
#define ECIA_EN_CLR21_VCI_IN2_Pos             _UINT32_(13)                                         /* (ECIA_EN_CLR21) VCI In 2 Interrupt Position */
#define ECIA_EN_CLR21_VCI_IN2_Msk             (_UINT32_(0x1) << ECIA_EN_CLR21_VCI_IN2_Pos)         /* (ECIA_EN_CLR21) VCI In 2 Interrupt Mask */
#define ECIA_EN_CLR21_VCI_IN2(value)          (ECIA_EN_CLR21_VCI_IN2_Msk & (_UINT32_(value) << ECIA_EN_CLR21_VCI_IN2_Pos)) /* Assignment of value for VCI_IN2 in the ECIA_EN_CLR21 register */
#define ECIA_EN_CLR21_VCI_IN3_Pos             _UINT32_(14)                                         /* (ECIA_EN_CLR21) VCI In 3 Interrupt Position */
#define ECIA_EN_CLR21_VCI_IN3_Msk             (_UINT32_(0x1) << ECIA_EN_CLR21_VCI_IN3_Pos)         /* (ECIA_EN_CLR21) VCI In 3 Interrupt Mask */
#define ECIA_EN_CLR21_VCI_IN3(value)          (ECIA_EN_CLR21_VCI_IN3_Msk & (_UINT32_(value) << ECIA_EN_CLR21_VCI_IN3_Pos)) /* Assignment of value for VCI_IN3 in the ECIA_EN_CLR21 register */
#define ECIA_EN_CLR21_VCI_IN4_Pos             _UINT32_(15)                                         /* (ECIA_EN_CLR21) VCI In 4 Interrupt Position */
#define ECIA_EN_CLR21_VCI_IN4_Msk             (_UINT32_(0x1) << ECIA_EN_CLR21_VCI_IN4_Pos)         /* (ECIA_EN_CLR21) VCI In 4 Interrupt Mask */
#define ECIA_EN_CLR21_VCI_IN4(value)          (ECIA_EN_CLR21_VCI_IN4_Msk & (_UINT32_(value) << ECIA_EN_CLR21_VCI_IN4_Pos)) /* Assignment of value for VCI_IN4 in the ECIA_EN_CLR21 register */
#define ECIA_EN_CLR21_PS2_0A_WK_Pos           _UINT32_(18)                                         /* (ECIA_EN_CLR21) PS2 0A Wake Event. Start bit detect Position */
#define ECIA_EN_CLR21_PS2_0A_WK_Msk           (_UINT32_(0x1) << ECIA_EN_CLR21_PS2_0A_WK_Pos)       /* (ECIA_EN_CLR21) PS2 0A Wake Event. Start bit detect Mask */
#define ECIA_EN_CLR21_PS2_0A_WK(value)        (ECIA_EN_CLR21_PS2_0A_WK_Msk & (_UINT32_(value) << ECIA_EN_CLR21_PS2_0A_WK_Pos)) /* Assignment of value for PS2_0A_WK in the ECIA_EN_CLR21 register */
#define ECIA_EN_CLR21_PS2_0B_WK_Pos           _UINT32_(19)                                         /* (ECIA_EN_CLR21) PS2 0B Wake Event. Start bit detect Position */
#define ECIA_EN_CLR21_PS2_0B_WK_Msk           (_UINT32_(0x1) << ECIA_EN_CLR21_PS2_0B_WK_Pos)       /* (ECIA_EN_CLR21) PS2 0B Wake Event. Start bit detect Mask */
#define ECIA_EN_CLR21_PS2_0B_WK(value)        (ECIA_EN_CLR21_PS2_0B_WK_Msk & (_UINT32_(value) << ECIA_EN_CLR21_PS2_0B_WK_Pos)) /* Assignment of value for PS2_0B_WK in the ECIA_EN_CLR21 register */
#define ECIA_EN_CLR21_PS2_1B_WK_Pos           _UINT32_(21)                                         /* (ECIA_EN_CLR21) PS2 1B Wake Event. Start bit detect Position */
#define ECIA_EN_CLR21_PS2_1B_WK_Msk           (_UINT32_(0x1) << ECIA_EN_CLR21_PS2_1B_WK_Pos)       /* (ECIA_EN_CLR21) PS2 1B Wake Event. Start bit detect Mask */
#define ECIA_EN_CLR21_PS2_1B_WK(value)        (ECIA_EN_CLR21_PS2_1B_WK_Msk & (_UINT32_(value) << ECIA_EN_CLR21_PS2_1B_WK_Pos)) /* Assignment of value for PS2_1B_WK in the ECIA_EN_CLR21 register */
#define ECIA_EN_CLR21_KSC_Pos                 _UINT32_(25)                                         /* (ECIA_EN_CLR21) Key Scan Interrupt Position */
#define ECIA_EN_CLR21_KSC_Msk                 (_UINT32_(0x1) << ECIA_EN_CLR21_KSC_Pos)             /* (ECIA_EN_CLR21) Key Scan Interrupt Mask */
#define ECIA_EN_CLR21_KSC(value)              (ECIA_EN_CLR21_KSC_Msk & (_UINT32_(value) << ECIA_EN_CLR21_KSC_Pos)) /* Assignment of value for KSC in the ECIA_EN_CLR21 register */
#define ECIA_EN_CLR21_GLUE_Pos                _UINT32_(26)                                         /* (ECIA_EN_CLR21) GLUE Interrupt Position */
#define ECIA_EN_CLR21_GLUE_Msk                (_UINT32_(0x1) << ECIA_EN_CLR21_GLUE_Pos)            /* (ECIA_EN_CLR21) GLUE Interrupt Mask */
#define ECIA_EN_CLR21_GLUE(value)             (ECIA_EN_CLR21_GLUE_Msk & (_UINT32_(value) << ECIA_EN_CLR21_GLUE_Pos)) /* Assignment of value for GLUE in the ECIA_EN_CLR21 register */
#define ECIA_EN_CLR21_ROM_TMR_Pos             _UINT32_(27)                                         /* (ECIA_EN_CLR21) ROM Timer Interrupt Position */
#define ECIA_EN_CLR21_ROM_TMR_Msk             (_UINT32_(0x1) << ECIA_EN_CLR21_ROM_TMR_Pos)         /* (ECIA_EN_CLR21) ROM Timer Interrupt Mask */
#define ECIA_EN_CLR21_ROM_TMR(value)          (ECIA_EN_CLR21_ROM_TMR_Msk & (_UINT32_(value) << ECIA_EN_CLR21_ROM_TMR_Pos)) /* Assignment of value for ROM_TMR in the ECIA_EN_CLR21 register */
#define ECIA_EN_CLR21_Msk                     _UINT32_(0x0E2CFFFC)                                 /* (ECIA_EN_CLR21) Register Mask  */

#define ECIA_EN_CLR21_VCI_IN_Pos              _UINT32_(11)                                         /* (ECIA_EN_CLR21 Position) VCI In x Interrupt */
#define ECIA_EN_CLR21_VCI_IN_Msk              (_UINT32_(0x1F) << ECIA_EN_CLR21_VCI_IN_Pos)         /* (ECIA_EN_CLR21 Mask) VCI_IN */
#define ECIA_EN_CLR21_VCI_IN(value)           (ECIA_EN_CLR21_VCI_IN_Msk & (_UINT32_(value) << ECIA_EN_CLR21_VCI_IN_Pos)) 

/* -------- ECIA_SRC22 : (ECIA Offset: 0x118) (R/W 32) GIRQ22 SOURCE -------- */
#define ECIA_SRC22_RESETVALUE                 _UINT32_(0x00)                                       /*  (ECIA_SRC22) GIRQ22 SOURCE  Reset Value */

#define ECIA_SRC22_SPI_TRGT_Pos               _UINT32_(0)                                          /* (ECIA_SRC22) SPI Target Position */
#define ECIA_SRC22_SPI_TRGT_Msk               (_UINT32_(0x1) << ECIA_SRC22_SPI_TRGT_Pos)           /* (ECIA_SRC22) SPI Target Mask */
#define ECIA_SRC22_SPI_TRGT(value)            (ECIA_SRC22_SPI_TRGT_Msk & (_UINT32_(value) << ECIA_SRC22_SPI_TRGT_Pos)) /* Assignment of value for SPI_TRGT in the ECIA_SRC22 register */
#define ECIA_SRC22_SMB0_WAKE_Pos              _UINT32_(1)                                          /* (ECIA_SRC22) SMB I2C 0 wake event Position */
#define ECIA_SRC22_SMB0_WAKE_Msk              (_UINT32_(0x1) << ECIA_SRC22_SMB0_WAKE_Pos)          /* (ECIA_SRC22) SMB I2C 0 wake event Mask */
#define ECIA_SRC22_SMB0_WAKE(value)           (ECIA_SRC22_SMB0_WAKE_Msk & (_UINT32_(value) << ECIA_SRC22_SMB0_WAKE_Pos)) /* Assignment of value for SMB0_WAKE in the ECIA_SRC22 register */
#define ECIA_SRC22_SMB1_WAKE_Pos              _UINT32_(2)                                          /* (ECIA_SRC22) SMB I2C 1 wake event Position */
#define ECIA_SRC22_SMB1_WAKE_Msk              (_UINT32_(0x1) << ECIA_SRC22_SMB1_WAKE_Pos)          /* (ECIA_SRC22) SMB I2C 1 wake event Mask */
#define ECIA_SRC22_SMB1_WAKE(value)           (ECIA_SRC22_SMB1_WAKE_Msk & (_UINT32_(value) << ECIA_SRC22_SMB1_WAKE_Pos)) /* Assignment of value for SMB1_WAKE in the ECIA_SRC22 register */
#define ECIA_SRC22_SMB2_WAKE_Pos              _UINT32_(3)                                          /* (ECIA_SRC22) SMB I2C 2 wake event Position */
#define ECIA_SRC22_SMB2_WAKE_Msk              (_UINT32_(0x1) << ECIA_SRC22_SMB2_WAKE_Pos)          /* (ECIA_SRC22) SMB I2C 2 wake event Mask */
#define ECIA_SRC22_SMB2_WAKE(value)           (ECIA_SRC22_SMB2_WAKE_Msk & (_UINT32_(value) << ECIA_SRC22_SMB2_WAKE_Pos)) /* Assignment of value for SMB2_WAKE in the ECIA_SRC22 register */
#define ECIA_SRC22_SMB3_WAKE_Pos              _UINT32_(4)                                          /* (ECIA_SRC22) SMB I2C 3 wake event Position */
#define ECIA_SRC22_SMB3_WAKE_Msk              (_UINT32_(0x1) << ECIA_SRC22_SMB3_WAKE_Pos)          /* (ECIA_SRC22) SMB I2C 3 wake event Mask */
#define ECIA_SRC22_SMB3_WAKE(value)           (ECIA_SRC22_SMB3_WAKE_Msk & (_UINT32_(value) << ECIA_SRC22_SMB3_WAKE_Pos)) /* Assignment of value for SMB3_WAKE in the ECIA_SRC22 register */
#define ECIA_SRC22_SMB4_WAKE_Pos              _UINT32_(5)                                          /* (ECIA_SRC22) SMB I2C 4 wake event Position */
#define ECIA_SRC22_SMB4_WAKE_Msk              (_UINT32_(0x1) << ECIA_SRC22_SMB4_WAKE_Pos)          /* (ECIA_SRC22) SMB I2C 4 wake event Mask */
#define ECIA_SRC22_SMB4_WAKE(value)           (ECIA_SRC22_SMB4_WAKE_Msk & (_UINT32_(value) << ECIA_SRC22_SMB4_WAKE_Pos)) /* Assignment of value for SMB4_WAKE in the ECIA_SRC22 register */
#define ECIA_SRC22_ESPI_WAKE_Pos              _UINT32_(9)                                          /* (ECIA_SRC22) ESPI  wake event Position */
#define ECIA_SRC22_ESPI_WAKE_Msk              (_UINT32_(0x1) << ECIA_SRC22_ESPI_WAKE_Pos)          /* (ECIA_SRC22) ESPI  wake event Mask */
#define ECIA_SRC22_ESPI_WAKE(value)           (ECIA_SRC22_ESPI_WAKE_Msk & (_UINT32_(value) << ECIA_SRC22_ESPI_WAKE_Pos)) /* Assignment of value for ESPI_WAKE in the ECIA_SRC22 register */
#define ECIA_SRC22_I3C_SCNDRY_Pos             _UINT32_(16)                                         /* (ECIA_SRC22) I3C Secondary Controller wake event Position */
#define ECIA_SRC22_I3C_SCNDRY_Msk             (_UINT32_(0x1) << ECIA_SRC22_I3C_SCNDRY_Pos)         /* (ECIA_SRC22) I3C Secondary Controller wake event Mask */
#define ECIA_SRC22_I3C_SCNDRY(value)          (ECIA_SRC22_I3C_SCNDRY_Msk & (_UINT32_(value) << ECIA_SRC22_I3C_SCNDRY_Pos)) /* Assignment of value for I3C_SCNDRY in the ECIA_SRC22 register */
#define ECIA_SRC22_I3C_CNTRLR_Pos             _UINT32_(17)                                         /* (ECIA_SRC22) I3C Controller wake event Position */
#define ECIA_SRC22_I3C_CNTRLR_Msk             (_UINT32_(0x1) << ECIA_SRC22_I3C_CNTRLR_Pos)         /* (ECIA_SRC22) I3C Controller wake event Mask */
#define ECIA_SRC22_I3C_CNTRLR(value)          (ECIA_SRC22_I3C_CNTRLR_Msk & (_UINT32_(value) << ECIA_SRC22_I3C_CNTRLR_Pos)) /* Assignment of value for I3C_CNTRLR in the ECIA_SRC22 register */
#define ECIA_SRC22_Msk                        _UINT32_(0x0003023F)                                 /* (ECIA_SRC22) Register Mask  */


/* -------- ECIA_EN_SET22 : (ECIA Offset: 0x11C) (R/W 32) GIRQ22 ENABLE SET -------- */
#define ECIA_EN_SET22_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_SET22) GIRQ22 ENABLE SET  Reset Value */

#define ECIA_EN_SET22_SPI_TRGT_Pos            _UINT32_(0)                                          /* (ECIA_EN_SET22) SPI Target Position */
#define ECIA_EN_SET22_SPI_TRGT_Msk            (_UINT32_(0x1) << ECIA_EN_SET22_SPI_TRGT_Pos)        /* (ECIA_EN_SET22) SPI Target Mask */
#define ECIA_EN_SET22_SPI_TRGT(value)         (ECIA_EN_SET22_SPI_TRGT_Msk & (_UINT32_(value) << ECIA_EN_SET22_SPI_TRGT_Pos)) /* Assignment of value for SPI_TRGT in the ECIA_EN_SET22 register */
#define ECIA_EN_SET22_SMB0_WAKE_Pos           _UINT32_(1)                                          /* (ECIA_EN_SET22) SMB I2C 0 wake event Position */
#define ECIA_EN_SET22_SMB0_WAKE_Msk           (_UINT32_(0x1) << ECIA_EN_SET22_SMB0_WAKE_Pos)       /* (ECIA_EN_SET22) SMB I2C 0 wake event Mask */
#define ECIA_EN_SET22_SMB0_WAKE(value)        (ECIA_EN_SET22_SMB0_WAKE_Msk & (_UINT32_(value) << ECIA_EN_SET22_SMB0_WAKE_Pos)) /* Assignment of value for SMB0_WAKE in the ECIA_EN_SET22 register */
#define ECIA_EN_SET22_SMB1_WAKE_Pos           _UINT32_(2)                                          /* (ECIA_EN_SET22) SMB I2C 1 wake event Position */
#define ECIA_EN_SET22_SMB1_WAKE_Msk           (_UINT32_(0x1) << ECIA_EN_SET22_SMB1_WAKE_Pos)       /* (ECIA_EN_SET22) SMB I2C 1 wake event Mask */
#define ECIA_EN_SET22_SMB1_WAKE(value)        (ECIA_EN_SET22_SMB1_WAKE_Msk & (_UINT32_(value) << ECIA_EN_SET22_SMB1_WAKE_Pos)) /* Assignment of value for SMB1_WAKE in the ECIA_EN_SET22 register */
#define ECIA_EN_SET22_SMB2_WAKE_Pos           _UINT32_(3)                                          /* (ECIA_EN_SET22) SMB I2C 2 wake event Position */
#define ECIA_EN_SET22_SMB2_WAKE_Msk           (_UINT32_(0x1) << ECIA_EN_SET22_SMB2_WAKE_Pos)       /* (ECIA_EN_SET22) SMB I2C 2 wake event Mask */
#define ECIA_EN_SET22_SMB2_WAKE(value)        (ECIA_EN_SET22_SMB2_WAKE_Msk & (_UINT32_(value) << ECIA_EN_SET22_SMB2_WAKE_Pos)) /* Assignment of value for SMB2_WAKE in the ECIA_EN_SET22 register */
#define ECIA_EN_SET22_SMB3_WAKE_Pos           _UINT32_(4)                                          /* (ECIA_EN_SET22) SMB I2C 3 wake event Position */
#define ECIA_EN_SET22_SMB3_WAKE_Msk           (_UINT32_(0x1) << ECIA_EN_SET22_SMB3_WAKE_Pos)       /* (ECIA_EN_SET22) SMB I2C 3 wake event Mask */
#define ECIA_EN_SET22_SMB3_WAKE(value)        (ECIA_EN_SET22_SMB3_WAKE_Msk & (_UINT32_(value) << ECIA_EN_SET22_SMB3_WAKE_Pos)) /* Assignment of value for SMB3_WAKE in the ECIA_EN_SET22 register */
#define ECIA_EN_SET22_SMB4_WAKE_Pos           _UINT32_(5)                                          /* (ECIA_EN_SET22) SMB I2C 4 wake event Position */
#define ECIA_EN_SET22_SMB4_WAKE_Msk           (_UINT32_(0x1) << ECIA_EN_SET22_SMB4_WAKE_Pos)       /* (ECIA_EN_SET22) SMB I2C 4 wake event Mask */
#define ECIA_EN_SET22_SMB4_WAKE(value)        (ECIA_EN_SET22_SMB4_WAKE_Msk & (_UINT32_(value) << ECIA_EN_SET22_SMB4_WAKE_Pos)) /* Assignment of value for SMB4_WAKE in the ECIA_EN_SET22 register */
#define ECIA_EN_SET22_ESPI_WAKE_Pos           _UINT32_(9)                                          /* (ECIA_EN_SET22) ESPI  wake event Position */
#define ECIA_EN_SET22_ESPI_WAKE_Msk           (_UINT32_(0x1) << ECIA_EN_SET22_ESPI_WAKE_Pos)       /* (ECIA_EN_SET22) ESPI  wake event Mask */
#define ECIA_EN_SET22_ESPI_WAKE(value)        (ECIA_EN_SET22_ESPI_WAKE_Msk & (_UINT32_(value) << ECIA_EN_SET22_ESPI_WAKE_Pos)) /* Assignment of value for ESPI_WAKE in the ECIA_EN_SET22 register */
#define ECIA_EN_SET22_I3C_SCNDRY_Pos          _UINT32_(16)                                         /* (ECIA_EN_SET22) I3C Secondary Controller wake event Position */
#define ECIA_EN_SET22_I3C_SCNDRY_Msk          (_UINT32_(0x1) << ECIA_EN_SET22_I3C_SCNDRY_Pos)      /* (ECIA_EN_SET22) I3C Secondary Controller wake event Mask */
#define ECIA_EN_SET22_I3C_SCNDRY(value)       (ECIA_EN_SET22_I3C_SCNDRY_Msk & (_UINT32_(value) << ECIA_EN_SET22_I3C_SCNDRY_Pos)) /* Assignment of value for I3C_SCNDRY in the ECIA_EN_SET22 register */
#define ECIA_EN_SET22_I3C_CNTRLR_Pos          _UINT32_(17)                                         /* (ECIA_EN_SET22) I3C Controller wake event Position */
#define ECIA_EN_SET22_I3C_CNTRLR_Msk          (_UINT32_(0x1) << ECIA_EN_SET22_I3C_CNTRLR_Pos)      /* (ECIA_EN_SET22) I3C Controller wake event Mask */
#define ECIA_EN_SET22_I3C_CNTRLR(value)       (ECIA_EN_SET22_I3C_CNTRLR_Msk & (_UINT32_(value) << ECIA_EN_SET22_I3C_CNTRLR_Pos)) /* Assignment of value for I3C_CNTRLR in the ECIA_EN_SET22 register */
#define ECIA_EN_SET22_Msk                     _UINT32_(0x0003023F)                                 /* (ECIA_EN_SET22) Register Mask  */


/* -------- ECIA_RESULT22 : (ECIA Offset: 0x120) ( R/ 32) GIRQ22 RESULT -------- */
#define ECIA_RESULT22_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_RESULT22) GIRQ22 RESULT  Reset Value */

#define ECIA_RESULT22_SPI_TRGT_Pos            _UINT32_(0)                                          /* (ECIA_RESULT22) SPI Target Position */
#define ECIA_RESULT22_SPI_TRGT_Msk            (_UINT32_(0x1) << ECIA_RESULT22_SPI_TRGT_Pos)        /* (ECIA_RESULT22) SPI Target Mask */
#define ECIA_RESULT22_SPI_TRGT(value)         (ECIA_RESULT22_SPI_TRGT_Msk & (_UINT32_(value) << ECIA_RESULT22_SPI_TRGT_Pos)) /* Assignment of value for SPI_TRGT in the ECIA_RESULT22 register */
#define ECIA_RESULT22_SMB0_WAKE_Pos           _UINT32_(1)                                          /* (ECIA_RESULT22) SMB I2C 0 wake event Position */
#define ECIA_RESULT22_SMB0_WAKE_Msk           (_UINT32_(0x1) << ECIA_RESULT22_SMB0_WAKE_Pos)       /* (ECIA_RESULT22) SMB I2C 0 wake event Mask */
#define ECIA_RESULT22_SMB0_WAKE(value)        (ECIA_RESULT22_SMB0_WAKE_Msk & (_UINT32_(value) << ECIA_RESULT22_SMB0_WAKE_Pos)) /* Assignment of value for SMB0_WAKE in the ECIA_RESULT22 register */
#define ECIA_RESULT22_SMB1_WAKE_Pos           _UINT32_(2)                                          /* (ECIA_RESULT22) SMB I2C 1 wake event Position */
#define ECIA_RESULT22_SMB1_WAKE_Msk           (_UINT32_(0x1) << ECIA_RESULT22_SMB1_WAKE_Pos)       /* (ECIA_RESULT22) SMB I2C 1 wake event Mask */
#define ECIA_RESULT22_SMB1_WAKE(value)        (ECIA_RESULT22_SMB1_WAKE_Msk & (_UINT32_(value) << ECIA_RESULT22_SMB1_WAKE_Pos)) /* Assignment of value for SMB1_WAKE in the ECIA_RESULT22 register */
#define ECIA_RESULT22_SMB2_WAKE_Pos           _UINT32_(3)                                          /* (ECIA_RESULT22) SMB I2C 2 wake event Position */
#define ECIA_RESULT22_SMB2_WAKE_Msk           (_UINT32_(0x1) << ECIA_RESULT22_SMB2_WAKE_Pos)       /* (ECIA_RESULT22) SMB I2C 2 wake event Mask */
#define ECIA_RESULT22_SMB2_WAKE(value)        (ECIA_RESULT22_SMB2_WAKE_Msk & (_UINT32_(value) << ECIA_RESULT22_SMB2_WAKE_Pos)) /* Assignment of value for SMB2_WAKE in the ECIA_RESULT22 register */
#define ECIA_RESULT22_SMB3_WAKE_Pos           _UINT32_(4)                                          /* (ECIA_RESULT22) SMB I2C 3 wake event Position */
#define ECIA_RESULT22_SMB3_WAKE_Msk           (_UINT32_(0x1) << ECIA_RESULT22_SMB3_WAKE_Pos)       /* (ECIA_RESULT22) SMB I2C 3 wake event Mask */
#define ECIA_RESULT22_SMB3_WAKE(value)        (ECIA_RESULT22_SMB3_WAKE_Msk & (_UINT32_(value) << ECIA_RESULT22_SMB3_WAKE_Pos)) /* Assignment of value for SMB3_WAKE in the ECIA_RESULT22 register */
#define ECIA_RESULT22_SMB4_WAKE_Pos           _UINT32_(5)                                          /* (ECIA_RESULT22) SMB I2C 4 wake event Position */
#define ECIA_RESULT22_SMB4_WAKE_Msk           (_UINT32_(0x1) << ECIA_RESULT22_SMB4_WAKE_Pos)       /* (ECIA_RESULT22) SMB I2C 4 wake event Mask */
#define ECIA_RESULT22_SMB4_WAKE(value)        (ECIA_RESULT22_SMB4_WAKE_Msk & (_UINT32_(value) << ECIA_RESULT22_SMB4_WAKE_Pos)) /* Assignment of value for SMB4_WAKE in the ECIA_RESULT22 register */
#define ECIA_RESULT22_ESPI_WAKE_Pos           _UINT32_(9)                                          /* (ECIA_RESULT22) ESPI  wake event Position */
#define ECIA_RESULT22_ESPI_WAKE_Msk           (_UINT32_(0x1) << ECIA_RESULT22_ESPI_WAKE_Pos)       /* (ECIA_RESULT22) ESPI  wake event Mask */
#define ECIA_RESULT22_ESPI_WAKE(value)        (ECIA_RESULT22_ESPI_WAKE_Msk & (_UINT32_(value) << ECIA_RESULT22_ESPI_WAKE_Pos)) /* Assignment of value for ESPI_WAKE in the ECIA_RESULT22 register */
#define ECIA_RESULT22_I3C_SCNDRY_Pos          _UINT32_(16)                                         /* (ECIA_RESULT22) I3C Secondary Controller wake event Position */
#define ECIA_RESULT22_I3C_SCNDRY_Msk          (_UINT32_(0x1) << ECIA_RESULT22_I3C_SCNDRY_Pos)      /* (ECIA_RESULT22) I3C Secondary Controller wake event Mask */
#define ECIA_RESULT22_I3C_SCNDRY(value)       (ECIA_RESULT22_I3C_SCNDRY_Msk & (_UINT32_(value) << ECIA_RESULT22_I3C_SCNDRY_Pos)) /* Assignment of value for I3C_SCNDRY in the ECIA_RESULT22 register */
#define ECIA_RESULT22_I3C_CNTRLR_Pos          _UINT32_(17)                                         /* (ECIA_RESULT22) I3C Controller wake event Position */
#define ECIA_RESULT22_I3C_CNTRLR_Msk          (_UINT32_(0x1) << ECIA_RESULT22_I3C_CNTRLR_Pos)      /* (ECIA_RESULT22) I3C Controller wake event Mask */
#define ECIA_RESULT22_I3C_CNTRLR(value)       (ECIA_RESULT22_I3C_CNTRLR_Msk & (_UINT32_(value) << ECIA_RESULT22_I3C_CNTRLR_Pos)) /* Assignment of value for I3C_CNTRLR in the ECIA_RESULT22 register */
#define ECIA_RESULT22_Msk                     _UINT32_(0x0003023F)                                 /* (ECIA_RESULT22) Register Mask  */


/* -------- ECIA_EN_CLR22 : (ECIA Offset: 0x124) (R/W 32) GIRQ22 ENABLE CLEAR -------- */
#define ECIA_EN_CLR22_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_CLR22) GIRQ22 ENABLE CLEAR  Reset Value */

#define ECIA_EN_CLR22_SPI_TRGT_Pos            _UINT32_(0)                                          /* (ECIA_EN_CLR22) SPI Target Position */
#define ECIA_EN_CLR22_SPI_TRGT_Msk            (_UINT32_(0x1) << ECIA_EN_CLR22_SPI_TRGT_Pos)        /* (ECIA_EN_CLR22) SPI Target Mask */
#define ECIA_EN_CLR22_SPI_TRGT(value)         (ECIA_EN_CLR22_SPI_TRGT_Msk & (_UINT32_(value) << ECIA_EN_CLR22_SPI_TRGT_Pos)) /* Assignment of value for SPI_TRGT in the ECIA_EN_CLR22 register */
#define ECIA_EN_CLR22_SMB0_WAKE_Pos           _UINT32_(1)                                          /* (ECIA_EN_CLR22) SMB I2C 0 wake event Position */
#define ECIA_EN_CLR22_SMB0_WAKE_Msk           (_UINT32_(0x1) << ECIA_EN_CLR22_SMB0_WAKE_Pos)       /* (ECIA_EN_CLR22) SMB I2C 0 wake event Mask */
#define ECIA_EN_CLR22_SMB0_WAKE(value)        (ECIA_EN_CLR22_SMB0_WAKE_Msk & (_UINT32_(value) << ECIA_EN_CLR22_SMB0_WAKE_Pos)) /* Assignment of value for SMB0_WAKE in the ECIA_EN_CLR22 register */
#define ECIA_EN_CLR22_SMB1_WAKE_Pos           _UINT32_(2)                                          /* (ECIA_EN_CLR22) SMB I2C 1 wake event Position */
#define ECIA_EN_CLR22_SMB1_WAKE_Msk           (_UINT32_(0x1) << ECIA_EN_CLR22_SMB1_WAKE_Pos)       /* (ECIA_EN_CLR22) SMB I2C 1 wake event Mask */
#define ECIA_EN_CLR22_SMB1_WAKE(value)        (ECIA_EN_CLR22_SMB1_WAKE_Msk & (_UINT32_(value) << ECIA_EN_CLR22_SMB1_WAKE_Pos)) /* Assignment of value for SMB1_WAKE in the ECIA_EN_CLR22 register */
#define ECIA_EN_CLR22_SMB2_WAKE_Pos           _UINT32_(3)                                          /* (ECIA_EN_CLR22) SMB I2C 2 wake event Position */
#define ECIA_EN_CLR22_SMB2_WAKE_Msk           (_UINT32_(0x1) << ECIA_EN_CLR22_SMB2_WAKE_Pos)       /* (ECIA_EN_CLR22) SMB I2C 2 wake event Mask */
#define ECIA_EN_CLR22_SMB2_WAKE(value)        (ECIA_EN_CLR22_SMB2_WAKE_Msk & (_UINT32_(value) << ECIA_EN_CLR22_SMB2_WAKE_Pos)) /* Assignment of value for SMB2_WAKE in the ECIA_EN_CLR22 register */
#define ECIA_EN_CLR22_SMB3_WAKE_Pos           _UINT32_(4)                                          /* (ECIA_EN_CLR22) SMB I2C 3 wake event Position */
#define ECIA_EN_CLR22_SMB3_WAKE_Msk           (_UINT32_(0x1) << ECIA_EN_CLR22_SMB3_WAKE_Pos)       /* (ECIA_EN_CLR22) SMB I2C 3 wake event Mask */
#define ECIA_EN_CLR22_SMB3_WAKE(value)        (ECIA_EN_CLR22_SMB3_WAKE_Msk & (_UINT32_(value) << ECIA_EN_CLR22_SMB3_WAKE_Pos)) /* Assignment of value for SMB3_WAKE in the ECIA_EN_CLR22 register */
#define ECIA_EN_CLR22_SMB4_WAKE_Pos           _UINT32_(5)                                          /* (ECIA_EN_CLR22) SMB I2C 4 wake event Position */
#define ECIA_EN_CLR22_SMB4_WAKE_Msk           (_UINT32_(0x1) << ECIA_EN_CLR22_SMB4_WAKE_Pos)       /* (ECIA_EN_CLR22) SMB I2C 4 wake event Mask */
#define ECIA_EN_CLR22_SMB4_WAKE(value)        (ECIA_EN_CLR22_SMB4_WAKE_Msk & (_UINT32_(value) << ECIA_EN_CLR22_SMB4_WAKE_Pos)) /* Assignment of value for SMB4_WAKE in the ECIA_EN_CLR22 register */
#define ECIA_EN_CLR22_ESPI_WAKE_Pos           _UINT32_(9)                                          /* (ECIA_EN_CLR22) ESPI  wake event Position */
#define ECIA_EN_CLR22_ESPI_WAKE_Msk           (_UINT32_(0x1) << ECIA_EN_CLR22_ESPI_WAKE_Pos)       /* (ECIA_EN_CLR22) ESPI  wake event Mask */
#define ECIA_EN_CLR22_ESPI_WAKE(value)        (ECIA_EN_CLR22_ESPI_WAKE_Msk & (_UINT32_(value) << ECIA_EN_CLR22_ESPI_WAKE_Pos)) /* Assignment of value for ESPI_WAKE in the ECIA_EN_CLR22 register */
#define ECIA_EN_CLR22_I3C_SCNDRY_Pos          _UINT32_(16)                                         /* (ECIA_EN_CLR22) I3C Secondary Controller wake event Position */
#define ECIA_EN_CLR22_I3C_SCNDRY_Msk          (_UINT32_(0x1) << ECIA_EN_CLR22_I3C_SCNDRY_Pos)      /* (ECIA_EN_CLR22) I3C Secondary Controller wake event Mask */
#define ECIA_EN_CLR22_I3C_SCNDRY(value)       (ECIA_EN_CLR22_I3C_SCNDRY_Msk & (_UINT32_(value) << ECIA_EN_CLR22_I3C_SCNDRY_Pos)) /* Assignment of value for I3C_SCNDRY in the ECIA_EN_CLR22 register */
#define ECIA_EN_CLR22_I3C_CNTRLR_Pos          _UINT32_(17)                                         /* (ECIA_EN_CLR22) I3C Controller wake event Position */
#define ECIA_EN_CLR22_I3C_CNTRLR_Msk          (_UINT32_(0x1) << ECIA_EN_CLR22_I3C_CNTRLR_Pos)      /* (ECIA_EN_CLR22) I3C Controller wake event Mask */
#define ECIA_EN_CLR22_I3C_CNTRLR(value)       (ECIA_EN_CLR22_I3C_CNTRLR_Msk & (_UINT32_(value) << ECIA_EN_CLR22_I3C_CNTRLR_Pos)) /* Assignment of value for I3C_CNTRLR in the ECIA_EN_CLR22 register */
#define ECIA_EN_CLR22_Msk                     _UINT32_(0x0003023F)                                 /* (ECIA_EN_CLR22) Register Mask  */


/* -------- ECIA_SRC23 : (ECIA Offset: 0x12C) (R/W 32) GIRQ23 SOURCE -------- */
#define ECIA_SRC23_RESETVALUE                 _UINT32_(0x00)                                       /*  (ECIA_SRC23) GIRQ23 SOURCE  Reset Value */

#define ECIA_SRC23_TIMER16_0_Pos              _UINT32_(0)                                          /* (ECIA_SRC23) TIMER16_0 Position */
#define ECIA_SRC23_TIMER16_0_Msk              (_UINT32_(0x1) << ECIA_SRC23_TIMER16_0_Pos)          /* (ECIA_SRC23) TIMER16_0 Mask */
#define ECIA_SRC23_TIMER16_0(value)           (ECIA_SRC23_TIMER16_0_Msk & (_UINT32_(value) << ECIA_SRC23_TIMER16_0_Pos)) /* Assignment of value for TIMER16_0 in the ECIA_SRC23 register */
#define ECIA_SRC23_TIMER16_1_Pos              _UINT32_(1)                                          /* (ECIA_SRC23) TIMER16_1 Position */
#define ECIA_SRC23_TIMER16_1_Msk              (_UINT32_(0x1) << ECIA_SRC23_TIMER16_1_Pos)          /* (ECIA_SRC23) TIMER16_1 Mask */
#define ECIA_SRC23_TIMER16_1(value)           (ECIA_SRC23_TIMER16_1_Msk & (_UINT32_(value) << ECIA_SRC23_TIMER16_1_Pos)) /* Assignment of value for TIMER16_1 in the ECIA_SRC23 register */
#define ECIA_SRC23_TIMER16_2_Pos              _UINT32_(2)                                          /* (ECIA_SRC23) TIMER16_2 Position */
#define ECIA_SRC23_TIMER16_2_Msk              (_UINT32_(0x1) << ECIA_SRC23_TIMER16_2_Pos)          /* (ECIA_SRC23) TIMER16_2 Mask */
#define ECIA_SRC23_TIMER16_2(value)           (ECIA_SRC23_TIMER16_2_Msk & (_UINT32_(value) << ECIA_SRC23_TIMER16_2_Pos)) /* Assignment of value for TIMER16_2 in the ECIA_SRC23 register */
#define ECIA_SRC23_TIMER16_8_Pos              _UINT32_(3)                                          /* (ECIA_SRC23) TIMER16_8 Position */
#define ECIA_SRC23_TIMER16_8_Msk              (_UINT32_(0x1) << ECIA_SRC23_TIMER16_8_Pos)          /* (ECIA_SRC23) TIMER16_8 Mask */
#define ECIA_SRC23_TIMER16_8(value)           (ECIA_SRC23_TIMER16_8_Msk & (_UINT32_(value) << ECIA_SRC23_TIMER16_8_Pos)) /* Assignment of value for TIMER16_8 in the ECIA_SRC23 register */
#define ECIA_SRC23_TIMER32_0_Pos              _UINT32_(4)                                          /* (ECIA_SRC23) TIMER32_0 Position */
#define ECIA_SRC23_TIMER32_0_Msk              (_UINT32_(0x1) << ECIA_SRC23_TIMER32_0_Pos)          /* (ECIA_SRC23) TIMER32_0 Mask */
#define ECIA_SRC23_TIMER32_0(value)           (ECIA_SRC23_TIMER32_0_Msk & (_UINT32_(value) << ECIA_SRC23_TIMER32_0_Pos)) /* Assignment of value for TIMER32_0 in the ECIA_SRC23 register */
#define ECIA_SRC23_TIMER32_1_Pos              _UINT32_(5)                                          /* (ECIA_SRC23) TIMER32_1 Position */
#define ECIA_SRC23_TIMER32_1_Msk              (_UINT32_(0x1) << ECIA_SRC23_TIMER32_1_Pos)          /* (ECIA_SRC23) TIMER32_1 Mask */
#define ECIA_SRC23_TIMER32_1(value)           (ECIA_SRC23_TIMER32_1_Msk & (_UINT32_(value) << ECIA_SRC23_TIMER32_1_Pos)) /* Assignment of value for TIMER32_1 in the ECIA_SRC23 register */
#define ECIA_SRC23_CNTR_TMR_0_Pos             _UINT32_(6)                                          /* (ECIA_SRC23) Counter_Timer_0 Position */
#define ECIA_SRC23_CNTR_TMR_0_Msk             (_UINT32_(0x1) << ECIA_SRC23_CNTR_TMR_0_Pos)         /* (ECIA_SRC23) Counter_Timer_0 Mask */
#define ECIA_SRC23_CNTR_TMR_0(value)          (ECIA_SRC23_CNTR_TMR_0_Msk & (_UINT32_(value) << ECIA_SRC23_CNTR_TMR_0_Pos)) /* Assignment of value for CNTR_TMR_0 in the ECIA_SRC23 register */
#define ECIA_SRC23_CNTR_TMR_1_Pos             _UINT32_(7)                                          /* (ECIA_SRC23) Counter_Timer_1 Position */
#define ECIA_SRC23_CNTR_TMR_1_Msk             (_UINT32_(0x1) << ECIA_SRC23_CNTR_TMR_1_Pos)         /* (ECIA_SRC23) Counter_Timer_1 Mask */
#define ECIA_SRC23_CNTR_TMR_1(value)          (ECIA_SRC23_CNTR_TMR_1_Msk & (_UINT32_(value) << ECIA_SRC23_CNTR_TMR_1_Pos)) /* Assignment of value for CNTR_TMR_1 in the ECIA_SRC23 register */
#define ECIA_SRC23_CNTR_TMR_2_Pos             _UINT32_(8)                                          /* (ECIA_SRC23) Counter_Timer_2 Position */
#define ECIA_SRC23_CNTR_TMR_2_Msk             (_UINT32_(0x1) << ECIA_SRC23_CNTR_TMR_2_Pos)         /* (ECIA_SRC23) Counter_Timer_2 Mask */
#define ECIA_SRC23_CNTR_TMR_2(value)          (ECIA_SRC23_CNTR_TMR_2_Msk & (_UINT32_(value) << ECIA_SRC23_CNTR_TMR_2_Pos)) /* Assignment of value for CNTR_TMR_2 in the ECIA_SRC23 register */
#define ECIA_SRC23_CNTR_TMR_3_Pos             _UINT32_(9)                                          /* (ECIA_SRC23) Counter_Timer_3 Position */
#define ECIA_SRC23_CNTR_TMR_3_Msk             (_UINT32_(0x1) << ECIA_SRC23_CNTR_TMR_3_Pos)         /* (ECIA_SRC23) Counter_Timer_3 Mask */
#define ECIA_SRC23_CNTR_TMR_3(value)          (ECIA_SRC23_CNTR_TMR_3_Msk & (_UINT32_(value) << ECIA_SRC23_CNTR_TMR_3_Pos)) /* Assignment of value for CNTR_TMR_3 in the ECIA_SRC23 register */
#define ECIA_SRC23_RTMR_Pos                   _UINT32_(10)                                         /* (ECIA_SRC23) RTMR Position */
#define ECIA_SRC23_RTMR_Msk                   (_UINT32_(0x1) << ECIA_SRC23_RTMR_Pos)               /* (ECIA_SRC23) RTMR Mask */
#define ECIA_SRC23_RTMR(value)                (ECIA_SRC23_RTMR_Msk & (_UINT32_(value) << ECIA_SRC23_RTMR_Pos)) /* Assignment of value for RTMR in the ECIA_SRC23 register */
#define ECIA_SRC23_SWI0_Pos                   _UINT32_(11)                                         /* (ECIA_SRC23) SWI0 Position */
#define ECIA_SRC23_SWI0_Msk                   (_UINT32_(0x1) << ECIA_SRC23_SWI0_Pos)               /* (ECIA_SRC23) SWI0 Mask */
#define ECIA_SRC23_SWI0(value)                (ECIA_SRC23_SWI0_Msk & (_UINT32_(value) << ECIA_SRC23_SWI0_Pos)) /* Assignment of value for SWI0 in the ECIA_SRC23 register */
#define ECIA_SRC23_SWI1_Pos                   _UINT32_(12)                                         /* (ECIA_SRC23) SWI1 Position */
#define ECIA_SRC23_SWI1_Msk                   (_UINT32_(0x1) << ECIA_SRC23_SWI1_Pos)               /* (ECIA_SRC23) SWI1 Mask */
#define ECIA_SRC23_SWI1(value)                (ECIA_SRC23_SWI1_Msk & (_UINT32_(value) << ECIA_SRC23_SWI1_Pos)) /* Assignment of value for SWI1 in the ECIA_SRC23 register */
#define ECIA_SRC23_SWI2_Pos                   _UINT32_(13)                                         /* (ECIA_SRC23) SWI2 Position */
#define ECIA_SRC23_SWI2_Msk                   (_UINT32_(0x1) << ECIA_SRC23_SWI2_Pos)               /* (ECIA_SRC23) SWI2 Mask */
#define ECIA_SRC23_SWI2(value)                (ECIA_SRC23_SWI2_Msk & (_UINT32_(value) << ECIA_SRC23_SWI2_Pos)) /* Assignment of value for SWI2 in the ECIA_SRC23 register */
#define ECIA_SRC23_SWI3_Pos                   _UINT32_(14)                                         /* (ECIA_SRC23) SWI3 Position */
#define ECIA_SRC23_SWI3_Msk                   (_UINT32_(0x1) << ECIA_SRC23_SWI3_Pos)               /* (ECIA_SRC23) SWI3 Mask */
#define ECIA_SRC23_SWI3(value)                (ECIA_SRC23_SWI3_Msk & (_UINT32_(value) << ECIA_SRC23_SWI3_Pos)) /* Assignment of value for SWI3 in the ECIA_SRC23 register */
#define ECIA_SRC23_HTMR0_Pos                  _UINT32_(16)                                         /* (ECIA_SRC23) HTMR0 Position */
#define ECIA_SRC23_HTMR0_Msk                  (_UINT32_(0x1) << ECIA_SRC23_HTMR0_Pos)              /* (ECIA_SRC23) HTMR0 Mask */
#define ECIA_SRC23_HTMR0(value)               (ECIA_SRC23_HTMR0_Msk & (_UINT32_(value) << ECIA_SRC23_HTMR0_Pos)) /* Assignment of value for HTMR0 in the ECIA_SRC23 register */
#define ECIA_SRC23_HTMR1_Pos                  _UINT32_(17)                                         /* (ECIA_SRC23) HTMR1 Position */
#define ECIA_SRC23_HTMR1_Msk                  (_UINT32_(0x1) << ECIA_SRC23_HTMR1_Pos)              /* (ECIA_SRC23) HTMR1 Mask */
#define ECIA_SRC23_HTMR1(value)               (ECIA_SRC23_HTMR1_Msk & (_UINT32_(value) << ECIA_SRC23_HTMR1_Pos)) /* Assignment of value for HTMR1 in the ECIA_SRC23 register */
#define ECIA_SRC23_Msk                        _UINT32_(0x00037FFF)                                 /* (ECIA_SRC23) Register Mask  */

#define ECIA_SRC23_TIMER16__Pos               _UINT32_(0)                                          /* (ECIA_SRC23 Position) TIMERx6_x */
#define ECIA_SRC23_TIMER16__Msk               (_UINT32_(0xF) << ECIA_SRC23_TIMER16__Pos)           /* (ECIA_SRC23 Mask) TIMER16_ */
#define ECIA_SRC23_TIMER16_(value)            (ECIA_SRC23_TIMER16__Msk & (_UINT32_(value) << ECIA_SRC23_TIMER16__Pos)) 
#define ECIA_SRC23_TIMER32__Pos               _UINT32_(4)                                          /* (ECIA_SRC23 Position) TIMER32_x */
#define ECIA_SRC23_TIMER32__Msk               (_UINT32_(0x3) << ECIA_SRC23_TIMER32__Pos)           /* (ECIA_SRC23 Mask) TIMER32_ */
#define ECIA_SRC23_TIMER32_(value)            (ECIA_SRC23_TIMER32__Msk & (_UINT32_(value) << ECIA_SRC23_TIMER32__Pos)) 
#define ECIA_SRC23_CNTR_TMR__Pos              _UINT32_(6)                                          /* (ECIA_SRC23 Position) Counter_Timer_x */
#define ECIA_SRC23_CNTR_TMR__Msk              (_UINT32_(0xF) << ECIA_SRC23_CNTR_TMR__Pos)          /* (ECIA_SRC23 Mask) CNTR_TMR_ */
#define ECIA_SRC23_CNTR_TMR_(value)           (ECIA_SRC23_CNTR_TMR__Msk & (_UINT32_(value) << ECIA_SRC23_CNTR_TMR__Pos)) 
#define ECIA_SRC23_SWI_Pos                    _UINT32_(11)                                         /* (ECIA_SRC23 Position) SWIx */
#define ECIA_SRC23_SWI_Msk                    (_UINT32_(0xF) << ECIA_SRC23_SWI_Pos)                /* (ECIA_SRC23 Mask) SWI */
#define ECIA_SRC23_SWI(value)                 (ECIA_SRC23_SWI_Msk & (_UINT32_(value) << ECIA_SRC23_SWI_Pos)) 
#define ECIA_SRC23_HTMR_Pos                   _UINT32_(16)                                         /* (ECIA_SRC23 Position) HTMRx */
#define ECIA_SRC23_HTMR_Msk                   (_UINT32_(0x3) << ECIA_SRC23_HTMR_Pos)               /* (ECIA_SRC23 Mask) HTMR */
#define ECIA_SRC23_HTMR(value)                (ECIA_SRC23_HTMR_Msk & (_UINT32_(value) << ECIA_SRC23_HTMR_Pos)) 

/* -------- ECIA_EN_SET23 : (ECIA Offset: 0x130) (R/W 32) GIRQ23 ENABLE SET -------- */
#define ECIA_EN_SET23_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_SET23) GIRQ23 ENABLE SET  Reset Value */

#define ECIA_EN_SET23_TIMER16_0_Pos           _UINT32_(0)                                          /* (ECIA_EN_SET23) TIMER16_0 Position */
#define ECIA_EN_SET23_TIMER16_0_Msk           (_UINT32_(0x1) << ECIA_EN_SET23_TIMER16_0_Pos)       /* (ECIA_EN_SET23) TIMER16_0 Mask */
#define ECIA_EN_SET23_TIMER16_0(value)        (ECIA_EN_SET23_TIMER16_0_Msk & (_UINT32_(value) << ECIA_EN_SET23_TIMER16_0_Pos)) /* Assignment of value for TIMER16_0 in the ECIA_EN_SET23 register */
#define ECIA_EN_SET23_TIMER16_1_Pos           _UINT32_(1)                                          /* (ECIA_EN_SET23) TIMER16_1 Position */
#define ECIA_EN_SET23_TIMER16_1_Msk           (_UINT32_(0x1) << ECIA_EN_SET23_TIMER16_1_Pos)       /* (ECIA_EN_SET23) TIMER16_1 Mask */
#define ECIA_EN_SET23_TIMER16_1(value)        (ECIA_EN_SET23_TIMER16_1_Msk & (_UINT32_(value) << ECIA_EN_SET23_TIMER16_1_Pos)) /* Assignment of value for TIMER16_1 in the ECIA_EN_SET23 register */
#define ECIA_EN_SET23_TIMER16_2_Pos           _UINT32_(2)                                          /* (ECIA_EN_SET23) TIMER16_2 Position */
#define ECIA_EN_SET23_TIMER16_2_Msk           (_UINT32_(0x1) << ECIA_EN_SET23_TIMER16_2_Pos)       /* (ECIA_EN_SET23) TIMER16_2 Mask */
#define ECIA_EN_SET23_TIMER16_2(value)        (ECIA_EN_SET23_TIMER16_2_Msk & (_UINT32_(value) << ECIA_EN_SET23_TIMER16_2_Pos)) /* Assignment of value for TIMER16_2 in the ECIA_EN_SET23 register */
#define ECIA_EN_SET23_TIMER16_8_Pos           _UINT32_(3)                                          /* (ECIA_EN_SET23) TIMER16_8 Position */
#define ECIA_EN_SET23_TIMER16_8_Msk           (_UINT32_(0x1) << ECIA_EN_SET23_TIMER16_8_Pos)       /* (ECIA_EN_SET23) TIMER16_8 Mask */
#define ECIA_EN_SET23_TIMER16_8(value)        (ECIA_EN_SET23_TIMER16_8_Msk & (_UINT32_(value) << ECIA_EN_SET23_TIMER16_8_Pos)) /* Assignment of value for TIMER16_8 in the ECIA_EN_SET23 register */
#define ECIA_EN_SET23_TIMER32_0_Pos           _UINT32_(4)                                          /* (ECIA_EN_SET23) TIMER32_0 Position */
#define ECIA_EN_SET23_TIMER32_0_Msk           (_UINT32_(0x1) << ECIA_EN_SET23_TIMER32_0_Pos)       /* (ECIA_EN_SET23) TIMER32_0 Mask */
#define ECIA_EN_SET23_TIMER32_0(value)        (ECIA_EN_SET23_TIMER32_0_Msk & (_UINT32_(value) << ECIA_EN_SET23_TIMER32_0_Pos)) /* Assignment of value for TIMER32_0 in the ECIA_EN_SET23 register */
#define ECIA_EN_SET23_TIMER32_1_Pos           _UINT32_(5)                                          /* (ECIA_EN_SET23) TIMER32_1 Position */
#define ECIA_EN_SET23_TIMER32_1_Msk           (_UINT32_(0x1) << ECIA_EN_SET23_TIMER32_1_Pos)       /* (ECIA_EN_SET23) TIMER32_1 Mask */
#define ECIA_EN_SET23_TIMER32_1(value)        (ECIA_EN_SET23_TIMER32_1_Msk & (_UINT32_(value) << ECIA_EN_SET23_TIMER32_1_Pos)) /* Assignment of value for TIMER32_1 in the ECIA_EN_SET23 register */
#define ECIA_EN_SET23_CNTR_TMR_0_Pos          _UINT32_(6)                                          /* (ECIA_EN_SET23) Counter_Timer_0 Position */
#define ECIA_EN_SET23_CNTR_TMR_0_Msk          (_UINT32_(0x1) << ECIA_EN_SET23_CNTR_TMR_0_Pos)      /* (ECIA_EN_SET23) Counter_Timer_0 Mask */
#define ECIA_EN_SET23_CNTR_TMR_0(value)       (ECIA_EN_SET23_CNTR_TMR_0_Msk & (_UINT32_(value) << ECIA_EN_SET23_CNTR_TMR_0_Pos)) /* Assignment of value for CNTR_TMR_0 in the ECIA_EN_SET23 register */
#define ECIA_EN_SET23_CNTR_TMR_1_Pos          _UINT32_(7)                                          /* (ECIA_EN_SET23) Counter_Timer_1 Position */
#define ECIA_EN_SET23_CNTR_TMR_1_Msk          (_UINT32_(0x1) << ECIA_EN_SET23_CNTR_TMR_1_Pos)      /* (ECIA_EN_SET23) Counter_Timer_1 Mask */
#define ECIA_EN_SET23_CNTR_TMR_1(value)       (ECIA_EN_SET23_CNTR_TMR_1_Msk & (_UINT32_(value) << ECIA_EN_SET23_CNTR_TMR_1_Pos)) /* Assignment of value for CNTR_TMR_1 in the ECIA_EN_SET23 register */
#define ECIA_EN_SET23_CNTR_TMR_2_Pos          _UINT32_(8)                                          /* (ECIA_EN_SET23) Counter_Timer_2 Position */
#define ECIA_EN_SET23_CNTR_TMR_2_Msk          (_UINT32_(0x1) << ECIA_EN_SET23_CNTR_TMR_2_Pos)      /* (ECIA_EN_SET23) Counter_Timer_2 Mask */
#define ECIA_EN_SET23_CNTR_TMR_2(value)       (ECIA_EN_SET23_CNTR_TMR_2_Msk & (_UINT32_(value) << ECIA_EN_SET23_CNTR_TMR_2_Pos)) /* Assignment of value for CNTR_TMR_2 in the ECIA_EN_SET23 register */
#define ECIA_EN_SET23_CNTR_TMR_3_Pos          _UINT32_(9)                                          /* (ECIA_EN_SET23) Counter_Timer_3 Position */
#define ECIA_EN_SET23_CNTR_TMR_3_Msk          (_UINT32_(0x1) << ECIA_EN_SET23_CNTR_TMR_3_Pos)      /* (ECIA_EN_SET23) Counter_Timer_3 Mask */
#define ECIA_EN_SET23_CNTR_TMR_3(value)       (ECIA_EN_SET23_CNTR_TMR_3_Msk & (_UINT32_(value) << ECIA_EN_SET23_CNTR_TMR_3_Pos)) /* Assignment of value for CNTR_TMR_3 in the ECIA_EN_SET23 register */
#define ECIA_EN_SET23_RTMR_Pos                _UINT32_(10)                                         /* (ECIA_EN_SET23) RTMR Position */
#define ECIA_EN_SET23_RTMR_Msk                (_UINT32_(0x1) << ECIA_EN_SET23_RTMR_Pos)            /* (ECIA_EN_SET23) RTMR Mask */
#define ECIA_EN_SET23_RTMR(value)             (ECIA_EN_SET23_RTMR_Msk & (_UINT32_(value) << ECIA_EN_SET23_RTMR_Pos)) /* Assignment of value for RTMR in the ECIA_EN_SET23 register */
#define ECIA_EN_SET23_SWI0_Pos                _UINT32_(11)                                         /* (ECIA_EN_SET23) SWI0 Position */
#define ECIA_EN_SET23_SWI0_Msk                (_UINT32_(0x1) << ECIA_EN_SET23_SWI0_Pos)            /* (ECIA_EN_SET23) SWI0 Mask */
#define ECIA_EN_SET23_SWI0(value)             (ECIA_EN_SET23_SWI0_Msk & (_UINT32_(value) << ECIA_EN_SET23_SWI0_Pos)) /* Assignment of value for SWI0 in the ECIA_EN_SET23 register */
#define ECIA_EN_SET23_SWI1_Pos                _UINT32_(12)                                         /* (ECIA_EN_SET23) SWI1 Position */
#define ECIA_EN_SET23_SWI1_Msk                (_UINT32_(0x1) << ECIA_EN_SET23_SWI1_Pos)            /* (ECIA_EN_SET23) SWI1 Mask */
#define ECIA_EN_SET23_SWI1(value)             (ECIA_EN_SET23_SWI1_Msk & (_UINT32_(value) << ECIA_EN_SET23_SWI1_Pos)) /* Assignment of value for SWI1 in the ECIA_EN_SET23 register */
#define ECIA_EN_SET23_SWI2_Pos                _UINT32_(13)                                         /* (ECIA_EN_SET23) SWI2 Position */
#define ECIA_EN_SET23_SWI2_Msk                (_UINT32_(0x1) << ECIA_EN_SET23_SWI2_Pos)            /* (ECIA_EN_SET23) SWI2 Mask */
#define ECIA_EN_SET23_SWI2(value)             (ECIA_EN_SET23_SWI2_Msk & (_UINT32_(value) << ECIA_EN_SET23_SWI2_Pos)) /* Assignment of value for SWI2 in the ECIA_EN_SET23 register */
#define ECIA_EN_SET23_SWI3_Pos                _UINT32_(14)                                         /* (ECIA_EN_SET23) SWI3 Position */
#define ECIA_EN_SET23_SWI3_Msk                (_UINT32_(0x1) << ECIA_EN_SET23_SWI3_Pos)            /* (ECIA_EN_SET23) SWI3 Mask */
#define ECIA_EN_SET23_SWI3(value)             (ECIA_EN_SET23_SWI3_Msk & (_UINT32_(value) << ECIA_EN_SET23_SWI3_Pos)) /* Assignment of value for SWI3 in the ECIA_EN_SET23 register */
#define ECIA_EN_SET23_HTMR0_Pos               _UINT32_(16)                                         /* (ECIA_EN_SET23) HTMR0 Position */
#define ECIA_EN_SET23_HTMR0_Msk               (_UINT32_(0x1) << ECIA_EN_SET23_HTMR0_Pos)           /* (ECIA_EN_SET23) HTMR0 Mask */
#define ECIA_EN_SET23_HTMR0(value)            (ECIA_EN_SET23_HTMR0_Msk & (_UINT32_(value) << ECIA_EN_SET23_HTMR0_Pos)) /* Assignment of value for HTMR0 in the ECIA_EN_SET23 register */
#define ECIA_EN_SET23_HTMR1_Pos               _UINT32_(17)                                         /* (ECIA_EN_SET23) HTMR1 Position */
#define ECIA_EN_SET23_HTMR1_Msk               (_UINT32_(0x1) << ECIA_EN_SET23_HTMR1_Pos)           /* (ECIA_EN_SET23) HTMR1 Mask */
#define ECIA_EN_SET23_HTMR1(value)            (ECIA_EN_SET23_HTMR1_Msk & (_UINT32_(value) << ECIA_EN_SET23_HTMR1_Pos)) /* Assignment of value for HTMR1 in the ECIA_EN_SET23 register */
#define ECIA_EN_SET23_Msk                     _UINT32_(0x00037FFF)                                 /* (ECIA_EN_SET23) Register Mask  */

#define ECIA_EN_SET23_TIMER16__Pos            _UINT32_(0)                                          /* (ECIA_EN_SET23 Position) TIMERx6_x */
#define ECIA_EN_SET23_TIMER16__Msk            (_UINT32_(0xF) << ECIA_EN_SET23_TIMER16__Pos)        /* (ECIA_EN_SET23 Mask) TIMER16_ */
#define ECIA_EN_SET23_TIMER16_(value)         (ECIA_EN_SET23_TIMER16__Msk & (_UINT32_(value) << ECIA_EN_SET23_TIMER16__Pos)) 
#define ECIA_EN_SET23_TIMER32__Pos            _UINT32_(4)                                          /* (ECIA_EN_SET23 Position) TIMER32_x */
#define ECIA_EN_SET23_TIMER32__Msk            (_UINT32_(0x3) << ECIA_EN_SET23_TIMER32__Pos)        /* (ECIA_EN_SET23 Mask) TIMER32_ */
#define ECIA_EN_SET23_TIMER32_(value)         (ECIA_EN_SET23_TIMER32__Msk & (_UINT32_(value) << ECIA_EN_SET23_TIMER32__Pos)) 
#define ECIA_EN_SET23_CNTR_TMR__Pos           _UINT32_(6)                                          /* (ECIA_EN_SET23 Position) Counter_Timer_x */
#define ECIA_EN_SET23_CNTR_TMR__Msk           (_UINT32_(0xF) << ECIA_EN_SET23_CNTR_TMR__Pos)       /* (ECIA_EN_SET23 Mask) CNTR_TMR_ */
#define ECIA_EN_SET23_CNTR_TMR_(value)        (ECIA_EN_SET23_CNTR_TMR__Msk & (_UINT32_(value) << ECIA_EN_SET23_CNTR_TMR__Pos)) 
#define ECIA_EN_SET23_SWI_Pos                 _UINT32_(11)                                         /* (ECIA_EN_SET23 Position) SWIx */
#define ECIA_EN_SET23_SWI_Msk                 (_UINT32_(0xF) << ECIA_EN_SET23_SWI_Pos)             /* (ECIA_EN_SET23 Mask) SWI */
#define ECIA_EN_SET23_SWI(value)              (ECIA_EN_SET23_SWI_Msk & (_UINT32_(value) << ECIA_EN_SET23_SWI_Pos)) 
#define ECIA_EN_SET23_HTMR_Pos                _UINT32_(16)                                         /* (ECIA_EN_SET23 Position) HTMRx */
#define ECIA_EN_SET23_HTMR_Msk                (_UINT32_(0x3) << ECIA_EN_SET23_HTMR_Pos)            /* (ECIA_EN_SET23 Mask) HTMR */
#define ECIA_EN_SET23_HTMR(value)             (ECIA_EN_SET23_HTMR_Msk & (_UINT32_(value) << ECIA_EN_SET23_HTMR_Pos)) 

/* -------- ECIA_RESULT23 : (ECIA Offset: 0x134) ( R/ 32) GIRQ23 RESULT -------- */
#define ECIA_RESULT23_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_RESULT23) GIRQ23 RESULT  Reset Value */

#define ECIA_RESULT23_TIMER16_0_Pos           _UINT32_(0)                                          /* (ECIA_RESULT23) TIMER16_0 Position */
#define ECIA_RESULT23_TIMER16_0_Msk           (_UINT32_(0x1) << ECIA_RESULT23_TIMER16_0_Pos)       /* (ECIA_RESULT23) TIMER16_0 Mask */
#define ECIA_RESULT23_TIMER16_0(value)        (ECIA_RESULT23_TIMER16_0_Msk & (_UINT32_(value) << ECIA_RESULT23_TIMER16_0_Pos)) /* Assignment of value for TIMER16_0 in the ECIA_RESULT23 register */
#define ECIA_RESULT23_TIMER16_1_Pos           _UINT32_(1)                                          /* (ECIA_RESULT23) TIMER16_1 Position */
#define ECIA_RESULT23_TIMER16_1_Msk           (_UINT32_(0x1) << ECIA_RESULT23_TIMER16_1_Pos)       /* (ECIA_RESULT23) TIMER16_1 Mask */
#define ECIA_RESULT23_TIMER16_1(value)        (ECIA_RESULT23_TIMER16_1_Msk & (_UINT32_(value) << ECIA_RESULT23_TIMER16_1_Pos)) /* Assignment of value for TIMER16_1 in the ECIA_RESULT23 register */
#define ECIA_RESULT23_TIMER16_2_Pos           _UINT32_(2)                                          /* (ECIA_RESULT23) TIMER16_2 Position */
#define ECIA_RESULT23_TIMER16_2_Msk           (_UINT32_(0x1) << ECIA_RESULT23_TIMER16_2_Pos)       /* (ECIA_RESULT23) TIMER16_2 Mask */
#define ECIA_RESULT23_TIMER16_2(value)        (ECIA_RESULT23_TIMER16_2_Msk & (_UINT32_(value) << ECIA_RESULT23_TIMER16_2_Pos)) /* Assignment of value for TIMER16_2 in the ECIA_RESULT23 register */
#define ECIA_RESULT23_TIMER16_8_Pos           _UINT32_(3)                                          /* (ECIA_RESULT23) TIMER16_8 Position */
#define ECIA_RESULT23_TIMER16_8_Msk           (_UINT32_(0x1) << ECIA_RESULT23_TIMER16_8_Pos)       /* (ECIA_RESULT23) TIMER16_8 Mask */
#define ECIA_RESULT23_TIMER16_8(value)        (ECIA_RESULT23_TIMER16_8_Msk & (_UINT32_(value) << ECIA_RESULT23_TIMER16_8_Pos)) /* Assignment of value for TIMER16_8 in the ECIA_RESULT23 register */
#define ECIA_RESULT23_TIMER32_0_Pos           _UINT32_(4)                                          /* (ECIA_RESULT23) TIMER32_0 Position */
#define ECIA_RESULT23_TIMER32_0_Msk           (_UINT32_(0x1) << ECIA_RESULT23_TIMER32_0_Pos)       /* (ECIA_RESULT23) TIMER32_0 Mask */
#define ECIA_RESULT23_TIMER32_0(value)        (ECIA_RESULT23_TIMER32_0_Msk & (_UINT32_(value) << ECIA_RESULT23_TIMER32_0_Pos)) /* Assignment of value for TIMER32_0 in the ECIA_RESULT23 register */
#define ECIA_RESULT23_TIMER32_1_Pos           _UINT32_(5)                                          /* (ECIA_RESULT23) TIMER32_1 Position */
#define ECIA_RESULT23_TIMER32_1_Msk           (_UINT32_(0x1) << ECIA_RESULT23_TIMER32_1_Pos)       /* (ECIA_RESULT23) TIMER32_1 Mask */
#define ECIA_RESULT23_TIMER32_1(value)        (ECIA_RESULT23_TIMER32_1_Msk & (_UINT32_(value) << ECIA_RESULT23_TIMER32_1_Pos)) /* Assignment of value for TIMER32_1 in the ECIA_RESULT23 register */
#define ECIA_RESULT23_CNTR_TMR_0_Pos          _UINT32_(6)                                          /* (ECIA_RESULT23) Counter_Timer_0 Position */
#define ECIA_RESULT23_CNTR_TMR_0_Msk          (_UINT32_(0x1) << ECIA_RESULT23_CNTR_TMR_0_Pos)      /* (ECIA_RESULT23) Counter_Timer_0 Mask */
#define ECIA_RESULT23_CNTR_TMR_0(value)       (ECIA_RESULT23_CNTR_TMR_0_Msk & (_UINT32_(value) << ECIA_RESULT23_CNTR_TMR_0_Pos)) /* Assignment of value for CNTR_TMR_0 in the ECIA_RESULT23 register */
#define ECIA_RESULT23_CNTR_TMR_1_Pos          _UINT32_(7)                                          /* (ECIA_RESULT23) Counter_Timer_1 Position */
#define ECIA_RESULT23_CNTR_TMR_1_Msk          (_UINT32_(0x1) << ECIA_RESULT23_CNTR_TMR_1_Pos)      /* (ECIA_RESULT23) Counter_Timer_1 Mask */
#define ECIA_RESULT23_CNTR_TMR_1(value)       (ECIA_RESULT23_CNTR_TMR_1_Msk & (_UINT32_(value) << ECIA_RESULT23_CNTR_TMR_1_Pos)) /* Assignment of value for CNTR_TMR_1 in the ECIA_RESULT23 register */
#define ECIA_RESULT23_CNTR_TMR_2_Pos          _UINT32_(8)                                          /* (ECIA_RESULT23) Counter_Timer_2 Position */
#define ECIA_RESULT23_CNTR_TMR_2_Msk          (_UINT32_(0x1) << ECIA_RESULT23_CNTR_TMR_2_Pos)      /* (ECIA_RESULT23) Counter_Timer_2 Mask */
#define ECIA_RESULT23_CNTR_TMR_2(value)       (ECIA_RESULT23_CNTR_TMR_2_Msk & (_UINT32_(value) << ECIA_RESULT23_CNTR_TMR_2_Pos)) /* Assignment of value for CNTR_TMR_2 in the ECIA_RESULT23 register */
#define ECIA_RESULT23_CNTR_TMR_3_Pos          _UINT32_(9)                                          /* (ECIA_RESULT23) Counter_Timer_3 Position */
#define ECIA_RESULT23_CNTR_TMR_3_Msk          (_UINT32_(0x1) << ECIA_RESULT23_CNTR_TMR_3_Pos)      /* (ECIA_RESULT23) Counter_Timer_3 Mask */
#define ECIA_RESULT23_CNTR_TMR_3(value)       (ECIA_RESULT23_CNTR_TMR_3_Msk & (_UINT32_(value) << ECIA_RESULT23_CNTR_TMR_3_Pos)) /* Assignment of value for CNTR_TMR_3 in the ECIA_RESULT23 register */
#define ECIA_RESULT23_RTMR_Pos                _UINT32_(10)                                         /* (ECIA_RESULT23) RTMR Position */
#define ECIA_RESULT23_RTMR_Msk                (_UINT32_(0x1) << ECIA_RESULT23_RTMR_Pos)            /* (ECIA_RESULT23) RTMR Mask */
#define ECIA_RESULT23_RTMR(value)             (ECIA_RESULT23_RTMR_Msk & (_UINT32_(value) << ECIA_RESULT23_RTMR_Pos)) /* Assignment of value for RTMR in the ECIA_RESULT23 register */
#define ECIA_RESULT23_SWI0_Pos                _UINT32_(11)                                         /* (ECIA_RESULT23) SWI0 Position */
#define ECIA_RESULT23_SWI0_Msk                (_UINT32_(0x1) << ECIA_RESULT23_SWI0_Pos)            /* (ECIA_RESULT23) SWI0 Mask */
#define ECIA_RESULT23_SWI0(value)             (ECIA_RESULT23_SWI0_Msk & (_UINT32_(value) << ECIA_RESULT23_SWI0_Pos)) /* Assignment of value for SWI0 in the ECIA_RESULT23 register */
#define ECIA_RESULT23_SWI1_Pos                _UINT32_(12)                                         /* (ECIA_RESULT23) SWI1 Position */
#define ECIA_RESULT23_SWI1_Msk                (_UINT32_(0x1) << ECIA_RESULT23_SWI1_Pos)            /* (ECIA_RESULT23) SWI1 Mask */
#define ECIA_RESULT23_SWI1(value)             (ECIA_RESULT23_SWI1_Msk & (_UINT32_(value) << ECIA_RESULT23_SWI1_Pos)) /* Assignment of value for SWI1 in the ECIA_RESULT23 register */
#define ECIA_RESULT23_SWI2_Pos                _UINT32_(13)                                         /* (ECIA_RESULT23) SWI2 Position */
#define ECIA_RESULT23_SWI2_Msk                (_UINT32_(0x1) << ECIA_RESULT23_SWI2_Pos)            /* (ECIA_RESULT23) SWI2 Mask */
#define ECIA_RESULT23_SWI2(value)             (ECIA_RESULT23_SWI2_Msk & (_UINT32_(value) << ECIA_RESULT23_SWI2_Pos)) /* Assignment of value for SWI2 in the ECIA_RESULT23 register */
#define ECIA_RESULT23_SWI3_Pos                _UINT32_(14)                                         /* (ECIA_RESULT23) SWI3 Position */
#define ECIA_RESULT23_SWI3_Msk                (_UINT32_(0x1) << ECIA_RESULT23_SWI3_Pos)            /* (ECIA_RESULT23) SWI3 Mask */
#define ECIA_RESULT23_SWI3(value)             (ECIA_RESULT23_SWI3_Msk & (_UINT32_(value) << ECIA_RESULT23_SWI3_Pos)) /* Assignment of value for SWI3 in the ECIA_RESULT23 register */
#define ECIA_RESULT23_HTMR0_Pos               _UINT32_(16)                                         /* (ECIA_RESULT23) HTMR0 Position */
#define ECIA_RESULT23_HTMR0_Msk               (_UINT32_(0x1) << ECIA_RESULT23_HTMR0_Pos)           /* (ECIA_RESULT23) HTMR0 Mask */
#define ECIA_RESULT23_HTMR0(value)            (ECIA_RESULT23_HTMR0_Msk & (_UINT32_(value) << ECIA_RESULT23_HTMR0_Pos)) /* Assignment of value for HTMR0 in the ECIA_RESULT23 register */
#define ECIA_RESULT23_HTMR1_Pos               _UINT32_(17)                                         /* (ECIA_RESULT23) HTMR1 Position */
#define ECIA_RESULT23_HTMR1_Msk               (_UINT32_(0x1) << ECIA_RESULT23_HTMR1_Pos)           /* (ECIA_RESULT23) HTMR1 Mask */
#define ECIA_RESULT23_HTMR1(value)            (ECIA_RESULT23_HTMR1_Msk & (_UINT32_(value) << ECIA_RESULT23_HTMR1_Pos)) /* Assignment of value for HTMR1 in the ECIA_RESULT23 register */
#define ECIA_RESULT23_Msk                     _UINT32_(0x00037FFF)                                 /* (ECIA_RESULT23) Register Mask  */

#define ECIA_RESULT23_TIMER16__Pos            _UINT32_(0)                                          /* (ECIA_RESULT23 Position) TIMERx6_x */
#define ECIA_RESULT23_TIMER16__Msk            (_UINT32_(0xF) << ECIA_RESULT23_TIMER16__Pos)        /* (ECIA_RESULT23 Mask) TIMER16_ */
#define ECIA_RESULT23_TIMER16_(value)         (ECIA_RESULT23_TIMER16__Msk & (_UINT32_(value) << ECIA_RESULT23_TIMER16__Pos)) 
#define ECIA_RESULT23_TIMER32__Pos            _UINT32_(4)                                          /* (ECIA_RESULT23 Position) TIMER32_x */
#define ECIA_RESULT23_TIMER32__Msk            (_UINT32_(0x3) << ECIA_RESULT23_TIMER32__Pos)        /* (ECIA_RESULT23 Mask) TIMER32_ */
#define ECIA_RESULT23_TIMER32_(value)         (ECIA_RESULT23_TIMER32__Msk & (_UINT32_(value) << ECIA_RESULT23_TIMER32__Pos)) 
#define ECIA_RESULT23_CNTR_TMR__Pos           _UINT32_(6)                                          /* (ECIA_RESULT23 Position) Counter_Timer_x */
#define ECIA_RESULT23_CNTR_TMR__Msk           (_UINT32_(0xF) << ECIA_RESULT23_CNTR_TMR__Pos)       /* (ECIA_RESULT23 Mask) CNTR_TMR_ */
#define ECIA_RESULT23_CNTR_TMR_(value)        (ECIA_RESULT23_CNTR_TMR__Msk & (_UINT32_(value) << ECIA_RESULT23_CNTR_TMR__Pos)) 
#define ECIA_RESULT23_SWI_Pos                 _UINT32_(11)                                         /* (ECIA_RESULT23 Position) SWIx */
#define ECIA_RESULT23_SWI_Msk                 (_UINT32_(0xF) << ECIA_RESULT23_SWI_Pos)             /* (ECIA_RESULT23 Mask) SWI */
#define ECIA_RESULT23_SWI(value)              (ECIA_RESULT23_SWI_Msk & (_UINT32_(value) << ECIA_RESULT23_SWI_Pos)) 
#define ECIA_RESULT23_HTMR_Pos                _UINT32_(16)                                         /* (ECIA_RESULT23 Position) HTMRx */
#define ECIA_RESULT23_HTMR_Msk                (_UINT32_(0x3) << ECIA_RESULT23_HTMR_Pos)            /* (ECIA_RESULT23 Mask) HTMR */
#define ECIA_RESULT23_HTMR(value)             (ECIA_RESULT23_HTMR_Msk & (_UINT32_(value) << ECIA_RESULT23_HTMR_Pos)) 

/* -------- ECIA_EN_CLR23 : (ECIA Offset: 0x138) (R/W 32) GIRQ23 ENABLE CLEAR -------- */
#define ECIA_EN_CLR23_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_CLR23) GIRQ23 ENABLE CLEAR  Reset Value */

#define ECIA_EN_CLR23_TIMER16_0_Pos           _UINT32_(0)                                          /* (ECIA_EN_CLR23) TIMER16_0 Position */
#define ECIA_EN_CLR23_TIMER16_0_Msk           (_UINT32_(0x1) << ECIA_EN_CLR23_TIMER16_0_Pos)       /* (ECIA_EN_CLR23) TIMER16_0 Mask */
#define ECIA_EN_CLR23_TIMER16_0(value)        (ECIA_EN_CLR23_TIMER16_0_Msk & (_UINT32_(value) << ECIA_EN_CLR23_TIMER16_0_Pos)) /* Assignment of value for TIMER16_0 in the ECIA_EN_CLR23 register */
#define ECIA_EN_CLR23_TIMER16_1_Pos           _UINT32_(1)                                          /* (ECIA_EN_CLR23) TIMER16_1 Position */
#define ECIA_EN_CLR23_TIMER16_1_Msk           (_UINT32_(0x1) << ECIA_EN_CLR23_TIMER16_1_Pos)       /* (ECIA_EN_CLR23) TIMER16_1 Mask */
#define ECIA_EN_CLR23_TIMER16_1(value)        (ECIA_EN_CLR23_TIMER16_1_Msk & (_UINT32_(value) << ECIA_EN_CLR23_TIMER16_1_Pos)) /* Assignment of value for TIMER16_1 in the ECIA_EN_CLR23 register */
#define ECIA_EN_CLR23_TIMER16_2_Pos           _UINT32_(2)                                          /* (ECIA_EN_CLR23) TIMER16_2 Position */
#define ECIA_EN_CLR23_TIMER16_2_Msk           (_UINT32_(0x1) << ECIA_EN_CLR23_TIMER16_2_Pos)       /* (ECIA_EN_CLR23) TIMER16_2 Mask */
#define ECIA_EN_CLR23_TIMER16_2(value)        (ECIA_EN_CLR23_TIMER16_2_Msk & (_UINT32_(value) << ECIA_EN_CLR23_TIMER16_2_Pos)) /* Assignment of value for TIMER16_2 in the ECIA_EN_CLR23 register */
#define ECIA_EN_CLR23_TIMER16_8_Pos           _UINT32_(3)                                          /* (ECIA_EN_CLR23) TIMER16_8 Position */
#define ECIA_EN_CLR23_TIMER16_8_Msk           (_UINT32_(0x1) << ECIA_EN_CLR23_TIMER16_8_Pos)       /* (ECIA_EN_CLR23) TIMER16_8 Mask */
#define ECIA_EN_CLR23_TIMER16_8(value)        (ECIA_EN_CLR23_TIMER16_8_Msk & (_UINT32_(value) << ECIA_EN_CLR23_TIMER16_8_Pos)) /* Assignment of value for TIMER16_8 in the ECIA_EN_CLR23 register */
#define ECIA_EN_CLR23_TIMER32_0_Pos           _UINT32_(4)                                          /* (ECIA_EN_CLR23) TIMER32_0 Position */
#define ECIA_EN_CLR23_TIMER32_0_Msk           (_UINT32_(0x1) << ECIA_EN_CLR23_TIMER32_0_Pos)       /* (ECIA_EN_CLR23) TIMER32_0 Mask */
#define ECIA_EN_CLR23_TIMER32_0(value)        (ECIA_EN_CLR23_TIMER32_0_Msk & (_UINT32_(value) << ECIA_EN_CLR23_TIMER32_0_Pos)) /* Assignment of value for TIMER32_0 in the ECIA_EN_CLR23 register */
#define ECIA_EN_CLR23_TIMER32_1_Pos           _UINT32_(5)                                          /* (ECIA_EN_CLR23) TIMER32_1 Position */
#define ECIA_EN_CLR23_TIMER32_1_Msk           (_UINT32_(0x1) << ECIA_EN_CLR23_TIMER32_1_Pos)       /* (ECIA_EN_CLR23) TIMER32_1 Mask */
#define ECIA_EN_CLR23_TIMER32_1(value)        (ECIA_EN_CLR23_TIMER32_1_Msk & (_UINT32_(value) << ECIA_EN_CLR23_TIMER32_1_Pos)) /* Assignment of value for TIMER32_1 in the ECIA_EN_CLR23 register */
#define ECIA_EN_CLR23_CNTR_TMR_0_Pos          _UINT32_(6)                                          /* (ECIA_EN_CLR23) Counter_Timer_0 Position */
#define ECIA_EN_CLR23_CNTR_TMR_0_Msk          (_UINT32_(0x1) << ECIA_EN_CLR23_CNTR_TMR_0_Pos)      /* (ECIA_EN_CLR23) Counter_Timer_0 Mask */
#define ECIA_EN_CLR23_CNTR_TMR_0(value)       (ECIA_EN_CLR23_CNTR_TMR_0_Msk & (_UINT32_(value) << ECIA_EN_CLR23_CNTR_TMR_0_Pos)) /* Assignment of value for CNTR_TMR_0 in the ECIA_EN_CLR23 register */
#define ECIA_EN_CLR23_CNTR_TMR_1_Pos          _UINT32_(7)                                          /* (ECIA_EN_CLR23) Counter_Timer_1 Position */
#define ECIA_EN_CLR23_CNTR_TMR_1_Msk          (_UINT32_(0x1) << ECIA_EN_CLR23_CNTR_TMR_1_Pos)      /* (ECIA_EN_CLR23) Counter_Timer_1 Mask */
#define ECIA_EN_CLR23_CNTR_TMR_1(value)       (ECIA_EN_CLR23_CNTR_TMR_1_Msk & (_UINT32_(value) << ECIA_EN_CLR23_CNTR_TMR_1_Pos)) /* Assignment of value for CNTR_TMR_1 in the ECIA_EN_CLR23 register */
#define ECIA_EN_CLR23_CNTR_TMR_2_Pos          _UINT32_(8)                                          /* (ECIA_EN_CLR23) Counter_Timer_2 Position */
#define ECIA_EN_CLR23_CNTR_TMR_2_Msk          (_UINT32_(0x1) << ECIA_EN_CLR23_CNTR_TMR_2_Pos)      /* (ECIA_EN_CLR23) Counter_Timer_2 Mask */
#define ECIA_EN_CLR23_CNTR_TMR_2(value)       (ECIA_EN_CLR23_CNTR_TMR_2_Msk & (_UINT32_(value) << ECIA_EN_CLR23_CNTR_TMR_2_Pos)) /* Assignment of value for CNTR_TMR_2 in the ECIA_EN_CLR23 register */
#define ECIA_EN_CLR23_CNTR_TMR_3_Pos          _UINT32_(9)                                          /* (ECIA_EN_CLR23) Counter_Timer_3 Position */
#define ECIA_EN_CLR23_CNTR_TMR_3_Msk          (_UINT32_(0x1) << ECIA_EN_CLR23_CNTR_TMR_3_Pos)      /* (ECIA_EN_CLR23) Counter_Timer_3 Mask */
#define ECIA_EN_CLR23_CNTR_TMR_3(value)       (ECIA_EN_CLR23_CNTR_TMR_3_Msk & (_UINT32_(value) << ECIA_EN_CLR23_CNTR_TMR_3_Pos)) /* Assignment of value for CNTR_TMR_3 in the ECIA_EN_CLR23 register */
#define ECIA_EN_CLR23_RTMR_Pos                _UINT32_(10)                                         /* (ECIA_EN_CLR23) RTMR Position */
#define ECIA_EN_CLR23_RTMR_Msk                (_UINT32_(0x1) << ECIA_EN_CLR23_RTMR_Pos)            /* (ECIA_EN_CLR23) RTMR Mask */
#define ECIA_EN_CLR23_RTMR(value)             (ECIA_EN_CLR23_RTMR_Msk & (_UINT32_(value) << ECIA_EN_CLR23_RTMR_Pos)) /* Assignment of value for RTMR in the ECIA_EN_CLR23 register */
#define ECIA_EN_CLR23_SWI0_Pos                _UINT32_(11)                                         /* (ECIA_EN_CLR23) SWI0 Position */
#define ECIA_EN_CLR23_SWI0_Msk                (_UINT32_(0x1) << ECIA_EN_CLR23_SWI0_Pos)            /* (ECIA_EN_CLR23) SWI0 Mask */
#define ECIA_EN_CLR23_SWI0(value)             (ECIA_EN_CLR23_SWI0_Msk & (_UINT32_(value) << ECIA_EN_CLR23_SWI0_Pos)) /* Assignment of value for SWI0 in the ECIA_EN_CLR23 register */
#define ECIA_EN_CLR23_SWI1_Pos                _UINT32_(12)                                         /* (ECIA_EN_CLR23) SWI1 Position */
#define ECIA_EN_CLR23_SWI1_Msk                (_UINT32_(0x1) << ECIA_EN_CLR23_SWI1_Pos)            /* (ECIA_EN_CLR23) SWI1 Mask */
#define ECIA_EN_CLR23_SWI1(value)             (ECIA_EN_CLR23_SWI1_Msk & (_UINT32_(value) << ECIA_EN_CLR23_SWI1_Pos)) /* Assignment of value for SWI1 in the ECIA_EN_CLR23 register */
#define ECIA_EN_CLR23_SWI2_Pos                _UINT32_(13)                                         /* (ECIA_EN_CLR23) SWI2 Position */
#define ECIA_EN_CLR23_SWI2_Msk                (_UINT32_(0x1) << ECIA_EN_CLR23_SWI2_Pos)            /* (ECIA_EN_CLR23) SWI2 Mask */
#define ECIA_EN_CLR23_SWI2(value)             (ECIA_EN_CLR23_SWI2_Msk & (_UINT32_(value) << ECIA_EN_CLR23_SWI2_Pos)) /* Assignment of value for SWI2 in the ECIA_EN_CLR23 register */
#define ECIA_EN_CLR23_SWI3_Pos                _UINT32_(14)                                         /* (ECIA_EN_CLR23) SWI3 Position */
#define ECIA_EN_CLR23_SWI3_Msk                (_UINT32_(0x1) << ECIA_EN_CLR23_SWI3_Pos)            /* (ECIA_EN_CLR23) SWI3 Mask */
#define ECIA_EN_CLR23_SWI3(value)             (ECIA_EN_CLR23_SWI3_Msk & (_UINT32_(value) << ECIA_EN_CLR23_SWI3_Pos)) /* Assignment of value for SWI3 in the ECIA_EN_CLR23 register */
#define ECIA_EN_CLR23_HTMR0_Pos               _UINT32_(16)                                         /* (ECIA_EN_CLR23) HTMR0 Position */
#define ECIA_EN_CLR23_HTMR0_Msk               (_UINT32_(0x1) << ECIA_EN_CLR23_HTMR0_Pos)           /* (ECIA_EN_CLR23) HTMR0 Mask */
#define ECIA_EN_CLR23_HTMR0(value)            (ECIA_EN_CLR23_HTMR0_Msk & (_UINT32_(value) << ECIA_EN_CLR23_HTMR0_Pos)) /* Assignment of value for HTMR0 in the ECIA_EN_CLR23 register */
#define ECIA_EN_CLR23_HTMR1_Pos               _UINT32_(17)                                         /* (ECIA_EN_CLR23) HTMR1 Position */
#define ECIA_EN_CLR23_HTMR1_Msk               (_UINT32_(0x1) << ECIA_EN_CLR23_HTMR1_Pos)           /* (ECIA_EN_CLR23) HTMR1 Mask */
#define ECIA_EN_CLR23_HTMR1(value)            (ECIA_EN_CLR23_HTMR1_Msk & (_UINT32_(value) << ECIA_EN_CLR23_HTMR1_Pos)) /* Assignment of value for HTMR1 in the ECIA_EN_CLR23 register */
#define ECIA_EN_CLR23_Msk                     _UINT32_(0x00037FFF)                                 /* (ECIA_EN_CLR23) Register Mask  */

#define ECIA_EN_CLR23_TIMER16__Pos            _UINT32_(0)                                          /* (ECIA_EN_CLR23 Position) TIMERx6_x */
#define ECIA_EN_CLR23_TIMER16__Msk            (_UINT32_(0xF) << ECIA_EN_CLR23_TIMER16__Pos)        /* (ECIA_EN_CLR23 Mask) TIMER16_ */
#define ECIA_EN_CLR23_TIMER16_(value)         (ECIA_EN_CLR23_TIMER16__Msk & (_UINT32_(value) << ECIA_EN_CLR23_TIMER16__Pos)) 
#define ECIA_EN_CLR23_TIMER32__Pos            _UINT32_(4)                                          /* (ECIA_EN_CLR23 Position) TIMER32_x */
#define ECIA_EN_CLR23_TIMER32__Msk            (_UINT32_(0x3) << ECIA_EN_CLR23_TIMER32__Pos)        /* (ECIA_EN_CLR23 Mask) TIMER32_ */
#define ECIA_EN_CLR23_TIMER32_(value)         (ECIA_EN_CLR23_TIMER32__Msk & (_UINT32_(value) << ECIA_EN_CLR23_TIMER32__Pos)) 
#define ECIA_EN_CLR23_CNTR_TMR__Pos           _UINT32_(6)                                          /* (ECIA_EN_CLR23 Position) Counter_Timer_x */
#define ECIA_EN_CLR23_CNTR_TMR__Msk           (_UINT32_(0xF) << ECIA_EN_CLR23_CNTR_TMR__Pos)       /* (ECIA_EN_CLR23 Mask) CNTR_TMR_ */
#define ECIA_EN_CLR23_CNTR_TMR_(value)        (ECIA_EN_CLR23_CNTR_TMR__Msk & (_UINT32_(value) << ECIA_EN_CLR23_CNTR_TMR__Pos)) 
#define ECIA_EN_CLR23_SWI_Pos                 _UINT32_(11)                                         /* (ECIA_EN_CLR23 Position) SWIx */
#define ECIA_EN_CLR23_SWI_Msk                 (_UINT32_(0xF) << ECIA_EN_CLR23_SWI_Pos)             /* (ECIA_EN_CLR23 Mask) SWI */
#define ECIA_EN_CLR23_SWI(value)              (ECIA_EN_CLR23_SWI_Msk & (_UINT32_(value) << ECIA_EN_CLR23_SWI_Pos)) 
#define ECIA_EN_CLR23_HTMR_Pos                _UINT32_(16)                                         /* (ECIA_EN_CLR23 Position) HTMRx */
#define ECIA_EN_CLR23_HTMR_Msk                (_UINT32_(0x3) << ECIA_EN_CLR23_HTMR_Pos)            /* (ECIA_EN_CLR23 Mask) HTMR */
#define ECIA_EN_CLR23_HTMR(value)             (ECIA_EN_CLR23_HTMR_Msk & (_UINT32_(value) << ECIA_EN_CLR23_HTMR_Pos)) 

/* -------- ECIA_SRC24 : (ECIA Offset: 0x140) (R/W 32) GIRQ24 SOURCE -------- */
#define ECIA_SRC24_RESETVALUE                 _UINT32_(0x00)                                       /*  (ECIA_SRC24) GIRQ24 SOURCE  Reset Value */

#define ECIA_SRC24_MSVW00_SRC0_Pos            _UINT32_(0)                                          /* (ECIA_SRC24) M-to-S VW 00 SRC0 Interrupt Event Position */
#define ECIA_SRC24_MSVW00_SRC0_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW00_SRC0_Pos)        /* (ECIA_SRC24) M-to-S VW 00 SRC0 Interrupt Event Mask */
#define ECIA_SRC24_MSVW00_SRC0(value)         (ECIA_SRC24_MSVW00_SRC0_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW00_SRC0_Pos)) /* Assignment of value for MSVW00_SRC0 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW00_SRC1_Pos            _UINT32_(1)                                          /* (ECIA_SRC24) M-to-S VW 00 SRC1 Interrupt Event Position */
#define ECIA_SRC24_MSVW00_SRC1_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW00_SRC1_Pos)        /* (ECIA_SRC24) M-to-S VW 00 SRC1 Interrupt Event Mask */
#define ECIA_SRC24_MSVW00_SRC1(value)         (ECIA_SRC24_MSVW00_SRC1_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW00_SRC1_Pos)) /* Assignment of value for MSVW00_SRC1 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW00_SRC2_Pos            _UINT32_(2)                                          /* (ECIA_SRC24) M-to-S VW 00 SRC2 Interrupt Event Position */
#define ECIA_SRC24_MSVW00_SRC2_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW00_SRC2_Pos)        /* (ECIA_SRC24) M-to-S VW 00 SRC2 Interrupt Event Mask */
#define ECIA_SRC24_MSVW00_SRC2(value)         (ECIA_SRC24_MSVW00_SRC2_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW00_SRC2_Pos)) /* Assignment of value for MSVW00_SRC2 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW00_SRC3_Pos            _UINT32_(3)                                          /* (ECIA_SRC24) M-to-S VW 00 SRC3 Interrupt Event Position */
#define ECIA_SRC24_MSVW00_SRC3_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW00_SRC3_Pos)        /* (ECIA_SRC24) M-to-S VW 00 SRC3 Interrupt Event Mask */
#define ECIA_SRC24_MSVW00_SRC3(value)         (ECIA_SRC24_MSVW00_SRC3_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW00_SRC3_Pos)) /* Assignment of value for MSVW00_SRC3 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW01_SRC0_Pos            _UINT32_(4)                                          /* (ECIA_SRC24) M-to-S VW 01 SRC0 Interrupt Event Position */
#define ECIA_SRC24_MSVW01_SRC0_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW01_SRC0_Pos)        /* (ECIA_SRC24) M-to-S VW 01 SRC0 Interrupt Event Mask */
#define ECIA_SRC24_MSVW01_SRC0(value)         (ECIA_SRC24_MSVW01_SRC0_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW01_SRC0_Pos)) /* Assignment of value for MSVW01_SRC0 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW01_SRC1_Pos            _UINT32_(5)                                          /* (ECIA_SRC24) M-to-S VW 01 SRC1 Interrupt Event Position */
#define ECIA_SRC24_MSVW01_SRC1_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW01_SRC1_Pos)        /* (ECIA_SRC24) M-to-S VW 01 SRC1 Interrupt Event Mask */
#define ECIA_SRC24_MSVW01_SRC1(value)         (ECIA_SRC24_MSVW01_SRC1_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW01_SRC1_Pos)) /* Assignment of value for MSVW01_SRC1 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW01_SRC2_Pos            _UINT32_(6)                                          /* (ECIA_SRC24) M-to-S VW 01 SRC2 Interrupt Event Position */
#define ECIA_SRC24_MSVW01_SRC2_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW01_SRC2_Pos)        /* (ECIA_SRC24) M-to-S VW 01 SRC2 Interrupt Event Mask */
#define ECIA_SRC24_MSVW01_SRC2(value)         (ECIA_SRC24_MSVW01_SRC2_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW01_SRC2_Pos)) /* Assignment of value for MSVW01_SRC2 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW01_SRC3_Pos            _UINT32_(7)                                          /* (ECIA_SRC24) M-to-S VW 01 SRC3 Interrupt Event Position */
#define ECIA_SRC24_MSVW01_SRC3_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW01_SRC3_Pos)        /* (ECIA_SRC24) M-to-S VW 01 SRC3 Interrupt Event Mask */
#define ECIA_SRC24_MSVW01_SRC3(value)         (ECIA_SRC24_MSVW01_SRC3_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW01_SRC3_Pos)) /* Assignment of value for MSVW01_SRC3 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW02_SRC0_Pos            _UINT32_(8)                                          /* (ECIA_SRC24) M-to-S VW 02 SRC0 Interrupt Event Position */
#define ECIA_SRC24_MSVW02_SRC0_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW02_SRC0_Pos)        /* (ECIA_SRC24) M-to-S VW 02 SRC0 Interrupt Event Mask */
#define ECIA_SRC24_MSVW02_SRC0(value)         (ECIA_SRC24_MSVW02_SRC0_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW02_SRC0_Pos)) /* Assignment of value for MSVW02_SRC0 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW02_SRC1_Pos            _UINT32_(9)                                          /* (ECIA_SRC24) M-to-S VW 02 SRC1 Interrupt Event Position */
#define ECIA_SRC24_MSVW02_SRC1_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW02_SRC1_Pos)        /* (ECIA_SRC24) M-to-S VW 02 SRC1 Interrupt Event Mask */
#define ECIA_SRC24_MSVW02_SRC1(value)         (ECIA_SRC24_MSVW02_SRC1_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW02_SRC1_Pos)) /* Assignment of value for MSVW02_SRC1 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW02_SRC2_Pos            _UINT32_(10)                                         /* (ECIA_SRC24) M-to-S VW 02 SRC2 Interrupt Event Position */
#define ECIA_SRC24_MSVW02_SRC2_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW02_SRC2_Pos)        /* (ECIA_SRC24) M-to-S VW 02 SRC2 Interrupt Event Mask */
#define ECIA_SRC24_MSVW02_SRC2(value)         (ECIA_SRC24_MSVW02_SRC2_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW02_SRC2_Pos)) /* Assignment of value for MSVW02_SRC2 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW02_SRC3_Pos            _UINT32_(11)                                         /* (ECIA_SRC24) M-to-S VW 02 SRC3 Interrupt Event Position */
#define ECIA_SRC24_MSVW02_SRC3_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW02_SRC3_Pos)        /* (ECIA_SRC24) M-to-S VW 02 SRC3 Interrupt Event Mask */
#define ECIA_SRC24_MSVW02_SRC3(value)         (ECIA_SRC24_MSVW02_SRC3_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW02_SRC3_Pos)) /* Assignment of value for MSVW02_SRC3 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW03_SRC0_Pos            _UINT32_(12)                                         /* (ECIA_SRC24) M-to-S VW 03 SRC0 Interrupt Event Position */
#define ECIA_SRC24_MSVW03_SRC0_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW03_SRC0_Pos)        /* (ECIA_SRC24) M-to-S VW 03 SRC0 Interrupt Event Mask */
#define ECIA_SRC24_MSVW03_SRC0(value)         (ECIA_SRC24_MSVW03_SRC0_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW03_SRC0_Pos)) /* Assignment of value for MSVW03_SRC0 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW03_SRC1_Pos            _UINT32_(13)                                         /* (ECIA_SRC24) M-to-S VW 03 SRC1 Interrupt Event Position */
#define ECIA_SRC24_MSVW03_SRC1_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW03_SRC1_Pos)        /* (ECIA_SRC24) M-to-S VW 03 SRC1 Interrupt Event Mask */
#define ECIA_SRC24_MSVW03_SRC1(value)         (ECIA_SRC24_MSVW03_SRC1_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW03_SRC1_Pos)) /* Assignment of value for MSVW03_SRC1 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW03_SRC2_Pos            _UINT32_(14)                                         /* (ECIA_SRC24) M-to-S VW 03 SRC2 Interrupt Event Position */
#define ECIA_SRC24_MSVW03_SRC2_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW03_SRC2_Pos)        /* (ECIA_SRC24) M-to-S VW 03 SRC2 Interrupt Event Mask */
#define ECIA_SRC24_MSVW03_SRC2(value)         (ECIA_SRC24_MSVW03_SRC2_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW03_SRC2_Pos)) /* Assignment of value for MSVW03_SRC2 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW03_SRC3_Pos            _UINT32_(15)                                         /* (ECIA_SRC24) M-to-S VW 03 SRC3 Interrupt Event Position */
#define ECIA_SRC24_MSVW03_SRC3_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW03_SRC3_Pos)        /* (ECIA_SRC24) M-to-S VW 03 SRC3 Interrupt Event Mask */
#define ECIA_SRC24_MSVW03_SRC3(value)         (ECIA_SRC24_MSVW03_SRC3_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW03_SRC3_Pos)) /* Assignment of value for MSVW03_SRC3 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW04_SRC0_Pos            _UINT32_(16)                                         /* (ECIA_SRC24) M-to-S VW 04 SRC0 Interrupt Event Position */
#define ECIA_SRC24_MSVW04_SRC0_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW04_SRC0_Pos)        /* (ECIA_SRC24) M-to-S VW 04 SRC0 Interrupt Event Mask */
#define ECIA_SRC24_MSVW04_SRC0(value)         (ECIA_SRC24_MSVW04_SRC0_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW04_SRC0_Pos)) /* Assignment of value for MSVW04_SRC0 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW04_SRC1_Pos            _UINT32_(17)                                         /* (ECIA_SRC24) M-to-S VW 04 SRC1 Interrupt Event Position */
#define ECIA_SRC24_MSVW04_SRC1_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW04_SRC1_Pos)        /* (ECIA_SRC24) M-to-S VW 04 SRC1 Interrupt Event Mask */
#define ECIA_SRC24_MSVW04_SRC1(value)         (ECIA_SRC24_MSVW04_SRC1_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW04_SRC1_Pos)) /* Assignment of value for MSVW04_SRC1 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW04_SRC2_Pos            _UINT32_(18)                                         /* (ECIA_SRC24) M-to-S VW 04 SRC2 Interrupt Event Position */
#define ECIA_SRC24_MSVW04_SRC2_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW04_SRC2_Pos)        /* (ECIA_SRC24) M-to-S VW 04 SRC2 Interrupt Event Mask */
#define ECIA_SRC24_MSVW04_SRC2(value)         (ECIA_SRC24_MSVW04_SRC2_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW04_SRC2_Pos)) /* Assignment of value for MSVW04_SRC2 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW04_SRC3_Pos            _UINT32_(19)                                         /* (ECIA_SRC24) M-to-S VW 04 SRC3 Interrupt Event Position */
#define ECIA_SRC24_MSVW04_SRC3_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW04_SRC3_Pos)        /* (ECIA_SRC24) M-to-S VW 04 SRC3 Interrupt Event Mask */
#define ECIA_SRC24_MSVW04_SRC3(value)         (ECIA_SRC24_MSVW04_SRC3_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW04_SRC3_Pos)) /* Assignment of value for MSVW04_SRC3 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW05_SRC0_Pos            _UINT32_(20)                                         /* (ECIA_SRC24) M-to-S VW 05 SRC0 Interrupt Event Position */
#define ECIA_SRC24_MSVW05_SRC0_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW05_SRC0_Pos)        /* (ECIA_SRC24) M-to-S VW 05 SRC0 Interrupt Event Mask */
#define ECIA_SRC24_MSVW05_SRC0(value)         (ECIA_SRC24_MSVW05_SRC0_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW05_SRC0_Pos)) /* Assignment of value for MSVW05_SRC0 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW05_SRC1_Pos            _UINT32_(21)                                         /* (ECIA_SRC24) M-to-S VW 05 SRC1 Interrupt Event Position */
#define ECIA_SRC24_MSVW05_SRC1_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW05_SRC1_Pos)        /* (ECIA_SRC24) M-to-S VW 05 SRC1 Interrupt Event Mask */
#define ECIA_SRC24_MSVW05_SRC1(value)         (ECIA_SRC24_MSVW05_SRC1_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW05_SRC1_Pos)) /* Assignment of value for MSVW05_SRC1 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW05_SRC2_Pos            _UINT32_(22)                                         /* (ECIA_SRC24) M-to-S VW 05 SRC2 Interrupt Event Position */
#define ECIA_SRC24_MSVW05_SRC2_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW05_SRC2_Pos)        /* (ECIA_SRC24) M-to-S VW 05 SRC2 Interrupt Event Mask */
#define ECIA_SRC24_MSVW05_SRC2(value)         (ECIA_SRC24_MSVW05_SRC2_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW05_SRC2_Pos)) /* Assignment of value for MSVW05_SRC2 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW05_SRC3_Pos            _UINT32_(23)                                         /* (ECIA_SRC24) M-to-S VW 05 SRC3 Interrupt Event Position */
#define ECIA_SRC24_MSVW05_SRC3_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW05_SRC3_Pos)        /* (ECIA_SRC24) M-to-S VW 05 SRC3 Interrupt Event Mask */
#define ECIA_SRC24_MSVW05_SRC3(value)         (ECIA_SRC24_MSVW05_SRC3_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW05_SRC3_Pos)) /* Assignment of value for MSVW05_SRC3 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW06_SRC0_Pos            _UINT32_(24)                                         /* (ECIA_SRC24) M-to-S VW 06 SRC0 Interrupt Event Position */
#define ECIA_SRC24_MSVW06_SRC0_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW06_SRC0_Pos)        /* (ECIA_SRC24) M-to-S VW 06 SRC0 Interrupt Event Mask */
#define ECIA_SRC24_MSVW06_SRC0(value)         (ECIA_SRC24_MSVW06_SRC0_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW06_SRC0_Pos)) /* Assignment of value for MSVW06_SRC0 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW06_SRC1_Pos            _UINT32_(25)                                         /* (ECIA_SRC24) M-to-S VW 06 SRC1 Interrupt Event Position */
#define ECIA_SRC24_MSVW06_SRC1_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW06_SRC1_Pos)        /* (ECIA_SRC24) M-to-S VW 06 SRC1 Interrupt Event Mask */
#define ECIA_SRC24_MSVW06_SRC1(value)         (ECIA_SRC24_MSVW06_SRC1_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW06_SRC1_Pos)) /* Assignment of value for MSVW06_SRC1 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW06_SRC2_Pos            _UINT32_(26)                                         /* (ECIA_SRC24) M-to-S VW 06 SRC2 Interrupt Event Position */
#define ECIA_SRC24_MSVW06_SRC2_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW06_SRC2_Pos)        /* (ECIA_SRC24) M-to-S VW 06 SRC2 Interrupt Event Mask */
#define ECIA_SRC24_MSVW06_SRC2(value)         (ECIA_SRC24_MSVW06_SRC2_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW06_SRC2_Pos)) /* Assignment of value for MSVW06_SRC2 in the ECIA_SRC24 register */
#define ECIA_SRC24_MSVW06_SRC3_Pos            _UINT32_(27)                                         /* (ECIA_SRC24) M-to-S VW 06 SRC3 Interrupt Event Position */
#define ECIA_SRC24_MSVW06_SRC3_Msk            (_UINT32_(0x1) << ECIA_SRC24_MSVW06_SRC3_Pos)        /* (ECIA_SRC24) M-to-S VW 06 SRC3 Interrupt Event Mask */
#define ECIA_SRC24_MSVW06_SRC3(value)         (ECIA_SRC24_MSVW06_SRC3_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW06_SRC3_Pos)) /* Assignment of value for MSVW06_SRC3 in the ECIA_SRC24 register */
#define ECIA_SRC24_Msk                        _UINT32_(0x0FFFFFFF)                                 /* (ECIA_SRC24) Register Mask  */

#define ECIA_SRC24_MSVW00_SRC_Pos             _UINT32_(0)                                          /* (ECIA_SRC24 Position) M-to-S VW xx SRCx Interrupt Event */
#define ECIA_SRC24_MSVW00_SRC_Msk             (_UINT32_(0xF) << ECIA_SRC24_MSVW00_SRC_Pos)         /* (ECIA_SRC24 Mask) MSVW00_SRC */
#define ECIA_SRC24_MSVW00_SRC(value)          (ECIA_SRC24_MSVW00_SRC_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW00_SRC_Pos)) 
#define ECIA_SRC24_MSVW01_SRC_Pos             _UINT32_(4)                                          /* (ECIA_SRC24 Position) M-to-S VW xx SRCx Interrupt Event */
#define ECIA_SRC24_MSVW01_SRC_Msk             (_UINT32_(0xF) << ECIA_SRC24_MSVW01_SRC_Pos)         /* (ECIA_SRC24 Mask) MSVW01_SRC */
#define ECIA_SRC24_MSVW01_SRC(value)          (ECIA_SRC24_MSVW01_SRC_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW01_SRC_Pos)) 
#define ECIA_SRC24_MSVW02_SRC_Pos             _UINT32_(8)                                          /* (ECIA_SRC24 Position) M-to-S VW x2 SRCx Interrupt Event */
#define ECIA_SRC24_MSVW02_SRC_Msk             (_UINT32_(0xF) << ECIA_SRC24_MSVW02_SRC_Pos)         /* (ECIA_SRC24 Mask) MSVW02_SRC */
#define ECIA_SRC24_MSVW02_SRC(value)          (ECIA_SRC24_MSVW02_SRC_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW02_SRC_Pos)) 
#define ECIA_SRC24_MSVW03_SRC_Pos             _UINT32_(12)                                         /* (ECIA_SRC24 Position) M-to-S VW x3 SRCx Interrupt Event */
#define ECIA_SRC24_MSVW03_SRC_Msk             (_UINT32_(0xF) << ECIA_SRC24_MSVW03_SRC_Pos)         /* (ECIA_SRC24 Mask) MSVW03_SRC */
#define ECIA_SRC24_MSVW03_SRC(value)          (ECIA_SRC24_MSVW03_SRC_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW03_SRC_Pos)) 
#define ECIA_SRC24_MSVW04_SRC_Pos             _UINT32_(16)                                         /* (ECIA_SRC24 Position) M-to-S VW x4 SRCx Interrupt Event */
#define ECIA_SRC24_MSVW04_SRC_Msk             (_UINT32_(0xF) << ECIA_SRC24_MSVW04_SRC_Pos)         /* (ECIA_SRC24 Mask) MSVW04_SRC */
#define ECIA_SRC24_MSVW04_SRC(value)          (ECIA_SRC24_MSVW04_SRC_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW04_SRC_Pos)) 
#define ECIA_SRC24_MSVW05_SRC_Pos             _UINT32_(20)                                         /* (ECIA_SRC24 Position) M-to-S VW x5 SRCx Interrupt Event */
#define ECIA_SRC24_MSVW05_SRC_Msk             (_UINT32_(0xF) << ECIA_SRC24_MSVW05_SRC_Pos)         /* (ECIA_SRC24 Mask) MSVW05_SRC */
#define ECIA_SRC24_MSVW05_SRC(value)          (ECIA_SRC24_MSVW05_SRC_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW05_SRC_Pos)) 
#define ECIA_SRC24_MSVW06_SRC_Pos             _UINT32_(24)                                         /* (ECIA_SRC24 Position) M-to-S VW x6 SRC3 Interrupt Event */
#define ECIA_SRC24_MSVW06_SRC_Msk             (_UINT32_(0xF) << ECIA_SRC24_MSVW06_SRC_Pos)         /* (ECIA_SRC24 Mask) MSVW06_SRC */
#define ECIA_SRC24_MSVW06_SRC(value)          (ECIA_SRC24_MSVW06_SRC_Msk & (_UINT32_(value) << ECIA_SRC24_MSVW06_SRC_Pos)) 

/* -------- ECIA_EN_SET24 : (ECIA Offset: 0x144) (R/W 32) GIRQ24 ENABLE SET -------- */
#define ECIA_EN_SET24_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_SET24) GIRQ24 ENABLE SET  Reset Value */

#define ECIA_EN_SET24_MSVW00_SRC0_Pos         _UINT32_(0)                                          /* (ECIA_EN_SET24) M-to-S VW 00 SRC0 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW00_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW00_SRC0_Pos)     /* (ECIA_EN_SET24) M-to-S VW 00 SRC0 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW00_SRC0(value)      (ECIA_EN_SET24_MSVW00_SRC0_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW00_SRC0_Pos)) /* Assignment of value for MSVW00_SRC0 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW00_SRC1_Pos         _UINT32_(1)                                          /* (ECIA_EN_SET24) M-to-S VW 00 SRC1 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW00_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW00_SRC1_Pos)     /* (ECIA_EN_SET24) M-to-S VW 00 SRC1 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW00_SRC1(value)      (ECIA_EN_SET24_MSVW00_SRC1_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW00_SRC1_Pos)) /* Assignment of value for MSVW00_SRC1 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW00_SRC2_Pos         _UINT32_(2)                                          /* (ECIA_EN_SET24) M-to-S VW 00 SRC2 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW00_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW00_SRC2_Pos)     /* (ECIA_EN_SET24) M-to-S VW 00 SRC2 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW00_SRC2(value)      (ECIA_EN_SET24_MSVW00_SRC2_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW00_SRC2_Pos)) /* Assignment of value for MSVW00_SRC2 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW00_SRC3_Pos         _UINT32_(3)                                          /* (ECIA_EN_SET24) M-to-S VW 00 SRC3 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW00_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW00_SRC3_Pos)     /* (ECIA_EN_SET24) M-to-S VW 00 SRC3 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW00_SRC3(value)      (ECIA_EN_SET24_MSVW00_SRC3_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW00_SRC3_Pos)) /* Assignment of value for MSVW00_SRC3 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW01_SRC0_Pos         _UINT32_(4)                                          /* (ECIA_EN_SET24) M-to-S VW 01 SRC0 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW01_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW01_SRC0_Pos)     /* (ECIA_EN_SET24) M-to-S VW 01 SRC0 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW01_SRC0(value)      (ECIA_EN_SET24_MSVW01_SRC0_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW01_SRC0_Pos)) /* Assignment of value for MSVW01_SRC0 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW01_SRC1_Pos         _UINT32_(5)                                          /* (ECIA_EN_SET24) M-to-S VW 01 SRC1 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW01_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW01_SRC1_Pos)     /* (ECIA_EN_SET24) M-to-S VW 01 SRC1 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW01_SRC1(value)      (ECIA_EN_SET24_MSVW01_SRC1_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW01_SRC1_Pos)) /* Assignment of value for MSVW01_SRC1 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW01_SRC2_Pos         _UINT32_(6)                                          /* (ECIA_EN_SET24) M-to-S VW 01 SRC2 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW01_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW01_SRC2_Pos)     /* (ECIA_EN_SET24) M-to-S VW 01 SRC2 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW01_SRC2(value)      (ECIA_EN_SET24_MSVW01_SRC2_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW01_SRC2_Pos)) /* Assignment of value for MSVW01_SRC2 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW01_SRC3_Pos         _UINT32_(7)                                          /* (ECIA_EN_SET24) M-to-S VW 01 SRC3 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW01_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW01_SRC3_Pos)     /* (ECIA_EN_SET24) M-to-S VW 01 SRC3 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW01_SRC3(value)      (ECIA_EN_SET24_MSVW01_SRC3_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW01_SRC3_Pos)) /* Assignment of value for MSVW01_SRC3 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW02_SRC0_Pos         _UINT32_(8)                                          /* (ECIA_EN_SET24) M-to-S VW 02 SRC0 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW02_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW02_SRC0_Pos)     /* (ECIA_EN_SET24) M-to-S VW 02 SRC0 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW02_SRC0(value)      (ECIA_EN_SET24_MSVW02_SRC0_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW02_SRC0_Pos)) /* Assignment of value for MSVW02_SRC0 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW02_SRC1_Pos         _UINT32_(9)                                          /* (ECIA_EN_SET24) M-to-S VW 02 SRC1 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW02_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW02_SRC1_Pos)     /* (ECIA_EN_SET24) M-to-S VW 02 SRC1 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW02_SRC1(value)      (ECIA_EN_SET24_MSVW02_SRC1_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW02_SRC1_Pos)) /* Assignment of value for MSVW02_SRC1 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW02_SRC2_Pos         _UINT32_(10)                                         /* (ECIA_EN_SET24) M-to-S VW 02 SRC2 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW02_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW02_SRC2_Pos)     /* (ECIA_EN_SET24) M-to-S VW 02 SRC2 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW02_SRC2(value)      (ECIA_EN_SET24_MSVW02_SRC2_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW02_SRC2_Pos)) /* Assignment of value for MSVW02_SRC2 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW02_SRC3_Pos         _UINT32_(11)                                         /* (ECIA_EN_SET24) M-to-S VW 02 SRC3 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW02_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW02_SRC3_Pos)     /* (ECIA_EN_SET24) M-to-S VW 02 SRC3 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW02_SRC3(value)      (ECIA_EN_SET24_MSVW02_SRC3_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW02_SRC3_Pos)) /* Assignment of value for MSVW02_SRC3 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW03_SRC0_Pos         _UINT32_(12)                                         /* (ECIA_EN_SET24) M-to-S VW 03 SRC0 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW03_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW03_SRC0_Pos)     /* (ECIA_EN_SET24) M-to-S VW 03 SRC0 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW03_SRC0(value)      (ECIA_EN_SET24_MSVW03_SRC0_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW03_SRC0_Pos)) /* Assignment of value for MSVW03_SRC0 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW03_SRC1_Pos         _UINT32_(13)                                         /* (ECIA_EN_SET24) M-to-S VW 03 SRC1 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW03_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW03_SRC1_Pos)     /* (ECIA_EN_SET24) M-to-S VW 03 SRC1 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW03_SRC1(value)      (ECIA_EN_SET24_MSVW03_SRC1_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW03_SRC1_Pos)) /* Assignment of value for MSVW03_SRC1 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW03_SRC2_Pos         _UINT32_(14)                                         /* (ECIA_EN_SET24) M-to-S VW 03 SRC2 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW03_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW03_SRC2_Pos)     /* (ECIA_EN_SET24) M-to-S VW 03 SRC2 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW03_SRC2(value)      (ECIA_EN_SET24_MSVW03_SRC2_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW03_SRC2_Pos)) /* Assignment of value for MSVW03_SRC2 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW03_SRC3_Pos         _UINT32_(15)                                         /* (ECIA_EN_SET24) M-to-S VW 03 SRC3 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW03_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW03_SRC3_Pos)     /* (ECIA_EN_SET24) M-to-S VW 03 SRC3 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW03_SRC3(value)      (ECIA_EN_SET24_MSVW03_SRC3_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW03_SRC3_Pos)) /* Assignment of value for MSVW03_SRC3 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW04_SRC0_Pos         _UINT32_(16)                                         /* (ECIA_EN_SET24) M-to-S VW 04 SRC0 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW04_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW04_SRC0_Pos)     /* (ECIA_EN_SET24) M-to-S VW 04 SRC0 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW04_SRC0(value)      (ECIA_EN_SET24_MSVW04_SRC0_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW04_SRC0_Pos)) /* Assignment of value for MSVW04_SRC0 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW04_SRC1_Pos         _UINT32_(17)                                         /* (ECIA_EN_SET24) M-to-S VW 04 SRC1 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW04_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW04_SRC1_Pos)     /* (ECIA_EN_SET24) M-to-S VW 04 SRC1 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW04_SRC1(value)      (ECIA_EN_SET24_MSVW04_SRC1_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW04_SRC1_Pos)) /* Assignment of value for MSVW04_SRC1 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW04_SRC2_Pos         _UINT32_(18)                                         /* (ECIA_EN_SET24) M-to-S VW 04 SRC2 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW04_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW04_SRC2_Pos)     /* (ECIA_EN_SET24) M-to-S VW 04 SRC2 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW04_SRC2(value)      (ECIA_EN_SET24_MSVW04_SRC2_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW04_SRC2_Pos)) /* Assignment of value for MSVW04_SRC2 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW04_SRC3_Pos         _UINT32_(19)                                         /* (ECIA_EN_SET24) M-to-S VW 04 SRC3 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW04_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW04_SRC3_Pos)     /* (ECIA_EN_SET24) M-to-S VW 04 SRC3 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW04_SRC3(value)      (ECIA_EN_SET24_MSVW04_SRC3_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW04_SRC3_Pos)) /* Assignment of value for MSVW04_SRC3 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW05_SRC0_Pos         _UINT32_(20)                                         /* (ECIA_EN_SET24) M-to-S VW 05 SRC0 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW05_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW05_SRC0_Pos)     /* (ECIA_EN_SET24) M-to-S VW 05 SRC0 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW05_SRC0(value)      (ECIA_EN_SET24_MSVW05_SRC0_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW05_SRC0_Pos)) /* Assignment of value for MSVW05_SRC0 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW05_SRC1_Pos         _UINT32_(21)                                         /* (ECIA_EN_SET24) M-to-S VW 05 SRC1 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW05_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW05_SRC1_Pos)     /* (ECIA_EN_SET24) M-to-S VW 05 SRC1 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW05_SRC1(value)      (ECIA_EN_SET24_MSVW05_SRC1_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW05_SRC1_Pos)) /* Assignment of value for MSVW05_SRC1 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW05_SRC2_Pos         _UINT32_(22)                                         /* (ECIA_EN_SET24) M-to-S VW 05 SRC2 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW05_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW05_SRC2_Pos)     /* (ECIA_EN_SET24) M-to-S VW 05 SRC2 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW05_SRC2(value)      (ECIA_EN_SET24_MSVW05_SRC2_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW05_SRC2_Pos)) /* Assignment of value for MSVW05_SRC2 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW05_SRC3_Pos         _UINT32_(23)                                         /* (ECIA_EN_SET24) M-to-S VW 05 SRC3 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW05_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW05_SRC3_Pos)     /* (ECIA_EN_SET24) M-to-S VW 05 SRC3 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW05_SRC3(value)      (ECIA_EN_SET24_MSVW05_SRC3_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW05_SRC3_Pos)) /* Assignment of value for MSVW05_SRC3 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW06_SRC0_Pos         _UINT32_(24)                                         /* (ECIA_EN_SET24) M-to-S VW 06 SRC0 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW06_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW06_SRC0_Pos)     /* (ECIA_EN_SET24) M-to-S VW 06 SRC0 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW06_SRC0(value)      (ECIA_EN_SET24_MSVW06_SRC0_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW06_SRC0_Pos)) /* Assignment of value for MSVW06_SRC0 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW06_SRC1_Pos         _UINT32_(25)                                         /* (ECIA_EN_SET24) M-to-S VW 06 SRC1 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW06_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW06_SRC1_Pos)     /* (ECIA_EN_SET24) M-to-S VW 06 SRC1 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW06_SRC1(value)      (ECIA_EN_SET24_MSVW06_SRC1_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW06_SRC1_Pos)) /* Assignment of value for MSVW06_SRC1 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW06_SRC2_Pos         _UINT32_(26)                                         /* (ECIA_EN_SET24) M-to-S VW 06 SRC2 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW06_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW06_SRC2_Pos)     /* (ECIA_EN_SET24) M-to-S VW 06 SRC2 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW06_SRC2(value)      (ECIA_EN_SET24_MSVW06_SRC2_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW06_SRC2_Pos)) /* Assignment of value for MSVW06_SRC2 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_MSVW06_SRC3_Pos         _UINT32_(27)                                         /* (ECIA_EN_SET24) M-to-S VW 06 SRC3 Interrupt Event Position */
#define ECIA_EN_SET24_MSVW06_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_SET24_MSVW06_SRC3_Pos)     /* (ECIA_EN_SET24) M-to-S VW 06 SRC3 Interrupt Event Mask */
#define ECIA_EN_SET24_MSVW06_SRC3(value)      (ECIA_EN_SET24_MSVW06_SRC3_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW06_SRC3_Pos)) /* Assignment of value for MSVW06_SRC3 in the ECIA_EN_SET24 register */
#define ECIA_EN_SET24_Msk                     _UINT32_(0x0FFFFFFF)                                 /* (ECIA_EN_SET24) Register Mask  */

#define ECIA_EN_SET24_MSVW00_SRC_Pos          _UINT32_(0)                                          /* (ECIA_EN_SET24 Position) M-to-S VW xx SRCx Interrupt Event */
#define ECIA_EN_SET24_MSVW00_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_SET24_MSVW00_SRC_Pos)      /* (ECIA_EN_SET24 Mask) MSVW00_SRC */
#define ECIA_EN_SET24_MSVW00_SRC(value)       (ECIA_EN_SET24_MSVW00_SRC_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW00_SRC_Pos)) 
#define ECIA_EN_SET24_MSVW01_SRC_Pos          _UINT32_(4)                                          /* (ECIA_EN_SET24 Position) M-to-S VW xx SRCx Interrupt Event */
#define ECIA_EN_SET24_MSVW01_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_SET24_MSVW01_SRC_Pos)      /* (ECIA_EN_SET24 Mask) MSVW01_SRC */
#define ECIA_EN_SET24_MSVW01_SRC(value)       (ECIA_EN_SET24_MSVW01_SRC_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW01_SRC_Pos)) 
#define ECIA_EN_SET24_MSVW02_SRC_Pos          _UINT32_(8)                                          /* (ECIA_EN_SET24 Position) M-to-S VW x2 SRCx Interrupt Event */
#define ECIA_EN_SET24_MSVW02_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_SET24_MSVW02_SRC_Pos)      /* (ECIA_EN_SET24 Mask) MSVW02_SRC */
#define ECIA_EN_SET24_MSVW02_SRC(value)       (ECIA_EN_SET24_MSVW02_SRC_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW02_SRC_Pos)) 
#define ECIA_EN_SET24_MSVW03_SRC_Pos          _UINT32_(12)                                         /* (ECIA_EN_SET24 Position) M-to-S VW x3 SRCx Interrupt Event */
#define ECIA_EN_SET24_MSVW03_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_SET24_MSVW03_SRC_Pos)      /* (ECIA_EN_SET24 Mask) MSVW03_SRC */
#define ECIA_EN_SET24_MSVW03_SRC(value)       (ECIA_EN_SET24_MSVW03_SRC_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW03_SRC_Pos)) 
#define ECIA_EN_SET24_MSVW04_SRC_Pos          _UINT32_(16)                                         /* (ECIA_EN_SET24 Position) M-to-S VW x4 SRCx Interrupt Event */
#define ECIA_EN_SET24_MSVW04_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_SET24_MSVW04_SRC_Pos)      /* (ECIA_EN_SET24 Mask) MSVW04_SRC */
#define ECIA_EN_SET24_MSVW04_SRC(value)       (ECIA_EN_SET24_MSVW04_SRC_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW04_SRC_Pos)) 
#define ECIA_EN_SET24_MSVW05_SRC_Pos          _UINT32_(20)                                         /* (ECIA_EN_SET24 Position) M-to-S VW x5 SRCx Interrupt Event */
#define ECIA_EN_SET24_MSVW05_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_SET24_MSVW05_SRC_Pos)      /* (ECIA_EN_SET24 Mask) MSVW05_SRC */
#define ECIA_EN_SET24_MSVW05_SRC(value)       (ECIA_EN_SET24_MSVW05_SRC_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW05_SRC_Pos)) 
#define ECIA_EN_SET24_MSVW06_SRC_Pos          _UINT32_(24)                                         /* (ECIA_EN_SET24 Position) M-to-S VW x6 SRC3 Interrupt Event */
#define ECIA_EN_SET24_MSVW06_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_SET24_MSVW06_SRC_Pos)      /* (ECIA_EN_SET24 Mask) MSVW06_SRC */
#define ECIA_EN_SET24_MSVW06_SRC(value)       (ECIA_EN_SET24_MSVW06_SRC_Msk & (_UINT32_(value) << ECIA_EN_SET24_MSVW06_SRC_Pos)) 

/* -------- ECIA_RESULT24 : (ECIA Offset: 0x148) ( R/ 32) GIRQ24 RESULT -------- */
#define ECIA_RESULT24_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_RESULT24) GIRQ24 RESULT  Reset Value */

#define ECIA_RESULT24_MSVW00_SRC0_Pos         _UINT32_(0)                                          /* (ECIA_RESULT24) M-to-S VW 00 SRC0 Interrupt Event Position */
#define ECIA_RESULT24_MSVW00_SRC0_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW00_SRC0_Pos)     /* (ECIA_RESULT24) M-to-S VW 00 SRC0 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW00_SRC0(value)      (ECIA_RESULT24_MSVW00_SRC0_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW00_SRC0_Pos)) /* Assignment of value for MSVW00_SRC0 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW00_SRC1_Pos         _UINT32_(1)                                          /* (ECIA_RESULT24) M-to-S VW 00 SRC1 Interrupt Event Position */
#define ECIA_RESULT24_MSVW00_SRC1_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW00_SRC1_Pos)     /* (ECIA_RESULT24) M-to-S VW 00 SRC1 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW00_SRC1(value)      (ECIA_RESULT24_MSVW00_SRC1_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW00_SRC1_Pos)) /* Assignment of value for MSVW00_SRC1 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW00_SRC2_Pos         _UINT32_(2)                                          /* (ECIA_RESULT24) M-to-S VW 00 SRC2 Interrupt Event Position */
#define ECIA_RESULT24_MSVW00_SRC2_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW00_SRC2_Pos)     /* (ECIA_RESULT24) M-to-S VW 00 SRC2 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW00_SRC2(value)      (ECIA_RESULT24_MSVW00_SRC2_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW00_SRC2_Pos)) /* Assignment of value for MSVW00_SRC2 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW00_SRC3_Pos         _UINT32_(3)                                          /* (ECIA_RESULT24) M-to-S VW 00 SRC3 Interrupt Event Position */
#define ECIA_RESULT24_MSVW00_SRC3_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW00_SRC3_Pos)     /* (ECIA_RESULT24) M-to-S VW 00 SRC3 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW00_SRC3(value)      (ECIA_RESULT24_MSVW00_SRC3_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW00_SRC3_Pos)) /* Assignment of value for MSVW00_SRC3 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW01_SRC0_Pos         _UINT32_(4)                                          /* (ECIA_RESULT24) M-to-S VW 01 SRC0 Interrupt Event Position */
#define ECIA_RESULT24_MSVW01_SRC0_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW01_SRC0_Pos)     /* (ECIA_RESULT24) M-to-S VW 01 SRC0 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW01_SRC0(value)      (ECIA_RESULT24_MSVW01_SRC0_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW01_SRC0_Pos)) /* Assignment of value for MSVW01_SRC0 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW01_SRC1_Pos         _UINT32_(5)                                          /* (ECIA_RESULT24) M-to-S VW 01 SRC1 Interrupt Event Position */
#define ECIA_RESULT24_MSVW01_SRC1_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW01_SRC1_Pos)     /* (ECIA_RESULT24) M-to-S VW 01 SRC1 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW01_SRC1(value)      (ECIA_RESULT24_MSVW01_SRC1_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW01_SRC1_Pos)) /* Assignment of value for MSVW01_SRC1 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW01_SRC2_Pos         _UINT32_(6)                                          /* (ECIA_RESULT24) M-to-S VW 01 SRC2 Interrupt Event Position */
#define ECIA_RESULT24_MSVW01_SRC2_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW01_SRC2_Pos)     /* (ECIA_RESULT24) M-to-S VW 01 SRC2 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW01_SRC2(value)      (ECIA_RESULT24_MSVW01_SRC2_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW01_SRC2_Pos)) /* Assignment of value for MSVW01_SRC2 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW01_SRC3_Pos         _UINT32_(7)                                          /* (ECIA_RESULT24) M-to-S VW 01 SRC3 Interrupt Event Position */
#define ECIA_RESULT24_MSVW01_SRC3_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW01_SRC3_Pos)     /* (ECIA_RESULT24) M-to-S VW 01 SRC3 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW01_SRC3(value)      (ECIA_RESULT24_MSVW01_SRC3_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW01_SRC3_Pos)) /* Assignment of value for MSVW01_SRC3 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW02_SRC0_Pos         _UINT32_(8)                                          /* (ECIA_RESULT24) M-to-S VW 02 SRC0 Interrupt Event Position */
#define ECIA_RESULT24_MSVW02_SRC0_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW02_SRC0_Pos)     /* (ECIA_RESULT24) M-to-S VW 02 SRC0 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW02_SRC0(value)      (ECIA_RESULT24_MSVW02_SRC0_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW02_SRC0_Pos)) /* Assignment of value for MSVW02_SRC0 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW02_SRC1_Pos         _UINT32_(9)                                          /* (ECIA_RESULT24) M-to-S VW 02 SRC1 Interrupt Event Position */
#define ECIA_RESULT24_MSVW02_SRC1_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW02_SRC1_Pos)     /* (ECIA_RESULT24) M-to-S VW 02 SRC1 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW02_SRC1(value)      (ECIA_RESULT24_MSVW02_SRC1_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW02_SRC1_Pos)) /* Assignment of value for MSVW02_SRC1 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW02_SRC2_Pos         _UINT32_(10)                                         /* (ECIA_RESULT24) M-to-S VW 02 SRC2 Interrupt Event Position */
#define ECIA_RESULT24_MSVW02_SRC2_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW02_SRC2_Pos)     /* (ECIA_RESULT24) M-to-S VW 02 SRC2 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW02_SRC2(value)      (ECIA_RESULT24_MSVW02_SRC2_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW02_SRC2_Pos)) /* Assignment of value for MSVW02_SRC2 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW02_SRC3_Pos         _UINT32_(11)                                         /* (ECIA_RESULT24) M-to-S VW 02 SRC3 Interrupt Event Position */
#define ECIA_RESULT24_MSVW02_SRC3_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW02_SRC3_Pos)     /* (ECIA_RESULT24) M-to-S VW 02 SRC3 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW02_SRC3(value)      (ECIA_RESULT24_MSVW02_SRC3_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW02_SRC3_Pos)) /* Assignment of value for MSVW02_SRC3 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW03_SRC0_Pos         _UINT32_(12)                                         /* (ECIA_RESULT24) M-to-S VW 03 SRC0 Interrupt Event Position */
#define ECIA_RESULT24_MSVW03_SRC0_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW03_SRC0_Pos)     /* (ECIA_RESULT24) M-to-S VW 03 SRC0 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW03_SRC0(value)      (ECIA_RESULT24_MSVW03_SRC0_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW03_SRC0_Pos)) /* Assignment of value for MSVW03_SRC0 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW03_SRC1_Pos         _UINT32_(13)                                         /* (ECIA_RESULT24) M-to-S VW 03 SRC1 Interrupt Event Position */
#define ECIA_RESULT24_MSVW03_SRC1_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW03_SRC1_Pos)     /* (ECIA_RESULT24) M-to-S VW 03 SRC1 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW03_SRC1(value)      (ECIA_RESULT24_MSVW03_SRC1_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW03_SRC1_Pos)) /* Assignment of value for MSVW03_SRC1 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW03_SRC2_Pos         _UINT32_(14)                                         /* (ECIA_RESULT24) M-to-S VW 03 SRC2 Interrupt Event Position */
#define ECIA_RESULT24_MSVW03_SRC2_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW03_SRC2_Pos)     /* (ECIA_RESULT24) M-to-S VW 03 SRC2 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW03_SRC2(value)      (ECIA_RESULT24_MSVW03_SRC2_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW03_SRC2_Pos)) /* Assignment of value for MSVW03_SRC2 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW03_SRC3_Pos         _UINT32_(15)                                         /* (ECIA_RESULT24) M-to-S VW 03 SRC3 Interrupt Event Position */
#define ECIA_RESULT24_MSVW03_SRC3_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW03_SRC3_Pos)     /* (ECIA_RESULT24) M-to-S VW 03 SRC3 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW03_SRC3(value)      (ECIA_RESULT24_MSVW03_SRC3_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW03_SRC3_Pos)) /* Assignment of value for MSVW03_SRC3 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW04_SRC0_Pos         _UINT32_(16)                                         /* (ECIA_RESULT24) M-to-S VW 04 SRC0 Interrupt Event Position */
#define ECIA_RESULT24_MSVW04_SRC0_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW04_SRC0_Pos)     /* (ECIA_RESULT24) M-to-S VW 04 SRC0 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW04_SRC0(value)      (ECIA_RESULT24_MSVW04_SRC0_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW04_SRC0_Pos)) /* Assignment of value for MSVW04_SRC0 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW04_SRC1_Pos         _UINT32_(17)                                         /* (ECIA_RESULT24) M-to-S VW 04 SRC1 Interrupt Event Position */
#define ECIA_RESULT24_MSVW04_SRC1_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW04_SRC1_Pos)     /* (ECIA_RESULT24) M-to-S VW 04 SRC1 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW04_SRC1(value)      (ECIA_RESULT24_MSVW04_SRC1_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW04_SRC1_Pos)) /* Assignment of value for MSVW04_SRC1 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW04_SRC2_Pos         _UINT32_(18)                                         /* (ECIA_RESULT24) M-to-S VW 04 SRC2 Interrupt Event Position */
#define ECIA_RESULT24_MSVW04_SRC2_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW04_SRC2_Pos)     /* (ECIA_RESULT24) M-to-S VW 04 SRC2 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW04_SRC2(value)      (ECIA_RESULT24_MSVW04_SRC2_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW04_SRC2_Pos)) /* Assignment of value for MSVW04_SRC2 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW04_SRC3_Pos         _UINT32_(19)                                         /* (ECIA_RESULT24) M-to-S VW 04 SRC3 Interrupt Event Position */
#define ECIA_RESULT24_MSVW04_SRC3_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW04_SRC3_Pos)     /* (ECIA_RESULT24) M-to-S VW 04 SRC3 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW04_SRC3(value)      (ECIA_RESULT24_MSVW04_SRC3_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW04_SRC3_Pos)) /* Assignment of value for MSVW04_SRC3 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW05_SRC0_Pos         _UINT32_(20)                                         /* (ECIA_RESULT24) M-to-S VW 05 SRC0 Interrupt Event Position */
#define ECIA_RESULT24_MSVW05_SRC0_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW05_SRC0_Pos)     /* (ECIA_RESULT24) M-to-S VW 05 SRC0 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW05_SRC0(value)      (ECIA_RESULT24_MSVW05_SRC0_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW05_SRC0_Pos)) /* Assignment of value for MSVW05_SRC0 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW05_SRC1_Pos         _UINT32_(21)                                         /* (ECIA_RESULT24) M-to-S VW 05 SRC1 Interrupt Event Position */
#define ECIA_RESULT24_MSVW05_SRC1_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW05_SRC1_Pos)     /* (ECIA_RESULT24) M-to-S VW 05 SRC1 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW05_SRC1(value)      (ECIA_RESULT24_MSVW05_SRC1_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW05_SRC1_Pos)) /* Assignment of value for MSVW05_SRC1 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW05_SRC2_Pos         _UINT32_(22)                                         /* (ECIA_RESULT24) M-to-S VW 05 SRC2 Interrupt Event Position */
#define ECIA_RESULT24_MSVW05_SRC2_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW05_SRC2_Pos)     /* (ECIA_RESULT24) M-to-S VW 05 SRC2 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW05_SRC2(value)      (ECIA_RESULT24_MSVW05_SRC2_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW05_SRC2_Pos)) /* Assignment of value for MSVW05_SRC2 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW05_SRC3_Pos         _UINT32_(23)                                         /* (ECIA_RESULT24) M-to-S VW 05 SRC3 Interrupt Event Position */
#define ECIA_RESULT24_MSVW05_SRC3_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW05_SRC3_Pos)     /* (ECIA_RESULT24) M-to-S VW 05 SRC3 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW05_SRC3(value)      (ECIA_RESULT24_MSVW05_SRC3_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW05_SRC3_Pos)) /* Assignment of value for MSVW05_SRC3 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW06_SRC0_Pos         _UINT32_(24)                                         /* (ECIA_RESULT24) M-to-S VW 06 SRC0 Interrupt Event Position */
#define ECIA_RESULT24_MSVW06_SRC0_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW06_SRC0_Pos)     /* (ECIA_RESULT24) M-to-S VW 06 SRC0 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW06_SRC0(value)      (ECIA_RESULT24_MSVW06_SRC0_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW06_SRC0_Pos)) /* Assignment of value for MSVW06_SRC0 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW06_SRC1_Pos         _UINT32_(25)                                         /* (ECIA_RESULT24) M-to-S VW 06 SRC1 Interrupt Event Position */
#define ECIA_RESULT24_MSVW06_SRC1_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW06_SRC1_Pos)     /* (ECIA_RESULT24) M-to-S VW 06 SRC1 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW06_SRC1(value)      (ECIA_RESULT24_MSVW06_SRC1_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW06_SRC1_Pos)) /* Assignment of value for MSVW06_SRC1 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW06_SRC2_Pos         _UINT32_(26)                                         /* (ECIA_RESULT24) M-to-S VW 06 SRC2 Interrupt Event Position */
#define ECIA_RESULT24_MSVW06_SRC2_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW06_SRC2_Pos)     /* (ECIA_RESULT24) M-to-S VW 06 SRC2 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW06_SRC2(value)      (ECIA_RESULT24_MSVW06_SRC2_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW06_SRC2_Pos)) /* Assignment of value for MSVW06_SRC2 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_MSVW06_SRC3_Pos         _UINT32_(27)                                         /* (ECIA_RESULT24) M-to-S VW 06 SRC3 Interrupt Event Position */
#define ECIA_RESULT24_MSVW06_SRC3_Msk         (_UINT32_(0x1) << ECIA_RESULT24_MSVW06_SRC3_Pos)     /* (ECIA_RESULT24) M-to-S VW 06 SRC3 Interrupt Event Mask */
#define ECIA_RESULT24_MSVW06_SRC3(value)      (ECIA_RESULT24_MSVW06_SRC3_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW06_SRC3_Pos)) /* Assignment of value for MSVW06_SRC3 in the ECIA_RESULT24 register */
#define ECIA_RESULT24_Msk                     _UINT32_(0x0FFFFFFF)                                 /* (ECIA_RESULT24) Register Mask  */

#define ECIA_RESULT24_MSVW00_SRC_Pos          _UINT32_(0)                                          /* (ECIA_RESULT24 Position) M-to-S VW xx SRCx Interrupt Event */
#define ECIA_RESULT24_MSVW00_SRC_Msk          (_UINT32_(0xF) << ECIA_RESULT24_MSVW00_SRC_Pos)      /* (ECIA_RESULT24 Mask) MSVW00_SRC */
#define ECIA_RESULT24_MSVW00_SRC(value)       (ECIA_RESULT24_MSVW00_SRC_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW00_SRC_Pos)) 
#define ECIA_RESULT24_MSVW01_SRC_Pos          _UINT32_(4)                                          /* (ECIA_RESULT24 Position) M-to-S VW xx SRCx Interrupt Event */
#define ECIA_RESULT24_MSVW01_SRC_Msk          (_UINT32_(0xF) << ECIA_RESULT24_MSVW01_SRC_Pos)      /* (ECIA_RESULT24 Mask) MSVW01_SRC */
#define ECIA_RESULT24_MSVW01_SRC(value)       (ECIA_RESULT24_MSVW01_SRC_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW01_SRC_Pos)) 
#define ECIA_RESULT24_MSVW02_SRC_Pos          _UINT32_(8)                                          /* (ECIA_RESULT24 Position) M-to-S VW x2 SRCx Interrupt Event */
#define ECIA_RESULT24_MSVW02_SRC_Msk          (_UINT32_(0xF) << ECIA_RESULT24_MSVW02_SRC_Pos)      /* (ECIA_RESULT24 Mask) MSVW02_SRC */
#define ECIA_RESULT24_MSVW02_SRC(value)       (ECIA_RESULT24_MSVW02_SRC_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW02_SRC_Pos)) 
#define ECIA_RESULT24_MSVW03_SRC_Pos          _UINT32_(12)                                         /* (ECIA_RESULT24 Position) M-to-S VW x3 SRCx Interrupt Event */
#define ECIA_RESULT24_MSVW03_SRC_Msk          (_UINT32_(0xF) << ECIA_RESULT24_MSVW03_SRC_Pos)      /* (ECIA_RESULT24 Mask) MSVW03_SRC */
#define ECIA_RESULT24_MSVW03_SRC(value)       (ECIA_RESULT24_MSVW03_SRC_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW03_SRC_Pos)) 
#define ECIA_RESULT24_MSVW04_SRC_Pos          _UINT32_(16)                                         /* (ECIA_RESULT24 Position) M-to-S VW x4 SRCx Interrupt Event */
#define ECIA_RESULT24_MSVW04_SRC_Msk          (_UINT32_(0xF) << ECIA_RESULT24_MSVW04_SRC_Pos)      /* (ECIA_RESULT24 Mask) MSVW04_SRC */
#define ECIA_RESULT24_MSVW04_SRC(value)       (ECIA_RESULT24_MSVW04_SRC_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW04_SRC_Pos)) 
#define ECIA_RESULT24_MSVW05_SRC_Pos          _UINT32_(20)                                         /* (ECIA_RESULT24 Position) M-to-S VW x5 SRCx Interrupt Event */
#define ECIA_RESULT24_MSVW05_SRC_Msk          (_UINT32_(0xF) << ECIA_RESULT24_MSVW05_SRC_Pos)      /* (ECIA_RESULT24 Mask) MSVW05_SRC */
#define ECIA_RESULT24_MSVW05_SRC(value)       (ECIA_RESULT24_MSVW05_SRC_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW05_SRC_Pos)) 
#define ECIA_RESULT24_MSVW06_SRC_Pos          _UINT32_(24)                                         /* (ECIA_RESULT24 Position) M-to-S VW x6 SRC3 Interrupt Event */
#define ECIA_RESULT24_MSVW06_SRC_Msk          (_UINT32_(0xF) << ECIA_RESULT24_MSVW06_SRC_Pos)      /* (ECIA_RESULT24 Mask) MSVW06_SRC */
#define ECIA_RESULT24_MSVW06_SRC(value)       (ECIA_RESULT24_MSVW06_SRC_Msk & (_UINT32_(value) << ECIA_RESULT24_MSVW06_SRC_Pos)) 

/* -------- ECIA_EN_CLR24 : (ECIA Offset: 0x14C) (R/W 32) GIRQ24 ENABLE CLEAR -------- */
#define ECIA_EN_CLR24_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_CLR24) GIRQ24 ENABLE CLEAR  Reset Value */

#define ECIA_EN_CLR24_MSVW00_SRC0_Pos         _UINT32_(0)                                          /* (ECIA_EN_CLR24) M-to-S VW 00 SRC0 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW00_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW00_SRC0_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 00 SRC0 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW00_SRC0(value)      (ECIA_EN_CLR24_MSVW00_SRC0_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW00_SRC0_Pos)) /* Assignment of value for MSVW00_SRC0 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW00_SRC1_Pos         _UINT32_(1)                                          /* (ECIA_EN_CLR24) M-to-S VW 00 SRC1 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW00_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW00_SRC1_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 00 SRC1 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW00_SRC1(value)      (ECIA_EN_CLR24_MSVW00_SRC1_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW00_SRC1_Pos)) /* Assignment of value for MSVW00_SRC1 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW00_SRC2_Pos         _UINT32_(2)                                          /* (ECIA_EN_CLR24) M-to-S VW 00 SRC2 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW00_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW00_SRC2_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 00 SRC2 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW00_SRC2(value)      (ECIA_EN_CLR24_MSVW00_SRC2_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW00_SRC2_Pos)) /* Assignment of value for MSVW00_SRC2 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW00_SRC3_Pos         _UINT32_(3)                                          /* (ECIA_EN_CLR24) M-to-S VW 00 SRC3 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW00_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW00_SRC3_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 00 SRC3 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW00_SRC3(value)      (ECIA_EN_CLR24_MSVW00_SRC3_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW00_SRC3_Pos)) /* Assignment of value for MSVW00_SRC3 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW01_SRC0_Pos         _UINT32_(4)                                          /* (ECIA_EN_CLR24) M-to-S VW 01 SRC0 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW01_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW01_SRC0_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 01 SRC0 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW01_SRC0(value)      (ECIA_EN_CLR24_MSVW01_SRC0_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW01_SRC0_Pos)) /* Assignment of value for MSVW01_SRC0 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW01_SRC1_Pos         _UINT32_(5)                                          /* (ECIA_EN_CLR24) M-to-S VW 01 SRC1 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW01_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW01_SRC1_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 01 SRC1 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW01_SRC1(value)      (ECIA_EN_CLR24_MSVW01_SRC1_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW01_SRC1_Pos)) /* Assignment of value for MSVW01_SRC1 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW01_SRC2_Pos         _UINT32_(6)                                          /* (ECIA_EN_CLR24) M-to-S VW 01 SRC2 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW01_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW01_SRC2_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 01 SRC2 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW01_SRC2(value)      (ECIA_EN_CLR24_MSVW01_SRC2_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW01_SRC2_Pos)) /* Assignment of value for MSVW01_SRC2 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW01_SRC3_Pos         _UINT32_(7)                                          /* (ECIA_EN_CLR24) M-to-S VW 01 SRC3 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW01_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW01_SRC3_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 01 SRC3 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW01_SRC3(value)      (ECIA_EN_CLR24_MSVW01_SRC3_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW01_SRC3_Pos)) /* Assignment of value for MSVW01_SRC3 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW02_SRC0_Pos         _UINT32_(8)                                          /* (ECIA_EN_CLR24) M-to-S VW 02 SRC0 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW02_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW02_SRC0_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 02 SRC0 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW02_SRC0(value)      (ECIA_EN_CLR24_MSVW02_SRC0_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW02_SRC0_Pos)) /* Assignment of value for MSVW02_SRC0 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW02_SRC1_Pos         _UINT32_(9)                                          /* (ECIA_EN_CLR24) M-to-S VW 02 SRC1 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW02_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW02_SRC1_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 02 SRC1 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW02_SRC1(value)      (ECIA_EN_CLR24_MSVW02_SRC1_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW02_SRC1_Pos)) /* Assignment of value for MSVW02_SRC1 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW02_SRC2_Pos         _UINT32_(10)                                         /* (ECIA_EN_CLR24) M-to-S VW 02 SRC2 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW02_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW02_SRC2_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 02 SRC2 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW02_SRC2(value)      (ECIA_EN_CLR24_MSVW02_SRC2_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW02_SRC2_Pos)) /* Assignment of value for MSVW02_SRC2 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW02_SRC3_Pos         _UINT32_(11)                                         /* (ECIA_EN_CLR24) M-to-S VW 02 SRC3 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW02_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW02_SRC3_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 02 SRC3 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW02_SRC3(value)      (ECIA_EN_CLR24_MSVW02_SRC3_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW02_SRC3_Pos)) /* Assignment of value for MSVW02_SRC3 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW03_SRC0_Pos         _UINT32_(12)                                         /* (ECIA_EN_CLR24) M-to-S VW 03 SRC0 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW03_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW03_SRC0_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 03 SRC0 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW03_SRC0(value)      (ECIA_EN_CLR24_MSVW03_SRC0_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW03_SRC0_Pos)) /* Assignment of value for MSVW03_SRC0 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW03_SRC1_Pos         _UINT32_(13)                                         /* (ECIA_EN_CLR24) M-to-S VW 03 SRC1 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW03_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW03_SRC1_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 03 SRC1 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW03_SRC1(value)      (ECIA_EN_CLR24_MSVW03_SRC1_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW03_SRC1_Pos)) /* Assignment of value for MSVW03_SRC1 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW03_SRC2_Pos         _UINT32_(14)                                         /* (ECIA_EN_CLR24) M-to-S VW 03 SRC2 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW03_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW03_SRC2_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 03 SRC2 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW03_SRC2(value)      (ECIA_EN_CLR24_MSVW03_SRC2_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW03_SRC2_Pos)) /* Assignment of value for MSVW03_SRC2 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW03_SRC3_Pos         _UINT32_(15)                                         /* (ECIA_EN_CLR24) M-to-S VW 03 SRC3 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW03_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW03_SRC3_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 03 SRC3 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW03_SRC3(value)      (ECIA_EN_CLR24_MSVW03_SRC3_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW03_SRC3_Pos)) /* Assignment of value for MSVW03_SRC3 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW04_SRC0_Pos         _UINT32_(16)                                         /* (ECIA_EN_CLR24) M-to-S VW 04 SRC0 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW04_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW04_SRC0_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 04 SRC0 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW04_SRC0(value)      (ECIA_EN_CLR24_MSVW04_SRC0_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW04_SRC0_Pos)) /* Assignment of value for MSVW04_SRC0 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW04_SRC1_Pos         _UINT32_(17)                                         /* (ECIA_EN_CLR24) M-to-S VW 04 SRC1 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW04_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW04_SRC1_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 04 SRC1 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW04_SRC1(value)      (ECIA_EN_CLR24_MSVW04_SRC1_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW04_SRC1_Pos)) /* Assignment of value for MSVW04_SRC1 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW04_SRC2_Pos         _UINT32_(18)                                         /* (ECIA_EN_CLR24) M-to-S VW 04 SRC2 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW04_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW04_SRC2_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 04 SRC2 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW04_SRC2(value)      (ECIA_EN_CLR24_MSVW04_SRC2_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW04_SRC2_Pos)) /* Assignment of value for MSVW04_SRC2 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW04_SRC3_Pos         _UINT32_(19)                                         /* (ECIA_EN_CLR24) M-to-S VW 04 SRC3 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW04_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW04_SRC3_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 04 SRC3 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW04_SRC3(value)      (ECIA_EN_CLR24_MSVW04_SRC3_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW04_SRC3_Pos)) /* Assignment of value for MSVW04_SRC3 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW05_SRC0_Pos         _UINT32_(20)                                         /* (ECIA_EN_CLR24) M-to-S VW 05 SRC0 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW05_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW05_SRC0_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 05 SRC0 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW05_SRC0(value)      (ECIA_EN_CLR24_MSVW05_SRC0_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW05_SRC0_Pos)) /* Assignment of value for MSVW05_SRC0 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW05_SRC1_Pos         _UINT32_(21)                                         /* (ECIA_EN_CLR24) M-to-S VW 05 SRC1 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW05_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW05_SRC1_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 05 SRC1 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW05_SRC1(value)      (ECIA_EN_CLR24_MSVW05_SRC1_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW05_SRC1_Pos)) /* Assignment of value for MSVW05_SRC1 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW05_SRC2_Pos         _UINT32_(22)                                         /* (ECIA_EN_CLR24) M-to-S VW 05 SRC2 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW05_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW05_SRC2_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 05 SRC2 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW05_SRC2(value)      (ECIA_EN_CLR24_MSVW05_SRC2_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW05_SRC2_Pos)) /* Assignment of value for MSVW05_SRC2 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW05_SRC3_Pos         _UINT32_(23)                                         /* (ECIA_EN_CLR24) M-to-S VW 05 SRC3 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW05_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW05_SRC3_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 05 SRC3 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW05_SRC3(value)      (ECIA_EN_CLR24_MSVW05_SRC3_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW05_SRC3_Pos)) /* Assignment of value for MSVW05_SRC3 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW06_SRC0_Pos         _UINT32_(24)                                         /* (ECIA_EN_CLR24) M-to-S VW 06 SRC0 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW06_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW06_SRC0_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 06 SRC0 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW06_SRC0(value)      (ECIA_EN_CLR24_MSVW06_SRC0_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW06_SRC0_Pos)) /* Assignment of value for MSVW06_SRC0 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW06_SRC1_Pos         _UINT32_(25)                                         /* (ECIA_EN_CLR24) M-to-S VW 06 SRC1 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW06_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW06_SRC1_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 06 SRC1 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW06_SRC1(value)      (ECIA_EN_CLR24_MSVW06_SRC1_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW06_SRC1_Pos)) /* Assignment of value for MSVW06_SRC1 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW06_SRC2_Pos         _UINT32_(26)                                         /* (ECIA_EN_CLR24) M-to-S VW 06 SRC2 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW06_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW06_SRC2_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 06 SRC2 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW06_SRC2(value)      (ECIA_EN_CLR24_MSVW06_SRC2_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW06_SRC2_Pos)) /* Assignment of value for MSVW06_SRC2 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_MSVW06_SRC3_Pos         _UINT32_(27)                                         /* (ECIA_EN_CLR24) M-to-S VW 06 SRC3 Interrupt Event Position */
#define ECIA_EN_CLR24_MSVW06_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_CLR24_MSVW06_SRC3_Pos)     /* (ECIA_EN_CLR24) M-to-S VW 06 SRC3 Interrupt Event Mask */
#define ECIA_EN_CLR24_MSVW06_SRC3(value)      (ECIA_EN_CLR24_MSVW06_SRC3_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW06_SRC3_Pos)) /* Assignment of value for MSVW06_SRC3 in the ECIA_EN_CLR24 register */
#define ECIA_EN_CLR24_Msk                     _UINT32_(0x0FFFFFFF)                                 /* (ECIA_EN_CLR24) Register Mask  */

#define ECIA_EN_CLR24_MSVW00_SRC_Pos          _UINT32_(0)                                          /* (ECIA_EN_CLR24 Position) M-to-S VW xx SRCx Interrupt Event */
#define ECIA_EN_CLR24_MSVW00_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_CLR24_MSVW00_SRC_Pos)      /* (ECIA_EN_CLR24 Mask) MSVW00_SRC */
#define ECIA_EN_CLR24_MSVW00_SRC(value)       (ECIA_EN_CLR24_MSVW00_SRC_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW00_SRC_Pos)) 
#define ECIA_EN_CLR24_MSVW01_SRC_Pos          _UINT32_(4)                                          /* (ECIA_EN_CLR24 Position) M-to-S VW xx SRCx Interrupt Event */
#define ECIA_EN_CLR24_MSVW01_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_CLR24_MSVW01_SRC_Pos)      /* (ECIA_EN_CLR24 Mask) MSVW01_SRC */
#define ECIA_EN_CLR24_MSVW01_SRC(value)       (ECIA_EN_CLR24_MSVW01_SRC_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW01_SRC_Pos)) 
#define ECIA_EN_CLR24_MSVW02_SRC_Pos          _UINT32_(8)                                          /* (ECIA_EN_CLR24 Position) M-to-S VW x2 SRCx Interrupt Event */
#define ECIA_EN_CLR24_MSVW02_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_CLR24_MSVW02_SRC_Pos)      /* (ECIA_EN_CLR24 Mask) MSVW02_SRC */
#define ECIA_EN_CLR24_MSVW02_SRC(value)       (ECIA_EN_CLR24_MSVW02_SRC_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW02_SRC_Pos)) 
#define ECIA_EN_CLR24_MSVW03_SRC_Pos          _UINT32_(12)                                         /* (ECIA_EN_CLR24 Position) M-to-S VW x3 SRCx Interrupt Event */
#define ECIA_EN_CLR24_MSVW03_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_CLR24_MSVW03_SRC_Pos)      /* (ECIA_EN_CLR24 Mask) MSVW03_SRC */
#define ECIA_EN_CLR24_MSVW03_SRC(value)       (ECIA_EN_CLR24_MSVW03_SRC_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW03_SRC_Pos)) 
#define ECIA_EN_CLR24_MSVW04_SRC_Pos          _UINT32_(16)                                         /* (ECIA_EN_CLR24 Position) M-to-S VW x4 SRCx Interrupt Event */
#define ECIA_EN_CLR24_MSVW04_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_CLR24_MSVW04_SRC_Pos)      /* (ECIA_EN_CLR24 Mask) MSVW04_SRC */
#define ECIA_EN_CLR24_MSVW04_SRC(value)       (ECIA_EN_CLR24_MSVW04_SRC_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW04_SRC_Pos)) 
#define ECIA_EN_CLR24_MSVW05_SRC_Pos          _UINT32_(20)                                         /* (ECIA_EN_CLR24 Position) M-to-S VW x5 SRCx Interrupt Event */
#define ECIA_EN_CLR24_MSVW05_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_CLR24_MSVW05_SRC_Pos)      /* (ECIA_EN_CLR24 Mask) MSVW05_SRC */
#define ECIA_EN_CLR24_MSVW05_SRC(value)       (ECIA_EN_CLR24_MSVW05_SRC_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW05_SRC_Pos)) 
#define ECIA_EN_CLR24_MSVW06_SRC_Pos          _UINT32_(24)                                         /* (ECIA_EN_CLR24 Position) M-to-S VW x6 SRC3 Interrupt Event */
#define ECIA_EN_CLR24_MSVW06_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_CLR24_MSVW06_SRC_Pos)      /* (ECIA_EN_CLR24 Mask) MSVW06_SRC */
#define ECIA_EN_CLR24_MSVW06_SRC(value)       (ECIA_EN_CLR24_MSVW06_SRC_Msk & (_UINT32_(value) << ECIA_EN_CLR24_MSVW06_SRC_Pos)) 

/* -------- ECIA_SRC25 : (ECIA Offset: 0x154) (R/W 32) GIRQ25 SOURCE -------- */
#define ECIA_SRC25_RESETVALUE                 _UINT32_(0x00)                                       /*  (ECIA_SRC25) GIRQ25 SOURCE  Reset Value */

#define ECIA_SRC25_MSVW07_SRC0_Pos            _UINT32_(0)                                          /* (ECIA_SRC25) M-to-S VW 07 SRC0 Interrupt Event Position */
#define ECIA_SRC25_MSVW07_SRC0_Msk            (_UINT32_(0x1) << ECIA_SRC25_MSVW07_SRC0_Pos)        /* (ECIA_SRC25) M-to-S VW 07 SRC0 Interrupt Event Mask */
#define ECIA_SRC25_MSVW07_SRC0(value)         (ECIA_SRC25_MSVW07_SRC0_Msk & (_UINT32_(value) << ECIA_SRC25_MSVW07_SRC0_Pos)) /* Assignment of value for MSVW07_SRC0 in the ECIA_SRC25 register */
#define ECIA_SRC25_MSVW07_SRC1_Pos            _UINT32_(1)                                          /* (ECIA_SRC25) M-to-S VW 07 SRC1 Interrupt Event Position */
#define ECIA_SRC25_MSVW07_SRC1_Msk            (_UINT32_(0x1) << ECIA_SRC25_MSVW07_SRC1_Pos)        /* (ECIA_SRC25) M-to-S VW 07 SRC1 Interrupt Event Mask */
#define ECIA_SRC25_MSVW07_SRC1(value)         (ECIA_SRC25_MSVW07_SRC1_Msk & (_UINT32_(value) << ECIA_SRC25_MSVW07_SRC1_Pos)) /* Assignment of value for MSVW07_SRC1 in the ECIA_SRC25 register */
#define ECIA_SRC25_MSVW07_SRC2_Pos            _UINT32_(2)                                          /* (ECIA_SRC25) M-to-S VW 07 SRC2 Interrupt Event Position */
#define ECIA_SRC25_MSVW07_SRC2_Msk            (_UINT32_(0x1) << ECIA_SRC25_MSVW07_SRC2_Pos)        /* (ECIA_SRC25) M-to-S VW 07 SRC2 Interrupt Event Mask */
#define ECIA_SRC25_MSVW07_SRC2(value)         (ECIA_SRC25_MSVW07_SRC2_Msk & (_UINT32_(value) << ECIA_SRC25_MSVW07_SRC2_Pos)) /* Assignment of value for MSVW07_SRC2 in the ECIA_SRC25 register */
#define ECIA_SRC25_MSVW07_SRC3_Pos            _UINT32_(3)                                          /* (ECIA_SRC25) M-to-S VW 07 SRC3 Interrupt Event Position */
#define ECIA_SRC25_MSVW07_SRC3_Msk            (_UINT32_(0x1) << ECIA_SRC25_MSVW07_SRC3_Pos)        /* (ECIA_SRC25) M-to-S VW 07 SRC3 Interrupt Event Mask */
#define ECIA_SRC25_MSVW07_SRC3(value)         (ECIA_SRC25_MSVW07_SRC3_Msk & (_UINT32_(value) << ECIA_SRC25_MSVW07_SRC3_Pos)) /* Assignment of value for MSVW07_SRC3 in the ECIA_SRC25 register */
#define ECIA_SRC25_MSVW08_SRC0_Pos            _UINT32_(4)                                          /* (ECIA_SRC25) M-to-S VW 08 SRC0 Interrupt Event Position */
#define ECIA_SRC25_MSVW08_SRC0_Msk            (_UINT32_(0x1) << ECIA_SRC25_MSVW08_SRC0_Pos)        /* (ECIA_SRC25) M-to-S VW 08 SRC0 Interrupt Event Mask */
#define ECIA_SRC25_MSVW08_SRC0(value)         (ECIA_SRC25_MSVW08_SRC0_Msk & (_UINT32_(value) << ECIA_SRC25_MSVW08_SRC0_Pos)) /* Assignment of value for MSVW08_SRC0 in the ECIA_SRC25 register */
#define ECIA_SRC25_MSVW08_SRC1_Pos            _UINT32_(5)                                          /* (ECIA_SRC25) M-to-S VW 08 SRC1 Interrupt Event Position */
#define ECIA_SRC25_MSVW08_SRC1_Msk            (_UINT32_(0x1) << ECIA_SRC25_MSVW08_SRC1_Pos)        /* (ECIA_SRC25) M-to-S VW 08 SRC1 Interrupt Event Mask */
#define ECIA_SRC25_MSVW08_SRC1(value)         (ECIA_SRC25_MSVW08_SRC1_Msk & (_UINT32_(value) << ECIA_SRC25_MSVW08_SRC1_Pos)) /* Assignment of value for MSVW08_SRC1 in the ECIA_SRC25 register */
#define ECIA_SRC25_MSVW08_SRC2_Pos            _UINT32_(6)                                          /* (ECIA_SRC25) M-to-S VW 08 SRC2 Interrupt Event Position */
#define ECIA_SRC25_MSVW08_SRC2_Msk            (_UINT32_(0x1) << ECIA_SRC25_MSVW08_SRC2_Pos)        /* (ECIA_SRC25) M-to-S VW 08 SRC2 Interrupt Event Mask */
#define ECIA_SRC25_MSVW08_SRC2(value)         (ECIA_SRC25_MSVW08_SRC2_Msk & (_UINT32_(value) << ECIA_SRC25_MSVW08_SRC2_Pos)) /* Assignment of value for MSVW08_SRC2 in the ECIA_SRC25 register */
#define ECIA_SRC25_MSVW08_SRC3_Pos            _UINT32_(7)                                          /* (ECIA_SRC25) M-to-S VW 08 SRC3 Interrupt Event Position */
#define ECIA_SRC25_MSVW08_SRC3_Msk            (_UINT32_(0x1) << ECIA_SRC25_MSVW08_SRC3_Pos)        /* (ECIA_SRC25) M-to-S VW 08 SRC3 Interrupt Event Mask */
#define ECIA_SRC25_MSVW08_SRC3(value)         (ECIA_SRC25_MSVW08_SRC3_Msk & (_UINT32_(value) << ECIA_SRC25_MSVW08_SRC3_Pos)) /* Assignment of value for MSVW08_SRC3 in the ECIA_SRC25 register */
#define ECIA_SRC25_MSVW09_SRC0_Pos            _UINT32_(8)                                          /* (ECIA_SRC25) M-to-S VW 09 SRC0 Interrupt Event Position */
#define ECIA_SRC25_MSVW09_SRC0_Msk            (_UINT32_(0x1) << ECIA_SRC25_MSVW09_SRC0_Pos)        /* (ECIA_SRC25) M-to-S VW 09 SRC0 Interrupt Event Mask */
#define ECIA_SRC25_MSVW09_SRC0(value)         (ECIA_SRC25_MSVW09_SRC0_Msk & (_UINT32_(value) << ECIA_SRC25_MSVW09_SRC0_Pos)) /* Assignment of value for MSVW09_SRC0 in the ECIA_SRC25 register */
#define ECIA_SRC25_MSVW09_SRC1_Pos            _UINT32_(9)                                          /* (ECIA_SRC25) M-to-S VW 09 SRC1 Interrupt Event Position */
#define ECIA_SRC25_MSVW09_SRC1_Msk            (_UINT32_(0x1) << ECIA_SRC25_MSVW09_SRC1_Pos)        /* (ECIA_SRC25) M-to-S VW 09 SRC1 Interrupt Event Mask */
#define ECIA_SRC25_MSVW09_SRC1(value)         (ECIA_SRC25_MSVW09_SRC1_Msk & (_UINT32_(value) << ECIA_SRC25_MSVW09_SRC1_Pos)) /* Assignment of value for MSVW09_SRC1 in the ECIA_SRC25 register */
#define ECIA_SRC25_MSVW09_SRC2_Pos            _UINT32_(10)                                         /* (ECIA_SRC25) M-to-S VW 09 SRC2 Interrupt Event Position */
#define ECIA_SRC25_MSVW09_SRC2_Msk            (_UINT32_(0x1) << ECIA_SRC25_MSVW09_SRC2_Pos)        /* (ECIA_SRC25) M-to-S VW 09 SRC2 Interrupt Event Mask */
#define ECIA_SRC25_MSVW09_SRC2(value)         (ECIA_SRC25_MSVW09_SRC2_Msk & (_UINT32_(value) << ECIA_SRC25_MSVW09_SRC2_Pos)) /* Assignment of value for MSVW09_SRC2 in the ECIA_SRC25 register */
#define ECIA_SRC25_MSVW09_SRC3_Pos            _UINT32_(11)                                         /* (ECIA_SRC25) M-to-S VW 09 SRC3 Interrupt Event Position */
#define ECIA_SRC25_MSVW09_SRC3_Msk            (_UINT32_(0x1) << ECIA_SRC25_MSVW09_SRC3_Pos)        /* (ECIA_SRC25) M-to-S VW 09 SRC3 Interrupt Event Mask */
#define ECIA_SRC25_MSVW09_SRC3(value)         (ECIA_SRC25_MSVW09_SRC3_Msk & (_UINT32_(value) << ECIA_SRC25_MSVW09_SRC3_Pos)) /* Assignment of value for MSVW09_SRC3 in the ECIA_SRC25 register */
#define ECIA_SRC25_MSVW10_SRC0_Pos            _UINT32_(12)                                         /* (ECIA_SRC25) M-to-S VW 10 SRC0 Interrupt Event Position */
#define ECIA_SRC25_MSVW10_SRC0_Msk            (_UINT32_(0x1) << ECIA_SRC25_MSVW10_SRC0_Pos)        /* (ECIA_SRC25) M-to-S VW 10 SRC0 Interrupt Event Mask */
#define ECIA_SRC25_MSVW10_SRC0(value)         (ECIA_SRC25_MSVW10_SRC0_Msk & (_UINT32_(value) << ECIA_SRC25_MSVW10_SRC0_Pos)) /* Assignment of value for MSVW10_SRC0 in the ECIA_SRC25 register */
#define ECIA_SRC25_MSVW10_SRC1_Pos            _UINT32_(13)                                         /* (ECIA_SRC25) M-to-S VW 10 SRC1 Interrupt Event Position */
#define ECIA_SRC25_MSVW10_SRC1_Msk            (_UINT32_(0x1) << ECIA_SRC25_MSVW10_SRC1_Pos)        /* (ECIA_SRC25) M-to-S VW 10 SRC1 Interrupt Event Mask */
#define ECIA_SRC25_MSVW10_SRC1(value)         (ECIA_SRC25_MSVW10_SRC1_Msk & (_UINT32_(value) << ECIA_SRC25_MSVW10_SRC1_Pos)) /* Assignment of value for MSVW10_SRC1 in the ECIA_SRC25 register */
#define ECIA_SRC25_MSVW10_SRC2_Pos            _UINT32_(14)                                         /* (ECIA_SRC25) M-to-S VW 10 SRC2 Interrupt Event Position */
#define ECIA_SRC25_MSVW10_SRC2_Msk            (_UINT32_(0x1) << ECIA_SRC25_MSVW10_SRC2_Pos)        /* (ECIA_SRC25) M-to-S VW 10 SRC2 Interrupt Event Mask */
#define ECIA_SRC25_MSVW10_SRC2(value)         (ECIA_SRC25_MSVW10_SRC2_Msk & (_UINT32_(value) << ECIA_SRC25_MSVW10_SRC2_Pos)) /* Assignment of value for MSVW10_SRC2 in the ECIA_SRC25 register */
#define ECIA_SRC25_MSVW10_SRC3_Pos            _UINT32_(15)                                         /* (ECIA_SRC25) M-to-S VW 10 SRC3 Interrupt Event Position */
#define ECIA_SRC25_MSVW10_SRC3_Msk            (_UINT32_(0x1) << ECIA_SRC25_MSVW10_SRC3_Pos)        /* (ECIA_SRC25) M-to-S VW 10 SRC3 Interrupt Event Mask */
#define ECIA_SRC25_MSVW10_SRC3(value)         (ECIA_SRC25_MSVW10_SRC3_Msk & (_UINT32_(value) << ECIA_SRC25_MSVW10_SRC3_Pos)) /* Assignment of value for MSVW10_SRC3 in the ECIA_SRC25 register */
#define ECIA_SRC25_Msk                        _UINT32_(0x0000FFFF)                                 /* (ECIA_SRC25) Register Mask  */

#define ECIA_SRC25_MSVW07_SRC_Pos             _UINT32_(0)                                          /* (ECIA_SRC25 Position) M-to-S VW x7 SRCx Interrupt Event */
#define ECIA_SRC25_MSVW07_SRC_Msk             (_UINT32_(0xF) << ECIA_SRC25_MSVW07_SRC_Pos)         /* (ECIA_SRC25 Mask) MSVW07_SRC */
#define ECIA_SRC25_MSVW07_SRC(value)          (ECIA_SRC25_MSVW07_SRC_Msk & (_UINT32_(value) << ECIA_SRC25_MSVW07_SRC_Pos)) 
#define ECIA_SRC25_MSVW08_SRC_Pos             _UINT32_(4)                                          /* (ECIA_SRC25 Position) M-to-S VW x8 SRCx Interrupt Event */
#define ECIA_SRC25_MSVW08_SRC_Msk             (_UINT32_(0xF) << ECIA_SRC25_MSVW08_SRC_Pos)         /* (ECIA_SRC25 Mask) MSVW08_SRC */
#define ECIA_SRC25_MSVW08_SRC(value)          (ECIA_SRC25_MSVW08_SRC_Msk & (_UINT32_(value) << ECIA_SRC25_MSVW08_SRC_Pos)) 
#define ECIA_SRC25_MSVW09_SRC_Pos             _UINT32_(8)                                          /* (ECIA_SRC25 Position) M-to-S VW x9 SRCx Interrupt Event */
#define ECIA_SRC25_MSVW09_SRC_Msk             (_UINT32_(0xF) << ECIA_SRC25_MSVW09_SRC_Pos)         /* (ECIA_SRC25 Mask) MSVW09_SRC */
#define ECIA_SRC25_MSVW09_SRC(value)          (ECIA_SRC25_MSVW09_SRC_Msk & (_UINT32_(value) << ECIA_SRC25_MSVW09_SRC_Pos)) 
#define ECIA_SRC25_MSVW10_SRC_Pos             _UINT32_(12)                                         /* (ECIA_SRC25 Position) M-to-S VW xx SRC3 Interrupt Event */
#define ECIA_SRC25_MSVW10_SRC_Msk             (_UINT32_(0xF) << ECIA_SRC25_MSVW10_SRC_Pos)         /* (ECIA_SRC25 Mask) MSVW10_SRC */
#define ECIA_SRC25_MSVW10_SRC(value)          (ECIA_SRC25_MSVW10_SRC_Msk & (_UINT32_(value) << ECIA_SRC25_MSVW10_SRC_Pos)) 

/* -------- ECIA_EN_SET25 : (ECIA Offset: 0x158) (R/W 32) GIRQ25 ENABLE SET -------- */
#define ECIA_EN_SET25_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_SET25) GIRQ25 ENABLE SET  Reset Value */

#define ECIA_EN_SET25_MSVW07_SRC0_Pos         _UINT32_(0)                                          /* (ECIA_EN_SET25) M-to-S VW 07 SRC0 Interrupt Event Position */
#define ECIA_EN_SET25_MSVW07_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_SET25_MSVW07_SRC0_Pos)     /* (ECIA_EN_SET25) M-to-S VW 07 SRC0 Interrupt Event Mask */
#define ECIA_EN_SET25_MSVW07_SRC0(value)      (ECIA_EN_SET25_MSVW07_SRC0_Msk & (_UINT32_(value) << ECIA_EN_SET25_MSVW07_SRC0_Pos)) /* Assignment of value for MSVW07_SRC0 in the ECIA_EN_SET25 register */
#define ECIA_EN_SET25_MSVW07_SRC1_Pos         _UINT32_(1)                                          /* (ECIA_EN_SET25) M-to-S VW 07 SRC1 Interrupt Event Position */
#define ECIA_EN_SET25_MSVW07_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_SET25_MSVW07_SRC1_Pos)     /* (ECIA_EN_SET25) M-to-S VW 07 SRC1 Interrupt Event Mask */
#define ECIA_EN_SET25_MSVW07_SRC1(value)      (ECIA_EN_SET25_MSVW07_SRC1_Msk & (_UINT32_(value) << ECIA_EN_SET25_MSVW07_SRC1_Pos)) /* Assignment of value for MSVW07_SRC1 in the ECIA_EN_SET25 register */
#define ECIA_EN_SET25_MSVW07_SRC2_Pos         _UINT32_(2)                                          /* (ECIA_EN_SET25) M-to-S VW 07 SRC2 Interrupt Event Position */
#define ECIA_EN_SET25_MSVW07_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_SET25_MSVW07_SRC2_Pos)     /* (ECIA_EN_SET25) M-to-S VW 07 SRC2 Interrupt Event Mask */
#define ECIA_EN_SET25_MSVW07_SRC2(value)      (ECIA_EN_SET25_MSVW07_SRC2_Msk & (_UINT32_(value) << ECIA_EN_SET25_MSVW07_SRC2_Pos)) /* Assignment of value for MSVW07_SRC2 in the ECIA_EN_SET25 register */
#define ECIA_EN_SET25_MSVW07_SRC3_Pos         _UINT32_(3)                                          /* (ECIA_EN_SET25) M-to-S VW 07 SRC3 Interrupt Event Position */
#define ECIA_EN_SET25_MSVW07_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_SET25_MSVW07_SRC3_Pos)     /* (ECIA_EN_SET25) M-to-S VW 07 SRC3 Interrupt Event Mask */
#define ECIA_EN_SET25_MSVW07_SRC3(value)      (ECIA_EN_SET25_MSVW07_SRC3_Msk & (_UINT32_(value) << ECIA_EN_SET25_MSVW07_SRC3_Pos)) /* Assignment of value for MSVW07_SRC3 in the ECIA_EN_SET25 register */
#define ECIA_EN_SET25_MSVW08_SRC0_Pos         _UINT32_(4)                                          /* (ECIA_EN_SET25) M-to-S VW 08 SRC0 Interrupt Event Position */
#define ECIA_EN_SET25_MSVW08_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_SET25_MSVW08_SRC0_Pos)     /* (ECIA_EN_SET25) M-to-S VW 08 SRC0 Interrupt Event Mask */
#define ECIA_EN_SET25_MSVW08_SRC0(value)      (ECIA_EN_SET25_MSVW08_SRC0_Msk & (_UINT32_(value) << ECIA_EN_SET25_MSVW08_SRC0_Pos)) /* Assignment of value for MSVW08_SRC0 in the ECIA_EN_SET25 register */
#define ECIA_EN_SET25_MSVW08_SRC1_Pos         _UINT32_(5)                                          /* (ECIA_EN_SET25) M-to-S VW 08 SRC1 Interrupt Event Position */
#define ECIA_EN_SET25_MSVW08_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_SET25_MSVW08_SRC1_Pos)     /* (ECIA_EN_SET25) M-to-S VW 08 SRC1 Interrupt Event Mask */
#define ECIA_EN_SET25_MSVW08_SRC1(value)      (ECIA_EN_SET25_MSVW08_SRC1_Msk & (_UINT32_(value) << ECIA_EN_SET25_MSVW08_SRC1_Pos)) /* Assignment of value for MSVW08_SRC1 in the ECIA_EN_SET25 register */
#define ECIA_EN_SET25_MSVW08_SRC2_Pos         _UINT32_(6)                                          /* (ECIA_EN_SET25) M-to-S VW 08 SRC2 Interrupt Event Position */
#define ECIA_EN_SET25_MSVW08_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_SET25_MSVW08_SRC2_Pos)     /* (ECIA_EN_SET25) M-to-S VW 08 SRC2 Interrupt Event Mask */
#define ECIA_EN_SET25_MSVW08_SRC2(value)      (ECIA_EN_SET25_MSVW08_SRC2_Msk & (_UINT32_(value) << ECIA_EN_SET25_MSVW08_SRC2_Pos)) /* Assignment of value for MSVW08_SRC2 in the ECIA_EN_SET25 register */
#define ECIA_EN_SET25_MSVW08_SRC3_Pos         _UINT32_(7)                                          /* (ECIA_EN_SET25) M-to-S VW 08 SRC3 Interrupt Event Position */
#define ECIA_EN_SET25_MSVW08_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_SET25_MSVW08_SRC3_Pos)     /* (ECIA_EN_SET25) M-to-S VW 08 SRC3 Interrupt Event Mask */
#define ECIA_EN_SET25_MSVW08_SRC3(value)      (ECIA_EN_SET25_MSVW08_SRC3_Msk & (_UINT32_(value) << ECIA_EN_SET25_MSVW08_SRC3_Pos)) /* Assignment of value for MSVW08_SRC3 in the ECIA_EN_SET25 register */
#define ECIA_EN_SET25_MSVW09_SRC0_Pos         _UINT32_(8)                                          /* (ECIA_EN_SET25) M-to-S VW 09 SRC0 Interrupt Event Position */
#define ECIA_EN_SET25_MSVW09_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_SET25_MSVW09_SRC0_Pos)     /* (ECIA_EN_SET25) M-to-S VW 09 SRC0 Interrupt Event Mask */
#define ECIA_EN_SET25_MSVW09_SRC0(value)      (ECIA_EN_SET25_MSVW09_SRC0_Msk & (_UINT32_(value) << ECIA_EN_SET25_MSVW09_SRC0_Pos)) /* Assignment of value for MSVW09_SRC0 in the ECIA_EN_SET25 register */
#define ECIA_EN_SET25_MSVW09_SRC1_Pos         _UINT32_(9)                                          /* (ECIA_EN_SET25) M-to-S VW 09 SRC1 Interrupt Event Position */
#define ECIA_EN_SET25_MSVW09_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_SET25_MSVW09_SRC1_Pos)     /* (ECIA_EN_SET25) M-to-S VW 09 SRC1 Interrupt Event Mask */
#define ECIA_EN_SET25_MSVW09_SRC1(value)      (ECIA_EN_SET25_MSVW09_SRC1_Msk & (_UINT32_(value) << ECIA_EN_SET25_MSVW09_SRC1_Pos)) /* Assignment of value for MSVW09_SRC1 in the ECIA_EN_SET25 register */
#define ECIA_EN_SET25_MSVW09_SRC2_Pos         _UINT32_(10)                                         /* (ECIA_EN_SET25) M-to-S VW 09 SRC2 Interrupt Event Position */
#define ECIA_EN_SET25_MSVW09_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_SET25_MSVW09_SRC2_Pos)     /* (ECIA_EN_SET25) M-to-S VW 09 SRC2 Interrupt Event Mask */
#define ECIA_EN_SET25_MSVW09_SRC2(value)      (ECIA_EN_SET25_MSVW09_SRC2_Msk & (_UINT32_(value) << ECIA_EN_SET25_MSVW09_SRC2_Pos)) /* Assignment of value for MSVW09_SRC2 in the ECIA_EN_SET25 register */
#define ECIA_EN_SET25_MSVW09_SRC3_Pos         _UINT32_(11)                                         /* (ECIA_EN_SET25) M-to-S VW 09 SRC3 Interrupt Event Position */
#define ECIA_EN_SET25_MSVW09_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_SET25_MSVW09_SRC3_Pos)     /* (ECIA_EN_SET25) M-to-S VW 09 SRC3 Interrupt Event Mask */
#define ECIA_EN_SET25_MSVW09_SRC3(value)      (ECIA_EN_SET25_MSVW09_SRC3_Msk & (_UINT32_(value) << ECIA_EN_SET25_MSVW09_SRC3_Pos)) /* Assignment of value for MSVW09_SRC3 in the ECIA_EN_SET25 register */
#define ECIA_EN_SET25_MSVW10_SRC0_Pos         _UINT32_(12)                                         /* (ECIA_EN_SET25) M-to-S VW 10 SRC0 Interrupt Event Position */
#define ECIA_EN_SET25_MSVW10_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_SET25_MSVW10_SRC0_Pos)     /* (ECIA_EN_SET25) M-to-S VW 10 SRC0 Interrupt Event Mask */
#define ECIA_EN_SET25_MSVW10_SRC0(value)      (ECIA_EN_SET25_MSVW10_SRC0_Msk & (_UINT32_(value) << ECIA_EN_SET25_MSVW10_SRC0_Pos)) /* Assignment of value for MSVW10_SRC0 in the ECIA_EN_SET25 register */
#define ECIA_EN_SET25_MSVW10_SRC1_Pos         _UINT32_(13)                                         /* (ECIA_EN_SET25) M-to-S VW 10 SRC1 Interrupt Event Position */
#define ECIA_EN_SET25_MSVW10_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_SET25_MSVW10_SRC1_Pos)     /* (ECIA_EN_SET25) M-to-S VW 10 SRC1 Interrupt Event Mask */
#define ECIA_EN_SET25_MSVW10_SRC1(value)      (ECIA_EN_SET25_MSVW10_SRC1_Msk & (_UINT32_(value) << ECIA_EN_SET25_MSVW10_SRC1_Pos)) /* Assignment of value for MSVW10_SRC1 in the ECIA_EN_SET25 register */
#define ECIA_EN_SET25_MSVW10_SRC2_Pos         _UINT32_(14)                                         /* (ECIA_EN_SET25) M-to-S VW 10 SRC2 Interrupt Event Position */
#define ECIA_EN_SET25_MSVW10_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_SET25_MSVW10_SRC2_Pos)     /* (ECIA_EN_SET25) M-to-S VW 10 SRC2 Interrupt Event Mask */
#define ECIA_EN_SET25_MSVW10_SRC2(value)      (ECIA_EN_SET25_MSVW10_SRC2_Msk & (_UINT32_(value) << ECIA_EN_SET25_MSVW10_SRC2_Pos)) /* Assignment of value for MSVW10_SRC2 in the ECIA_EN_SET25 register */
#define ECIA_EN_SET25_MSVW10_SRC3_Pos         _UINT32_(15)                                         /* (ECIA_EN_SET25) M-to-S VW 10 SRC3 Interrupt Event Position */
#define ECIA_EN_SET25_MSVW10_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_SET25_MSVW10_SRC3_Pos)     /* (ECIA_EN_SET25) M-to-S VW 10 SRC3 Interrupt Event Mask */
#define ECIA_EN_SET25_MSVW10_SRC3(value)      (ECIA_EN_SET25_MSVW10_SRC3_Msk & (_UINT32_(value) << ECIA_EN_SET25_MSVW10_SRC3_Pos)) /* Assignment of value for MSVW10_SRC3 in the ECIA_EN_SET25 register */
#define ECIA_EN_SET25_Msk                     _UINT32_(0x0000FFFF)                                 /* (ECIA_EN_SET25) Register Mask  */

#define ECIA_EN_SET25_MSVW07_SRC_Pos          _UINT32_(0)                                          /* (ECIA_EN_SET25 Position) M-to-S VW x7 SRCx Interrupt Event */
#define ECIA_EN_SET25_MSVW07_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_SET25_MSVW07_SRC_Pos)      /* (ECIA_EN_SET25 Mask) MSVW07_SRC */
#define ECIA_EN_SET25_MSVW07_SRC(value)       (ECIA_EN_SET25_MSVW07_SRC_Msk & (_UINT32_(value) << ECIA_EN_SET25_MSVW07_SRC_Pos)) 
#define ECIA_EN_SET25_MSVW08_SRC_Pos          _UINT32_(4)                                          /* (ECIA_EN_SET25 Position) M-to-S VW x8 SRCx Interrupt Event */
#define ECIA_EN_SET25_MSVW08_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_SET25_MSVW08_SRC_Pos)      /* (ECIA_EN_SET25 Mask) MSVW08_SRC */
#define ECIA_EN_SET25_MSVW08_SRC(value)       (ECIA_EN_SET25_MSVW08_SRC_Msk & (_UINT32_(value) << ECIA_EN_SET25_MSVW08_SRC_Pos)) 
#define ECIA_EN_SET25_MSVW09_SRC_Pos          _UINT32_(8)                                          /* (ECIA_EN_SET25 Position) M-to-S VW x9 SRCx Interrupt Event */
#define ECIA_EN_SET25_MSVW09_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_SET25_MSVW09_SRC_Pos)      /* (ECIA_EN_SET25 Mask) MSVW09_SRC */
#define ECIA_EN_SET25_MSVW09_SRC(value)       (ECIA_EN_SET25_MSVW09_SRC_Msk & (_UINT32_(value) << ECIA_EN_SET25_MSVW09_SRC_Pos)) 
#define ECIA_EN_SET25_MSVW10_SRC_Pos          _UINT32_(12)                                         /* (ECIA_EN_SET25 Position) M-to-S VW xx SRC3 Interrupt Event */
#define ECIA_EN_SET25_MSVW10_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_SET25_MSVW10_SRC_Pos)      /* (ECIA_EN_SET25 Mask) MSVW10_SRC */
#define ECIA_EN_SET25_MSVW10_SRC(value)       (ECIA_EN_SET25_MSVW10_SRC_Msk & (_UINT32_(value) << ECIA_EN_SET25_MSVW10_SRC_Pos)) 

/* -------- ECIA_RESULT25 : (ECIA Offset: 0x15C) ( R/ 32) GIRQ25 RESULT -------- */
#define ECIA_RESULT25_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_RESULT25) GIRQ25 RESULT  Reset Value */

#define ECIA_RESULT25_MSVW07_SRC0_Pos         _UINT32_(0)                                          /* (ECIA_RESULT25) M-to-S VW 07 SRC0 Interrupt Event Position */
#define ECIA_RESULT25_MSVW07_SRC0_Msk         (_UINT32_(0x1) << ECIA_RESULT25_MSVW07_SRC0_Pos)     /* (ECIA_RESULT25) M-to-S VW 07 SRC0 Interrupt Event Mask */
#define ECIA_RESULT25_MSVW07_SRC0(value)      (ECIA_RESULT25_MSVW07_SRC0_Msk & (_UINT32_(value) << ECIA_RESULT25_MSVW07_SRC0_Pos)) /* Assignment of value for MSVW07_SRC0 in the ECIA_RESULT25 register */
#define ECIA_RESULT25_MSVW07_SRC1_Pos         _UINT32_(1)                                          /* (ECIA_RESULT25) M-to-S VW 07 SRC1 Interrupt Event Position */
#define ECIA_RESULT25_MSVW07_SRC1_Msk         (_UINT32_(0x1) << ECIA_RESULT25_MSVW07_SRC1_Pos)     /* (ECIA_RESULT25) M-to-S VW 07 SRC1 Interrupt Event Mask */
#define ECIA_RESULT25_MSVW07_SRC1(value)      (ECIA_RESULT25_MSVW07_SRC1_Msk & (_UINT32_(value) << ECIA_RESULT25_MSVW07_SRC1_Pos)) /* Assignment of value for MSVW07_SRC1 in the ECIA_RESULT25 register */
#define ECIA_RESULT25_MSVW07_SRC2_Pos         _UINT32_(2)                                          /* (ECIA_RESULT25) M-to-S VW 07 SRC2 Interrupt Event Position */
#define ECIA_RESULT25_MSVW07_SRC2_Msk         (_UINT32_(0x1) << ECIA_RESULT25_MSVW07_SRC2_Pos)     /* (ECIA_RESULT25) M-to-S VW 07 SRC2 Interrupt Event Mask */
#define ECIA_RESULT25_MSVW07_SRC2(value)      (ECIA_RESULT25_MSVW07_SRC2_Msk & (_UINT32_(value) << ECIA_RESULT25_MSVW07_SRC2_Pos)) /* Assignment of value for MSVW07_SRC2 in the ECIA_RESULT25 register */
#define ECIA_RESULT25_MSVW07_SRC3_Pos         _UINT32_(3)                                          /* (ECIA_RESULT25) M-to-S VW 07 SRC3 Interrupt Event Position */
#define ECIA_RESULT25_MSVW07_SRC3_Msk         (_UINT32_(0x1) << ECIA_RESULT25_MSVW07_SRC3_Pos)     /* (ECIA_RESULT25) M-to-S VW 07 SRC3 Interrupt Event Mask */
#define ECIA_RESULT25_MSVW07_SRC3(value)      (ECIA_RESULT25_MSVW07_SRC3_Msk & (_UINT32_(value) << ECIA_RESULT25_MSVW07_SRC3_Pos)) /* Assignment of value for MSVW07_SRC3 in the ECIA_RESULT25 register */
#define ECIA_RESULT25_MSVW08_SRC0_Pos         _UINT32_(4)                                          /* (ECIA_RESULT25) M-to-S VW 08 SRC0 Interrupt Event Position */
#define ECIA_RESULT25_MSVW08_SRC0_Msk         (_UINT32_(0x1) << ECIA_RESULT25_MSVW08_SRC0_Pos)     /* (ECIA_RESULT25) M-to-S VW 08 SRC0 Interrupt Event Mask */
#define ECIA_RESULT25_MSVW08_SRC0(value)      (ECIA_RESULT25_MSVW08_SRC0_Msk & (_UINT32_(value) << ECIA_RESULT25_MSVW08_SRC0_Pos)) /* Assignment of value for MSVW08_SRC0 in the ECIA_RESULT25 register */
#define ECIA_RESULT25_MSVW08_SRC1_Pos         _UINT32_(5)                                          /* (ECIA_RESULT25) M-to-S VW 08 SRC1 Interrupt Event Position */
#define ECIA_RESULT25_MSVW08_SRC1_Msk         (_UINT32_(0x1) << ECIA_RESULT25_MSVW08_SRC1_Pos)     /* (ECIA_RESULT25) M-to-S VW 08 SRC1 Interrupt Event Mask */
#define ECIA_RESULT25_MSVW08_SRC1(value)      (ECIA_RESULT25_MSVW08_SRC1_Msk & (_UINT32_(value) << ECIA_RESULT25_MSVW08_SRC1_Pos)) /* Assignment of value for MSVW08_SRC1 in the ECIA_RESULT25 register */
#define ECIA_RESULT25_MSVW08_SRC2_Pos         _UINT32_(6)                                          /* (ECIA_RESULT25) M-to-S VW 08 SRC2 Interrupt Event Position */
#define ECIA_RESULT25_MSVW08_SRC2_Msk         (_UINT32_(0x1) << ECIA_RESULT25_MSVW08_SRC2_Pos)     /* (ECIA_RESULT25) M-to-S VW 08 SRC2 Interrupt Event Mask */
#define ECIA_RESULT25_MSVW08_SRC2(value)      (ECIA_RESULT25_MSVW08_SRC2_Msk & (_UINT32_(value) << ECIA_RESULT25_MSVW08_SRC2_Pos)) /* Assignment of value for MSVW08_SRC2 in the ECIA_RESULT25 register */
#define ECIA_RESULT25_MSVW08_SRC3_Pos         _UINT32_(7)                                          /* (ECIA_RESULT25) M-to-S VW 08 SRC3 Interrupt Event Position */
#define ECIA_RESULT25_MSVW08_SRC3_Msk         (_UINT32_(0x1) << ECIA_RESULT25_MSVW08_SRC3_Pos)     /* (ECIA_RESULT25) M-to-S VW 08 SRC3 Interrupt Event Mask */
#define ECIA_RESULT25_MSVW08_SRC3(value)      (ECIA_RESULT25_MSVW08_SRC3_Msk & (_UINT32_(value) << ECIA_RESULT25_MSVW08_SRC3_Pos)) /* Assignment of value for MSVW08_SRC3 in the ECIA_RESULT25 register */
#define ECIA_RESULT25_MSVW09_SRC0_Pos         _UINT32_(8)                                          /* (ECIA_RESULT25) M-to-S VW 09 SRC0 Interrupt Event Position */
#define ECIA_RESULT25_MSVW09_SRC0_Msk         (_UINT32_(0x1) << ECIA_RESULT25_MSVW09_SRC0_Pos)     /* (ECIA_RESULT25) M-to-S VW 09 SRC0 Interrupt Event Mask */
#define ECIA_RESULT25_MSVW09_SRC0(value)      (ECIA_RESULT25_MSVW09_SRC0_Msk & (_UINT32_(value) << ECIA_RESULT25_MSVW09_SRC0_Pos)) /* Assignment of value for MSVW09_SRC0 in the ECIA_RESULT25 register */
#define ECIA_RESULT25_MSVW09_SRC1_Pos         _UINT32_(9)                                          /* (ECIA_RESULT25) M-to-S VW 09 SRC1 Interrupt Event Position */
#define ECIA_RESULT25_MSVW09_SRC1_Msk         (_UINT32_(0x1) << ECIA_RESULT25_MSVW09_SRC1_Pos)     /* (ECIA_RESULT25) M-to-S VW 09 SRC1 Interrupt Event Mask */
#define ECIA_RESULT25_MSVW09_SRC1(value)      (ECIA_RESULT25_MSVW09_SRC1_Msk & (_UINT32_(value) << ECIA_RESULT25_MSVW09_SRC1_Pos)) /* Assignment of value for MSVW09_SRC1 in the ECIA_RESULT25 register */
#define ECIA_RESULT25_MSVW09_SRC2_Pos         _UINT32_(10)                                         /* (ECIA_RESULT25) M-to-S VW 09 SRC2 Interrupt Event Position */
#define ECIA_RESULT25_MSVW09_SRC2_Msk         (_UINT32_(0x1) << ECIA_RESULT25_MSVW09_SRC2_Pos)     /* (ECIA_RESULT25) M-to-S VW 09 SRC2 Interrupt Event Mask */
#define ECIA_RESULT25_MSVW09_SRC2(value)      (ECIA_RESULT25_MSVW09_SRC2_Msk & (_UINT32_(value) << ECIA_RESULT25_MSVW09_SRC2_Pos)) /* Assignment of value for MSVW09_SRC2 in the ECIA_RESULT25 register */
#define ECIA_RESULT25_MSVW09_SRC3_Pos         _UINT32_(11)                                         /* (ECIA_RESULT25) M-to-S VW 09 SRC3 Interrupt Event Position */
#define ECIA_RESULT25_MSVW09_SRC3_Msk         (_UINT32_(0x1) << ECIA_RESULT25_MSVW09_SRC3_Pos)     /* (ECIA_RESULT25) M-to-S VW 09 SRC3 Interrupt Event Mask */
#define ECIA_RESULT25_MSVW09_SRC3(value)      (ECIA_RESULT25_MSVW09_SRC3_Msk & (_UINT32_(value) << ECIA_RESULT25_MSVW09_SRC3_Pos)) /* Assignment of value for MSVW09_SRC3 in the ECIA_RESULT25 register */
#define ECIA_RESULT25_MSVW10_SRC0_Pos         _UINT32_(12)                                         /* (ECIA_RESULT25) M-to-S VW 10 SRC0 Interrupt Event Position */
#define ECIA_RESULT25_MSVW10_SRC0_Msk         (_UINT32_(0x1) << ECIA_RESULT25_MSVW10_SRC0_Pos)     /* (ECIA_RESULT25) M-to-S VW 10 SRC0 Interrupt Event Mask */
#define ECIA_RESULT25_MSVW10_SRC0(value)      (ECIA_RESULT25_MSVW10_SRC0_Msk & (_UINT32_(value) << ECIA_RESULT25_MSVW10_SRC0_Pos)) /* Assignment of value for MSVW10_SRC0 in the ECIA_RESULT25 register */
#define ECIA_RESULT25_MSVW10_SRC1_Pos         _UINT32_(13)                                         /* (ECIA_RESULT25) M-to-S VW 10 SRC1 Interrupt Event Position */
#define ECIA_RESULT25_MSVW10_SRC1_Msk         (_UINT32_(0x1) << ECIA_RESULT25_MSVW10_SRC1_Pos)     /* (ECIA_RESULT25) M-to-S VW 10 SRC1 Interrupt Event Mask */
#define ECIA_RESULT25_MSVW10_SRC1(value)      (ECIA_RESULT25_MSVW10_SRC1_Msk & (_UINT32_(value) << ECIA_RESULT25_MSVW10_SRC1_Pos)) /* Assignment of value for MSVW10_SRC1 in the ECIA_RESULT25 register */
#define ECIA_RESULT25_MSVW10_SRC2_Pos         _UINT32_(14)                                         /* (ECIA_RESULT25) M-to-S VW 10 SRC2 Interrupt Event Position */
#define ECIA_RESULT25_MSVW10_SRC2_Msk         (_UINT32_(0x1) << ECIA_RESULT25_MSVW10_SRC2_Pos)     /* (ECIA_RESULT25) M-to-S VW 10 SRC2 Interrupt Event Mask */
#define ECIA_RESULT25_MSVW10_SRC2(value)      (ECIA_RESULT25_MSVW10_SRC2_Msk & (_UINT32_(value) << ECIA_RESULT25_MSVW10_SRC2_Pos)) /* Assignment of value for MSVW10_SRC2 in the ECIA_RESULT25 register */
#define ECIA_RESULT25_MSVW10_SRC3_Pos         _UINT32_(15)                                         /* (ECIA_RESULT25) M-to-S VW 10 SRC3 Interrupt Event Position */
#define ECIA_RESULT25_MSVW10_SRC3_Msk         (_UINT32_(0x1) << ECIA_RESULT25_MSVW10_SRC3_Pos)     /* (ECIA_RESULT25) M-to-S VW 10 SRC3 Interrupt Event Mask */
#define ECIA_RESULT25_MSVW10_SRC3(value)      (ECIA_RESULT25_MSVW10_SRC3_Msk & (_UINT32_(value) << ECIA_RESULT25_MSVW10_SRC3_Pos)) /* Assignment of value for MSVW10_SRC3 in the ECIA_RESULT25 register */
#define ECIA_RESULT25_Msk                     _UINT32_(0x0000FFFF)                                 /* (ECIA_RESULT25) Register Mask  */

#define ECIA_RESULT25_MSVW07_SRC_Pos          _UINT32_(0)                                          /* (ECIA_RESULT25 Position) M-to-S VW x7 SRCx Interrupt Event */
#define ECIA_RESULT25_MSVW07_SRC_Msk          (_UINT32_(0xF) << ECIA_RESULT25_MSVW07_SRC_Pos)      /* (ECIA_RESULT25 Mask) MSVW07_SRC */
#define ECIA_RESULT25_MSVW07_SRC(value)       (ECIA_RESULT25_MSVW07_SRC_Msk & (_UINT32_(value) << ECIA_RESULT25_MSVW07_SRC_Pos)) 
#define ECIA_RESULT25_MSVW08_SRC_Pos          _UINT32_(4)                                          /* (ECIA_RESULT25 Position) M-to-S VW x8 SRCx Interrupt Event */
#define ECIA_RESULT25_MSVW08_SRC_Msk          (_UINT32_(0xF) << ECIA_RESULT25_MSVW08_SRC_Pos)      /* (ECIA_RESULT25 Mask) MSVW08_SRC */
#define ECIA_RESULT25_MSVW08_SRC(value)       (ECIA_RESULT25_MSVW08_SRC_Msk & (_UINT32_(value) << ECIA_RESULT25_MSVW08_SRC_Pos)) 
#define ECIA_RESULT25_MSVW09_SRC_Pos          _UINT32_(8)                                          /* (ECIA_RESULT25 Position) M-to-S VW x9 SRCx Interrupt Event */
#define ECIA_RESULT25_MSVW09_SRC_Msk          (_UINT32_(0xF) << ECIA_RESULT25_MSVW09_SRC_Pos)      /* (ECIA_RESULT25 Mask) MSVW09_SRC */
#define ECIA_RESULT25_MSVW09_SRC(value)       (ECIA_RESULT25_MSVW09_SRC_Msk & (_UINT32_(value) << ECIA_RESULT25_MSVW09_SRC_Pos)) 
#define ECIA_RESULT25_MSVW10_SRC_Pos          _UINT32_(12)                                         /* (ECIA_RESULT25 Position) M-to-S VW xx SRC3 Interrupt Event */
#define ECIA_RESULT25_MSVW10_SRC_Msk          (_UINT32_(0xF) << ECIA_RESULT25_MSVW10_SRC_Pos)      /* (ECIA_RESULT25 Mask) MSVW10_SRC */
#define ECIA_RESULT25_MSVW10_SRC(value)       (ECIA_RESULT25_MSVW10_SRC_Msk & (_UINT32_(value) << ECIA_RESULT25_MSVW10_SRC_Pos)) 

/* -------- ECIA_EN_CLR25 : (ECIA Offset: 0x160) (R/W 32) GIRQ25 ENABLE CLEAR -------- */
#define ECIA_EN_CLR25_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_CLR25) GIRQ25 ENABLE CLEAR  Reset Value */

#define ECIA_EN_CLR25_MSVW07_SRC0_Pos         _UINT32_(0)                                          /* (ECIA_EN_CLR25) M-to-S VW 07 SRC0 Interrupt Event Position */
#define ECIA_EN_CLR25_MSVW07_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_CLR25_MSVW07_SRC0_Pos)     /* (ECIA_EN_CLR25) M-to-S VW 07 SRC0 Interrupt Event Mask */
#define ECIA_EN_CLR25_MSVW07_SRC0(value)      (ECIA_EN_CLR25_MSVW07_SRC0_Msk & (_UINT32_(value) << ECIA_EN_CLR25_MSVW07_SRC0_Pos)) /* Assignment of value for MSVW07_SRC0 in the ECIA_EN_CLR25 register */
#define ECIA_EN_CLR25_MSVW07_SRC1_Pos         _UINT32_(1)                                          /* (ECIA_EN_CLR25) M-to-S VW 07 SRC1 Interrupt Event Position */
#define ECIA_EN_CLR25_MSVW07_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_CLR25_MSVW07_SRC1_Pos)     /* (ECIA_EN_CLR25) M-to-S VW 07 SRC1 Interrupt Event Mask */
#define ECIA_EN_CLR25_MSVW07_SRC1(value)      (ECIA_EN_CLR25_MSVW07_SRC1_Msk & (_UINT32_(value) << ECIA_EN_CLR25_MSVW07_SRC1_Pos)) /* Assignment of value for MSVW07_SRC1 in the ECIA_EN_CLR25 register */
#define ECIA_EN_CLR25_MSVW07_SRC2_Pos         _UINT32_(2)                                          /* (ECIA_EN_CLR25) M-to-S VW 07 SRC2 Interrupt Event Position */
#define ECIA_EN_CLR25_MSVW07_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_CLR25_MSVW07_SRC2_Pos)     /* (ECIA_EN_CLR25) M-to-S VW 07 SRC2 Interrupt Event Mask */
#define ECIA_EN_CLR25_MSVW07_SRC2(value)      (ECIA_EN_CLR25_MSVW07_SRC2_Msk & (_UINT32_(value) << ECIA_EN_CLR25_MSVW07_SRC2_Pos)) /* Assignment of value for MSVW07_SRC2 in the ECIA_EN_CLR25 register */
#define ECIA_EN_CLR25_MSVW07_SRC3_Pos         _UINT32_(3)                                          /* (ECIA_EN_CLR25) M-to-S VW 07 SRC3 Interrupt Event Position */
#define ECIA_EN_CLR25_MSVW07_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_CLR25_MSVW07_SRC3_Pos)     /* (ECIA_EN_CLR25) M-to-S VW 07 SRC3 Interrupt Event Mask */
#define ECIA_EN_CLR25_MSVW07_SRC3(value)      (ECIA_EN_CLR25_MSVW07_SRC3_Msk & (_UINT32_(value) << ECIA_EN_CLR25_MSVW07_SRC3_Pos)) /* Assignment of value for MSVW07_SRC3 in the ECIA_EN_CLR25 register */
#define ECIA_EN_CLR25_MSVW08_SRC0_Pos         _UINT32_(4)                                          /* (ECIA_EN_CLR25) M-to-S VW 08 SRC0 Interrupt Event Position */
#define ECIA_EN_CLR25_MSVW08_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_CLR25_MSVW08_SRC0_Pos)     /* (ECIA_EN_CLR25) M-to-S VW 08 SRC0 Interrupt Event Mask */
#define ECIA_EN_CLR25_MSVW08_SRC0(value)      (ECIA_EN_CLR25_MSVW08_SRC0_Msk & (_UINT32_(value) << ECIA_EN_CLR25_MSVW08_SRC0_Pos)) /* Assignment of value for MSVW08_SRC0 in the ECIA_EN_CLR25 register */
#define ECIA_EN_CLR25_MSVW08_SRC1_Pos         _UINT32_(5)                                          /* (ECIA_EN_CLR25) M-to-S VW 08 SRC1 Interrupt Event Position */
#define ECIA_EN_CLR25_MSVW08_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_CLR25_MSVW08_SRC1_Pos)     /* (ECIA_EN_CLR25) M-to-S VW 08 SRC1 Interrupt Event Mask */
#define ECIA_EN_CLR25_MSVW08_SRC1(value)      (ECIA_EN_CLR25_MSVW08_SRC1_Msk & (_UINT32_(value) << ECIA_EN_CLR25_MSVW08_SRC1_Pos)) /* Assignment of value for MSVW08_SRC1 in the ECIA_EN_CLR25 register */
#define ECIA_EN_CLR25_MSVW08_SRC2_Pos         _UINT32_(6)                                          /* (ECIA_EN_CLR25) M-to-S VW 08 SRC2 Interrupt Event Position */
#define ECIA_EN_CLR25_MSVW08_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_CLR25_MSVW08_SRC2_Pos)     /* (ECIA_EN_CLR25) M-to-S VW 08 SRC2 Interrupt Event Mask */
#define ECIA_EN_CLR25_MSVW08_SRC2(value)      (ECIA_EN_CLR25_MSVW08_SRC2_Msk & (_UINT32_(value) << ECIA_EN_CLR25_MSVW08_SRC2_Pos)) /* Assignment of value for MSVW08_SRC2 in the ECIA_EN_CLR25 register */
#define ECIA_EN_CLR25_MSVW08_SRC3_Pos         _UINT32_(7)                                          /* (ECIA_EN_CLR25) M-to-S VW 08 SRC3 Interrupt Event Position */
#define ECIA_EN_CLR25_MSVW08_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_CLR25_MSVW08_SRC3_Pos)     /* (ECIA_EN_CLR25) M-to-S VW 08 SRC3 Interrupt Event Mask */
#define ECIA_EN_CLR25_MSVW08_SRC3(value)      (ECIA_EN_CLR25_MSVW08_SRC3_Msk & (_UINT32_(value) << ECIA_EN_CLR25_MSVW08_SRC3_Pos)) /* Assignment of value for MSVW08_SRC3 in the ECIA_EN_CLR25 register */
#define ECIA_EN_CLR25_MSVW09_SRC0_Pos         _UINT32_(8)                                          /* (ECIA_EN_CLR25) M-to-S VW 09 SRC0 Interrupt Event Position */
#define ECIA_EN_CLR25_MSVW09_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_CLR25_MSVW09_SRC0_Pos)     /* (ECIA_EN_CLR25) M-to-S VW 09 SRC0 Interrupt Event Mask */
#define ECIA_EN_CLR25_MSVW09_SRC0(value)      (ECIA_EN_CLR25_MSVW09_SRC0_Msk & (_UINT32_(value) << ECIA_EN_CLR25_MSVW09_SRC0_Pos)) /* Assignment of value for MSVW09_SRC0 in the ECIA_EN_CLR25 register */
#define ECIA_EN_CLR25_MSVW09_SRC1_Pos         _UINT32_(9)                                          /* (ECIA_EN_CLR25) M-to-S VW 09 SRC1 Interrupt Event Position */
#define ECIA_EN_CLR25_MSVW09_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_CLR25_MSVW09_SRC1_Pos)     /* (ECIA_EN_CLR25) M-to-S VW 09 SRC1 Interrupt Event Mask */
#define ECIA_EN_CLR25_MSVW09_SRC1(value)      (ECIA_EN_CLR25_MSVW09_SRC1_Msk & (_UINT32_(value) << ECIA_EN_CLR25_MSVW09_SRC1_Pos)) /* Assignment of value for MSVW09_SRC1 in the ECIA_EN_CLR25 register */
#define ECIA_EN_CLR25_MSVW09_SRC2_Pos         _UINT32_(10)                                         /* (ECIA_EN_CLR25) M-to-S VW 09 SRC2 Interrupt Event Position */
#define ECIA_EN_CLR25_MSVW09_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_CLR25_MSVW09_SRC2_Pos)     /* (ECIA_EN_CLR25) M-to-S VW 09 SRC2 Interrupt Event Mask */
#define ECIA_EN_CLR25_MSVW09_SRC2(value)      (ECIA_EN_CLR25_MSVW09_SRC2_Msk & (_UINT32_(value) << ECIA_EN_CLR25_MSVW09_SRC2_Pos)) /* Assignment of value for MSVW09_SRC2 in the ECIA_EN_CLR25 register */
#define ECIA_EN_CLR25_MSVW09_SRC3_Pos         _UINT32_(11)                                         /* (ECIA_EN_CLR25) M-to-S VW 09 SRC3 Interrupt Event Position */
#define ECIA_EN_CLR25_MSVW09_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_CLR25_MSVW09_SRC3_Pos)     /* (ECIA_EN_CLR25) M-to-S VW 09 SRC3 Interrupt Event Mask */
#define ECIA_EN_CLR25_MSVW09_SRC3(value)      (ECIA_EN_CLR25_MSVW09_SRC3_Msk & (_UINT32_(value) << ECIA_EN_CLR25_MSVW09_SRC3_Pos)) /* Assignment of value for MSVW09_SRC3 in the ECIA_EN_CLR25 register */
#define ECIA_EN_CLR25_MSVW10_SRC0_Pos         _UINT32_(12)                                         /* (ECIA_EN_CLR25) M-to-S VW 10 SRC0 Interrupt Event Position */
#define ECIA_EN_CLR25_MSVW10_SRC0_Msk         (_UINT32_(0x1) << ECIA_EN_CLR25_MSVW10_SRC0_Pos)     /* (ECIA_EN_CLR25) M-to-S VW 10 SRC0 Interrupt Event Mask */
#define ECIA_EN_CLR25_MSVW10_SRC0(value)      (ECIA_EN_CLR25_MSVW10_SRC0_Msk & (_UINT32_(value) << ECIA_EN_CLR25_MSVW10_SRC0_Pos)) /* Assignment of value for MSVW10_SRC0 in the ECIA_EN_CLR25 register */
#define ECIA_EN_CLR25_MSVW10_SRC1_Pos         _UINT32_(13)                                         /* (ECIA_EN_CLR25) M-to-S VW 10 SRC1 Interrupt Event Position */
#define ECIA_EN_CLR25_MSVW10_SRC1_Msk         (_UINT32_(0x1) << ECIA_EN_CLR25_MSVW10_SRC1_Pos)     /* (ECIA_EN_CLR25) M-to-S VW 10 SRC1 Interrupt Event Mask */
#define ECIA_EN_CLR25_MSVW10_SRC1(value)      (ECIA_EN_CLR25_MSVW10_SRC1_Msk & (_UINT32_(value) << ECIA_EN_CLR25_MSVW10_SRC1_Pos)) /* Assignment of value for MSVW10_SRC1 in the ECIA_EN_CLR25 register */
#define ECIA_EN_CLR25_MSVW10_SRC2_Pos         _UINT32_(14)                                         /* (ECIA_EN_CLR25) M-to-S VW 10 SRC2 Interrupt Event Position */
#define ECIA_EN_CLR25_MSVW10_SRC2_Msk         (_UINT32_(0x1) << ECIA_EN_CLR25_MSVW10_SRC2_Pos)     /* (ECIA_EN_CLR25) M-to-S VW 10 SRC2 Interrupt Event Mask */
#define ECIA_EN_CLR25_MSVW10_SRC2(value)      (ECIA_EN_CLR25_MSVW10_SRC2_Msk & (_UINT32_(value) << ECIA_EN_CLR25_MSVW10_SRC2_Pos)) /* Assignment of value for MSVW10_SRC2 in the ECIA_EN_CLR25 register */
#define ECIA_EN_CLR25_MSVW10_SRC3_Pos         _UINT32_(15)                                         /* (ECIA_EN_CLR25) M-to-S VW 10 SRC3 Interrupt Event Position */
#define ECIA_EN_CLR25_MSVW10_SRC3_Msk         (_UINT32_(0x1) << ECIA_EN_CLR25_MSVW10_SRC3_Pos)     /* (ECIA_EN_CLR25) M-to-S VW 10 SRC3 Interrupt Event Mask */
#define ECIA_EN_CLR25_MSVW10_SRC3(value)      (ECIA_EN_CLR25_MSVW10_SRC3_Msk & (_UINT32_(value) << ECIA_EN_CLR25_MSVW10_SRC3_Pos)) /* Assignment of value for MSVW10_SRC3 in the ECIA_EN_CLR25 register */
#define ECIA_EN_CLR25_Msk                     _UINT32_(0x0000FFFF)                                 /* (ECIA_EN_CLR25) Register Mask  */

#define ECIA_EN_CLR25_MSVW07_SRC_Pos          _UINT32_(0)                                          /* (ECIA_EN_CLR25 Position) M-to-S VW x7 SRCx Interrupt Event */
#define ECIA_EN_CLR25_MSVW07_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_CLR25_MSVW07_SRC_Pos)      /* (ECIA_EN_CLR25 Mask) MSVW07_SRC */
#define ECIA_EN_CLR25_MSVW07_SRC(value)       (ECIA_EN_CLR25_MSVW07_SRC_Msk & (_UINT32_(value) << ECIA_EN_CLR25_MSVW07_SRC_Pos)) 
#define ECIA_EN_CLR25_MSVW08_SRC_Pos          _UINT32_(4)                                          /* (ECIA_EN_CLR25 Position) M-to-S VW x8 SRCx Interrupt Event */
#define ECIA_EN_CLR25_MSVW08_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_CLR25_MSVW08_SRC_Pos)      /* (ECIA_EN_CLR25 Mask) MSVW08_SRC */
#define ECIA_EN_CLR25_MSVW08_SRC(value)       (ECIA_EN_CLR25_MSVW08_SRC_Msk & (_UINT32_(value) << ECIA_EN_CLR25_MSVW08_SRC_Pos)) 
#define ECIA_EN_CLR25_MSVW09_SRC_Pos          _UINT32_(8)                                          /* (ECIA_EN_CLR25 Position) M-to-S VW x9 SRCx Interrupt Event */
#define ECIA_EN_CLR25_MSVW09_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_CLR25_MSVW09_SRC_Pos)      /* (ECIA_EN_CLR25 Mask) MSVW09_SRC */
#define ECIA_EN_CLR25_MSVW09_SRC(value)       (ECIA_EN_CLR25_MSVW09_SRC_Msk & (_UINT32_(value) << ECIA_EN_CLR25_MSVW09_SRC_Pos)) 
#define ECIA_EN_CLR25_MSVW10_SRC_Pos          _UINT32_(12)                                         /* (ECIA_EN_CLR25 Position) M-to-S VW xx SRC3 Interrupt Event */
#define ECIA_EN_CLR25_MSVW10_SRC_Msk          (_UINT32_(0xF) << ECIA_EN_CLR25_MSVW10_SRC_Pos)      /* (ECIA_EN_CLR25 Mask) MSVW10_SRC */
#define ECIA_EN_CLR25_MSVW10_SRC(value)       (ECIA_EN_CLR25_MSVW10_SRC_Msk & (_UINT32_(value) << ECIA_EN_CLR25_MSVW10_SRC_Pos)) 

/* -------- ECIA_SRC26 : (ECIA Offset: 0x168) (R/W 32) GIRQ26 SOURCE -------- */
#define ECIA_SRC26_RESETVALUE                 _UINT32_(0x00)                                       /*  (ECIA_SRC26) GIRQ26 SOURCE  Reset Value */

#define ECIA_SRC26_GPIO240_Pos                _UINT32_(0)                                          /* (ECIA_SRC26) GPIO240 Position */
#define ECIA_SRC26_GPIO240_Msk                (_UINT32_(0x1) << ECIA_SRC26_GPIO240_Pos)            /* (ECIA_SRC26) GPIO240 Mask */
#define ECIA_SRC26_GPIO240(value)             (ECIA_SRC26_GPIO240_Msk & (_UINT32_(value) << ECIA_SRC26_GPIO240_Pos)) /* Assignment of value for GPIO240 in the ECIA_SRC26 register */
#define ECIA_SRC26_GPIO241_Pos                _UINT32_(1)                                          /* (ECIA_SRC26) GPIO241 Position */
#define ECIA_SRC26_GPIO241_Msk                (_UINT32_(0x1) << ECIA_SRC26_GPIO241_Pos)            /* (ECIA_SRC26) GPIO241 Mask */
#define ECIA_SRC26_GPIO241(value)             (ECIA_SRC26_GPIO241_Msk & (_UINT32_(value) << ECIA_SRC26_GPIO241_Pos)) /* Assignment of value for GPIO241 in the ECIA_SRC26 register */
#define ECIA_SRC26_GPIO242_Pos                _UINT32_(2)                                          /* (ECIA_SRC26) GPIO242 Position */
#define ECIA_SRC26_GPIO242_Msk                (_UINT32_(0x1) << ECIA_SRC26_GPIO242_Pos)            /* (ECIA_SRC26) GPIO242 Mask */
#define ECIA_SRC26_GPIO242(value)             (ECIA_SRC26_GPIO242_Msk & (_UINT32_(value) << ECIA_SRC26_GPIO242_Pos)) /* Assignment of value for GPIO242 in the ECIA_SRC26 register */
#define ECIA_SRC26_GPIO243_Pos                _UINT32_(3)                                          /* (ECIA_SRC26) GPIO243 Position */
#define ECIA_SRC26_GPIO243_Msk                (_UINT32_(0x1) << ECIA_SRC26_GPIO243_Pos)            /* (ECIA_SRC26) GPIO243 Mask */
#define ECIA_SRC26_GPIO243(value)             (ECIA_SRC26_GPIO243_Msk & (_UINT32_(value) << ECIA_SRC26_GPIO243_Pos)) /* Assignment of value for GPIO243 in the ECIA_SRC26 register */
#define ECIA_SRC26_GPIO244_Pos                _UINT32_(4)                                          /* (ECIA_SRC26) GPIO244 Position */
#define ECIA_SRC26_GPIO244_Msk                (_UINT32_(0x1) << ECIA_SRC26_GPIO244_Pos)            /* (ECIA_SRC26) GPIO244 Mask */
#define ECIA_SRC26_GPIO244(value)             (ECIA_SRC26_GPIO244_Msk & (_UINT32_(value) << ECIA_SRC26_GPIO244_Pos)) /* Assignment of value for GPIO244 in the ECIA_SRC26 register */
#define ECIA_SRC26_GPIO245_Pos                _UINT32_(5)                                          /* (ECIA_SRC26) GPIO245 Position */
#define ECIA_SRC26_GPIO245_Msk                (_UINT32_(0x1) << ECIA_SRC26_GPIO245_Pos)            /* (ECIA_SRC26) GPIO245 Mask */
#define ECIA_SRC26_GPIO245(value)             (ECIA_SRC26_GPIO245_Msk & (_UINT32_(value) << ECIA_SRC26_GPIO245_Pos)) /* Assignment of value for GPIO245 in the ECIA_SRC26 register */
#define ECIA_SRC26_GPIO246_Pos                _UINT32_(6)                                          /* (ECIA_SRC26) GPIO246 Position */
#define ECIA_SRC26_GPIO246_Msk                (_UINT32_(0x1) << ECIA_SRC26_GPIO246_Pos)            /* (ECIA_SRC26) GPIO246 Mask */
#define ECIA_SRC26_GPIO246(value)             (ECIA_SRC26_GPIO246_Msk & (_UINT32_(value) << ECIA_SRC26_GPIO246_Pos)) /* Assignment of value for GPIO246 in the ECIA_SRC26 register */
#define ECIA_SRC26_GPIO247_Pos                _UINT32_(7)                                          /* (ECIA_SRC26) GPIO247 Position */
#define ECIA_SRC26_GPIO247_Msk                (_UINT32_(0x1) << ECIA_SRC26_GPIO247_Pos)            /* (ECIA_SRC26) GPIO247 Mask */
#define ECIA_SRC26_GPIO247(value)             (ECIA_SRC26_GPIO247_Msk & (_UINT32_(value) << ECIA_SRC26_GPIO247_Pos)) /* Assignment of value for GPIO247 in the ECIA_SRC26 register */
#define ECIA_SRC26_GPIO250_Pos                _UINT32_(8)                                          /* (ECIA_SRC26) GPIO250 Position */
#define ECIA_SRC26_GPIO250_Msk                (_UINT32_(0x1) << ECIA_SRC26_GPIO250_Pos)            /* (ECIA_SRC26) GPIO250 Mask */
#define ECIA_SRC26_GPIO250(value)             (ECIA_SRC26_GPIO250_Msk & (_UINT32_(value) << ECIA_SRC26_GPIO250_Pos)) /* Assignment of value for GPIO250 in the ECIA_SRC26 register */
#define ECIA_SRC26_GPIO251_Pos                _UINT32_(9)                                          /* (ECIA_SRC26) GPIO251 Position */
#define ECIA_SRC26_GPIO251_Msk                (_UINT32_(0x1) << ECIA_SRC26_GPIO251_Pos)            /* (ECIA_SRC26) GPIO251 Mask */
#define ECIA_SRC26_GPIO251(value)             (ECIA_SRC26_GPIO251_Msk & (_UINT32_(value) << ECIA_SRC26_GPIO251_Pos)) /* Assignment of value for GPIO251 in the ECIA_SRC26 register */
#define ECIA_SRC26_GPIO252_Pos                _UINT32_(10)                                         /* (ECIA_SRC26) GPIO252 Position */
#define ECIA_SRC26_GPIO252_Msk                (_UINT32_(0x1) << ECIA_SRC26_GPIO252_Pos)            /* (ECIA_SRC26) GPIO252 Mask */
#define ECIA_SRC26_GPIO252(value)             (ECIA_SRC26_GPIO252_Msk & (_UINT32_(value) << ECIA_SRC26_GPIO252_Pos)) /* Assignment of value for GPIO252 in the ECIA_SRC26 register */
#define ECIA_SRC26_GPIO253_Pos                _UINT32_(11)                                         /* (ECIA_SRC26) GPIO253 Position */
#define ECIA_SRC26_GPIO253_Msk                (_UINT32_(0x1) << ECIA_SRC26_GPIO253_Pos)            /* (ECIA_SRC26) GPIO253 Mask */
#define ECIA_SRC26_GPIO253(value)             (ECIA_SRC26_GPIO253_Msk & (_UINT32_(value) << ECIA_SRC26_GPIO253_Pos)) /* Assignment of value for GPIO253 in the ECIA_SRC26 register */
#define ECIA_SRC26_GPIO254_Pos                _UINT32_(12)                                         /* (ECIA_SRC26) GPIO254 Position */
#define ECIA_SRC26_GPIO254_Msk                (_UINT32_(0x1) << ECIA_SRC26_GPIO254_Pos)            /* (ECIA_SRC26) GPIO254 Mask */
#define ECIA_SRC26_GPIO254(value)             (ECIA_SRC26_GPIO254_Msk & (_UINT32_(value) << ECIA_SRC26_GPIO254_Pos)) /* Assignment of value for GPIO254 in the ECIA_SRC26 register */
#define ECIA_SRC26_GPIO255_Pos                _UINT32_(13)                                         /* (ECIA_SRC26) GPIO255 Position */
#define ECIA_SRC26_GPIO255_Msk                (_UINT32_(0x1) << ECIA_SRC26_GPIO255_Pos)            /* (ECIA_SRC26) GPIO255 Mask */
#define ECIA_SRC26_GPIO255(value)             (ECIA_SRC26_GPIO255_Msk & (_UINT32_(value) << ECIA_SRC26_GPIO255_Pos)) /* Assignment of value for GPIO255 in the ECIA_SRC26 register */
#define ECIA_SRC26_GPIO256_Pos                _UINT32_(14)                                         /* (ECIA_SRC26) GPIO256 Position */
#define ECIA_SRC26_GPIO256_Msk                (_UINT32_(0x1) << ECIA_SRC26_GPIO256_Pos)            /* (ECIA_SRC26) GPIO256 Mask */
#define ECIA_SRC26_GPIO256(value)             (ECIA_SRC26_GPIO256_Msk & (_UINT32_(value) << ECIA_SRC26_GPIO256_Pos)) /* Assignment of value for GPIO256 in the ECIA_SRC26 register */
#define ECIA_SRC26_GPIO257_Pos                _UINT32_(15)                                         /* (ECIA_SRC26) GPIO257 Position */
#define ECIA_SRC26_GPIO257_Msk                (_UINT32_(0x1) << ECIA_SRC26_GPIO257_Pos)            /* (ECIA_SRC26) GPIO257 Mask */
#define ECIA_SRC26_GPIO257(value)             (ECIA_SRC26_GPIO257_Msk & (_UINT32_(value) << ECIA_SRC26_GPIO257_Pos)) /* Assignment of value for GPIO257 in the ECIA_SRC26 register */
#define ECIA_SRC26_GPIO260_Pos                _UINT32_(16)                                         /* (ECIA_SRC26) GPIO260 Position */
#define ECIA_SRC26_GPIO260_Msk                (_UINT32_(0x1) << ECIA_SRC26_GPIO260_Pos)            /* (ECIA_SRC26) GPIO260 Mask */
#define ECIA_SRC26_GPIO260(value)             (ECIA_SRC26_GPIO260_Msk & (_UINT32_(value) << ECIA_SRC26_GPIO260_Pos)) /* Assignment of value for GPIO260 in the ECIA_SRC26 register */
#define ECIA_SRC26_GPIO261_Pos                _UINT32_(17)                                         /* (ECIA_SRC26) GPIO261 Position */
#define ECIA_SRC26_GPIO261_Msk                (_UINT32_(0x1) << ECIA_SRC26_GPIO261_Pos)            /* (ECIA_SRC26) GPIO261 Mask */
#define ECIA_SRC26_GPIO261(value)             (ECIA_SRC26_GPIO261_Msk & (_UINT32_(value) << ECIA_SRC26_GPIO261_Pos)) /* Assignment of value for GPIO261 in the ECIA_SRC26 register */
#define ECIA_SRC26_Msk                        _UINT32_(0x0003FFFF)                                 /* (ECIA_SRC26) Register Mask  */

#define ECIA_SRC26_GPIO_Pos                   _UINT32_(0)                                          /* (ECIA_SRC26 Position) GPIO26x */
#define ECIA_SRC26_GPIO_Msk                   (_UINT32_(0x3FFFF) << ECIA_SRC26_GPIO_Pos)           /* (ECIA_SRC26 Mask) GPIO */
#define ECIA_SRC26_GPIO(value)                (ECIA_SRC26_GPIO_Msk & (_UINT32_(value) << ECIA_SRC26_GPIO_Pos)) 

/* -------- ECIA_EN_SET26 : (ECIA Offset: 0x16C) (R/W 32) GIRQ26 ENABLE SET -------- */
#define ECIA_EN_SET26_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_SET26) GIRQ26 ENABLE SET  Reset Value */

#define ECIA_EN_SET26_GPIO240_Pos             _UINT32_(0)                                          /* (ECIA_EN_SET26) GPIO240 Position */
#define ECIA_EN_SET26_GPIO240_Msk             (_UINT32_(0x1) << ECIA_EN_SET26_GPIO240_Pos)         /* (ECIA_EN_SET26) GPIO240 Mask */
#define ECIA_EN_SET26_GPIO240(value)          (ECIA_EN_SET26_GPIO240_Msk & (_UINT32_(value) << ECIA_EN_SET26_GPIO240_Pos)) /* Assignment of value for GPIO240 in the ECIA_EN_SET26 register */
#define ECIA_EN_SET26_GPIO241_Pos             _UINT32_(1)                                          /* (ECIA_EN_SET26) GPIO241 Position */
#define ECIA_EN_SET26_GPIO241_Msk             (_UINT32_(0x1) << ECIA_EN_SET26_GPIO241_Pos)         /* (ECIA_EN_SET26) GPIO241 Mask */
#define ECIA_EN_SET26_GPIO241(value)          (ECIA_EN_SET26_GPIO241_Msk & (_UINT32_(value) << ECIA_EN_SET26_GPIO241_Pos)) /* Assignment of value for GPIO241 in the ECIA_EN_SET26 register */
#define ECIA_EN_SET26_GPIO242_Pos             _UINT32_(2)                                          /* (ECIA_EN_SET26) GPIO242 Position */
#define ECIA_EN_SET26_GPIO242_Msk             (_UINT32_(0x1) << ECIA_EN_SET26_GPIO242_Pos)         /* (ECIA_EN_SET26) GPIO242 Mask */
#define ECIA_EN_SET26_GPIO242(value)          (ECIA_EN_SET26_GPIO242_Msk & (_UINT32_(value) << ECIA_EN_SET26_GPIO242_Pos)) /* Assignment of value for GPIO242 in the ECIA_EN_SET26 register */
#define ECIA_EN_SET26_GPIO243_Pos             _UINT32_(3)                                          /* (ECIA_EN_SET26) GPIO243 Position */
#define ECIA_EN_SET26_GPIO243_Msk             (_UINT32_(0x1) << ECIA_EN_SET26_GPIO243_Pos)         /* (ECIA_EN_SET26) GPIO243 Mask */
#define ECIA_EN_SET26_GPIO243(value)          (ECIA_EN_SET26_GPIO243_Msk & (_UINT32_(value) << ECIA_EN_SET26_GPIO243_Pos)) /* Assignment of value for GPIO243 in the ECIA_EN_SET26 register */
#define ECIA_EN_SET26_GPIO244_Pos             _UINT32_(4)                                          /* (ECIA_EN_SET26) GPIO244 Position */
#define ECIA_EN_SET26_GPIO244_Msk             (_UINT32_(0x1) << ECIA_EN_SET26_GPIO244_Pos)         /* (ECIA_EN_SET26) GPIO244 Mask */
#define ECIA_EN_SET26_GPIO244(value)          (ECIA_EN_SET26_GPIO244_Msk & (_UINT32_(value) << ECIA_EN_SET26_GPIO244_Pos)) /* Assignment of value for GPIO244 in the ECIA_EN_SET26 register */
#define ECIA_EN_SET26_GPIO245_Pos             _UINT32_(5)                                          /* (ECIA_EN_SET26) GPIO245 Position */
#define ECIA_EN_SET26_GPIO245_Msk             (_UINT32_(0x1) << ECIA_EN_SET26_GPIO245_Pos)         /* (ECIA_EN_SET26) GPIO245 Mask */
#define ECIA_EN_SET26_GPIO245(value)          (ECIA_EN_SET26_GPIO245_Msk & (_UINT32_(value) << ECIA_EN_SET26_GPIO245_Pos)) /* Assignment of value for GPIO245 in the ECIA_EN_SET26 register */
#define ECIA_EN_SET26_GPIO246_Pos             _UINT32_(6)                                          /* (ECIA_EN_SET26) GPIO246 Position */
#define ECIA_EN_SET26_GPIO246_Msk             (_UINT32_(0x1) << ECIA_EN_SET26_GPIO246_Pos)         /* (ECIA_EN_SET26) GPIO246 Mask */
#define ECIA_EN_SET26_GPIO246(value)          (ECIA_EN_SET26_GPIO246_Msk & (_UINT32_(value) << ECIA_EN_SET26_GPIO246_Pos)) /* Assignment of value for GPIO246 in the ECIA_EN_SET26 register */
#define ECIA_EN_SET26_GPIO247_Pos             _UINT32_(7)                                          /* (ECIA_EN_SET26) GPIO247 Position */
#define ECIA_EN_SET26_GPIO247_Msk             (_UINT32_(0x1) << ECIA_EN_SET26_GPIO247_Pos)         /* (ECIA_EN_SET26) GPIO247 Mask */
#define ECIA_EN_SET26_GPIO247(value)          (ECIA_EN_SET26_GPIO247_Msk & (_UINT32_(value) << ECIA_EN_SET26_GPIO247_Pos)) /* Assignment of value for GPIO247 in the ECIA_EN_SET26 register */
#define ECIA_EN_SET26_GPIO250_Pos             _UINT32_(8)                                          /* (ECIA_EN_SET26) GPIO250 Position */
#define ECIA_EN_SET26_GPIO250_Msk             (_UINT32_(0x1) << ECIA_EN_SET26_GPIO250_Pos)         /* (ECIA_EN_SET26) GPIO250 Mask */
#define ECIA_EN_SET26_GPIO250(value)          (ECIA_EN_SET26_GPIO250_Msk & (_UINT32_(value) << ECIA_EN_SET26_GPIO250_Pos)) /* Assignment of value for GPIO250 in the ECIA_EN_SET26 register */
#define ECIA_EN_SET26_GPIO251_Pos             _UINT32_(9)                                          /* (ECIA_EN_SET26) GPIO251 Position */
#define ECIA_EN_SET26_GPIO251_Msk             (_UINT32_(0x1) << ECIA_EN_SET26_GPIO251_Pos)         /* (ECIA_EN_SET26) GPIO251 Mask */
#define ECIA_EN_SET26_GPIO251(value)          (ECIA_EN_SET26_GPIO251_Msk & (_UINT32_(value) << ECIA_EN_SET26_GPIO251_Pos)) /* Assignment of value for GPIO251 in the ECIA_EN_SET26 register */
#define ECIA_EN_SET26_GPIO252_Pos             _UINT32_(10)                                         /* (ECIA_EN_SET26) GPIO252 Position */
#define ECIA_EN_SET26_GPIO252_Msk             (_UINT32_(0x1) << ECIA_EN_SET26_GPIO252_Pos)         /* (ECIA_EN_SET26) GPIO252 Mask */
#define ECIA_EN_SET26_GPIO252(value)          (ECIA_EN_SET26_GPIO252_Msk & (_UINT32_(value) << ECIA_EN_SET26_GPIO252_Pos)) /* Assignment of value for GPIO252 in the ECIA_EN_SET26 register */
#define ECIA_EN_SET26_GPIO253_Pos             _UINT32_(11)                                         /* (ECIA_EN_SET26) GPIO253 Position */
#define ECIA_EN_SET26_GPIO253_Msk             (_UINT32_(0x1) << ECIA_EN_SET26_GPIO253_Pos)         /* (ECIA_EN_SET26) GPIO253 Mask */
#define ECIA_EN_SET26_GPIO253(value)          (ECIA_EN_SET26_GPIO253_Msk & (_UINT32_(value) << ECIA_EN_SET26_GPIO253_Pos)) /* Assignment of value for GPIO253 in the ECIA_EN_SET26 register */
#define ECIA_EN_SET26_GPIO254_Pos             _UINT32_(12)                                         /* (ECIA_EN_SET26) GPIO254 Position */
#define ECIA_EN_SET26_GPIO254_Msk             (_UINT32_(0x1) << ECIA_EN_SET26_GPIO254_Pos)         /* (ECIA_EN_SET26) GPIO254 Mask */
#define ECIA_EN_SET26_GPIO254(value)          (ECIA_EN_SET26_GPIO254_Msk & (_UINT32_(value) << ECIA_EN_SET26_GPIO254_Pos)) /* Assignment of value for GPIO254 in the ECIA_EN_SET26 register */
#define ECIA_EN_SET26_GPIO255_Pos             _UINT32_(13)                                         /* (ECIA_EN_SET26) GPIO255 Position */
#define ECIA_EN_SET26_GPIO255_Msk             (_UINT32_(0x1) << ECIA_EN_SET26_GPIO255_Pos)         /* (ECIA_EN_SET26) GPIO255 Mask */
#define ECIA_EN_SET26_GPIO255(value)          (ECIA_EN_SET26_GPIO255_Msk & (_UINT32_(value) << ECIA_EN_SET26_GPIO255_Pos)) /* Assignment of value for GPIO255 in the ECIA_EN_SET26 register */
#define ECIA_EN_SET26_GPIO256_Pos             _UINT32_(14)                                         /* (ECIA_EN_SET26) GPIO256 Position */
#define ECIA_EN_SET26_GPIO256_Msk             (_UINT32_(0x1) << ECIA_EN_SET26_GPIO256_Pos)         /* (ECIA_EN_SET26) GPIO256 Mask */
#define ECIA_EN_SET26_GPIO256(value)          (ECIA_EN_SET26_GPIO256_Msk & (_UINT32_(value) << ECIA_EN_SET26_GPIO256_Pos)) /* Assignment of value for GPIO256 in the ECIA_EN_SET26 register */
#define ECIA_EN_SET26_GPIO257_Pos             _UINT32_(15)                                         /* (ECIA_EN_SET26) GPIO257 Position */
#define ECIA_EN_SET26_GPIO257_Msk             (_UINT32_(0x1) << ECIA_EN_SET26_GPIO257_Pos)         /* (ECIA_EN_SET26) GPIO257 Mask */
#define ECIA_EN_SET26_GPIO257(value)          (ECIA_EN_SET26_GPIO257_Msk & (_UINT32_(value) << ECIA_EN_SET26_GPIO257_Pos)) /* Assignment of value for GPIO257 in the ECIA_EN_SET26 register */
#define ECIA_EN_SET26_GPIO260_Pos             _UINT32_(16)                                         /* (ECIA_EN_SET26) GPIO260 Position */
#define ECIA_EN_SET26_GPIO260_Msk             (_UINT32_(0x1) << ECIA_EN_SET26_GPIO260_Pos)         /* (ECIA_EN_SET26) GPIO260 Mask */
#define ECIA_EN_SET26_GPIO260(value)          (ECIA_EN_SET26_GPIO260_Msk & (_UINT32_(value) << ECIA_EN_SET26_GPIO260_Pos)) /* Assignment of value for GPIO260 in the ECIA_EN_SET26 register */
#define ECIA_EN_SET26_GPIO261_Pos             _UINT32_(17)                                         /* (ECIA_EN_SET26) GPIO261 Position */
#define ECIA_EN_SET26_GPIO261_Msk             (_UINT32_(0x1) << ECIA_EN_SET26_GPIO261_Pos)         /* (ECIA_EN_SET26) GPIO261 Mask */
#define ECIA_EN_SET26_GPIO261(value)          (ECIA_EN_SET26_GPIO261_Msk & (_UINT32_(value) << ECIA_EN_SET26_GPIO261_Pos)) /* Assignment of value for GPIO261 in the ECIA_EN_SET26 register */
#define ECIA_EN_SET26_Msk                     _UINT32_(0x0003FFFF)                                 /* (ECIA_EN_SET26) Register Mask  */

#define ECIA_EN_SET26_GPIO_Pos                _UINT32_(0)                                          /* (ECIA_EN_SET26 Position) GPIO26x */
#define ECIA_EN_SET26_GPIO_Msk                (_UINT32_(0x3FFFF) << ECIA_EN_SET26_GPIO_Pos)        /* (ECIA_EN_SET26 Mask) GPIO */
#define ECIA_EN_SET26_GPIO(value)             (ECIA_EN_SET26_GPIO_Msk & (_UINT32_(value) << ECIA_EN_SET26_GPIO_Pos)) 

/* -------- ECIA_RESULT26 : (ECIA Offset: 0x170) ( R/ 32) GIRQ26 RESULT -------- */
#define ECIA_RESULT26_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_RESULT26) GIRQ26 RESULT  Reset Value */

#define ECIA_RESULT26_GPIO240_Pos             _UINT32_(0)                                          /* (ECIA_RESULT26) GPIO240 Position */
#define ECIA_RESULT26_GPIO240_Msk             (_UINT32_(0x1) << ECIA_RESULT26_GPIO240_Pos)         /* (ECIA_RESULT26) GPIO240 Mask */
#define ECIA_RESULT26_GPIO240(value)          (ECIA_RESULT26_GPIO240_Msk & (_UINT32_(value) << ECIA_RESULT26_GPIO240_Pos)) /* Assignment of value for GPIO240 in the ECIA_RESULT26 register */
#define ECIA_RESULT26_GPIO241_Pos             _UINT32_(1)                                          /* (ECIA_RESULT26) GPIO241 Position */
#define ECIA_RESULT26_GPIO241_Msk             (_UINT32_(0x1) << ECIA_RESULT26_GPIO241_Pos)         /* (ECIA_RESULT26) GPIO241 Mask */
#define ECIA_RESULT26_GPIO241(value)          (ECIA_RESULT26_GPIO241_Msk & (_UINT32_(value) << ECIA_RESULT26_GPIO241_Pos)) /* Assignment of value for GPIO241 in the ECIA_RESULT26 register */
#define ECIA_RESULT26_GPIO242_Pos             _UINT32_(2)                                          /* (ECIA_RESULT26) GPIO242 Position */
#define ECIA_RESULT26_GPIO242_Msk             (_UINT32_(0x1) << ECIA_RESULT26_GPIO242_Pos)         /* (ECIA_RESULT26) GPIO242 Mask */
#define ECIA_RESULT26_GPIO242(value)          (ECIA_RESULT26_GPIO242_Msk & (_UINT32_(value) << ECIA_RESULT26_GPIO242_Pos)) /* Assignment of value for GPIO242 in the ECIA_RESULT26 register */
#define ECIA_RESULT26_GPIO243_Pos             _UINT32_(3)                                          /* (ECIA_RESULT26) GPIO243 Position */
#define ECIA_RESULT26_GPIO243_Msk             (_UINT32_(0x1) << ECIA_RESULT26_GPIO243_Pos)         /* (ECIA_RESULT26) GPIO243 Mask */
#define ECIA_RESULT26_GPIO243(value)          (ECIA_RESULT26_GPIO243_Msk & (_UINT32_(value) << ECIA_RESULT26_GPIO243_Pos)) /* Assignment of value for GPIO243 in the ECIA_RESULT26 register */
#define ECIA_RESULT26_GPIO244_Pos             _UINT32_(4)                                          /* (ECIA_RESULT26) GPIO244 Position */
#define ECIA_RESULT26_GPIO244_Msk             (_UINT32_(0x1) << ECIA_RESULT26_GPIO244_Pos)         /* (ECIA_RESULT26) GPIO244 Mask */
#define ECIA_RESULT26_GPIO244(value)          (ECIA_RESULT26_GPIO244_Msk & (_UINT32_(value) << ECIA_RESULT26_GPIO244_Pos)) /* Assignment of value for GPIO244 in the ECIA_RESULT26 register */
#define ECIA_RESULT26_GPIO245_Pos             _UINT32_(5)                                          /* (ECIA_RESULT26) GPIO245 Position */
#define ECIA_RESULT26_GPIO245_Msk             (_UINT32_(0x1) << ECIA_RESULT26_GPIO245_Pos)         /* (ECIA_RESULT26) GPIO245 Mask */
#define ECIA_RESULT26_GPIO245(value)          (ECIA_RESULT26_GPIO245_Msk & (_UINT32_(value) << ECIA_RESULT26_GPIO245_Pos)) /* Assignment of value for GPIO245 in the ECIA_RESULT26 register */
#define ECIA_RESULT26_GPIO246_Pos             _UINT32_(6)                                          /* (ECIA_RESULT26) GPIO246 Position */
#define ECIA_RESULT26_GPIO246_Msk             (_UINT32_(0x1) << ECIA_RESULT26_GPIO246_Pos)         /* (ECIA_RESULT26) GPIO246 Mask */
#define ECIA_RESULT26_GPIO246(value)          (ECIA_RESULT26_GPIO246_Msk & (_UINT32_(value) << ECIA_RESULT26_GPIO246_Pos)) /* Assignment of value for GPIO246 in the ECIA_RESULT26 register */
#define ECIA_RESULT26_GPIO247_Pos             _UINT32_(7)                                          /* (ECIA_RESULT26) GPIO247 Position */
#define ECIA_RESULT26_GPIO247_Msk             (_UINT32_(0x1) << ECIA_RESULT26_GPIO247_Pos)         /* (ECIA_RESULT26) GPIO247 Mask */
#define ECIA_RESULT26_GPIO247(value)          (ECIA_RESULT26_GPIO247_Msk & (_UINT32_(value) << ECIA_RESULT26_GPIO247_Pos)) /* Assignment of value for GPIO247 in the ECIA_RESULT26 register */
#define ECIA_RESULT26_GPIO250_Pos             _UINT32_(8)                                          /* (ECIA_RESULT26) GPIO250 Position */
#define ECIA_RESULT26_GPIO250_Msk             (_UINT32_(0x1) << ECIA_RESULT26_GPIO250_Pos)         /* (ECIA_RESULT26) GPIO250 Mask */
#define ECIA_RESULT26_GPIO250(value)          (ECIA_RESULT26_GPIO250_Msk & (_UINT32_(value) << ECIA_RESULT26_GPIO250_Pos)) /* Assignment of value for GPIO250 in the ECIA_RESULT26 register */
#define ECIA_RESULT26_GPIO251_Pos             _UINT32_(9)                                          /* (ECIA_RESULT26) GPIO251 Position */
#define ECIA_RESULT26_GPIO251_Msk             (_UINT32_(0x1) << ECIA_RESULT26_GPIO251_Pos)         /* (ECIA_RESULT26) GPIO251 Mask */
#define ECIA_RESULT26_GPIO251(value)          (ECIA_RESULT26_GPIO251_Msk & (_UINT32_(value) << ECIA_RESULT26_GPIO251_Pos)) /* Assignment of value for GPIO251 in the ECIA_RESULT26 register */
#define ECIA_RESULT26_GPIO252_Pos             _UINT32_(10)                                         /* (ECIA_RESULT26) GPIO252 Position */
#define ECIA_RESULT26_GPIO252_Msk             (_UINT32_(0x1) << ECIA_RESULT26_GPIO252_Pos)         /* (ECIA_RESULT26) GPIO252 Mask */
#define ECIA_RESULT26_GPIO252(value)          (ECIA_RESULT26_GPIO252_Msk & (_UINT32_(value) << ECIA_RESULT26_GPIO252_Pos)) /* Assignment of value for GPIO252 in the ECIA_RESULT26 register */
#define ECIA_RESULT26_GPIO253_Pos             _UINT32_(11)                                         /* (ECIA_RESULT26) GPIO253 Position */
#define ECIA_RESULT26_GPIO253_Msk             (_UINT32_(0x1) << ECIA_RESULT26_GPIO253_Pos)         /* (ECIA_RESULT26) GPIO253 Mask */
#define ECIA_RESULT26_GPIO253(value)          (ECIA_RESULT26_GPIO253_Msk & (_UINT32_(value) << ECIA_RESULT26_GPIO253_Pos)) /* Assignment of value for GPIO253 in the ECIA_RESULT26 register */
#define ECIA_RESULT26_GPIO254_Pos             _UINT32_(12)                                         /* (ECIA_RESULT26) GPIO254 Position */
#define ECIA_RESULT26_GPIO254_Msk             (_UINT32_(0x1) << ECIA_RESULT26_GPIO254_Pos)         /* (ECIA_RESULT26) GPIO254 Mask */
#define ECIA_RESULT26_GPIO254(value)          (ECIA_RESULT26_GPIO254_Msk & (_UINT32_(value) << ECIA_RESULT26_GPIO254_Pos)) /* Assignment of value for GPIO254 in the ECIA_RESULT26 register */
#define ECIA_RESULT26_GPIO255_Pos             _UINT32_(13)                                         /* (ECIA_RESULT26) GPIO255 Position */
#define ECIA_RESULT26_GPIO255_Msk             (_UINT32_(0x1) << ECIA_RESULT26_GPIO255_Pos)         /* (ECIA_RESULT26) GPIO255 Mask */
#define ECIA_RESULT26_GPIO255(value)          (ECIA_RESULT26_GPIO255_Msk & (_UINT32_(value) << ECIA_RESULT26_GPIO255_Pos)) /* Assignment of value for GPIO255 in the ECIA_RESULT26 register */
#define ECIA_RESULT26_GPIO256_Pos             _UINT32_(14)                                         /* (ECIA_RESULT26) GPIO256 Position */
#define ECIA_RESULT26_GPIO256_Msk             (_UINT32_(0x1) << ECIA_RESULT26_GPIO256_Pos)         /* (ECIA_RESULT26) GPIO256 Mask */
#define ECIA_RESULT26_GPIO256(value)          (ECIA_RESULT26_GPIO256_Msk & (_UINT32_(value) << ECIA_RESULT26_GPIO256_Pos)) /* Assignment of value for GPIO256 in the ECIA_RESULT26 register */
#define ECIA_RESULT26_GPIO257_Pos             _UINT32_(15)                                         /* (ECIA_RESULT26) GPIO257 Position */
#define ECIA_RESULT26_GPIO257_Msk             (_UINT32_(0x1) << ECIA_RESULT26_GPIO257_Pos)         /* (ECIA_RESULT26) GPIO257 Mask */
#define ECIA_RESULT26_GPIO257(value)          (ECIA_RESULT26_GPIO257_Msk & (_UINT32_(value) << ECIA_RESULT26_GPIO257_Pos)) /* Assignment of value for GPIO257 in the ECIA_RESULT26 register */
#define ECIA_RESULT26_GPIO260_Pos             _UINT32_(16)                                         /* (ECIA_RESULT26) GPIO260 Position */
#define ECIA_RESULT26_GPIO260_Msk             (_UINT32_(0x1) << ECIA_RESULT26_GPIO260_Pos)         /* (ECIA_RESULT26) GPIO260 Mask */
#define ECIA_RESULT26_GPIO260(value)          (ECIA_RESULT26_GPIO260_Msk & (_UINT32_(value) << ECIA_RESULT26_GPIO260_Pos)) /* Assignment of value for GPIO260 in the ECIA_RESULT26 register */
#define ECIA_RESULT26_GPIO261_Pos             _UINT32_(17)                                         /* (ECIA_RESULT26) GPIO261 Position */
#define ECIA_RESULT26_GPIO261_Msk             (_UINT32_(0x1) << ECIA_RESULT26_GPIO261_Pos)         /* (ECIA_RESULT26) GPIO261 Mask */
#define ECIA_RESULT26_GPIO261(value)          (ECIA_RESULT26_GPIO261_Msk & (_UINT32_(value) << ECIA_RESULT26_GPIO261_Pos)) /* Assignment of value for GPIO261 in the ECIA_RESULT26 register */
#define ECIA_RESULT26_Msk                     _UINT32_(0x0003FFFF)                                 /* (ECIA_RESULT26) Register Mask  */

#define ECIA_RESULT26_GPIO_Pos                _UINT32_(0)                                          /* (ECIA_RESULT26 Position) GPIO26x */
#define ECIA_RESULT26_GPIO_Msk                (_UINT32_(0x3FFFF) << ECIA_RESULT26_GPIO_Pos)        /* (ECIA_RESULT26 Mask) GPIO */
#define ECIA_RESULT26_GPIO(value)             (ECIA_RESULT26_GPIO_Msk & (_UINT32_(value) << ECIA_RESULT26_GPIO_Pos)) 

/* -------- ECIA_EN_CLR26 : (ECIA Offset: 0x174) (R/W 32) GIRQ26 ENABLE CLEAR -------- */
#define ECIA_EN_CLR26_RESETVALUE              _UINT32_(0x00)                                       /*  (ECIA_EN_CLR26) GIRQ26 ENABLE CLEAR  Reset Value */

#define ECIA_EN_CLR26_GPIO240_Pos             _UINT32_(0)                                          /* (ECIA_EN_CLR26) GPIO240 Position */
#define ECIA_EN_CLR26_GPIO240_Msk             (_UINT32_(0x1) << ECIA_EN_CLR26_GPIO240_Pos)         /* (ECIA_EN_CLR26) GPIO240 Mask */
#define ECIA_EN_CLR26_GPIO240(value)          (ECIA_EN_CLR26_GPIO240_Msk & (_UINT32_(value) << ECIA_EN_CLR26_GPIO240_Pos)) /* Assignment of value for GPIO240 in the ECIA_EN_CLR26 register */
#define ECIA_EN_CLR26_GPIO241_Pos             _UINT32_(1)                                          /* (ECIA_EN_CLR26) GPIO241 Position */
#define ECIA_EN_CLR26_GPIO241_Msk             (_UINT32_(0x1) << ECIA_EN_CLR26_GPIO241_Pos)         /* (ECIA_EN_CLR26) GPIO241 Mask */
#define ECIA_EN_CLR26_GPIO241(value)          (ECIA_EN_CLR26_GPIO241_Msk & (_UINT32_(value) << ECIA_EN_CLR26_GPIO241_Pos)) /* Assignment of value for GPIO241 in the ECIA_EN_CLR26 register */
#define ECIA_EN_CLR26_GPIO242_Pos             _UINT32_(2)                                          /* (ECIA_EN_CLR26) GPIO242 Position */
#define ECIA_EN_CLR26_GPIO242_Msk             (_UINT32_(0x1) << ECIA_EN_CLR26_GPIO242_Pos)         /* (ECIA_EN_CLR26) GPIO242 Mask */
#define ECIA_EN_CLR26_GPIO242(value)          (ECIA_EN_CLR26_GPIO242_Msk & (_UINT32_(value) << ECIA_EN_CLR26_GPIO242_Pos)) /* Assignment of value for GPIO242 in the ECIA_EN_CLR26 register */
#define ECIA_EN_CLR26_GPIO243_Pos             _UINT32_(3)                                          /* (ECIA_EN_CLR26) GPIO243 Position */
#define ECIA_EN_CLR26_GPIO243_Msk             (_UINT32_(0x1) << ECIA_EN_CLR26_GPIO243_Pos)         /* (ECIA_EN_CLR26) GPIO243 Mask */
#define ECIA_EN_CLR26_GPIO243(value)          (ECIA_EN_CLR26_GPIO243_Msk & (_UINT32_(value) << ECIA_EN_CLR26_GPIO243_Pos)) /* Assignment of value for GPIO243 in the ECIA_EN_CLR26 register */
#define ECIA_EN_CLR26_GPIO244_Pos             _UINT32_(4)                                          /* (ECIA_EN_CLR26) GPIO244 Position */
#define ECIA_EN_CLR26_GPIO244_Msk             (_UINT32_(0x1) << ECIA_EN_CLR26_GPIO244_Pos)         /* (ECIA_EN_CLR26) GPIO244 Mask */
#define ECIA_EN_CLR26_GPIO244(value)          (ECIA_EN_CLR26_GPIO244_Msk & (_UINT32_(value) << ECIA_EN_CLR26_GPIO244_Pos)) /* Assignment of value for GPIO244 in the ECIA_EN_CLR26 register */
#define ECIA_EN_CLR26_GPIO245_Pos             _UINT32_(5)                                          /* (ECIA_EN_CLR26) GPIO245 Position */
#define ECIA_EN_CLR26_GPIO245_Msk             (_UINT32_(0x1) << ECIA_EN_CLR26_GPIO245_Pos)         /* (ECIA_EN_CLR26) GPIO245 Mask */
#define ECIA_EN_CLR26_GPIO245(value)          (ECIA_EN_CLR26_GPIO245_Msk & (_UINT32_(value) << ECIA_EN_CLR26_GPIO245_Pos)) /* Assignment of value for GPIO245 in the ECIA_EN_CLR26 register */
#define ECIA_EN_CLR26_GPIO246_Pos             _UINT32_(6)                                          /* (ECIA_EN_CLR26) GPIO246 Position */
#define ECIA_EN_CLR26_GPIO246_Msk             (_UINT32_(0x1) << ECIA_EN_CLR26_GPIO246_Pos)         /* (ECIA_EN_CLR26) GPIO246 Mask */
#define ECIA_EN_CLR26_GPIO246(value)          (ECIA_EN_CLR26_GPIO246_Msk & (_UINT32_(value) << ECIA_EN_CLR26_GPIO246_Pos)) /* Assignment of value for GPIO246 in the ECIA_EN_CLR26 register */
#define ECIA_EN_CLR26_GPIO247_Pos             _UINT32_(7)                                          /* (ECIA_EN_CLR26) GPIO247 Position */
#define ECIA_EN_CLR26_GPIO247_Msk             (_UINT32_(0x1) << ECIA_EN_CLR26_GPIO247_Pos)         /* (ECIA_EN_CLR26) GPIO247 Mask */
#define ECIA_EN_CLR26_GPIO247(value)          (ECIA_EN_CLR26_GPIO247_Msk & (_UINT32_(value) << ECIA_EN_CLR26_GPIO247_Pos)) /* Assignment of value for GPIO247 in the ECIA_EN_CLR26 register */
#define ECIA_EN_CLR26_GPIO250_Pos             _UINT32_(8)                                          /* (ECIA_EN_CLR26) GPIO250 Position */
#define ECIA_EN_CLR26_GPIO250_Msk             (_UINT32_(0x1) << ECIA_EN_CLR26_GPIO250_Pos)         /* (ECIA_EN_CLR26) GPIO250 Mask */
#define ECIA_EN_CLR26_GPIO250(value)          (ECIA_EN_CLR26_GPIO250_Msk & (_UINT32_(value) << ECIA_EN_CLR26_GPIO250_Pos)) /* Assignment of value for GPIO250 in the ECIA_EN_CLR26 register */
#define ECIA_EN_CLR26_GPIO251_Pos             _UINT32_(9)                                          /* (ECIA_EN_CLR26) GPIO251 Position */
#define ECIA_EN_CLR26_GPIO251_Msk             (_UINT32_(0x1) << ECIA_EN_CLR26_GPIO251_Pos)         /* (ECIA_EN_CLR26) GPIO251 Mask */
#define ECIA_EN_CLR26_GPIO251(value)          (ECIA_EN_CLR26_GPIO251_Msk & (_UINT32_(value) << ECIA_EN_CLR26_GPIO251_Pos)) /* Assignment of value for GPIO251 in the ECIA_EN_CLR26 register */
#define ECIA_EN_CLR26_GPIO252_Pos             _UINT32_(10)                                         /* (ECIA_EN_CLR26) GPIO252 Position */
#define ECIA_EN_CLR26_GPIO252_Msk             (_UINT32_(0x1) << ECIA_EN_CLR26_GPIO252_Pos)         /* (ECIA_EN_CLR26) GPIO252 Mask */
#define ECIA_EN_CLR26_GPIO252(value)          (ECIA_EN_CLR26_GPIO252_Msk & (_UINT32_(value) << ECIA_EN_CLR26_GPIO252_Pos)) /* Assignment of value for GPIO252 in the ECIA_EN_CLR26 register */
#define ECIA_EN_CLR26_GPIO253_Pos             _UINT32_(11)                                         /* (ECIA_EN_CLR26) GPIO253 Position */
#define ECIA_EN_CLR26_GPIO253_Msk             (_UINT32_(0x1) << ECIA_EN_CLR26_GPIO253_Pos)         /* (ECIA_EN_CLR26) GPIO253 Mask */
#define ECIA_EN_CLR26_GPIO253(value)          (ECIA_EN_CLR26_GPIO253_Msk & (_UINT32_(value) << ECIA_EN_CLR26_GPIO253_Pos)) /* Assignment of value for GPIO253 in the ECIA_EN_CLR26 register */
#define ECIA_EN_CLR26_GPIO254_Pos             _UINT32_(12)                                         /* (ECIA_EN_CLR26) GPIO254 Position */
#define ECIA_EN_CLR26_GPIO254_Msk             (_UINT32_(0x1) << ECIA_EN_CLR26_GPIO254_Pos)         /* (ECIA_EN_CLR26) GPIO254 Mask */
#define ECIA_EN_CLR26_GPIO254(value)          (ECIA_EN_CLR26_GPIO254_Msk & (_UINT32_(value) << ECIA_EN_CLR26_GPIO254_Pos)) /* Assignment of value for GPIO254 in the ECIA_EN_CLR26 register */
#define ECIA_EN_CLR26_GPIO255_Pos             _UINT32_(13)                                         /* (ECIA_EN_CLR26) GPIO255 Position */
#define ECIA_EN_CLR26_GPIO255_Msk             (_UINT32_(0x1) << ECIA_EN_CLR26_GPIO255_Pos)         /* (ECIA_EN_CLR26) GPIO255 Mask */
#define ECIA_EN_CLR26_GPIO255(value)          (ECIA_EN_CLR26_GPIO255_Msk & (_UINT32_(value) << ECIA_EN_CLR26_GPIO255_Pos)) /* Assignment of value for GPIO255 in the ECIA_EN_CLR26 register */
#define ECIA_EN_CLR26_GPIO256_Pos             _UINT32_(14)                                         /* (ECIA_EN_CLR26) GPIO256 Position */
#define ECIA_EN_CLR26_GPIO256_Msk             (_UINT32_(0x1) << ECIA_EN_CLR26_GPIO256_Pos)         /* (ECIA_EN_CLR26) GPIO256 Mask */
#define ECIA_EN_CLR26_GPIO256(value)          (ECIA_EN_CLR26_GPIO256_Msk & (_UINT32_(value) << ECIA_EN_CLR26_GPIO256_Pos)) /* Assignment of value for GPIO256 in the ECIA_EN_CLR26 register */
#define ECIA_EN_CLR26_GPIO257_Pos             _UINT32_(15)                                         /* (ECIA_EN_CLR26) GPIO257 Position */
#define ECIA_EN_CLR26_GPIO257_Msk             (_UINT32_(0x1) << ECIA_EN_CLR26_GPIO257_Pos)         /* (ECIA_EN_CLR26) GPIO257 Mask */
#define ECIA_EN_CLR26_GPIO257(value)          (ECIA_EN_CLR26_GPIO257_Msk & (_UINT32_(value) << ECIA_EN_CLR26_GPIO257_Pos)) /* Assignment of value for GPIO257 in the ECIA_EN_CLR26 register */
#define ECIA_EN_CLR26_GPIO260_Pos             _UINT32_(16)                                         /* (ECIA_EN_CLR26) GPIO260 Position */
#define ECIA_EN_CLR26_GPIO260_Msk             (_UINT32_(0x1) << ECIA_EN_CLR26_GPIO260_Pos)         /* (ECIA_EN_CLR26) GPIO260 Mask */
#define ECIA_EN_CLR26_GPIO260(value)          (ECIA_EN_CLR26_GPIO260_Msk & (_UINT32_(value) << ECIA_EN_CLR26_GPIO260_Pos)) /* Assignment of value for GPIO260 in the ECIA_EN_CLR26 register */
#define ECIA_EN_CLR26_GPIO261_Pos             _UINT32_(17)                                         /* (ECIA_EN_CLR26) GPIO261 Position */
#define ECIA_EN_CLR26_GPIO261_Msk             (_UINT32_(0x1) << ECIA_EN_CLR26_GPIO261_Pos)         /* (ECIA_EN_CLR26) GPIO261 Mask */
#define ECIA_EN_CLR26_GPIO261(value)          (ECIA_EN_CLR26_GPIO261_Msk & (_UINT32_(value) << ECIA_EN_CLR26_GPIO261_Pos)) /* Assignment of value for GPIO261 in the ECIA_EN_CLR26 register */
#define ECIA_EN_CLR26_Msk                     _UINT32_(0x0003FFFF)                                 /* (ECIA_EN_CLR26) Register Mask  */

#define ECIA_EN_CLR26_GPIO_Pos                _UINT32_(0)                                          /* (ECIA_EN_CLR26 Position) GPIO26x */
#define ECIA_EN_CLR26_GPIO_Msk                (_UINT32_(0x3FFFF) << ECIA_EN_CLR26_GPIO_Pos)        /* (ECIA_EN_CLR26 Mask) GPIO */
#define ECIA_EN_CLR26_GPIO(value)             (ECIA_EN_CLR26_GPIO_Msk & (_UINT32_(value) << ECIA_EN_CLR26_GPIO_Pos)) 

/* -------- ECIA_BLK_EN_SET : (ECIA Offset: 0x200) (R/W 32) Block Enable Set Register -------- */
#define ECIA_BLK_EN_SET_RESETVALUE            _UINT32_(0x00)                                       /*  (ECIA_BLK_EN_SET) Block Enable Set Register  Reset Value */

#define ECIA_BLK_EN_SET_VTOR_EN_SET_Pos       _UINT32_(0)                                          /* (ECIA_BLK_EN_SET) Each GIRQx bit can be individually enabled to assert an interrupt event.      Reads always return the current value of the internal GIRQX_ENABLE bit. The state of the GIRQX_ENABLE bit is determined by      the corresponding GIRQX_ENABLE_SET bit and the GIRQX_ENABLE_CLEAR bit. (0=disabled, 1=enabled) (R/WS)      1=Interrupts in the GIRQx Source Register may be enabled      0=No effect. Position */
#define ECIA_BLK_EN_SET_VTOR_EN_SET_Msk       (_UINT32_(0x7FFFFFFF) << ECIA_BLK_EN_SET_VTOR_EN_SET_Pos) /* (ECIA_BLK_EN_SET) Each GIRQx bit can be individually enabled to assert an interrupt event.      Reads always return the current value of the internal GIRQX_ENABLE bit. The state of the GIRQX_ENABLE bit is determined by      the corresponding GIRQX_ENABLE_SET bit and the GIRQX_ENABLE_CLEAR bit. (0=disabled, 1=enabled) (R/WS)      1=Interrupts in the GIRQx Source Register may be enabled      0=No effect. Mask */
#define ECIA_BLK_EN_SET_VTOR_EN_SET(value)    (ECIA_BLK_EN_SET_VTOR_EN_SET_Msk & (_UINT32_(value) << ECIA_BLK_EN_SET_VTOR_EN_SET_Pos)) /* Assignment of value for VTOR_EN_SET in the ECIA_BLK_EN_SET register */
#define ECIA_BLK_EN_SET_Msk                   _UINT32_(0x7FFFFFFF)                                 /* (ECIA_BLK_EN_SET) Register Mask  */


/* -------- ECIA_BLK_EN_CLR : (ECIA Offset: 0x204) (R/W 32) Block Enable Clear Register. -------- */
#define ECIA_BLK_EN_CLR_RESETVALUE            _UINT32_(0x00)                                       /*  (ECIA_BLK_EN_CLR) Block Enable Clear Register.  Reset Value */

#define ECIA_BLK_EN_CLR_VTOR_EN_CLR_Pos       _UINT32_(0)                                          /* (ECIA_BLK_EN_CLR) Each GIRQx bit can be individually disabled to inhibit an interrupt event.      Reads always return the current value of the internal GIRQX_ENABLE bit. The state of the GIRQX_ENABLE bit is determined by      the corresponding GIRQX_ENABLE_SET bit and the GIRQX_ENABLE_CLEAR bit. (0=disabled, 1=enabled) (R/WC)      1=All interrupts in the GIRQx Source Register are disabled      0=No effect. Position */
#define ECIA_BLK_EN_CLR_VTOR_EN_CLR_Msk       (_UINT32_(0x7FFFFFFF) << ECIA_BLK_EN_CLR_VTOR_EN_CLR_Pos) /* (ECIA_BLK_EN_CLR) Each GIRQx bit can be individually disabled to inhibit an interrupt event.      Reads always return the current value of the internal GIRQX_ENABLE bit. The state of the GIRQX_ENABLE bit is determined by      the corresponding GIRQX_ENABLE_SET bit and the GIRQX_ENABLE_CLEAR bit. (0=disabled, 1=enabled) (R/WC)      1=All interrupts in the GIRQx Source Register are disabled      0=No effect. Mask */
#define ECIA_BLK_EN_CLR_VTOR_EN_CLR(value)    (ECIA_BLK_EN_CLR_VTOR_EN_CLR_Msk & (_UINT32_(value) << ECIA_BLK_EN_CLR_VTOR_EN_CLR_Pos)) /* Assignment of value for VTOR_EN_CLR in the ECIA_BLK_EN_CLR register */
#define ECIA_BLK_EN_CLR_Msk                   _UINT32_(0x7FFFFFFF)                                 /* (ECIA_BLK_EN_CLR) Register Mask  */


/* -------- ECIA_BLK_IRQ_VTOR : (ECIA Offset: 0x208) ( R/ 32) Block IRQ Vector Register -------- */
#define ECIA_BLK_IRQ_VTOR_RESETVALUE          _UINT32_(0x00)                                       /*  (ECIA_BLK_IRQ_VTOR) Block IRQ Vector Register  Reset Value */

#define ECIA_BLK_IRQ_VTOR_VTOR_Pos            _UINT32_(0)                                          /* (ECIA_BLK_IRQ_VTOR) Each bit in this field reports the status of the group GIRQ interrupt assertion to the NVIC. If the GIRQx interrupt      is disabled as a group, by the Block Enable Clear Register, then the corresponding bit will be '0'b and no interrupt will be asserted. Position */
#define ECIA_BLK_IRQ_VTOR_VTOR_Msk            (_UINT32_(0x1FFFFFF) << ECIA_BLK_IRQ_VTOR_VTOR_Pos)  /* (ECIA_BLK_IRQ_VTOR) Each bit in this field reports the status of the group GIRQ interrupt assertion to the NVIC. If the GIRQx interrupt      is disabled as a group, by the Block Enable Clear Register, then the corresponding bit will be '0'b and no interrupt will be asserted. Mask */
#define ECIA_BLK_IRQ_VTOR_VTOR(value)         (ECIA_BLK_IRQ_VTOR_VTOR_Msk & (_UINT32_(value) << ECIA_BLK_IRQ_VTOR_VTOR_Pos)) /* Assignment of value for VTOR in the ECIA_BLK_IRQ_VTOR register */
#define ECIA_BLK_IRQ_VTOR_Msk                 _UINT32_(0x01FFFFFF)                                 /* (ECIA_BLK_IRQ_VTOR) Register Mask  */


/* ECIA register offsets definitions */
#define ECIA_SRC8_REG_OFST             _UINT32_(0x00)      /* (ECIA_SRC8) GIRQ8 SOURCE Offset */
#define ECIA_EN_SET8_REG_OFST          _UINT32_(0x04)      /* (ECIA_EN_SET8) GIRQ8 ENABLE SET Offset */
#define ECIA_RESULT8_REG_OFST          _UINT32_(0x08)      /* (ECIA_RESULT8) GIRQ8 RESULT Offset */
#define ECIA_EN_CLR8_REG_OFST          _UINT32_(0x0C)      /* (ECIA_EN_CLR8) GIRQ8 ENABLE CLEAR Offset */
#define ECIA_SRC9_REG_OFST             _UINT32_(0x14)      /* (ECIA_SRC9) GIRQ9 SOURCE Offset */
#define ECIA_EN_SET9_REG_OFST          _UINT32_(0x18)      /* (ECIA_EN_SET9) GIRQ9 ENABLE SET Offset */
#define ECIA_RESULT9_REG_OFST          _UINT32_(0x1C)      /* (ECIA_RESULT9) GIRQ9 RESULT Offset */
#define ECIA_EN_CLR9_REG_OFST          _UINT32_(0x20)      /* (ECIA_EN_CLR9) GIRQ9 ENABLE CLEAR Offset */
#define ECIA_SRC10_REG_OFST            _UINT32_(0x28)      /* (ECIA_SRC10) GIRQ10 SOURCE Offset */
#define ECIA_EN_SET10_REG_OFST         _UINT32_(0x2C)      /* (ECIA_EN_SET10) GIRQ10 ENABLE SET Offset */
#define ECIA_RESULT10_REG_OFST         _UINT32_(0x30)      /* (ECIA_RESULT10) GIRQ10 RESULT Offset */
#define ECIA_EN_CLR10_REG_OFST         _UINT32_(0x34)      /* (ECIA_EN_CLR10) GIRQ10 ENABLE CLEAR Offset */
#define ECIA_SRC11_REG_OFST            _UINT32_(0x3C)      /* (ECIA_SRC11) GIRQ11 SOURCE Offset */
#define ECIA_EN_SET11_REG_OFST         _UINT32_(0x40)      /* (ECIA_EN_SET11) GIRQ11 ENABLE SET Offset */
#define ECIA_RESULT11_REG_OFST         _UINT32_(0x44)      /* (ECIA_RESULT11) GIRQ11 RESULT Offset */
#define ECIA_EN_CLR11_REG_OFST         _UINT32_(0x48)      /* (ECIA_EN_CLR11) GIRQ11 ENABLE CLEAR Offset */
#define ECIA_SRC12_REG_OFST            _UINT32_(0x50)      /* (ECIA_SRC12) GIRQ12 SOURCE Offset */
#define ECIA_EN_SET12_REG_OFST         _UINT32_(0x54)      /* (ECIA_EN_SET12) GIRQ12 ENABLE SET Offset */
#define ECIA_RESULT12_REG_OFST         _UINT32_(0x58)      /* (ECIA_RESULT12) GIRQ12 RESULT Offset */
#define ECIA_EN_CLR12_REG_OFST         _UINT32_(0x5C)      /* (ECIA_EN_CLR12) GIRQ12 ENABLE CLEAR Offset */
#define ECIA_SRC13_REG_OFST            _UINT32_(0x64)      /* (ECIA_SRC13) GIRQ13 SOURCE Offset */
#define ECIA_EN_SET13_REG_OFST         _UINT32_(0x68)      /* (ECIA_EN_SET13) GIRQ13 ENABLE SET Offset */
#define ECIA_RESULT13_REG_OFST         _UINT32_(0x6C)      /* (ECIA_RESULT13) GIRQ13 RESULT Offset */
#define ECIA_EN_CLR13_REG_OFST         _UINT32_(0x70)      /* (ECIA_EN_CLR13) GIRQ13 ENABLE CLEAR Offset */
#define ECIA_SRC14_REG_OFST            _UINT32_(0x78)      /* (ECIA_SRC14) GIRQ14 SOURCE Offset */
#define ECIA_EN_SET14_REG_OFST         _UINT32_(0x7C)      /* (ECIA_EN_SET14) GIRQ14 ENABLE SET Offset */
#define ECIA_RESULT14_REG_OFST         _UINT32_(0x80)      /* (ECIA_RESULT14) GIRQ14 RESULT Offset */
#define ECIA_EN_CLR14_REG_OFST         _UINT32_(0x84)      /* (ECIA_EN_CLR14) GIRQ14 ENABLE CLEAR Offset */
#define ECIA_SRC15_REG_OFST            _UINT32_(0x8C)      /* (ECIA_SRC15) GIRQ15 SOURCE Offset */
#define ECIA_EN_SET15_REG_OFST         _UINT32_(0x90)      /* (ECIA_EN_SET15) GIRQ15 ENABLE SET Offset */
#define ECIA_RESULT15_REG_OFST         _UINT32_(0x94)      /* (ECIA_RESULT15) GIRQ15 RESULT Offset */
#define ECIA_EN_CLR15_REG_OFST         _UINT32_(0x98)      /* (ECIA_EN_CLR15) GIRQ15 ENABLE CLEAR Offset */
#define ECIA_SRC16_REG_OFST            _UINT32_(0xA0)      /* (ECIA_SRC16) GIRQ16 SOURCE Offset */
#define ECIA_EN_SET16_REG_OFST         _UINT32_(0xA4)      /* (ECIA_EN_SET16) GIRQ16 ENABLE SET Offset */
#define ECIA_RESULT16_REG_OFST         _UINT32_(0xA8)      /* (ECIA_RESULT16) GIRQ16 RESULT Offset */
#define ECIA_EN_CLR16_REG_OFST         _UINT32_(0xAC)      /* (ECIA_EN_CLR16) GIRQ16 ENABLE CLEAR Offset */
#define ECIA_SRC17_REG_OFST            _UINT32_(0xB4)      /* (ECIA_SRC17) GIRQ17 SOURCE Offset */
#define ECIA_EN_SET17_REG_OFST         _UINT32_(0xB8)      /* (ECIA_EN_SET17) GIRQ17 ENABLE SET Offset */
#define ECIA_RESULT17_REG_OFST         _UINT32_(0xBC)      /* (ECIA_RESULT17) GIRQ17 RESULT Offset */
#define ECIA_EN_CLR17_REG_OFST         _UINT32_(0xC0)      /* (ECIA_EN_CLR17) GIRQ17 ENABLE CLEAR Offset */
#define ECIA_SRC18_REG_OFST            _UINT32_(0xC8)      /* (ECIA_SRC18) GIRQ18 SOURCE Offset */
#define ECIA_EN_SET18_REG_OFST         _UINT32_(0xCC)      /* (ECIA_EN_SET18) GIRQ18 ENABLE SET Offset */
#define ECIA_RESULT18_REG_OFST         _UINT32_(0xD0)      /* (ECIA_RESULT18) GIRQ18 RESULT Offset */
#define ECIA_EN_CLR18_REG_OFST         _UINT32_(0xD4)      /* (ECIA_EN_CLR18) GIRQ18 ENABLE CLEAR Offset */
#define ECIA_SRC19_REG_OFST            _UINT32_(0xDC)      /* (ECIA_SRC19) GIRQ19 SOURCE Offset */
#define ECIA_EN_SET19_REG_OFST         _UINT32_(0xE0)      /* (ECIA_EN_SET19) GIRQ19 ENABLE SET Offset */
#define ECIA_RESULT19_REG_OFST         _UINT32_(0xE4)      /* (ECIA_RESULT19) GIRQ19 RESULT Offset */
#define ECIA_EN_CLR19_REG_OFST         _UINT32_(0xE8)      /* (ECIA_EN_CLR19) GIRQ19 ENABLE CLEAR Offset */
#define ECIA_SRC20_REG_OFST            _UINT32_(0xF0)      /* (ECIA_SRC20) GIRQ20 SOURCE Offset */
#define ECIA_EN_SET20_REG_OFST         _UINT32_(0xF4)      /* (ECIA_EN_SET20) GIRQ20 ENABLE SET Offset */
#define ECIA_RESULT20_REG_OFST         _UINT32_(0xF8)      /* (ECIA_RESULT20) GIRQ20 RESULT Offset */
#define ECIA_EN_CLR20_REG_OFST         _UINT32_(0xFC)      /* (ECIA_EN_CLR20) GIRQ20 ENABLE CLEAR Offset */
#define ECIA_SRC21_REG_OFST            _UINT32_(0x104)     /* (ECIA_SRC21) GIRQ21 SOURCE Offset */
#define ECIA_EN_SET21_REG_OFST         _UINT32_(0x108)     /* (ECIA_EN_SET21) GIRQ21 ENABLE SET Offset */
#define ECIA_RESULT21_REG_OFST         _UINT32_(0x10C)     /* (ECIA_RESULT21) GIRQ21 RESULT Offset */
#define ECIA_EN_CLR21_REG_OFST         _UINT32_(0x110)     /* (ECIA_EN_CLR21) GIRQ21 ENABLE CLEAR Offset */
#define ECIA_SRC22_REG_OFST            _UINT32_(0x118)     /* (ECIA_SRC22) GIRQ22 SOURCE Offset */
#define ECIA_EN_SET22_REG_OFST         _UINT32_(0x11C)     /* (ECIA_EN_SET22) GIRQ22 ENABLE SET Offset */
#define ECIA_RESULT22_REG_OFST         _UINT32_(0x120)     /* (ECIA_RESULT22) GIRQ22 RESULT Offset */
#define ECIA_EN_CLR22_REG_OFST         _UINT32_(0x124)     /* (ECIA_EN_CLR22) GIRQ22 ENABLE CLEAR Offset */
#define ECIA_SRC23_REG_OFST            _UINT32_(0x12C)     /* (ECIA_SRC23) GIRQ23 SOURCE Offset */
#define ECIA_EN_SET23_REG_OFST         _UINT32_(0x130)     /* (ECIA_EN_SET23) GIRQ23 ENABLE SET Offset */
#define ECIA_RESULT23_REG_OFST         _UINT32_(0x134)     /* (ECIA_RESULT23) GIRQ23 RESULT Offset */
#define ECIA_EN_CLR23_REG_OFST         _UINT32_(0x138)     /* (ECIA_EN_CLR23) GIRQ23 ENABLE CLEAR Offset */
#define ECIA_SRC24_REG_OFST            _UINT32_(0x140)     /* (ECIA_SRC24) GIRQ24 SOURCE Offset */
#define ECIA_EN_SET24_REG_OFST         _UINT32_(0x144)     /* (ECIA_EN_SET24) GIRQ24 ENABLE SET Offset */
#define ECIA_RESULT24_REG_OFST         _UINT32_(0x148)     /* (ECIA_RESULT24) GIRQ24 RESULT Offset */
#define ECIA_EN_CLR24_REG_OFST         _UINT32_(0x14C)     /* (ECIA_EN_CLR24) GIRQ24 ENABLE CLEAR Offset */
#define ECIA_SRC25_REG_OFST            _UINT32_(0x154)     /* (ECIA_SRC25) GIRQ25 SOURCE Offset */
#define ECIA_EN_SET25_REG_OFST         _UINT32_(0x158)     /* (ECIA_EN_SET25) GIRQ25 ENABLE SET Offset */
#define ECIA_RESULT25_REG_OFST         _UINT32_(0x15C)     /* (ECIA_RESULT25) GIRQ25 RESULT Offset */
#define ECIA_EN_CLR25_REG_OFST         _UINT32_(0x160)     /* (ECIA_EN_CLR25) GIRQ25 ENABLE CLEAR Offset */
#define ECIA_SRC26_REG_OFST            _UINT32_(0x168)     /* (ECIA_SRC26) GIRQ26 SOURCE Offset */
#define ECIA_EN_SET26_REG_OFST         _UINT32_(0x16C)     /* (ECIA_EN_SET26) GIRQ26 ENABLE SET Offset */
#define ECIA_RESULT26_REG_OFST         _UINT32_(0x170)     /* (ECIA_RESULT26) GIRQ26 RESULT Offset */
#define ECIA_EN_CLR26_REG_OFST         _UINT32_(0x174)     /* (ECIA_EN_CLR26) GIRQ26 ENABLE CLEAR Offset */
#define ECIA_BLK_EN_SET_REG_OFST       _UINT32_(0x200)     /* (ECIA_BLK_EN_SET) Block Enable Set Register Offset */
#define ECIA_BLK_EN_CLR_REG_OFST       _UINT32_(0x204)     /* (ECIA_BLK_EN_CLR) Block Enable Clear Register. Offset */
#define ECIA_BLK_IRQ_VTOR_REG_OFST     _UINT32_(0x208)     /* (ECIA_BLK_IRQ_VTOR) Block IRQ Vector Register Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* ECIA register API structure */
typedef struct
{  /* The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. */
  __IO  uint32_t                       ECIA_SRC8;          /* Offset: 0x00 (R/W  32) GIRQ8 SOURCE */
  __IO  uint32_t                       ECIA_EN_SET8;       /* Offset: 0x04 (R/W  32) GIRQ8 ENABLE SET */
  __I   uint32_t                       ECIA_RESULT8;       /* Offset: 0x08 (R/   32) GIRQ8 RESULT */
  __IO  uint32_t                       ECIA_EN_CLR8;       /* Offset: 0x0C (R/W  32) GIRQ8 ENABLE CLEAR */
  __I   uint8_t                        Reserved1[0x04];
  __IO  uint32_t                       ECIA_SRC9;          /* Offset: 0x14 (R/W  32) GIRQ9 SOURCE */
  __IO  uint32_t                       ECIA_EN_SET9;       /* Offset: 0x18 (R/W  32) GIRQ9 ENABLE SET */
  __I   uint32_t                       ECIA_RESULT9;       /* Offset: 0x1C (R/   32) GIRQ9 RESULT */
  __IO  uint32_t                       ECIA_EN_CLR9;       /* Offset: 0x20 (R/W  32) GIRQ9 ENABLE CLEAR */
  __I   uint8_t                        Reserved2[0x04];
  __IO  uint32_t                       ECIA_SRC10;         /* Offset: 0x28 (R/W  32) GIRQ10 SOURCE */
  __IO  uint32_t                       ECIA_EN_SET10;      /* Offset: 0x2C (R/W  32) GIRQ10 ENABLE SET */
  __I   uint32_t                       ECIA_RESULT10;      /* Offset: 0x30 (R/   32) GIRQ10 RESULT */
  __IO  uint32_t                       ECIA_EN_CLR10;      /* Offset: 0x34 (R/W  32) GIRQ10 ENABLE CLEAR */
  __I   uint8_t                        Reserved3[0x04];
  __IO  uint32_t                       ECIA_SRC11;         /* Offset: 0x3C (R/W  32) GIRQ11 SOURCE */
  __IO  uint32_t                       ECIA_EN_SET11;      /* Offset: 0x40 (R/W  32) GIRQ11 ENABLE SET */
  __I   uint32_t                       ECIA_RESULT11;      /* Offset: 0x44 (R/   32) GIRQ11 RESULT */
  __IO  uint32_t                       ECIA_EN_CLR11;      /* Offset: 0x48 (R/W  32) GIRQ11 ENABLE CLEAR */
  __I   uint8_t                        Reserved4[0x04];
  __IO  uint32_t                       ECIA_SRC12;         /* Offset: 0x50 (R/W  32) GIRQ12 SOURCE */
  __IO  uint32_t                       ECIA_EN_SET12;      /* Offset: 0x54 (R/W  32) GIRQ12 ENABLE SET */
  __I   uint32_t                       ECIA_RESULT12;      /* Offset: 0x58 (R/   32) GIRQ12 RESULT */
  __IO  uint32_t                       ECIA_EN_CLR12;      /* Offset: 0x5C (R/W  32) GIRQ12 ENABLE CLEAR */
  __I   uint8_t                        Reserved5[0x04];
  __IO  uint32_t                       ECIA_SRC13;         /* Offset: 0x64 (R/W  32) GIRQ13 SOURCE */
  __IO  uint32_t                       ECIA_EN_SET13;      /* Offset: 0x68 (R/W  32) GIRQ13 ENABLE SET */
  __I   uint32_t                       ECIA_RESULT13;      /* Offset: 0x6C (R/   32) GIRQ13 RESULT */
  __IO  uint32_t                       ECIA_EN_CLR13;      /* Offset: 0x70 (R/W  32) GIRQ13 ENABLE CLEAR */
  __I   uint8_t                        Reserved6[0x04];
  __IO  uint32_t                       ECIA_SRC14;         /* Offset: 0x78 (R/W  32) GIRQ14 SOURCE */
  __IO  uint32_t                       ECIA_EN_SET14;      /* Offset: 0x7C (R/W  32) GIRQ14 ENABLE SET */
  __I   uint32_t                       ECIA_RESULT14;      /* Offset: 0x80 (R/   32) GIRQ14 RESULT */
  __IO  uint32_t                       ECIA_EN_CLR14;      /* Offset: 0x84 (R/W  32) GIRQ14 ENABLE CLEAR */
  __I   uint8_t                        Reserved7[0x04];
  __IO  uint32_t                       ECIA_SRC15;         /* Offset: 0x8C (R/W  32) GIRQ15 SOURCE */
  __IO  uint32_t                       ECIA_EN_SET15;      /* Offset: 0x90 (R/W  32) GIRQ15 ENABLE SET */
  __I   uint32_t                       ECIA_RESULT15;      /* Offset: 0x94 (R/   32) GIRQ15 RESULT */
  __IO  uint32_t                       ECIA_EN_CLR15;      /* Offset: 0x98 (R/W  32) GIRQ15 ENABLE CLEAR */
  __I   uint8_t                        Reserved8[0x04];
  __IO  uint32_t                       ECIA_SRC16;         /* Offset: 0xA0 (R/W  32) GIRQ16 SOURCE */
  __IO  uint32_t                       ECIA_EN_SET16;      /* Offset: 0xA4 (R/W  32) GIRQ16 ENABLE SET */
  __I   uint32_t                       ECIA_RESULT16;      /* Offset: 0xA8 (R/   32) GIRQ16 RESULT */
  __IO  uint32_t                       ECIA_EN_CLR16;      /* Offset: 0xAC (R/W  32) GIRQ16 ENABLE CLEAR */
  __I   uint8_t                        Reserved9[0x04];
  __IO  uint32_t                       ECIA_SRC17;         /* Offset: 0xB4 (R/W  32) GIRQ17 SOURCE */
  __IO  uint32_t                       ECIA_EN_SET17;      /* Offset: 0xB8 (R/W  32) GIRQ17 ENABLE SET */
  __I   uint32_t                       ECIA_RESULT17;      /* Offset: 0xBC (R/   32) GIRQ17 RESULT */
  __IO  uint32_t                       ECIA_EN_CLR17;      /* Offset: 0xC0 (R/W  32) GIRQ17 ENABLE CLEAR */
  __I   uint8_t                        Reserved10[0x04];
  __IO  uint32_t                       ECIA_SRC18;         /* Offset: 0xC8 (R/W  32) GIRQ18 SOURCE */
  __IO  uint32_t                       ECIA_EN_SET18;      /* Offset: 0xCC (R/W  32) GIRQ18 ENABLE SET */
  __I   uint32_t                       ECIA_RESULT18;      /* Offset: 0xD0 (R/   32) GIRQ18 RESULT */
  __IO  uint32_t                       ECIA_EN_CLR18;      /* Offset: 0xD4 (R/W  32) GIRQ18 ENABLE CLEAR */
  __I   uint8_t                        Reserved11[0x04];
  __IO  uint32_t                       ECIA_SRC19;         /* Offset: 0xDC (R/W  32) GIRQ19 SOURCE */
  __IO  uint32_t                       ECIA_EN_SET19;      /* Offset: 0xE0 (R/W  32) GIRQ19 ENABLE SET */
  __I   uint32_t                       ECIA_RESULT19;      /* Offset: 0xE4 (R/   32) GIRQ19 RESULT */
  __IO  uint32_t                       ECIA_EN_CLR19;      /* Offset: 0xE8 (R/W  32) GIRQ19 ENABLE CLEAR */
  __I   uint8_t                        Reserved12[0x04];
  __IO  uint32_t                       ECIA_SRC20;         /* Offset: 0xF0 (R/W  32) GIRQ20 SOURCE */
  __IO  uint32_t                       ECIA_EN_SET20;      /* Offset: 0xF4 (R/W  32) GIRQ20 ENABLE SET */
  __I   uint32_t                       ECIA_RESULT20;      /* Offset: 0xF8 (R/   32) GIRQ20 RESULT */
  __IO  uint32_t                       ECIA_EN_CLR20;      /* Offset: 0xFC (R/W  32) GIRQ20 ENABLE CLEAR */
  __I   uint8_t                        Reserved13[0x04];
  __IO  uint32_t                       ECIA_SRC21;         /* Offset: 0x104 (R/W  32) GIRQ21 SOURCE */
  __IO  uint32_t                       ECIA_EN_SET21;      /* Offset: 0x108 (R/W  32) GIRQ21 ENABLE SET */
  __I   uint32_t                       ECIA_RESULT21;      /* Offset: 0x10C (R/   32) GIRQ21 RESULT */
  __IO  uint32_t                       ECIA_EN_CLR21;      /* Offset: 0x110 (R/W  32) GIRQ21 ENABLE CLEAR */
  __I   uint8_t                        Reserved14[0x04];
  __IO  uint32_t                       ECIA_SRC22;         /* Offset: 0x118 (R/W  32) GIRQ22 SOURCE */
  __IO  uint32_t                       ECIA_EN_SET22;      /* Offset: 0x11C (R/W  32) GIRQ22 ENABLE SET */
  __I   uint32_t                       ECIA_RESULT22;      /* Offset: 0x120 (R/   32) GIRQ22 RESULT */
  __IO  uint32_t                       ECIA_EN_CLR22;      /* Offset: 0x124 (R/W  32) GIRQ22 ENABLE CLEAR */
  __I   uint8_t                        Reserved15[0x04];
  __IO  uint32_t                       ECIA_SRC23;         /* Offset: 0x12C (R/W  32) GIRQ23 SOURCE */
  __IO  uint32_t                       ECIA_EN_SET23;      /* Offset: 0x130 (R/W  32) GIRQ23 ENABLE SET */
  __I   uint32_t                       ECIA_RESULT23;      /* Offset: 0x134 (R/   32) GIRQ23 RESULT */
  __IO  uint32_t                       ECIA_EN_CLR23;      /* Offset: 0x138 (R/W  32) GIRQ23 ENABLE CLEAR */
  __I   uint8_t                        Reserved16[0x04];
  __IO  uint32_t                       ECIA_SRC24;         /* Offset: 0x140 (R/W  32) GIRQ24 SOURCE */
  __IO  uint32_t                       ECIA_EN_SET24;      /* Offset: 0x144 (R/W  32) GIRQ24 ENABLE SET */
  __I   uint32_t                       ECIA_RESULT24;      /* Offset: 0x148 (R/   32) GIRQ24 RESULT */
  __IO  uint32_t                       ECIA_EN_CLR24;      /* Offset: 0x14C (R/W  32) GIRQ24 ENABLE CLEAR */
  __I   uint8_t                        Reserved17[0x04];
  __IO  uint32_t                       ECIA_SRC25;         /* Offset: 0x154 (R/W  32) GIRQ25 SOURCE */
  __IO  uint32_t                       ECIA_EN_SET25;      /* Offset: 0x158 (R/W  32) GIRQ25 ENABLE SET */
  __I   uint32_t                       ECIA_RESULT25;      /* Offset: 0x15C (R/   32) GIRQ25 RESULT */
  __IO  uint32_t                       ECIA_EN_CLR25;      /* Offset: 0x160 (R/W  32) GIRQ25 ENABLE CLEAR */
  __I   uint8_t                        Reserved18[0x04];
  __IO  uint32_t                       ECIA_SRC26;         /* Offset: 0x168 (R/W  32) GIRQ26 SOURCE */
  __IO  uint32_t                       ECIA_EN_SET26;      /* Offset: 0x16C (R/W  32) GIRQ26 ENABLE SET */
  __I   uint32_t                       ECIA_RESULT26;      /* Offset: 0x170 (R/   32) GIRQ26 RESULT */
  __IO  uint32_t                       ECIA_EN_CLR26;      /* Offset: 0x174 (R/W  32) GIRQ26 ENABLE CLEAR */
  __I   uint8_t                        Reserved19[0x88];
  __IO  uint32_t                       ECIA_BLK_EN_SET;    /* Offset: 0x200 (R/W  32) Block Enable Set Register */
  __IO  uint32_t                       ECIA_BLK_EN_CLR;    /* Offset: 0x204 (R/W  32) Block Enable Clear Register. */
  __I   uint32_t                       ECIA_BLK_IRQ_VTOR;  /* Offset: 0x208 (R/   32) Block IRQ Vector Register */
} ecia_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC175xB_ECIA_COMPONENT_H_ */
