/*
 * Component description for KMS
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
#ifndef _MEC1515H_D0_NB_KMS_COMPONENT_H_
#define _MEC1515H_D0_NB_KMS_COMPONENT_H_
#define _MEC1515H_D0_NB_KMS_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_KMS The Keyboard Scan Interface block provides a register interface to directly scan an external keyboard matrix of size up to 18x8.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR KMS */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define KMS_33                         /**< (KMS) Module ID */
#define REV_KMS 0x10                   /**< (KMS) Module revision */

/* -------- KMS_KSO_SEL : (KMS Offset: 0x04) (R/W 32) KSO Select and control -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SEL:5;                     /**< bit:   0..4  This field selects a KSO line (00000b = KSO[0] etc.) for output according to the value off KSO_INVERT in this register. */
    uint32_t ALL:1;                     /**< bit:      5  0=When key scan is enabled, KSO output controlled by the KSO_SELECT field.\n                1=KSO[x] driven high when selected. */
    uint32_t KSEN:1;                    /**< bit:      6  0= Keyboard scan enabled, 1= Keyboard scan disabled. All KSO output buffers disabled. */
    uint32_t INV:1;                     /**< bit:      7  0= KSO[x] driven low when selected, 1= KSO[x] driven high when selected. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} KMS_KSO_SEL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define KMS_KSO_SEL_OFFSET                  (0x04)                                        /**<  (KMS_KSO_SEL) KSO Select and control  Offset */
#define KMS_KSO_SEL_RESETVALUE              _U_(0x40)                                     /**<  (KMS_KSO_SEL) KSO Select and control  Reset Value */

#define KMS_KSO_SEL_SEL_Pos                 0                                              /**< (KMS_KSO_SEL) This field selects a KSO line (00000b = KSO[0] etc.) for output according to the value off KSO_INVERT in this register. Position */
#define KMS_KSO_SEL_SEL_Msk                 (_U_(0x1F) << KMS_KSO_SEL_SEL_Pos)             /**< (KMS_KSO_SEL) This field selects a KSO line (00000b = KSO[0] etc.) for output according to the value off KSO_INVERT in this register. Mask */
#define KMS_KSO_SEL_SEL(value)              (KMS_KSO_SEL_SEL_Msk & ((value) << KMS_KSO_SEL_SEL_Pos))
#define KMS_KSO_SEL_ALL_Pos                 5                                              /**< (KMS_KSO_SEL) 0=When key scan is enabled, KSO output controlled by the KSO_SELECT field.\n                1=KSO[x] driven high when selected. Position */
#define KMS_KSO_SEL_ALL_Msk                 (_U_(0x1) << KMS_KSO_SEL_ALL_Pos)              /**< (KMS_KSO_SEL) 0=When key scan is enabled, KSO output controlled by the KSO_SELECT field.\n                1=KSO[x] driven high when selected. Mask */
#define KMS_KSO_SEL_ALL                     KMS_KSO_SEL_ALL_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use KMS_KSO_SEL_ALL_Msk instead */
#define KMS_KSO_SEL_KSEN_Pos                6                                              /**< (KMS_KSO_SEL) 0= Keyboard scan enabled, 1= Keyboard scan disabled. All KSO output buffers disabled. Position */
#define KMS_KSO_SEL_KSEN_Msk                (_U_(0x1) << KMS_KSO_SEL_KSEN_Pos)             /**< (KMS_KSO_SEL) 0= Keyboard scan enabled, 1= Keyboard scan disabled. All KSO output buffers disabled. Mask */
#define KMS_KSO_SEL_KSEN                    KMS_KSO_SEL_KSEN_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use KMS_KSO_SEL_KSEN_Msk instead */
#define KMS_KSO_SEL_INV_Pos                 7                                              /**< (KMS_KSO_SEL) 0= KSO[x] driven low when selected, 1= KSO[x] driven high when selected. Position */
#define KMS_KSO_SEL_INV_Msk                 (_U_(0x1) << KMS_KSO_SEL_INV_Pos)              /**< (KMS_KSO_SEL) 0= KSO[x] driven low when selected, 1= KSO[x] driven high when selected. Mask */
#define KMS_KSO_SEL_INV                     KMS_KSO_SEL_INV_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use KMS_KSO_SEL_INV_Msk instead */
#define KMS_KSO_SEL_MASK                    _U_(0xFF)                                      /**< \deprecated (KMS_KSO_SEL) Register MASK  (Use KMS_KSO_SEL_Msk instead)  */
#define KMS_KSO_SEL_Msk                     _U_(0xFF)                                      /**< (KMS_KSO_SEL) Register Mask  */


