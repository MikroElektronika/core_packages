/*
 * Component description for USB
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
#ifndef _MEC175xB_USB_COMPONENT_H_
#define _MEC175xB_USB_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                      SOFTWARE API DEFINITION FOR USB                       */
/* ************************************************************************** */

/* -------- USB_ID : (USB Offset: 0x00) ( R/ 32) USB Peripheral ID Register -------- */
#define USB_ID_RESETVALUE                     _UINT32_(0x04)                                       /*  (USB_ID) USB Peripheral ID Register  Reset Value */

#define USB_ID_ID_Pos                         _UINT32_(0)                                          /* (USB_ID)  Position */
#define USB_ID_ID_Msk                         (_UINT32_(0x3F) << USB_ID_ID_Pos)                    /* (USB_ID)  Mask */
#define USB_ID_ID(value)                      (USB_ID_ID_Msk & (_UINT32_(value) << USB_ID_ID_Pos)) /* Assignment of value for ID in the USB_ID register */
#define USB_ID_Msk                            _UINT32_(0x0000003F)                                 /* (USB_ID) Register Mask  */


/* -------- USB_ID_CMP : (USB Offset: 0x04) ( R/ 32) USB Peripheral ID Component Register -------- */
#define USB_ID_CMP_RESETVALUE                 _UINT32_(0xFB)                                       /*  (USB_ID_CMP) USB Peripheral ID Component Register  Reset Value */

#define USB_ID_CMP_NID_Pos                    _UINT32_(0)                                          /* (USB_ID_CMP)  Position */
#define USB_ID_CMP_NID_Msk                    (_UINT32_(0x3F) << USB_ID_CMP_NID_Pos)               /* (USB_ID_CMP)  Mask */
#define USB_ID_CMP_NID(value)                 (USB_ID_CMP_NID_Msk & (_UINT32_(value) << USB_ID_CMP_NID_Pos)) /* Assignment of value for NID in the USB_ID_CMP register */
#define USB_ID_CMP_Msk                        _UINT32_(0x0000003F)                                 /* (USB_ID_CMP) Register Mask  */


/* -------- USB_REV : (USB Offset: 0x08) ( R/ 32) USB Periheral Revision Register -------- */
#define USB_REV_RESETVALUE                    _UINT32_(0x21)                                       /*  (USB_REV) USB Periheral Revision Register  Reset Value */

#define USB_REV_REV_Pos                       _UINT32_(0)                                          /* (USB_REV)  Position */
#define USB_REV_REV_Msk                       (_UINT32_(0xFF) << USB_REV_REV_Pos)                  /* (USB_REV)  Mask */
#define USB_REV_REV(value)                    (USB_REV_REV_Msk & (_UINT32_(value) << USB_REV_REV_Pos)) /* Assignment of value for REV in the USB_REV register */
#define USB_REV_Msk                           _UINT32_(0x000000FF)                                 /* (USB_REV) Register Mask  */


/* -------- USB_ADD_INFO : (USB Offset: 0x0C) ( R/ 32) USB Periheral Additional Info Register -------- */
#define USB_ADD_INFO_RESETVALUE               _UINT32_(0x01)                                       /*  (USB_ADD_INFO) USB Periheral Additional Info Register  Reset Value */

#define USB_ADD_INFO_HOST_Pos                 _UINT32_(0)                                          /* (USB_ADD_INFO)  Position */
#define USB_ADD_INFO_HOST_Msk                 (_UINT32_(0x1) << USB_ADD_INFO_HOST_Pos)             /* (USB_ADD_INFO)  Mask */
#define USB_ADD_INFO_HOST(value)              (USB_ADD_INFO_HOST_Msk & (_UINT32_(value) << USB_ADD_INFO_HOST_Pos)) /* Assignment of value for HOST in the USB_ADD_INFO register */
#define USB_ADD_INFO_IRQ_NUM_Pos              _UINT32_(3)                                          /* (USB_ADD_INFO)  Position */
#define USB_ADD_INFO_IRQ_NUM_Msk              (_UINT32_(0x1F) << USB_ADD_INFO_IRQ_NUM_Pos)         /* (USB_ADD_INFO)  Mask */
#define USB_ADD_INFO_IRQ_NUM(value)           (USB_ADD_INFO_IRQ_NUM_Msk & (_UINT32_(value) << USB_ADD_INFO_IRQ_NUM_Pos)) /* Assignment of value for IRQ_NUM in the USB_ADD_INFO register */
#define USB_ADD_INFO_Msk                      _UINT32_(0x000000F9)                                 /* (USB_ADD_INFO) Register Mask  */


/* -------- USB_OTGIR : (USB Offset: 0x10) (R/W 32) USB OTG Interrupt Status Register -------- */
#define USB_OTGIR_RESETVALUE                  _UINT32_(0x00)                                       /*  (USB_OTGIR) USB OTG Interrupt Status Register  Reset Value */

#define USB_OTGIR_LSTATEIF_Pos                _UINT32_(5)                                          /* (USB_OTGIR) Line State Position */
#define USB_OTGIR_LSTATEIF_Msk                (_UINT32_(0x1) << USB_OTGIR_LSTATEIF_Pos)            /* (USB_OTGIR) Line State Mask */
#define USB_OTGIR_LSTATEIF(value)             (USB_OTGIR_LSTATEIF_Msk & (_UINT32_(value) << USB_OTGIR_LSTATEIF_Pos)) /* Assignment of value for LSTATEIF in the USB_OTGIR register */
#define USB_OTGIR_T1MSECIF_Pos                _UINT32_(6)                                          /* (USB_OTGIR) 1mS Timer Position */
#define USB_OTGIR_T1MSECIF_Msk                (_UINT32_(0x1) << USB_OTGIR_T1MSECIF_Pos)            /* (USB_OTGIR) 1mS Timer Mask */
#define USB_OTGIR_T1MSECIF(value)             (USB_OTGIR_T1MSECIF_Msk & (_UINT32_(value) << USB_OTGIR_T1MSECIF_Pos)) /* Assignment of value for T1MSECIF in the USB_OTGIR register */
#define USB_OTGIR_Msk                         _UINT32_(0x00000060)                                 /* (USB_OTGIR) Register Mask  */


/* -------- USB_OTGIE : (USB Offset: 0x14) (R/W 32) USB OTG Interrupt Control Register -------- */
#define USB_OTGIE_RESETVALUE                  _UINT32_(0x00)                                       /*  (USB_OTGIE) USB OTG Interrupt Control Register  Reset Value */

#define USB_OTGIE_LSTATEIE_Pos                _UINT32_(5)                                          /* (USB_OTGIE)  Position */
#define USB_OTGIE_LSTATEIE_Msk                (_UINT32_(0x1) << USB_OTGIE_LSTATEIE_Pos)            /* (USB_OTGIE)  Mask */
#define USB_OTGIE_LSTATEIE(value)             (USB_OTGIE_LSTATEIE_Msk & (_UINT32_(value) << USB_OTGIE_LSTATEIE_Pos)) /* Assignment of value for LSTATEIE in the USB_OTGIE register */
#define USB_OTGIE_T1MSECIE_Pos                _UINT32_(6)                                          /* (USB_OTGIE)  Position */
#define USB_OTGIE_T1MSECIE_Msk                (_UINT32_(0x1) << USB_OTGIE_T1MSECIE_Pos)            /* (USB_OTGIE)  Mask */
#define USB_OTGIE_T1MSECIE(value)             (USB_OTGIE_T1MSECIE_Msk & (_UINT32_(value) << USB_OTGIE_T1MSECIE_Pos)) /* Assignment of value for T1MSECIE in the USB_OTGIE register */
#define USB_OTGIE_Msk                         _UINT32_(0x00000060)                                 /* (USB_OTGIE) Register Mask  */


/* -------- USB_OTGSTAT : (USB Offset: 0x18) (R/W 32) USB OTG Status Register -------- */
#define USB_OTGSTAT_RESETVALUE                _UINT32_(0x00)                                       /*  (USB_OTGSTAT) USB OTG Status Register  Reset Value */

#define USB_OTGSTAT_LSTATE_Pos                _UINT32_(5)                                          /* (USB_OTGSTAT)  Position */
#define USB_OTGSTAT_LSTATE_Msk                (_UINT32_(0x1) << USB_OTGSTAT_LSTATE_Pos)            /* (USB_OTGSTAT)  Mask */
#define USB_OTGSTAT_LSTATE(value)             (USB_OTGSTAT_LSTATE_Msk & (_UINT32_(value) << USB_OTGSTAT_LSTATE_Pos)) /* Assignment of value for LSTATE in the USB_OTGSTAT register */
#define USB_OTGSTAT_ONMSECLVSTS_Pos           _UINT32_(6)                                          /* (USB_OTGSTAT)  Position */
#define USB_OTGSTAT_ONMSECLVSTS_Msk           (_UINT32_(0x1) << USB_OTGSTAT_ONMSECLVSTS_Pos)       /* (USB_OTGSTAT)  Mask */
#define USB_OTGSTAT_ONMSECLVSTS(value)        (USB_OTGSTAT_ONMSECLVSTS_Msk & (_UINT32_(value) << USB_OTGSTAT_ONMSECLVSTS_Pos)) /* Assignment of value for ONMSECLVSTS in the USB_OTGSTAT register */
#define USB_OTGSTAT_Msk                       _UINT32_(0x00000060)                                 /* (USB_OTGSTAT) Register Mask  */


