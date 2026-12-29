/*
 * Component description for GCR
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

/* file generated from device description version 2024-02-12T11:15:00Z */
#ifndef _MEC154x_GCR_COMPONENT_H_
#define _MEC154x_GCR_COMPONENT_H_
#define _MEC154x_GCR_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC154x_GCR The Logical Device Configuration registers support motherboard designs in        which the resources required by their components are known and assigned by the BIOS        at POST.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR GCR */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define GCR_101                        /**< (GCR) Module ID */
#define REV_GCR 0x10                   /**< (GCR) Module revision */

/* -------- GCR_LDN : (GCR Offset: 0x07) (R/W 8) A write to this register selects the current logical device. This allows access to the control and configuration     registers for each logical device. Note: The Activate command operates only on the selected logical device. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} GCR_LDN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GCR_LDN_OFFSET                      (0x07)                                        /**<  (GCR_LDN) A write to this register selects the current logical device. This allows access to the control and configuration     registers for each logical device. Note: The Activate command operates only on the selected logical device.  Offset */
#define GCR_LDN_RESETVALUE                  _U_(0x00)                                     /**<  (GCR_LDN) A write to this register selects the current logical device. This allows access to the control and configuration     registers for each logical device. Note: The Activate command operates only on the selected logical device.  Reset Value */

#define GCR_LDN_MASK                        _U_(0x00)                                      /**< \deprecated (GCR_LDN) Register MASK  (Use GCR_LDN_Msk instead)  */
#define GCR_LDN_Msk                         _U_(0x00)                                      /**< (GCR_LDN) Register Mask  */


/* -------- GCR_DEV_REV : (GCR Offset: 0x1c) (R/ 8) A read-only register which provides device revision information. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} GCR_DEV_REV_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GCR_DEV_REV_OFFSET                  (0x1C)                                        /**<  (GCR_DEV_REV) A read-only register which provides device revision information.  Offset */
#define GCR_DEV_REV_RESETVALUE              _U_(0xA0)                                     /**<  (GCR_DEV_REV) A read-only register which provides device revision information.  Reset Value */

#define GCR_DEV_REV_MASK                    _U_(0x00)                                      /**< \deprecated (GCR_DEV_REV) Register MASK  (Use GCR_DEV_REV_Msk instead)  */
#define GCR_DEV_REV_Msk                     _U_(0x00)                                      /**< (GCR_DEV_REV) Register Mask  */


/* -------- GCR_DEV_SUBID : (GCR Offset: 0x1d) (R/ 8) A read-only register which provides device sub ID information. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} GCR_DEV_SUBID_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GCR_DEV_SUBID_OFFSET                (0x1D)                                        /**<  (GCR_DEV_SUBID) A read-only register which provides device sub ID information.  Offset */
#define GCR_DEV_SUBID_RESETVALUE            _U_(0x54)                                     /**<  (GCR_DEV_SUBID) A read-only register which provides device sub ID information.  Reset Value */

#define GCR_DEV_SUBID_MASK                  _U_(0x00)                                      /**< \deprecated (GCR_DEV_SUBID) Register MASK  (Use GCR_DEV_SUBID_Msk instead)  */
#define GCR_DEV_SUBID_Msk                   _U_(0x00)                                      /**< (GCR_DEV_SUBID) Register Mask  */


/* -------- GCR_DEV_ID : (GCR Offset: 0x1e) (R/ 16) A read-only register which provides device identification LSB. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint16_t reg;                         /**< Type used for register access */
} GCR_DEV_ID_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GCR_DEV_ID_OFFSET                   (0x1E)                                        /**<  (GCR_DEV_ID) A read-only register which provides device identification LSB.  Offset */
#define GCR_DEV_ID_RESETVALUE               _U_(0x25)                                     /**<  (GCR_DEV_ID) A read-only register which provides device identification LSB.  Reset Value */

#define GCR_DEV_ID_MASK                     _U_(0x00)                                      /**< \deprecated (GCR_DEV_ID) Register MASK  (Use GCR_DEV_ID_Msk instead)  */
#define GCR_DEV_ID_Msk                      _U_(0x00)                                      /**< (GCR_DEV_ID) Register Mask  */