/* -------- KMS_KSI : (KMS Offset: 0x08) (R/ 32) [7:0] This field returns the current state of the KSI pins. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} KMS_KSI_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define KMS_KSI_OFFSET                      (0x08)                                        /**<  (KMS_KSI) [7:0] This field returns the current state of the KSI pins.  Offset */
#define KMS_KSI_RESETVALUE                  _U_(0x00)                                     /**<  (KMS_KSI) [7:0] This field returns the current state of the KSI pins.  Reset Value */

#define KMS_KSI_MASK                        _U_(0x00)                                      /**< \deprecated (KMS_KSI) Register MASK  (Use KMS_KSI_Msk instead)  */
#define KMS_KSI_Msk                         _U_(0x00)                                      /**< (KMS_KSI) Register Mask  */


/* -------- KMS_KSI_STS : (KMS Offset: 0x0c) (R/W 32) [7:0] Each bit in this field is set on the falling edge of the corresponding KSI input pin.\n            A KSI interrupt is generated when its corresponding status bit and interrupt enable bit are both set. KSI interrupts are logically ORed together to produce KSC_INT and KSC_INT_WAKE.\n            Writing a '1' to a bit will clear it. Writing a '0' to a bit has no effect. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} KMS_KSI_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define KMS_KSI_STS_OFFSET                  (0x0C)                                        /**<  (KMS_KSI_STS) [7:0] Each bit in this field is set on the falling edge of the corresponding KSI input pin.\n            A KSI interrupt is generated when its corresponding status bit and interrupt enable bit are both set. KSI interrupts are logically ORed together to produce KSC_INT and KSC_INT_WAKE.\n            Writing a '1' to a bit will clear it. Writing a '0' to a bit has no effect.  Offset */
#define KMS_KSI_STS_RESETVALUE              _U_(0x00)                                     /**<  (KMS_KSI_STS) [7:0] Each bit in this field is set on the falling edge of the corresponding KSI input pin.\n            A KSI interrupt is generated when its corresponding status bit and interrupt enable bit are both set. KSI interrupts are logically ORed together to produce KSC_INT and KSC_INT_WAKE.\n            Writing a '1' to a bit will clear it. Writing a '0' to a bit has no effect.  Reset Value */

#define KMS_KSI_STS_MASK                    _U_(0x00)                                      /**< \deprecated (KMS_KSI_STS) Register MASK  (Use KMS_KSI_STS_Msk instead)  */
#define KMS_KSI_STS_Msk                     _U_(0x00)                                      /**< (KMS_KSI_STS) Register Mask  */


/* -------- KMS_KSI_IEN : (KMS Offset: 0x10) (R/W 32) [7:0] Each bit in KSI_INT_EN enables interrupt generation due to highto-low transition on a KSI input. An interrupt is generated when the corresponding bits in KSI_STATUS and KSI_INT_EN are both set. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} KMS_KSI_IEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define KMS_KSI_IEN_OFFSET                  (0x10)                                        /**<  (KMS_KSI_IEN) [7:0] Each bit in KSI_INT_EN enables interrupt generation due to highto-low transition on a KSI input. An interrupt is generated when the corresponding bits in KSI_STATUS and KSI_INT_EN are both set.  Offset */
#define KMS_KSI_IEN_RESETVALUE              _U_(0x00)                                     /**<  (KMS_KSI_IEN) [7:0] Each bit in KSI_INT_EN enables interrupt generation due to highto-low transition on a KSI input. An interrupt is generated when the corresponding bits in KSI_STATUS and KSI_INT_EN are both set.  Reset Value */

#define KMS_KSI_IEN_MASK                    _U_(0x00)                                      /**< \deprecated (KMS_KSI_IEN) Register MASK  (Use KMS_KSI_IEN_Msk instead)  */
#define KMS_KSI_IEN_Msk                     _U_(0x00)                                      /**< (KMS_KSI_IEN) Register Mask  */