/* -------- USB_OTGCON : (USB Offset: 0x1C) (R/W 32) USB OTG Control Register -------- */
#define USB_OTGCON_RESETVALUE                 _UINT32_(0x00)                                       /*  (USB_OTGCON) USB OTG Control Register  Reset Value */

#define USB_OTGCON_OTGEN_Pos                  _UINT32_(2)                                          /* (USB_OTGCON) Must be 0 Position */
#define USB_OTGCON_OTGEN_Msk                  (_UINT32_(0x1) << USB_OTGCON_OTGEN_Pos)              /* (USB_OTGCON) Must be 0 Mask */
#define USB_OTGCON_OTGEN(value)               (USB_OTGCON_OTGEN_Msk & (_UINT32_(value) << USB_OTGCON_OTGEN_Pos)) /* Assignment of value for OTGEN in the USB_OTGCON register */
#define USB_OTGCON_VBUSON_Pos                 _UINT32_(3)                                          /* (USB_OTGCON) Must be 0 Position */
#define USB_OTGCON_VBUSON_Msk                 (_UINT32_(0x1) << USB_OTGCON_VBUSON_Pos)             /* (USB_OTGCON) Must be 0 Mask */
#define USB_OTGCON_VBUSON(value)              (USB_OTGCON_VBUSON_Msk & (_UINT32_(value) << USB_OTGCON_VBUSON_Pos)) /* Assignment of value for VBUSON in the USB_OTGCON register */
#define USB_OTGCON_Msk                        _UINT32_(0x0000000C)                                 /* (USB_OTGCON) Register Mask  */


/* -------- USB_IR : (USB Offset: 0x80) (R/W 32) USB Interrupt Status Register -------- */
#define USB_IR_RESETVALUE                     _UINT32_(0x00)                                       /*  (USB_IR) USB Interrupt Status Register  Reset Value */

#define USB_IR_URSTIF_DETACHIF_Pos            _UINT32_(0)                                          /* (USB_IR)  Position */
#define USB_IR_URSTIF_DETACHIF_Msk            (_UINT32_(0x1) << USB_IR_URSTIF_DETACHIF_Pos)        /* (USB_IR)  Mask */
#define USB_IR_URSTIF_DETACHIF(value)         (USB_IR_URSTIF_DETACHIF_Msk & (_UINT32_(value) << USB_IR_URSTIF_DETACHIF_Pos)) /* Assignment of value for URSTIF_DETACHIF in the USB_IR register */
#define USB_IR_UERRIF_Pos                     _UINT32_(1)                                          /* (USB_IR)  Position */
#define USB_IR_UERRIF_Msk                     (_UINT32_(0x1) << USB_IR_UERRIF_Pos)                 /* (USB_IR)  Mask */
#define USB_IR_UERRIF(value)                  (USB_IR_UERRIF_Msk & (_UINT32_(value) << USB_IR_UERRIF_Pos)) /* Assignment of value for UERRIF in the USB_IR register */
#define USB_IR_SOFIF_Pos                      _UINT32_(2)                                          /* (USB_IR)  Position */
#define USB_IR_SOFIF_Msk                      (_UINT32_(0x1) << USB_IR_SOFIF_Pos)                  /* (USB_IR)  Mask */
#define USB_IR_SOFIF(value)                   (USB_IR_SOFIF_Msk & (_UINT32_(value) << USB_IR_SOFIF_Pos)) /* Assignment of value for SOFIF in the USB_IR register */
#define USB_IR_TRNIF_Pos                      _UINT32_(3)                                          /* (USB_IR)  Position */
#define USB_IR_TRNIF_Msk                      (_UINT32_(0x1) << USB_IR_TRNIF_Pos)                  /* (USB_IR)  Mask */
#define USB_IR_TRNIF(value)                   (USB_IR_TRNIF_Msk & (_UINT32_(value) << USB_IR_TRNIF_Pos)) /* Assignment of value for TRNIF in the USB_IR register */
#define USB_IR_IDLEIF_Pos                     _UINT32_(4)                                          /* (USB_IR)  Position */
#define USB_IR_IDLEIF_Msk                     (_UINT32_(0x1) << USB_IR_IDLEIF_Pos)                 /* (USB_IR)  Mask */
#define USB_IR_IDLEIF(value)                  (USB_IR_IDLEIF_Msk & (_UINT32_(value) << USB_IR_IDLEIF_Pos)) /* Assignment of value for IDLEIF in the USB_IR register */
#define USB_IR_RESUMEIF_Pos                   _UINT32_(5)                                          /* (USB_IR)  Position */
#define USB_IR_RESUMEIF_Msk                   (_UINT32_(0x1) << USB_IR_RESUMEIF_Pos)               /* (USB_IR)  Mask */
#define USB_IR_RESUMEIF(value)                (USB_IR_RESUMEIF_Msk & (_UINT32_(value) << USB_IR_RESUMEIF_Pos)) /* Assignment of value for RESUMEIF in the USB_IR register */
#define USB_IR_ATTACHIF_Pos                   _UINT32_(6)                                          /* (USB_IR)  Position */
#define USB_IR_ATTACHIF_Msk                   (_UINT32_(0x1) << USB_IR_ATTACHIF_Pos)               /* (USB_IR)  Mask */
#define USB_IR_ATTACHIF(value)                (USB_IR_ATTACHIF_Msk & (_UINT32_(value) << USB_IR_ATTACHIF_Pos)) /* Assignment of value for ATTACHIF in the USB_IR register */
#define USB_IR_STALLIF_Pos                    _UINT32_(7)                                          /* (USB_IR)  Position */
#define USB_IR_STALLIF_Msk                    (_UINT32_(0x1) << USB_IR_STALLIF_Pos)                /* (USB_IR)  Mask */
#define USB_IR_STALLIF(value)                 (USB_IR_STALLIF_Msk & (_UINT32_(value) << USB_IR_STALLIF_Pos)) /* Assignment of value for STALLIF in the USB_IR register */
#define USB_IR_Msk                            _UINT32_(0x000000FF)                                 /* (USB_IR) Register Mask  */


/* -------- USB_IE : (USB Offset: 0x84) (R/W 32) USB Interrupt Enable Register -------- */
#define USB_IE_RESETVALUE                     _UINT32_(0x00)                                       /*  (USB_IE) USB Interrupt Enable Register  Reset Value */

#define USB_IE_URSTIE_DETACHIE_Pos            _UINT32_(0)                                          /* (USB_IE)  Position */
#define USB_IE_URSTIE_DETACHIE_Msk            (_UINT32_(0x1) << USB_IE_URSTIE_DETACHIE_Pos)        /* (USB_IE)  Mask */
#define USB_IE_URSTIE_DETACHIE(value)         (USB_IE_URSTIE_DETACHIE_Msk & (_UINT32_(value) << USB_IE_URSTIE_DETACHIE_Pos)) /* Assignment of value for URSTIE_DETACHIE in the USB_IE register */
#define USB_IE_UERRIE_Pos                     _UINT32_(1)                                          /* (USB_IE)  Position */
#define USB_IE_UERRIE_Msk                     (_UINT32_(0x1) << USB_IE_UERRIE_Pos)                 /* (USB_IE)  Mask */
#define USB_IE_UERRIE(value)                  (USB_IE_UERRIE_Msk & (_UINT32_(value) << USB_IE_UERRIE_Pos)) /* Assignment of value for UERRIE in the USB_IE register */
#define USB_IE_SOFIE_Pos                      _UINT32_(2)                                          /* (USB_IE)  Position */
#define USB_IE_SOFIE_Msk                      (_UINT32_(0x1) << USB_IE_SOFIE_Pos)                  /* (USB_IE)  Mask */
#define USB_IE_SOFIE(value)                   (USB_IE_SOFIE_Msk & (_UINT32_(value) << USB_IE_SOFIE_Pos)) /* Assignment of value for SOFIE in the USB_IE register */
#define USB_IE_TRNIE_Pos                      _UINT32_(3)                                          /* (USB_IE)  Position */
#define USB_IE_TRNIE_Msk                      (_UINT32_(0x1) << USB_IE_TRNIE_Pos)                  /* (USB_IE)  Mask */
#define USB_IE_TRNIE(value)                   (USB_IE_TRNIE_Msk & (_UINT32_(value) << USB_IE_TRNIE_Pos)) /* Assignment of value for TRNIE in the USB_IE register */
#define USB_IE_IDLEIE_Pos                     _UINT32_(4)                                          /* (USB_IE)  Position */
#define USB_IE_IDLEIE_Msk                     (_UINT32_(0x1) << USB_IE_IDLEIE_Pos)                 /* (USB_IE)  Mask */
#define USB_IE_IDLEIE(value)                  (USB_IE_IDLEIE_Msk & (_UINT32_(value) << USB_IE_IDLEIE_Pos)) /* Assignment of value for IDLEIE in the USB_IE register */
#define USB_IE_RESUMEIE_Pos                   _UINT32_(5)                                          /* (USB_IE)  Position */
#define USB_IE_RESUMEIE_Msk                   (_UINT32_(0x1) << USB_IE_RESUMEIE_Pos)               /* (USB_IE)  Mask */
#define USB_IE_RESUMEIE(value)                (USB_IE_RESUMEIE_Msk & (_UINT32_(value) << USB_IE_RESUMEIE_Pos)) /* Assignment of value for RESUMEIE in the USB_IE register */
#define USB_IE_ATTACHIE_Pos                   _UINT32_(6)                                          /* (USB_IE)  Position */
#define USB_IE_ATTACHIE_Msk                   (_UINT32_(0x1) << USB_IE_ATTACHIE_Pos)               /* (USB_IE)  Mask */
#define USB_IE_ATTACHIE(value)                (USB_IE_ATTACHIE_Msk & (_UINT32_(value) << USB_IE_ATTACHIE_Pos)) /* Assignment of value for ATTACHIE in the USB_IE register */
#define USB_IE_STALLIE_Pos                    _UINT32_(7)                                          /* (USB_IE)  Position */
#define USB_IE_STALLIE_Msk                    (_UINT32_(0x1) << USB_IE_STALLIE_Pos)                /* (USB_IE)  Mask */
#define USB_IE_STALLIE(value)                 (USB_IE_STALLIE_Msk & (_UINT32_(value) << USB_IE_STALLIE_Pos)) /* Assignment of value for STALLIE in the USB_IE register */
#define USB_IE_Msk                            _UINT32_(0x000000FF)                                 /* (USB_IE) Register Mask  */