/* -------- GCR_LEG_DEV_ID : (GCR Offset: 0x20) (R/ 8) A read-only register which provides legacy device identification. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} GCR_LEG_DEV_ID_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GCR_LEG_DEV_ID_OFFSET               (0x20)                                        /**<  (GCR_LEG_DEV_ID) A read-only register which provides legacy device identification.  Offset */
#define GCR_LEG_DEV_ID_RESETVALUE           _U_(0xFE)                                     /**<  (GCR_LEG_DEV_ID) A read-only register which provides legacy device identification.  Reset Value */

#define GCR_LEG_DEV_ID_MASK                 _U_(0x00)                                      /**< \deprecated (GCR_LEG_DEV_ID) Register MASK  (Use GCR_LEG_DEV_ID_Msk instead)  */
#define GCR_LEG_DEV_ID_Msk                  _U_(0x00)                                      /**< (GCR_LEG_DEV_ID) Register Mask  */


/* -------- GCR_LEG_DEV_REV : (GCR Offset: 0x21) (R/ 8) A read-only register which provides legacy device revision information. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} GCR_LEG_DEV_REV_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GCR_LEG_DEV_REV_OFFSET              (0x21)                                        /**<  (GCR_LEG_DEV_REV) A read-only register which provides legacy device revision information.  Offset */
#define GCR_LEG_DEV_REV_RESETVALUE          _U_(0xA0)                                     /**<  (GCR_LEG_DEV_REV) A read-only register which provides legacy device revision information.  Reset Value */

#define GCR_LEG_DEV_REV_MASK                _U_(0x00)                                      /**< \deprecated (GCR_LEG_DEV_REV) Register MASK  (Use GCR_LEG_DEV_REV_Msk instead)  */
#define GCR_LEG_DEV_REV_Msk                 _U_(0x00)                                      /**< (GCR_LEG_DEV_REV) Register Mask  */


/* -------- GCR_OTP_ID : (GCR Offset: 0x24) (R/ 8) A read-only register which provides OTP ID information. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} GCR_OTP_ID_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GCR_OTP_ID_OFFSET                   (0x24)                                        /**<  (GCR_OTP_ID) A read-only register which provides OTP ID information.  Offset */
#define GCR_OTP_ID_RESETVALUE               _U_(0x00)                                     /**<  (GCR_OTP_ID) A read-only register which provides OTP ID information.  Reset Value */

#define GCR_OTP_ID_MASK                     _U_(0x00)                                      /**< \deprecated (GCR_OTP_ID) Register MASK  (Use GCR_OTP_ID_Msk instead)  */
#define GCR_OTP_ID_Msk                      _U_(0x00)                                      /**< (GCR_OTP_ID) Register Mask  */


/* -------- GCR_VLD_ID : (GCR Offset: 0x25) (R/ 8) A read-only register which provides Validation ID information. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} GCR_VLD_ID_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GCR_VLD_ID_OFFSET                   (0x25)                                        /**<  (GCR_VLD_ID) A read-only register which provides Validation ID information.  Offset */
#define GCR_VLD_ID_RESETVALUE               _U_(0x00)                                     /**<  (GCR_VLD_ID) A read-only register which provides Validation ID information.  Reset Value */

#define GCR_VLD_ID_MASK                     _U_(0x00)                                      /**< \deprecated (GCR_VLD_ID) Register MASK  (Use GCR_VLD_ID_Msk instead)  */
#define GCR_VLD_ID_Msk                      _U_(0x00)                                      /**< (GCR_VLD_ID) Register Mask  */


/* -------- GCR_BR_REV_ID : (GCR Offset: 0x26) (R/ 8) A read-only register which provides Boot ROM Revision ID information. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} GCR_BR_REV_ID_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GCR_BR_REV_ID_OFFSET                (0x26)                                        /**<  (GCR_BR_REV_ID) A read-only register which provides Boot ROM Revision ID information.  Offset */
#define GCR_BR_REV_ID_RESETVALUE            _U_(0x00)                                     /**<  (GCR_BR_REV_ID) A read-only register which provides Boot ROM Revision ID information.  Reset Value */