/* -------- KMS_EXT_CTRL : (KMS Offset: 0x14) (R/W 32) [0:0] PREDRIVE_ENABLE enables the PREDRIVE mode to actively drive the KSO pins high for approximately 100ns before switching to open-drain operation.\n            0=Disable predrive on KSO pins\n            1=Enable predrive on KSO pins. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} KMS_EXT_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define KMS_EXT_CTRL_OFFSET                 (0x14)                                        /**<  (KMS_EXT_CTRL) [0:0] PREDRIVE_ENABLE enables the PREDRIVE mode to actively drive the KSO pins high for approximately 100ns before switching to open-drain operation.\n            0=Disable predrive on KSO pins\n            1=Enable predrive on KSO pins.  Offset */
#define KMS_EXT_CTRL_RESETVALUE             _U_(0x00)                                     /**<  (KMS_EXT_CTRL) [0:0] PREDRIVE_ENABLE enables the PREDRIVE mode to actively drive the KSO pins high for approximately 100ns before switching to open-drain operation.\n            0=Disable predrive on KSO pins\n            1=Enable predrive on KSO pins.  Reset Value */

#define KMS_EXT_CTRL_MASK                   _U_(0x00)                                      /**< \deprecated (KMS_EXT_CTRL) Register MASK  (Use KMS_EXT_CTRL_Msk instead)  */
#define KMS_EXT_CTRL_Msk                    _U_(0x00)                                      /**< (KMS_EXT_CTRL) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief KMS hardware registers */
typedef struct {  /* The Keyboard Scan Interface block provides a register interface to directly scan an external keyboard matrix of size up to 18x8. */
  __I  uint8_t                        Reserved1[4];
  RwReg   KSO_SEL;        /**< (KMS Offset: 0x04) KSO Select and control */
  RoReg   KSI;            /**< (KMS Offset: 0x08) [7:0] This field returns the current state of the KSI pins. */
  RwReg   KSI_STS;        /**< (KMS Offset: 0x0C) [7:0] Each bit in this field is set on the falling edge of the corresponding KSI input pin.\n            A KSI interrupt is generated when its corresponding status bit and interrupt enable bit are both set. KSI interrupts are logically ORed together to produce KSC_INT and KSC_INT_WAKE.\n            Writing a '1' to a bit will clear it. Writing a '0' to a bit has no effect. */
  RwReg   KSI_IEN;        /**< (KMS Offset: 0x10) [7:0] Each bit in KSI_INT_EN enables interrupt generation due to highto-low transition on a KSI input. An interrupt is generated when the corresponding bits in KSI_STATUS and KSI_INT_EN are both set. */
  RwReg   EXT_CTRL;       /**< (KMS Offset: 0x14) [0:0] PREDRIVE_ENABLE enables the PREDRIVE mode to actively drive the KSO pins high for approximately 100ns before switching to open-drain operation.\n            0=Disable predrive on KSO pins\n            1=Enable predrive on KSO pins. */
} Kms;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief KMS hardware registers */
typedef struct {  /* The Keyboard Scan Interface block provides a register interface to directly scan an external keyboard matrix of size up to 18x8. */
  __I  uint8_t                        Reserved1[4];
  __IO KMS_KSO_SEL_Type               KSO_SEL;        /**< Offset: 0x04 (R/W  32) KSO Select and control */
  __I  KMS_KSI_Type                   KSI;            /**< Offset: 0x08 (R/   32) [7:0] This field returns the current state of the KSI pins. */
  __IO KMS_KSI_STS_Type               KSI_STS;        /**< Offset: 0x0C (R/W  32) [7:0] Each bit in this field is set on the falling edge of the corresponding KSI input pin.\n            A KSI interrupt is generated when its corresponding status bit and interrupt enable bit are both set. KSI interrupts are logically ORed together to produce KSC_INT and KSC_INT_WAKE.\n            Writing a '1' to a bit will clear it. Writing a '0' to a bit has no effect. */
  __IO KMS_KSI_IEN_Type               KSI_IEN;        /**< Offset: 0x10 (R/W  32) [7:0] Each bit in KSI_INT_EN enables interrupt generation due to highto-low transition on a KSI input. An interrupt is generated when the corresponding bits in KSI_STATUS and KSI_INT_EN are both set. */
  __IO KMS_EXT_CTRL_Type              EXT_CTRL;       /**< Offset: 0x14 (R/W  32) [0:0] PREDRIVE_ENABLE enables the PREDRIVE mode to actively drive the KSO pins high for approximately 100ns before switching to open-drain operation.\n            0=Disable predrive on KSO pins\n            1=Enable predrive on KSO pins. */
} Kms;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The Keyboard Scan Interface block provides a register interface to directly scan an external keyboard matrix of size up to 18x8. */

#endif /* _MEC1515H_D0_NB_KMS_COMPONENT_H_ */