/* -------- USB_EIR : (USB Offset: 0x88) (R/W 32) USB Error Interrupt Status Register -------- */
#define USB_EIR_RESETVALUE                    _UINT32_(0x00)                                       /*  (USB_EIR) USB Error Interrupt Status Register  Reset Value */

#define USB_EIR_PIDEF_Pos                     _UINT32_(0)                                          /* (USB_EIR)  Position */
#define USB_EIR_PIDEF_Msk                     (_UINT32_(0x1) << USB_EIR_PIDEF_Pos)                 /* (USB_EIR)  Mask */
#define USB_EIR_PIDEF(value)                  (USB_EIR_PIDEF_Msk & (_UINT32_(value) << USB_EIR_PIDEF_Pos)) /* Assignment of value for PIDEF in the USB_EIR register */
#define USB_EIR_CRC5EF_EOFEF_Pos              _UINT32_(1)                                          /* (USB_EIR)  Position */
#define USB_EIR_CRC5EF_EOFEF_Msk              (_UINT32_(0x1) << USB_EIR_CRC5EF_EOFEF_Pos)          /* (USB_EIR)  Mask */
#define USB_EIR_CRC5EF_EOFEF(value)           (USB_EIR_CRC5EF_EOFEF_Msk & (_UINT32_(value) << USB_EIR_CRC5EF_EOFEF_Pos)) /* Assignment of value for CRC5EF_EOFEF in the USB_EIR register */
#define USB_EIR_CRC16EF_Pos                   _UINT32_(2)                                          /* (USB_EIR)  Position */
#define USB_EIR_CRC16EF_Msk                   (_UINT32_(0x1) << USB_EIR_CRC16EF_Pos)               /* (USB_EIR)  Mask */
#define USB_EIR_CRC16EF(value)                (USB_EIR_CRC16EF_Msk & (_UINT32_(value) << USB_EIR_CRC16EF_Pos)) /* Assignment of value for CRC16EF in the USB_EIR register */
#define USB_EIR_DFN8EF_Pos                    _UINT32_(3)                                          /* (USB_EIR)  Position */
#define USB_EIR_DFN8EF_Msk                    (_UINT32_(0x1) << USB_EIR_DFN8EF_Pos)                /* (USB_EIR)  Mask */
#define USB_EIR_DFN8EF(value)                 (USB_EIR_DFN8EF_Msk & (_UINT32_(value) << USB_EIR_DFN8EF_Pos)) /* Assignment of value for DFN8EF in the USB_EIR register */
#define USB_EIR_BTOEF_Pos                     _UINT32_(4)                                          /* (USB_EIR)  Position */
#define USB_EIR_BTOEF_Msk                     (_UINT32_(0x1) << USB_EIR_BTOEF_Pos)                 /* (USB_EIR)  Mask */
#define USB_EIR_BTOEF(value)                  (USB_EIR_BTOEF_Msk & (_UINT32_(value) << USB_EIR_BTOEF_Pos)) /* Assignment of value for BTOEF in the USB_EIR register */
#define USB_EIR_DMAEF_Pos                     _UINT32_(5)                                          /* (USB_EIR)  Position */
#define USB_EIR_DMAEF_Msk                     (_UINT32_(0x1) << USB_EIR_DMAEF_Pos)                 /* (USB_EIR)  Mask */
#define USB_EIR_DMAEF(value)                  (USB_EIR_DMAEF_Msk & (_UINT32_(value) << USB_EIR_DMAEF_Pos)) /* Assignment of value for DMAEF in the USB_EIR register */
#define USB_EIR_BTSEF_Pos                     _UINT32_(7)                                          /* (USB_EIR)  Position */
#define USB_EIR_BTSEF_Msk                     (_UINT32_(0x1) << USB_EIR_BTSEF_Pos)                 /* (USB_EIR)  Mask */
#define USB_EIR_BTSEF(value)                  (USB_EIR_BTSEF_Msk & (_UINT32_(value) << USB_EIR_BTSEF_Pos)) /* Assignment of value for BTSEF in the USB_EIR register */
#define USB_EIR_Msk                           _UINT32_(0x000000BF)                                 /* (USB_EIR) Register Mask  */


/* -------- USB_EIE : (USB Offset: 0x8C) (R/W 32) USB Error Interrupt Enable Register -------- */
#define USB_EIE_RESETVALUE                    _UINT32_(0x00)                                       /*  (USB_EIE) USB Error Interrupt Enable Register  Reset Value */

#define USB_EIE_PIDEE_Pos                     _UINT32_(0)                                          /* (USB_EIE)  Position */
#define USB_EIE_PIDEE_Msk                     (_UINT32_(0x1) << USB_EIE_PIDEE_Pos)                 /* (USB_EIE)  Mask */
#define USB_EIE_PIDEE(value)                  (USB_EIE_PIDEE_Msk & (_UINT32_(value) << USB_EIE_PIDEE_Pos)) /* Assignment of value for PIDEE in the USB_EIE register */
#define USB_EIE_CRC5EE_EOFEE_Pos              _UINT32_(1)                                          /* (USB_EIE)  Position */
#define USB_EIE_CRC5EE_EOFEE_Msk              (_UINT32_(0x1) << USB_EIE_CRC5EE_EOFEE_Pos)          /* (USB_EIE)  Mask */
#define USB_EIE_CRC5EE_EOFEE(value)           (USB_EIE_CRC5EE_EOFEE_Msk & (_UINT32_(value) << USB_EIE_CRC5EE_EOFEE_Pos)) /* Assignment of value for CRC5EE_EOFEE in the USB_EIE register */
#define USB_EIE_CRC16EE_Pos                   _UINT32_(2)                                          /* (USB_EIE)  Position */
#define USB_EIE_CRC16EE_Msk                   (_UINT32_(0x1) << USB_EIE_CRC16EE_Pos)               /* (USB_EIE)  Mask */
#define USB_EIE_CRC16EE(value)                (USB_EIE_CRC16EE_Msk & (_UINT32_(value) << USB_EIE_CRC16EE_Pos)) /* Assignment of value for CRC16EE in the USB_EIE register */
#define USB_EIE_DFN8EE_Pos                    _UINT32_(3)                                          /* (USB_EIE)  Position */
#define USB_EIE_DFN8EE_Msk                    (_UINT32_(0x1) << USB_EIE_DFN8EE_Pos)                /* (USB_EIE)  Mask */
#define USB_EIE_DFN8EE(value)                 (USB_EIE_DFN8EE_Msk & (_UINT32_(value) << USB_EIE_DFN8EE_Pos)) /* Assignment of value for DFN8EE in the USB_EIE register */
#define USB_EIE_BTOEE_Pos                     _UINT32_(4)                                          /* (USB_EIE)  Position */
#define USB_EIE_BTOEE_Msk                     (_UINT32_(0x1) << USB_EIE_BTOEE_Pos)                 /* (USB_EIE)  Mask */
#define USB_EIE_BTOEE(value)                  (USB_EIE_BTOEE_Msk & (_UINT32_(value) << USB_EIE_BTOEE_Pos)) /* Assignment of value for BTOEE in the USB_EIE register */
#define USB_EIE_DMAEE_Pos                     _UINT32_(5)                                          /* (USB_EIE)  Position */
#define USB_EIE_DMAEE_Msk                     (_UINT32_(0x1) << USB_EIE_DMAEE_Pos)                 /* (USB_EIE)  Mask */
#define USB_EIE_DMAEE(value)                  (USB_EIE_DMAEE_Msk & (_UINT32_(value) << USB_EIE_DMAEE_Pos)) /* Assignment of value for DMAEE in the USB_EIE register */
#define USB_EIE_BTSEE_Pos                     _UINT32_(7)                                          /* (USB_EIE)  Position */
#define USB_EIE_BTSEE_Msk                     (_UINT32_(0x1) << USB_EIE_BTSEE_Pos)                 /* (USB_EIE)  Mask */
#define USB_EIE_BTSEE(value)                  (USB_EIE_BTSEE_Msk & (_UINT32_(value) << USB_EIE_BTSEE_Pos)) /* Assignment of value for BTSEE in the USB_EIE register */
#define USB_EIE_Msk                           _UINT32_(0x000000BF)                                 /* (USB_EIE) Register Mask  */