#define GCR_BR_REV_ID_MASK                  _U_(0x00)                                      /**< \deprecated (GCR_BR_REV_ID) Register MASK  (Use GCR_BR_REV_ID_Msk instead)  */
#define GCR_BR_REV_ID_Msk                   _U_(0x00)                                      /**< (GCR_BR_REV_ID) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief GCR hardware registers */
typedef struct {  /* The Logical Device Configuration registers support motherboard designs in        which the resources required by their components are known and assigned by the BIOS        at POST. */
  __I  uint8_t                        Reserved1[7];
  RwReg8  LDN;            /**< (GCR Offset: 0x07) A write to this register selects the current logical device. This allows access to the control and configuration     registers for each logical device. Note: The Activate command operates only on the selected logical device. */
  __I  uint8_t                        Reserved2[20];
  RoReg8  DEV_REV;        /**< (GCR Offset: 0x1C) A read-only register which provides device revision information. */
  RoReg8  DEV_SUBID;      /**< (GCR Offset: 0x1D) A read-only register which provides device sub ID information. */
  RoReg16 DEV_ID;         /**< (GCR Offset: 0x1E) A read-only register which provides device identification LSB. */
  RoReg8  LEG_DEV_ID;     /**< (GCR Offset: 0x20) A read-only register which provides legacy device identification. */
  RoReg8  LEG_DEV_REV;    /**< (GCR Offset: 0x21) A read-only register which provides legacy device revision information. */
  __I  uint8_t                        Reserved3[2];
  RoReg8  OTP_ID;         /**< (GCR Offset: 0x24) A read-only register which provides OTP ID information. */
  RoReg8  VLD_ID;         /**< (GCR Offset: 0x25) A read-only register which provides Validation ID information. */
  RoReg8  BR_REV_ID;      /**< (GCR Offset: 0x26) A read-only register which provides Boot ROM Revision ID information. */
} Gcr;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief GCR hardware registers */
typedef struct {  /* The Logical Device Configuration registers support motherboard designs in        which the resources required by their components are known and assigned by the BIOS        at POST. */
  __I  uint8_t                        Reserved1[7];
  __IO GCR_LDN_Type                   LDN;            /**< Offset: 0x07 (R/W   8) A write to this register selects the current logical device. This allows access to the control and configuration     registers for each logical device. Note: The Activate command operates only on the selected logical device. */
  __I  uint8_t                        Reserved2[20];
  __I  GCR_DEV_REV_Type               DEV_REV;        /**< Offset: 0x1C (R/    8) A read-only register which provides device revision information. */
  __I  GCR_DEV_SUBID_Type             DEV_SUBID;      /**< Offset: 0x1D (R/    8) A read-only register which provides device sub ID information. */
  __I  GCR_DEV_ID_Type                DEV_ID;         /**< Offset: 0x1E (R/   16) A read-only register which provides device identification LSB. */
  __I  GCR_LEG_DEV_ID_Type            LEG_DEV_ID;     /**< Offset: 0x20 (R/    8) A read-only register which provides legacy device identification. */
  __I  GCR_LEG_DEV_REV_Type           LEG_DEV_REV;    /**< Offset: 0x21 (R/    8) A read-only register which provides legacy device revision information. */
  __I  uint8_t                        Reserved3[2];
  __I  GCR_OTP_ID_Type                OTP_ID;         /**< Offset: 0x24 (R/    8) A read-only register which provides OTP ID information. */
  __I  GCR_VLD_ID_Type                VLD_ID;         /**< Offset: 0x25 (R/    8) A read-only register which provides Validation ID information. */
  __I  GCR_BR_REV_ID_Type             BR_REV_ID;      /**< Offset: 0x26 (R/    8) A read-only register which provides Boot ROM Revision ID information. */
} Gcr;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The Logical Device Configuration registers support motherboard designs in        which the resources required by their components are known and assigned by the BIOS        at POST. */

#endif /* _MEC154x_GCR_COMPONENT_H_ */