/* -------- USB_STAT : (USB Offset: 0x90) ( R/ 32) USB Status Register -------- */
#define USB_STAT_RESETVALUE                   _UINT32_(0x00)                                       /*  (USB_STAT) USB Status Register  Reset Value */

#define USB_STAT_PPBI_Pos                     _UINT32_(2)                                          /* (USB_STAT)  Position */
#define USB_STAT_PPBI_Msk                     (_UINT32_(0x1) << USB_STAT_PPBI_Pos)                 /* (USB_STAT)  Mask */
#define USB_STAT_PPBI(value)                  (USB_STAT_PPBI_Msk & (_UINT32_(value) << USB_STAT_PPBI_Pos)) /* Assignment of value for PPBI in the USB_STAT register */
#define USB_STAT_DIR_Pos                      _UINT32_(3)                                          /* (USB_STAT)  Position */
#define USB_STAT_DIR_Msk                      (_UINT32_(0x1) << USB_STAT_DIR_Pos)                  /* (USB_STAT)  Mask */
#define USB_STAT_DIR(value)                   (USB_STAT_DIR_Msk & (_UINT32_(value) << USB_STAT_DIR_Pos)) /* Assignment of value for DIR in the USB_STAT register */
#define USB_STAT_ENDPT_Pos                    _UINT32_(4)                                          /* (USB_STAT)  Position */
#define USB_STAT_ENDPT_Msk                    (_UINT32_(0xF) << USB_STAT_ENDPT_Pos)                /* (USB_STAT)  Mask */
#define USB_STAT_ENDPT(value)                 (USB_STAT_ENDPT_Msk & (_UINT32_(value) << USB_STAT_ENDPT_Pos)) /* Assignment of value for ENDPT in the USB_STAT register */
#define USB_STAT_Msk                          _UINT32_(0x000000FC)                                 /* (USB_STAT) Register Mask  */


/* -------- USB_CON : (USB Offset: 0x94) (R/W 32) USB Control Register -------- */
#define USB_CON_RESETVALUE                    _UINT32_(0x00)                                       /*  (USB_CON) USB Control Register  Reset Value */

#define USB_CON_USBEN_SOFEN_Pos               _UINT32_(0)                                          /* (USB_CON)  Position */
#define USB_CON_USBEN_SOFEN_Msk               (_UINT32_(0x1) << USB_CON_USBEN_SOFEN_Pos)           /* (USB_CON)  Mask */
#define USB_CON_USBEN_SOFEN(value)            (USB_CON_USBEN_SOFEN_Msk & (_UINT32_(value) << USB_CON_USBEN_SOFEN_Pos)) /* Assignment of value for USBEN_SOFEN in the USB_CON register */
#define USB_CON_PPBRST_Pos                    _UINT32_(1)                                          /* (USB_CON)  Position */
#define USB_CON_PPBRST_Msk                    (_UINT32_(0x1) << USB_CON_PPBRST_Pos)                /* (USB_CON)  Mask */
#define USB_CON_PPBRST(value)                 (USB_CON_PPBRST_Msk & (_UINT32_(value) << USB_CON_PPBRST_Pos)) /* Assignment of value for PPBRST in the USB_CON register */
#define USB_CON_RESUME_Pos                    _UINT32_(2)                                          /* (USB_CON)  Position */
#define USB_CON_RESUME_Msk                    (_UINT32_(0x1) << USB_CON_RESUME_Pos)                /* (USB_CON)  Mask */
#define USB_CON_RESUME(value)                 (USB_CON_RESUME_Msk & (_UINT32_(value) << USB_CON_RESUME_Pos)) /* Assignment of value for RESUME in the USB_CON register */
#define USB_CON_HOSTEN_Pos                    _UINT32_(3)                                          /* (USB_CON)  Position */
#define USB_CON_HOSTEN_Msk                    (_UINT32_(0x1) << USB_CON_HOSTEN_Pos)                /* (USB_CON)  Mask */
#define USB_CON_HOSTEN(value)                 (USB_CON_HOSTEN_Msk & (_UINT32_(value) << USB_CON_HOSTEN_Pos)) /* Assignment of value for HOSTEN in the USB_CON register */
#define USB_CON_USBRST_Pos                    _UINT32_(4)                                          /* (USB_CON)  Position */
#define USB_CON_USBRST_Msk                    (_UINT32_(0x1) << USB_CON_USBRST_Pos)                /* (USB_CON)  Mask */
#define USB_CON_USBRST(value)                 (USB_CON_USBRST_Msk & (_UINT32_(value) << USB_CON_USBRST_Pos)) /* Assignment of value for USBRST in the USB_CON register */
#define USB_CON_PKTDIS_Pos                    _UINT32_(5)                                          /* (USB_CON)  Position */
#define USB_CON_PKTDIS_Msk                    (_UINT32_(0x1) << USB_CON_PKTDIS_Pos)                /* (USB_CON)  Mask */
#define USB_CON_PKTDIS(value)                 (USB_CON_PKTDIS_Msk & (_UINT32_(value) << USB_CON_PKTDIS_Pos)) /* Assignment of value for PKTDIS in the USB_CON register */
#define USB_CON_SE0_Pos                       _UINT32_(6)                                          /* (USB_CON)  Position */
#define USB_CON_SE0_Msk                       (_UINT32_(0x1) << USB_CON_SE0_Pos)                   /* (USB_CON)  Mask */
#define USB_CON_SE0(value)                    (USB_CON_SE0_Msk & (_UINT32_(value) << USB_CON_SE0_Pos)) /* Assignment of value for SE0 in the USB_CON register */
#define USB_CON_JSTATE_Pos                    _UINT32_(7)                                          /* (USB_CON)  Position */
#define USB_CON_JSTATE_Msk                    (_UINT32_(0x1) << USB_CON_JSTATE_Pos)                /* (USB_CON)  Mask */
#define USB_CON_JSTATE(value)                 (USB_CON_JSTATE_Msk & (_UINT32_(value) << USB_CON_JSTATE_Pos)) /* Assignment of value for JSTATE in the USB_CON register */
#define USB_CON_Msk                           _UINT32_(0x000000FF)                                 /* (USB_CON) Register Mask  */

#define USB_CON_SE_Pos                        _UINT32_(6)                                          /* (USB_CON Position)  */
#define USB_CON_SE_Msk                        (_UINT32_(0x1) << USB_CON_SE_Pos)                    /* (USB_CON Mask) SE */
#define USB_CON_SE(value)                     (USB_CON_SE_Msk & (_UINT32_(value) << USB_CON_SE_Pos)) 

/* -------- USB_ADDR : (USB Offset: 0x98) (R/W 32) USB Address Register -------- */
#define USB_ADDR_RESETVALUE                   _UINT32_(0x00)                                       /*  (USB_ADDR) USB Address Register  Reset Value */

#define USB_ADDR_DEVADDR_Pos                  _UINT32_(0)                                          /* (USB_ADDR)  Position */
#define USB_ADDR_DEVADDR_Msk                  (_UINT32_(0x7F) << USB_ADDR_DEVADDR_Pos)             /* (USB_ADDR)  Mask */
#define USB_ADDR_DEVADDR(value)               (USB_ADDR_DEVADDR_Msk & (_UINT32_(value) << USB_ADDR_DEVADDR_Pos)) /* Assignment of value for DEVADDR in the USB_ADDR register */
#define USB_ADDR_LSPDEN_Pos                   _UINT32_(7)                                          /* (USB_ADDR)  Position */
#define USB_ADDR_LSPDEN_Msk                   (_UINT32_(0x1) << USB_ADDR_LSPDEN_Pos)               /* (USB_ADDR)  Mask */
#define USB_ADDR_LSPDEN(value)                (USB_ADDR_LSPDEN_Msk & (_UINT32_(value) << USB_ADDR_LSPDEN_Pos)) /* Assignment of value for LSPDEN in the USB_ADDR register */
#define USB_ADDR_Msk                          _UINT32_(0x000000FF)                                 /* (USB_ADDR) Register Mask  */


/* -------- USB_BDTP1 : (USB Offset: 0x9C) (R/W 32) USB BDT Page 1 Register -------- */
#define USB_BDTP1_RESETVALUE                  _UINT32_(0x00)                                       /*  (USB_BDTP1) USB BDT Page 1 Register  Reset Value */

#define USB_BDTP1_BDTPTRL_Pos                 _UINT32_(1)                                          /* (USB_BDTP1)  Position */
#define USB_BDTP1_BDTPTRL_Msk                 (_UINT32_(0x7F) << USB_BDTP1_BDTPTRL_Pos)            /* (USB_BDTP1)  Mask */
#define USB_BDTP1_BDTPTRL(value)              (USB_BDTP1_BDTPTRL_Msk & (_UINT32_(value) << USB_BDTP1_BDTPTRL_Pos)) /* Assignment of value for BDTPTRL in the USB_BDTP1 register */
#define USB_BDTP1_Msk                         _UINT32_(0x000000FE)                                 /* (USB_BDTP1) Register Mask  */


/* -------- USB_FRML : (USB Offset: 0xA0) (R/W 32) USB Frame Number Low Register -------- */
#define USB_FRML_RESETVALUE                   _UINT32_(0x00)                                       /*  (USB_FRML) USB Frame Number Low Register  Reset Value */

#define USB_FRML_Msk                          _UINT32_(0x00000000)                                 /* (USB_FRML) Register Mask  */


/* -------- USB_FRMH : (USB Offset: 0xA4) (R/W 32) USB Frame Number High Register -------- */
#define USB_FRMH_RESETVALUE                   _UINT32_(0x00)                                       /*  (USB_FRMH) USB Frame Number High Register  Reset Value */

#define USB_FRMH_FRMH_Pos                     _UINT32_(0)                                          /* (USB_FRMH)  Position */
#define USB_FRMH_FRMH_Msk                     (_UINT32_(0x7) << USB_FRMH_FRMH_Pos)                 /* (USB_FRMH)  Mask */
#define USB_FRMH_FRMH(value)                  (USB_FRMH_FRMH_Msk & (_UINT32_(value) << USB_FRMH_FRMH_Pos)) /* Assignment of value for FRMH in the USB_FRMH register */
#define USB_FRMH_Msk                          _UINT32_(0x00000007)                                 /* (USB_FRMH) Register Mask  */


/* -------- USB_TOK : (USB Offset: 0xA8) (R/W 32) USB Token Register -------- */
#define USB_TOK_RESETVALUE                    _UINT32_(0x00)                                       /*  (USB_TOK) USB Token Register  Reset Value */

#define USB_TOK_EP_Pos                        _UINT32_(0)                                          /* (USB_TOK)  Position */
#define USB_TOK_EP_Msk                        (_UINT32_(0xF) << USB_TOK_EP_Pos)                    /* (USB_TOK)  Mask */
#define USB_TOK_EP(value)                     (USB_TOK_EP_Msk & (_UINT32_(value) << USB_TOK_EP_Pos)) /* Assignment of value for EP in the USB_TOK register */
#define USB_TOK_PID_Pos                       _UINT32_(4)                                          /* (USB_TOK)  Position */
#define USB_TOK_PID_Msk                       (_UINT32_(0xF) << USB_TOK_PID_Pos)                   /* (USB_TOK)  Mask */
#define USB_TOK_PID(value)                    (USB_TOK_PID_Msk & (_UINT32_(value) << USB_TOK_PID_Pos)) /* Assignment of value for PID in the USB_TOK register */
#define USB_TOK_Msk                           _UINT32_(0x000000FF)                                 /* (USB_TOK) Register Mask  */


/* -------- USB_SOF : (USB Offset: 0xAC) (R/W 32) USB SOF Threshold Register -------- */
#define USB_SOF_RESETVALUE                    _UINT32_(0x00)                                       /*  (USB_SOF) USB SOF Threshold Register  Reset Value */

#define USB_SOF_CNT_Pos                       _UINT32_(0)                                          /* (USB_SOF)  Position */
#define USB_SOF_CNT_Msk                       (_UINT32_(0xFF) << USB_SOF_CNT_Pos)                  /* (USB_SOF)  Mask */
#define USB_SOF_CNT(value)                    (USB_SOF_CNT_Msk & (_UINT32_(value) << USB_SOF_CNT_Pos)) /* Assignment of value for CNT in the USB_SOF register */
#define USB_SOF_Msk                           _UINT32_(0x000000FF)                                 /* (USB_SOF) Register Mask  */


/* -------- USB_BDTP2 : (USB Offset: 0xB0) (R/W 32) USB BDT Page2 Register -------- */
#define USB_BDTP2_RESETVALUE                  _UINT32_(0x00)                                       /*  (USB_BDTP2) USB BDT Page2 Register  Reset Value */

#define USB_BDTP2_BDTPTRH_Pos                 _UINT32_(0)                                          /* (USB_BDTP2)  Position */
#define USB_BDTP2_BDTPTRH_Msk                 (_UINT32_(0xFF) << USB_BDTP2_BDTPTRH_Pos)            /* (USB_BDTP2)  Mask */
#define USB_BDTP2_BDTPTRH(value)              (USB_BDTP2_BDTPTRH_Msk & (_UINT32_(value) << USB_BDTP2_BDTPTRH_Pos)) /* Assignment of value for BDTPTRH in the USB_BDTP2 register */
#define USB_BDTP2_Msk                         _UINT32_(0x000000FF)                                 /* (USB_BDTP2) Register Mask  */


/* -------- USB_BDTP3 : (USB Offset: 0xB4) (R/W 32) USB BDT Page3 Register -------- */
#define USB_BDTP3_RESETVALUE                  _UINT32_(0x00)                                       /*  (USB_BDTP3) USB BDT Page3 Register  Reset Value */

#define USB_BDTP3_BDTPTRU_Pos                 _UINT32_(0)                                          /* (USB_BDTP3)  Position */
#define USB_BDTP3_BDTPTRU_Msk                 (_UINT32_(0xFF) << USB_BDTP3_BDTPTRU_Pos)            /* (USB_BDTP3)  Mask */
#define USB_BDTP3_BDTPTRU(value)              (USB_BDTP3_BDTPTRU_Msk & (_UINT32_(value) << USB_BDTP3_BDTPTRU_Pos)) /* Assignment of value for BDTPTRU in the USB_BDTP3 register */
#define USB_BDTP3_Msk                         _UINT32_(0x000000FF)                                 /* (USB_BDTP3) Register Mask  */


/* -------- USB_EP0 : (USB Offset: 0xC0) (R/W 32) USB EndPoint 0 Control Register -------- */
#define USB_EP0_RESETVALUE                    _UINT32_(0x00)                                       /*  (USB_EP0) USB EndPoint 0 Control Register  Reset Value */

#define USB_EP0_EPHSHK_Pos                    _UINT32_(0)                                          /* (USB_EP0)  Position */
#define USB_EP0_EPHSHK_Msk                    (_UINT32_(0x1) << USB_EP0_EPHSHK_Pos)                /* (USB_EP0)  Mask */
#define USB_EP0_EPHSHK(value)                 (USB_EP0_EPHSHK_Msk & (_UINT32_(value) << USB_EP0_EPHSHK_Pos)) /* Assignment of value for EPHSHK in the USB_EP0 register */
#define USB_EP0_EPSTALL_Pos                   _UINT32_(1)                                          /* (USB_EP0)  Position */
#define USB_EP0_EPSTALL_Msk                   (_UINT32_(0x1) << USB_EP0_EPSTALL_Pos)               /* (USB_EP0)  Mask */
#define USB_EP0_EPSTALL(value)                (USB_EP0_EPSTALL_Msk & (_UINT32_(value) << USB_EP0_EPSTALL_Pos)) /* Assignment of value for EPSTALL in the USB_EP0 register */
#define USB_EP0_EPTXEN_Pos                    _UINT32_(2)                                          /* (USB_EP0)  Position */
#define USB_EP0_EPTXEN_Msk                    (_UINT32_(0x1) << USB_EP0_EPTXEN_Pos)                /* (USB_EP0)  Mask */
#define USB_EP0_EPTXEN(value)                 (USB_EP0_EPTXEN_Msk & (_UINT32_(value) << USB_EP0_EPTXEN_Pos)) /* Assignment of value for EPTXEN in the USB_EP0 register */
#define USB_EP0_EPRXEN_Pos                    _UINT32_(3)                                          /* (USB_EP0)  Position */
#define USB_EP0_EPRXEN_Msk                    (_UINT32_(0x1) << USB_EP0_EPRXEN_Pos)                /* (USB_EP0)  Mask */
#define USB_EP0_EPRXEN(value)                 (USB_EP0_EPRXEN_Msk & (_UINT32_(value) << USB_EP0_EPRXEN_Pos)) /* Assignment of value for EPRXEN in the USB_EP0 register */
#define USB_EP0_EPCONDIS_Pos                  _UINT32_(4)                                          /* (USB_EP0)  Position */
#define USB_EP0_EPCONDIS_Msk                  (_UINT32_(0x1) << USB_EP0_EPCONDIS_Pos)              /* (USB_EP0)  Mask */
#define USB_EP0_EPCONDIS(value)               (USB_EP0_EPCONDIS_Msk & (_UINT32_(value) << USB_EP0_EPCONDIS_Pos)) /* Assignment of value for EPCONDIS in the USB_EP0 register */
#define USB_EP0_RETRYDIS_Pos                  _UINT32_(6)                                          /* (USB_EP0)  Position */
#define USB_EP0_RETRYDIS_Msk                  (_UINT32_(0x1) << USB_EP0_RETRYDIS_Pos)              /* (USB_EP0)  Mask */
#define USB_EP0_RETRYDIS(value)               (USB_EP0_RETRYDIS_Msk & (_UINT32_(value) << USB_EP0_RETRYDIS_Pos)) /* Assignment of value for RETRYDIS in the USB_EP0 register */
#define USB_EP0_LSPD_Pos                      _UINT32_(7)                                          /* (USB_EP0)  Position */
#define USB_EP0_LSPD_Msk                      (_UINT32_(0x1) << USB_EP0_LSPD_Pos)                  /* (USB_EP0)  Mask */
#define USB_EP0_LSPD(value)                   (USB_EP0_LSPD_Msk & (_UINT32_(value) << USB_EP0_LSPD_Pos)) /* Assignment of value for LSPD in the USB_EP0 register */
#define USB_EP0_Msk                           _UINT32_(0x000000DF)                                 /* (USB_EP0) Register Mask  */


/* -------- USB_Epx : (USB Offset: 0xC4) (R/W 32) USB EndPoint x Control Register -------- */
#define USB_Epx_RESETVALUE                    _UINT32_(0x00)                                       /*  (USB_Epx) USB EndPoint x Control Register  Reset Value */

#define USB_Epx_EPHSHK_Pos                    _UINT32_(0)                                          /* (USB_Epx)  Position */
#define USB_Epx_EPHSHK_Msk                    (_UINT32_(0x1) << USB_Epx_EPHSHK_Pos)                /* (USB_Epx)  Mask */
#define USB_Epx_EPHSHK(value)                 (USB_Epx_EPHSHK_Msk & (_UINT32_(value) << USB_Epx_EPHSHK_Pos)) /* Assignment of value for EPHSHK in the USB_Epx register */
#define USB_Epx_EPSTALL_Pos                   _UINT32_(1)                                          /* (USB_Epx)  Position */
#define USB_Epx_EPSTALL_Msk                   (_UINT32_(0x1) << USB_Epx_EPSTALL_Pos)               /* (USB_Epx)  Mask */
#define USB_Epx_EPSTALL(value)                (USB_Epx_EPSTALL_Msk & (_UINT32_(value) << USB_Epx_EPSTALL_Pos)) /* Assignment of value for EPSTALL in the USB_Epx register */
#define USB_Epx_EPTXEN_Pos                    _UINT32_(2)                                          /* (USB_Epx)  Position */
#define USB_Epx_EPTXEN_Msk                    (_UINT32_(0x1) << USB_Epx_EPTXEN_Pos)                /* (USB_Epx)  Mask */
#define USB_Epx_EPTXEN(value)                 (USB_Epx_EPTXEN_Msk & (_UINT32_(value) << USB_Epx_EPTXEN_Pos)) /* Assignment of value for EPTXEN in the USB_Epx register */
#define USB_Epx_EPRXEN_Pos                    _UINT32_(3)                                          /* (USB_Epx)  Position */
#define USB_Epx_EPRXEN_Msk                    (_UINT32_(0x1) << USB_Epx_EPRXEN_Pos)                /* (USB_Epx)  Mask */
#define USB_Epx_EPRXEN(value)                 (USB_Epx_EPRXEN_Msk & (_UINT32_(value) << USB_Epx_EPRXEN_Pos)) /* Assignment of value for EPRXEN in the USB_Epx register */
#define USB_Epx_EPCONDIS_Pos                  _UINT32_(4)                                          /* (USB_Epx)  Position */
#define USB_Epx_EPCONDIS_Msk                  (_UINT32_(0x1) << USB_Epx_EPCONDIS_Pos)              /* (USB_Epx)  Mask */
#define USB_Epx_EPCONDIS(value)               (USB_Epx_EPCONDIS_Msk & (_UINT32_(value) << USB_Epx_EPCONDIS_Pos)) /* Assignment of value for EPCONDIS in the USB_Epx register */
#define USB_Epx_Msk                           _UINT32_(0x0000001F)                                 /* (USB_Epx) Register Mask  */


/* -------- USB_CMN_CTRL : (USB Offset: 0x200) (R/W 32) USB Common Control Register -------- */
#define USB_CMN_CTRL_RESETVALUE               _UINT32_(0x1950000C)                                 /*  (USB_CMN_CTRL) USB Common Control Register  Reset Value */

#define USB_CMN_CTRL_ACTIVATE_Pos             _UINT32_(0)                                          /* (USB_CMN_CTRL)  Position */
#define USB_CMN_CTRL_ACTIVATE_Msk             (_UINT32_(0x1) << USB_CMN_CTRL_ACTIVATE_Pos)         /* (USB_CMN_CTRL)  Mask */
#define USB_CMN_CTRL_ACTIVATE(value)          (USB_CMN_CTRL_ACTIVATE_Msk & (_UINT32_(value) << USB_CMN_CTRL_ACTIVATE_Pos)) /* Assignment of value for ACTIVATE in the USB_CMN_CTRL register */
#define USB_CMN_CTRL_SRST_Pos                 _UINT32_(1)                                          /* (USB_CMN_CTRL)  Position */
#define USB_CMN_CTRL_SRST_Msk                 (_UINT32_(0x1) << USB_CMN_CTRL_SRST_Pos)             /* (USB_CMN_CTRL)  Mask */
#define USB_CMN_CTRL_SRST(value)              (USB_CMN_CTRL_SRST_Msk & (_UINT32_(value) << USB_CMN_CTRL_SRST_Pos)) /* Assignment of value for SRST in the USB_CMN_CTRL register */
#define USB_CMN_CTRL_PAD_EN_INPUT_PULLUP_Pos  _UINT32_(2)                                          /* (USB_CMN_CTRL)  Position */
#define USB_CMN_CTRL_PAD_EN_INPUT_PULLUP_Msk  (_UINT32_(0x1) << USB_CMN_CTRL_PAD_EN_INPUT_PULLUP_Pos) /* (USB_CMN_CTRL)  Mask */
#define USB_CMN_CTRL_PAD_EN_INPUT_PULLUP(value) (USB_CMN_CTRL_PAD_EN_INPUT_PULLUP_Msk & (_UINT32_(value) << USB_CMN_CTRL_PAD_EN_INPUT_PULLUP_Pos)) /* Assignment of value for PAD_EN_INPUT_PULLUP in the USB_CMN_CTRL register */
#define USB_CMN_CTRL_PAD_EN_PU_IDLE_Pos       _UINT32_(3)                                          /* (USB_CMN_CTRL)  Position */
#define USB_CMN_CTRL_PAD_EN_PU_IDLE_Msk       (_UINT32_(0x1) << USB_CMN_CTRL_PAD_EN_PU_IDLE_Pos)   /* (USB_CMN_CTRL)  Mask */
#define USB_CMN_CTRL_PAD_EN_PU_IDLE(value)    (USB_CMN_CTRL_PAD_EN_PU_IDLE_Msk & (_UINT32_(value) << USB_CMN_CTRL_PAD_EN_PU_IDLE_Pos)) /* Assignment of value for PAD_EN_PU_IDLE in the USB_CMN_CTRL register */
#define USB_CMN_CTRL_PAD_EN_PAD_Pos           _UINT32_(4)                                          /* (USB_CMN_CTRL)  Position */
#define USB_CMN_CTRL_PAD_EN_PAD_Msk           (_UINT32_(0x1) << USB_CMN_CTRL_PAD_EN_PAD_Pos)       /* (USB_CMN_CTRL)  Mask */
#define USB_CMN_CTRL_PAD_EN_PAD(value)        (USB_CMN_CTRL_PAD_EN_PAD_Msk & (_UINT32_(value) << USB_CMN_CTRL_PAD_EN_PAD_Pos)) /* Assignment of value for PAD_EN_PAD in the USB_CMN_CTRL register */
#define USB_CMN_CTRL_PAD_CTRL_VALID_MV_Pos    _UINT32_(5)                                          /* (USB_CMN_CTRL)  Position */
#define USB_CMN_CTRL_PAD_CTRL_VALID_MV_Msk    (_UINT32_(0x1) << USB_CMN_CTRL_PAD_CTRL_VALID_MV_Pos) /* (USB_CMN_CTRL)  Mask */
#define USB_CMN_CTRL_PAD_CTRL_VALID_MV(value) (USB_CMN_CTRL_PAD_CTRL_VALID_MV_Msk & (_UINT32_(value) << USB_CMN_CTRL_PAD_CTRL_VALID_MV_Pos)) /* Assignment of value for PAD_CTRL_VALID_MV in the USB_CMN_CTRL register */
#define USB_CMN_CTRL_PAD_POR_N_MV_Pos         _UINT32_(6)                                          /* (USB_CMN_CTRL)  Position */
#define USB_CMN_CTRL_PAD_POR_N_MV_Msk         (_UINT32_(0x1) << USB_CMN_CTRL_PAD_POR_N_MV_Pos)     /* (USB_CMN_CTRL)  Mask */
#define USB_CMN_CTRL_PAD_POR_N_MV(value)      (USB_CMN_CTRL_PAD_POR_N_MV_Msk & (_UINT32_(value) << USB_CMN_CTRL_PAD_POR_N_MV_Pos)) /* Assignment of value for PAD_POR_N_MV in the USB_CMN_CTRL register */
#define USB_CMN_CTRL_PAD_EN_ATEST_MV_Pos      _UINT32_(7)                                          /* (USB_CMN_CTRL)  Position */
#define USB_CMN_CTRL_PAD_EN_ATEST_MV_Msk      (_UINT32_(0x1) << USB_CMN_CTRL_PAD_EN_ATEST_MV_Pos)  /* (USB_CMN_CTRL)  Mask */
#define USB_CMN_CTRL_PAD_EN_ATEST_MV(value)   (USB_CMN_CTRL_PAD_EN_ATEST_MV_Msk & (_UINT32_(value) << USB_CMN_CTRL_PAD_EN_ATEST_MV_Pos)) /* Assignment of value for PAD_EN_ATEST_MV in the USB_CMN_CTRL register */
#define USB_CMN_CTRL_PAD_EN_PU_DIO_DM_40K_Pos _UINT32_(8)                                          /* (USB_CMN_CTRL)  Position */
#define USB_CMN_CTRL_PAD_EN_PU_DIO_DM_40K_Msk (_UINT32_(0x1) << USB_CMN_CTRL_PAD_EN_PU_DIO_DM_40K_Pos) /* (USB_CMN_CTRL)  Mask */
#define USB_CMN_CTRL_PAD_EN_PU_DIO_DM_40K(value) (USB_CMN_CTRL_PAD_EN_PU_DIO_DM_40K_Msk & (_UINT32_(value) << USB_CMN_CTRL_PAD_EN_PU_DIO_DM_40K_Pos)) /* Assignment of value for PAD_EN_PU_DIO_DM_40K in the USB_CMN_CTRL register */
#define USB_CMN_CTRL_PAD_EN_PU_DIO_DP_40K_Pos _UINT32_(9)                                          /* (USB_CMN_CTRL)  Position */
#define USB_CMN_CTRL_PAD_EN_PU_DIO_DP_40K_Msk (_UINT32_(0x1) << USB_CMN_CTRL_PAD_EN_PU_DIO_DP_40K_Pos) /* (USB_CMN_CTRL)  Mask */
#define USB_CMN_CTRL_PAD_EN_PU_DIO_DP_40K(value) (USB_CMN_CTRL_PAD_EN_PU_DIO_DP_40K_Msk & (_UINT32_(value) << USB_CMN_CTRL_PAD_EN_PU_DIO_DP_40K_Pos)) /* Assignment of value for PAD_EN_PU_DIO_DP_40K in the USB_CMN_CTRL register */
#define USB_CMN_CTRL_PAD_CFGA_USB_PAD_Pos     _UINT32_(12)                                         /* (USB_CMN_CTRL)  Position */
#define USB_CMN_CTRL_PAD_CFGA_USB_PAD_Msk     (_UINT32_(0xF) << USB_CMN_CTRL_PAD_CFGA_USB_PAD_Pos) /* (USB_CMN_CTRL)  Mask */
#define USB_CMN_CTRL_PAD_CFGA_USB_PAD(value)  (USB_CMN_CTRL_PAD_CFGA_USB_PAD_Msk & (_UINT32_(value) << USB_CMN_CTRL_PAD_CFGA_USB_PAD_Pos)) /* Assignment of value for PAD_CFGA_USB_PAD in the USB_CMN_CTRL register */
#define USB_CMN_CTRL_PAD_CFGC_USB_PAD_MV_Pos  _UINT32_(16)                                         /* (USB_CMN_CTRL)  Position */
#define USB_CMN_CTRL_PAD_CFGC_USB_PAD_MV_Msk  (_UINT32_(0xFFFF) << USB_CMN_CTRL_PAD_CFGC_USB_PAD_MV_Pos) /* (USB_CMN_CTRL)  Mask */
#define USB_CMN_CTRL_PAD_CFGC_USB_PAD_MV(value) (USB_CMN_CTRL_PAD_CFGC_USB_PAD_MV_Msk & (_UINT32_(value) << USB_CMN_CTRL_PAD_CFGC_USB_PAD_MV_Pos)) /* Assignment of value for PAD_CFGC_USB_PAD_MV in the USB_CMN_CTRL register */
#define USB_CMN_CTRL_Msk                      _UINT32_(0xFFFFF3FF)                                 /* (USB_CMN_CTRL) Register Mask  */


/* -------- USB_WIEN : (USB Offset: 0x204) (R/W 32) USB Wrapper Interrupt Enable Register -------- */
#define USB_WIEN_RESETVALUE                   _UINT32_(0x00)                                       /*  (USB_WIEN) USB Wrapper Interrupt Enable Register  Reset Value */

#define USB_WIEN_AHBBEREN_Pos                 _UINT32_(0)                                          /* (USB_WIEN) AHB bus error interrupt enable. Position */
#define USB_WIEN_AHBBEREN_Msk                 (_UINT32_(0x1) << USB_WIEN_AHBBEREN_Pos)             /* (USB_WIEN) AHB bus error interrupt enable. Mask */
#define USB_WIEN_AHBBEREN(value)              (USB_WIEN_AHBBEREN_Msk & (_UINT32_(value) << USB_WIEN_AHBBEREN_Pos)) /* Assignment of value for AHBBEREN in the USB_WIEN register */
#define USB_WIEN_VBUS_HI_Pos                  _UINT32_(1)                                          /* (USB_WIEN) VBUS High interrupt enable. This enables generation of interrupt VBUS input goes from Low to High.   0: Disable    1: Enable Position */
#define USB_WIEN_VBUS_HI_Msk                  (_UINT32_(0x1) << USB_WIEN_VBUS_HI_Pos)              /* (USB_WIEN) VBUS High interrupt enable. This enables generation of interrupt VBUS input goes from Low to High.   0: Disable    1: Enable Mask */
#define USB_WIEN_VBUS_HI(value)               (USB_WIEN_VBUS_HI_Msk & (_UINT32_(value) << USB_WIEN_VBUS_HI_Pos)) /* Assignment of value for VBUS_HI in the USB_WIEN register */
#define USB_WIEN_VBUS_LO_Pos                  _UINT32_(2)                                          /* (USB_WIEN) VBUS Low interrupt enable. This enables generation of interrupt VBUS input goes from high to Low.   0: Disable    1: Enable Position */
#define USB_WIEN_VBUS_LO_Msk                  (_UINT32_(0x1) << USB_WIEN_VBUS_LO_Pos)              /* (USB_WIEN) VBUS Low interrupt enable. This enables generation of interrupt VBUS input goes from high to Low.   0: Disable    1: Enable Mask */
#define USB_WIEN_VBUS_LO(value)               (USB_WIEN_VBUS_LO_Msk & (_UINT32_(value) << USB_WIEN_VBUS_LO_Pos)) /* Assignment of value for VBUS_LO in the USB_WIEN register */
#define USB_WIEN_Msk                          _UINT32_(0x00000007)                                 /* (USB_WIEN) Register Mask  */


/* -------- USB_WISTS : (USB Offset: 0x208) (R/W 32) USB Wrapper Interrupt Status Register -------- */
#define USB_WISTS_RESETVALUE                  _UINT32_(0x00)                                       /*  (USB_WISTS) USB Wrapper Interrupt Status Register  Reset Value */

#define USB_WISTS_AHBBERSTS_Pos               _UINT32_(0)                                          /* (USB_WISTS) AHB bus error interrupt status. Position */
#define USB_WISTS_AHBBERSTS_Msk               (_UINT32_(0x1) << USB_WISTS_AHBBERSTS_Pos)           /* (USB_WISTS) AHB bus error interrupt status. Mask */
#define USB_WISTS_AHBBERSTS(value)            (USB_WISTS_AHBBERSTS_Msk & (_UINT32_(value) << USB_WISTS_AHBBERSTS_Pos)) /* Assignment of value for AHBBERSTS in the USB_WISTS register */
#define USB_WISTS_VBUS_HISTS_Pos              _UINT32_(1)                                          /* (USB_WISTS) VBUS High interrupt status. This bit is set when VBUS input goes from low to high Position */
#define USB_WISTS_VBUS_HISTS_Msk              (_UINT32_(0x1) << USB_WISTS_VBUS_HISTS_Pos)          /* (USB_WISTS) VBUS High interrupt status. This bit is set when VBUS input goes from low to high Mask */
#define USB_WISTS_VBUS_HISTS(value)           (USB_WISTS_VBUS_HISTS_Msk & (_UINT32_(value) << USB_WISTS_VBUS_HISTS_Pos)) /* Assignment of value for VBUS_HISTS in the USB_WISTS register */
#define USB_WISTS_VBUS_LOSTS_Pos              _UINT32_(2)                                          /* (USB_WISTS) VBUS Low interrupt status. This bit is set when VBUS input goes from high to low Position */
#define USB_WISTS_VBUS_LOSTS_Msk              (_UINT32_(0x1) << USB_WISTS_VBUS_LOSTS_Pos)          /* (USB_WISTS) VBUS Low interrupt status. This bit is set when VBUS input goes from high to low Mask */
#define USB_WISTS_VBUS_LOSTS(value)           (USB_WISTS_VBUS_LOSTS_Msk & (_UINT32_(value) << USB_WISTS_VBUS_LOSTS_Pos)) /* Assignment of value for VBUS_LOSTS in the USB_WISTS register */
#define USB_WISTS_VBUS_TRP_DET_STS_Pos        _UINT32_(5)                                          /* (USB_WISTS) VBUS trip detect status.   7: VBUS trip3 detects ~4.5v   6: VBUS trip2 detects ~1.6v   5: VBUS trip1 detects ~0.7v Position */
#define USB_WISTS_VBUS_TRP_DET_STS_Msk        (_UINT32_(0x7) << USB_WISTS_VBUS_TRP_DET_STS_Pos)    /* (USB_WISTS) VBUS trip detect status.   7: VBUS trip3 detects ~4.5v   6: VBUS trip2 detects ~1.6v   5: VBUS trip1 detects ~0.7v Mask */
#define USB_WISTS_VBUS_TRP_DET_STS(value)     (USB_WISTS_VBUS_TRP_DET_STS_Msk & (_UINT32_(value) << USB_WISTS_VBUS_TRP_DET_STS_Pos)) /* Assignment of value for VBUS_TRP_DET_STS in the USB_WISTS register */
#define USB_WISTS_Msk                         _UINT32_(0x000000E7)                                 /* (USB_WISTS) Register Mask  */


/* -------- USB_AHBERR_ADDR : (USB Offset: 0x20C) ( R/ 32) USB AHB Error Address Register -------- */
#define USB_AHBERR_ADDR_RESETVALUE            _UINT32_(0x00)                                       /*  (USB_AHBERR_ADDR) USB AHB Error Address Register  Reset Value */

#define USB_AHBERR_ADDR_AHB_BUS_ERR_ADDR_Pos  _UINT32_(0)                                          /* (USB_AHBERR_ADDR)  Position */
#define USB_AHBERR_ADDR_AHB_BUS_ERR_ADDR_Msk  (_UINT32_(0xFFFFFFFF) << USB_AHBERR_ADDR_AHB_BUS_ERR_ADDR_Pos) /* (USB_AHBERR_ADDR)  Mask */
#define USB_AHBERR_ADDR_AHB_BUS_ERR_ADDR(value) (USB_AHBERR_ADDR_AHB_BUS_ERR_ADDR_Msk & (_UINT32_(value) << USB_AHBERR_ADDR_AHB_BUS_ERR_ADDR_Pos)) /* Assignment of value for AHB_BUS_ERR_ADDR in the USB_AHBERR_ADDR register */
#define USB_AHBERR_ADDR_Msk                   _UINT32_(0xFFFFFFFF)                                 /* (USB_AHBERR_ADDR) Register Mask  */


/* USB register offsets definitions */
#define USB_ID_REG_OFST                _UINT32_(0x00)      /* (USB_ID) USB Peripheral ID Register Offset */
#define USB_ID_CMP_REG_OFST            _UINT32_(0x04)      /* (USB_ID_CMP) USB Peripheral ID Component Register Offset */
#define USB_REV_REG_OFST               _UINT32_(0x08)      /* (USB_REV) USB Periheral Revision Register Offset */
#define USB_ADD_INFO_REG_OFST          _UINT32_(0x0C)      /* (USB_ADD_INFO) USB Periheral Additional Info Register Offset */
#define USB_OTGIR_REG_OFST             _UINT32_(0x10)      /* (USB_OTGIR) USB OTG Interrupt Status Register Offset */
#define USB_OTGIE_REG_OFST             _UINT32_(0x14)      /* (USB_OTGIE) USB OTG Interrupt Control Register Offset */
#define USB_OTGSTAT_REG_OFST           _UINT32_(0x18)      /* (USB_OTGSTAT) USB OTG Status Register Offset */
#define USB_OTGCON_REG_OFST            _UINT32_(0x1C)      /* (USB_OTGCON) USB OTG Control Register Offset */
#define USB_IR_REG_OFST                _UINT32_(0x80)      /* (USB_IR) USB Interrupt Status Register Offset */
#define USB_IE_REG_OFST                _UINT32_(0x84)      /* (USB_IE) USB Interrupt Enable Register Offset */
#define USB_EIR_REG_OFST               _UINT32_(0x88)      /* (USB_EIR) USB Error Interrupt Status Register Offset */
#define USB_EIE_REG_OFST               _UINT32_(0x8C)      /* (USB_EIE) USB Error Interrupt Enable Register Offset */
#define USB_STAT_REG_OFST              _UINT32_(0x90)      /* (USB_STAT) USB Status Register Offset */
#define USB_CON_REG_OFST               _UINT32_(0x94)      /* (USB_CON) USB Control Register Offset */
#define USB_ADDR_REG_OFST              _UINT32_(0x98)      /* (USB_ADDR) USB Address Register Offset */
#define USB_BDTP1_REG_OFST             _UINT32_(0x9C)      /* (USB_BDTP1) USB BDT Page 1 Register Offset */
#define USB_FRML_REG_OFST              _UINT32_(0xA0)      /* (USB_FRML) USB Frame Number Low Register Offset */
#define USB_FRMH_REG_OFST              _UINT32_(0xA4)      /* (USB_FRMH) USB Frame Number High Register Offset */
#define USB_TOK_REG_OFST               _UINT32_(0xA8)      /* (USB_TOK) USB Token Register Offset */
#define USB_SOF_REG_OFST               _UINT32_(0xAC)      /* (USB_SOF) USB SOF Threshold Register Offset */
#define USB_BDTP2_REG_OFST             _UINT32_(0xB0)      /* (USB_BDTP2) USB BDT Page2 Register Offset */
#define USB_BDTP3_REG_OFST             _UINT32_(0xB4)      /* (USB_BDTP3) USB BDT Page3 Register Offset */
#define USB_EP0_REG_OFST               _UINT32_(0xC0)      /* (USB_EP0) USB EndPoint 0 Control Register Offset */
#define USB_Epx_REG_OFST               _UINT32_(0xC4)      /* (USB_Epx) USB EndPoint x Control Register Offset */
#define USB_Epx0_REG_OFST              _UINT32_(0xC4)      /* (USB_Epx0) USB EndPoint x Control Register Offset */
#define USB_Epx1_REG_OFST              _UINT32_(0xC8)      /* (USB_Epx1) USB EndPoint x Control Register Offset */
#define USB_Epx2_REG_OFST              _UINT32_(0xCC)      /* (USB_Epx2) USB EndPoint x Control Register Offset */
#define USB_CMN_CTRL_REG_OFST          _UINT32_(0x200)     /* (USB_CMN_CTRL) USB Common Control Register Offset */
#define USB_WIEN_REG_OFST              _UINT32_(0x204)     /* (USB_WIEN) USB Wrapper Interrupt Enable Register Offset */
#define USB_WISTS_REG_OFST             _UINT32_(0x208)     /* (USB_WISTS) USB Wrapper Interrupt Status Register Offset */
#define USB_AHBERR_ADDR_REG_OFST       _UINT32_(0x20C)     /* (USB_AHBERR_ADDR) USB AHB Error Address Register Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* USB register API structure */
typedef struct
{  /* USB REG BANK */
  __I   uint32_t                       USB_ID;             /* Offset: 0x00 (R/   32) USB Peripheral ID Register */
  __I   uint32_t                       USB_ID_CMP;         /* Offset: 0x04 (R/   32) USB Peripheral ID Component Register */
  __I   uint32_t                       USB_REV;            /* Offset: 0x08 (R/   32) USB Periheral Revision Register */
  __I   uint32_t                       USB_ADD_INFO;       /* Offset: 0x0C (R/   32) USB Periheral Additional Info Register */
  __IO  uint32_t                       USB_OTGIR;          /* Offset: 0x10 (R/W  32) USB OTG Interrupt Status Register */
  __IO  uint32_t                       USB_OTGIE;          /* Offset: 0x14 (R/W  32) USB OTG Interrupt Control Register */
  __IO  uint32_t                       USB_OTGSTAT;        /* Offset: 0x18 (R/W  32) USB OTG Status Register */
  __IO  uint32_t                       USB_OTGCON;         /* Offset: 0x1C (R/W  32) USB OTG Control Register */
  __I   uint8_t                        Reserved1[0x60];
  __IO  uint32_t                       USB_IR;             /* Offset: 0x80 (R/W  32) USB Interrupt Status Register */
  __IO  uint32_t                       USB_IE;             /* Offset: 0x84 (R/W  32) USB Interrupt Enable Register */
  __IO  uint32_t                       USB_EIR;            /* Offset: 0x88 (R/W  32) USB Error Interrupt Status Register */
  __IO  uint32_t                       USB_EIE;            /* Offset: 0x8C (R/W  32) USB Error Interrupt Enable Register */
  __I   uint32_t                       USB_STAT;           /* Offset: 0x90 (R/   32) USB Status Register */
  __IO  uint32_t                       USB_CON;            /* Offset: 0x94 (R/W  32) USB Control Register */
  __IO  uint32_t                       USB_ADDR;           /* Offset: 0x98 (R/W  32) USB Address Register */
  __IO  uint32_t                       USB_BDTP1;          /* Offset: 0x9C (R/W  32) USB BDT Page 1 Register */
  __IO  uint32_t                       USB_FRML;           /* Offset: 0xA0 (R/W  32) USB Frame Number Low Register */
  __IO  uint32_t                       USB_FRMH;           /* Offset: 0xA4 (R/W  32) USB Frame Number High Register */
  __IO  uint32_t                       USB_TOK;            /* Offset: 0xA8 (R/W  32) USB Token Register */
  __IO  uint32_t                       USB_SOF;            /* Offset: 0xAC (R/W  32) USB SOF Threshold Register */
  __IO  uint32_t                       USB_BDTP2;          /* Offset: 0xB0 (R/W  32) USB BDT Page2 Register */
  __IO  uint32_t                       USB_BDTP3;          /* Offset: 0xB4 (R/W  32) USB BDT Page3 Register */
  __I   uint8_t                        Reserved2[0x08];
  __IO  uint32_t                       USB_EP0;            /* Offset: 0xC0 (R/W  32) USB EndPoint 0 Control Register */
  __IO  uint32_t                       USB_Epx[3];         /* Offset: 0xC4 (R/W  32) USB EndPoint x Control Register */
  __I   uint8_t                        Reserved3[0x130];
  __IO  uint32_t                       USB_CMN_CTRL;       /* Offset: 0x200 (R/W  32) USB Common Control Register */
  __IO  uint32_t                       USB_WIEN;           /* Offset: 0x204 (R/W  32) USB Wrapper Interrupt Enable Register */
  __IO  uint32_t                       USB_WISTS;          /* Offset: 0x208 (R/W  32) USB Wrapper Interrupt Status Register */
  __I   uint32_t                       USB_AHBERR_ADDR;    /* Offset: 0x20C (R/   32) USB AHB Error Address Register */
} usb_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC175xB_USB_COMPONENT_H_ */
