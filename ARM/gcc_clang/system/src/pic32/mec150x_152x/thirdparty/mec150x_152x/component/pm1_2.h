/*
 * Component description for PM1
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
#ifndef _MEC1515H_D0_NB_PM1_COMPONENT_H_
#define _MEC1515H_D0_NB_PM1_COMPONENT_H_
#define _MEC1515H_D0_NB_PM1_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_PM1 These features comply with the ACPI Specification through a combination of hardware and EC software
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR PM1 */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define PM1_2                          /**< (PM1) Module ID */
#define REV_PM1 0x10                   /**< (PM1) Module revision */

/* -------- PM1_H_PM1_STS2 : (PM1 Offset: 0x01) (R/W 8) PM1 Status 2 -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  PWRBTN_STS:1;              /**< bit:      0  This bit can be set or cleared by the EC to simulate a Power button status if the power is controlled by the EC.\n      The Host writing a one to this bit can also clear this bit. The EC must generate the associated SCI interrupt under software control. (R/WC) */
    uint8_t  SLPBTN_STS:1;              /**< bit:      1  This bit can be set or cleared by the EC to simulate a Sleep button status if the sleep state is controlled by\n      the EC. The Host writing a one to this bit can also clear this bit. The EC must generate the associated SCI interrupt under software\n      control.(R/WC) */
    uint8_t  RTC_STS:1;                 /**< bit:      2  This bit can be set or cleared by the EC to simulate a RTC status. The Host writing a one to this bit can also\n      clear this bit. The EC must generate the associated SCI interrupt under software control. (R/WC) */
    uint8_t  PWRBTNOR_STS:1;            /**< bit:      3  This bit can be set or cleared by the EC to simulate a Power button override event status if the power\n      is controlled by the EC. The Host writing a one to this bit can also clear this bit. The EC must generate the associated hardware\n      event under software control.(R/WC) */
    uint8_t  :3;                        /**< bit:   4..6  Reserved */
    uint8_t  WAK_STS:1;                 /**< bit:      7  This bit can be set or cleared by the EC. The Host writing a one to this bit can also clear this bit. (R/WC) */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PM1_H_PM1_STS2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PM1_H_PM1_STS2_OFFSET               (0x01)                                        /**<  (PM1_H_PM1_STS2) PM1 Status 2  Offset */
#define PM1_H_PM1_STS2_RESETVALUE           _U_(0x00)                                     /**<  (PM1_H_PM1_STS2) PM1 Status 2  Reset Value */

#define PM1_H_PM1_STS2_PWRBTN_STS_Pos       0                                              /**< (PM1_H_PM1_STS2) This bit can be set or cleared by the EC to simulate a Power button status if the power is controlled by the EC.\n      The Host writing a one to this bit can also clear this bit. The EC must generate the associated SCI interrupt under software control. (R/WC) Position */
#define PM1_H_PM1_STS2_PWRBTN_STS_Msk       (_U_(0x1) << PM1_H_PM1_STS2_PWRBTN_STS_Pos)    /**< (PM1_H_PM1_STS2) This bit can be set or cleared by the EC to simulate a Power button status if the power is controlled by the EC.\n      The Host writing a one to this bit can also clear this bit. The EC must generate the associated SCI interrupt under software control. (R/WC) Mask */
#define PM1_H_PM1_STS2_PWRBTN_STS           PM1_H_PM1_STS2_PWRBTN_STS_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_H_PM1_STS2_PWRBTN_STS_Msk instead */
#define PM1_H_PM1_STS2_SLPBTN_STS_Pos       1                                              /**< (PM1_H_PM1_STS2) This bit can be set or cleared by the EC to simulate a Sleep button status if the sleep state is controlled by\n      the EC. The Host writing a one to this bit can also clear this bit. The EC must generate the associated SCI interrupt under software\n      control.(R/WC) Position */
#define PM1_H_PM1_STS2_SLPBTN_STS_Msk       (_U_(0x1) << PM1_H_PM1_STS2_SLPBTN_STS_Pos)    /**< (PM1_H_PM1_STS2) This bit can be set or cleared by the EC to simulate a Sleep button status if the sleep state is controlled by\n      the EC. The Host writing a one to this bit can also clear this bit. The EC must generate the associated SCI interrupt under software\n      control.(R/WC) Mask */
#define PM1_H_PM1_STS2_SLPBTN_STS           PM1_H_PM1_STS2_SLPBTN_STS_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_H_PM1_STS2_SLPBTN_STS_Msk instead */
#define PM1_H_PM1_STS2_RTC_STS_Pos          2                                              /**< (PM1_H_PM1_STS2) This bit can be set or cleared by the EC to simulate a RTC status. The Host writing a one to this bit can also\n      clear this bit. The EC must generate the associated SCI interrupt under software control. (R/WC) Position */
#define PM1_H_PM1_STS2_RTC_STS_Msk          (_U_(0x1) << PM1_H_PM1_STS2_RTC_STS_Pos)       /**< (PM1_H_PM1_STS2) This bit can be set or cleared by the EC to simulate a RTC status. The Host writing a one to this bit can also\n      clear this bit. The EC must generate the associated SCI interrupt under software control. (R/WC) Mask */
#define PM1_H_PM1_STS2_RTC_STS              PM1_H_PM1_STS2_RTC_STS_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_H_PM1_STS2_RTC_STS_Msk instead */
#define PM1_H_PM1_STS2_PWRBTNOR_STS_Pos     3                                              /**< (PM1_H_PM1_STS2) This bit can be set or cleared by the EC to simulate a Power button override event status if the power\n      is controlled by the EC. The Host writing a one to this bit can also clear this bit. The EC must generate the associated hardware\n      event under software control.(R/WC) Position */
#define PM1_H_PM1_STS2_PWRBTNOR_STS_Msk     (_U_(0x1) << PM1_H_PM1_STS2_PWRBTNOR_STS_Pos)  /**< (PM1_H_PM1_STS2) This bit can be set or cleared by the EC to simulate a Power button override event status if the power\n      is controlled by the EC. The Host writing a one to this bit can also clear this bit. The EC must generate the associated hardware\n      event under software control.(R/WC) Mask */
#define PM1_H_PM1_STS2_PWRBTNOR_STS         PM1_H_PM1_STS2_PWRBTNOR_STS_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_H_PM1_STS2_PWRBTNOR_STS_Msk instead */
#define PM1_H_PM1_STS2_WAK_STS_Pos          7                                              /**< (PM1_H_PM1_STS2) This bit can be set or cleared by the EC. The Host writing a one to this bit can also clear this bit. (R/WC) Position */
#define PM1_H_PM1_STS2_WAK_STS_Msk          (_U_(0x1) << PM1_H_PM1_STS2_WAK_STS_Pos)       /**< (PM1_H_PM1_STS2) This bit can be set or cleared by the EC. The Host writing a one to this bit can also clear this bit. (R/WC) Mask */
#define PM1_H_PM1_STS2_WAK_STS              PM1_H_PM1_STS2_WAK_STS_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_H_PM1_STS2_WAK_STS_Msk instead */
#define PM1_H_PM1_STS2_MASK                 _U_(0x8F)                                      /**< \deprecated (PM1_H_PM1_STS2) Register MASK  (Use PM1_H_PM1_STS2_Msk instead)  */
#define PM1_H_PM1_STS2_Msk                  _U_(0x8F)                                      /**< (PM1_H_PM1_STS2) Register Mask  */


/* -------- PM1_H_PM1_EN2 : (PM1 Offset: 0x03) (R/W 8) PM1 Enable 2 -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  PWRBTN_EN:1;               /**< bit:      0  This bit can be read or written by the Host. It can be read by the EC. */
    uint8_t  SLPBTN_EN:1;               /**< bit:      1  This bit can be read or written by the Host. It can be read by the EC. */
    uint8_t  RTC_EN:1;                  /**< bit:      2  This bit can be read or written by the Host. It can be read by the EC. */
    uint8_t  :5;                        /**< bit:   3..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PM1_H_PM1_EN2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PM1_H_PM1_EN2_OFFSET                (0x03)                                        /**<  (PM1_H_PM1_EN2) PM1 Enable 2  Offset */
#define PM1_H_PM1_EN2_RESETVALUE            _U_(0x00)                                     /**<  (PM1_H_PM1_EN2) PM1 Enable 2  Reset Value */

#define PM1_H_PM1_EN2_PWRBTN_EN_Pos         0                                              /**< (PM1_H_PM1_EN2) This bit can be read or written by the Host. It can be read by the EC. Position */
#define PM1_H_PM1_EN2_PWRBTN_EN_Msk         (_U_(0x1) << PM1_H_PM1_EN2_PWRBTN_EN_Pos)      /**< (PM1_H_PM1_EN2) This bit can be read or written by the Host. It can be read by the EC. Mask */
#define PM1_H_PM1_EN2_PWRBTN_EN             PM1_H_PM1_EN2_PWRBTN_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_H_PM1_EN2_PWRBTN_EN_Msk instead */
#define PM1_H_PM1_EN2_SLPBTN_EN_Pos         1                                              /**< (PM1_H_PM1_EN2) This bit can be read or written by the Host. It can be read by the EC. Position */
#define PM1_H_PM1_EN2_SLPBTN_EN_Msk         (_U_(0x1) << PM1_H_PM1_EN2_SLPBTN_EN_Pos)      /**< (PM1_H_PM1_EN2) This bit can be read or written by the Host. It can be read by the EC. Mask */
#define PM1_H_PM1_EN2_SLPBTN_EN             PM1_H_PM1_EN2_SLPBTN_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_H_PM1_EN2_SLPBTN_EN_Msk instead */
#define PM1_H_PM1_EN2_RTC_EN_Pos            2                                              /**< (PM1_H_PM1_EN2) This bit can be read or written by the Host. It can be read by the EC. Position */
#define PM1_H_PM1_EN2_RTC_EN_Msk            (_U_(0x1) << PM1_H_PM1_EN2_RTC_EN_Pos)         /**< (PM1_H_PM1_EN2) This bit can be read or written by the Host. It can be read by the EC. Mask */
#define PM1_H_PM1_EN2_RTC_EN                PM1_H_PM1_EN2_RTC_EN_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_H_PM1_EN2_RTC_EN_Msk instead */
#define PM1_H_PM1_EN2_MASK                  _U_(0x07)                                      /**< \deprecated (PM1_H_PM1_EN2) Register MASK  (Use PM1_H_PM1_EN2_Msk instead)  */
#define PM1_H_PM1_EN2_Msk                   _U_(0x07)                                      /**< (PM1_H_PM1_EN2) Register Mask  */


/* -------- PM1_H_PM1_CTRL2 : (PM1 Offset: 0x05) (R/W 8) PM1 Control 2 -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  :1;                        /**< bit:      0  Reserved */
    uint8_t  PWRBTNOR_EN:1;             /**< bit:      1  This bit can be set or cleared by the Host, read by the EC. */
    uint8_t  SLP_TYP:3;                 /**< bit:   2..4  These bits can be set or cleared by the Host, read by the EC. */
    uint8_t  SLP_EN:1;                  /**< bit:      5  SLP_EN                                   */
    uint8_t  :2;                        /**< bit:   6..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PM1_H_PM1_CTRL2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PM1_H_PM1_CTRL2_OFFSET              (0x05)                                        /**<  (PM1_H_PM1_CTRL2) PM1 Control 2  Offset */
#define PM1_H_PM1_CTRL2_RESETVALUE          _U_(0x00)                                     /**<  (PM1_H_PM1_CTRL2) PM1 Control 2  Reset Value */

#define PM1_H_PM1_CTRL2_PWRBTNOR_EN_Pos     1                                              /**< (PM1_H_PM1_CTRL2) This bit can be set or cleared by the Host, read by the EC. Position */
#define PM1_H_PM1_CTRL2_PWRBTNOR_EN_Msk     (_U_(0x1) << PM1_H_PM1_CTRL2_PWRBTNOR_EN_Pos)  /**< (PM1_H_PM1_CTRL2) This bit can be set or cleared by the Host, read by the EC. Mask */
#define PM1_H_PM1_CTRL2_PWRBTNOR_EN         PM1_H_PM1_CTRL2_PWRBTNOR_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_H_PM1_CTRL2_PWRBTNOR_EN_Msk instead */
#define PM1_H_PM1_CTRL2_SLP_TYP_Pos         2                                              /**< (PM1_H_PM1_CTRL2) These bits can be set or cleared by the Host, read by the EC. Position */
#define PM1_H_PM1_CTRL2_SLP_TYP_Msk         (_U_(0x7) << PM1_H_PM1_CTRL2_SLP_TYP_Pos)      /**< (PM1_H_PM1_CTRL2) These bits can be set or cleared by the Host, read by the EC. Mask */
#define PM1_H_PM1_CTRL2_SLP_TYP(value)      (PM1_H_PM1_CTRL2_SLP_TYP_Msk & ((value) << PM1_H_PM1_CTRL2_SLP_TYP_Pos))
#define PM1_H_PM1_CTRL2_SLP_EN_Pos          5                                              /**< (PM1_H_PM1_CTRL2) SLP_EN Position */
#define PM1_H_PM1_CTRL2_SLP_EN_Msk          (_U_(0x1) << PM1_H_PM1_CTRL2_SLP_EN_Pos)       /**< (PM1_H_PM1_CTRL2) SLP_EN Mask */
#define PM1_H_PM1_CTRL2_SLP_EN              PM1_H_PM1_CTRL2_SLP_EN_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_H_PM1_CTRL2_SLP_EN_Msk instead */
#define PM1_H_PM1_CTRL2_MASK                _U_(0x3E)                                      /**< \deprecated (PM1_H_PM1_CTRL2) Register MASK  (Use PM1_H_PM1_CTRL2_Msk instead)  */
#define PM1_H_PM1_CTRL2_Msk                 _U_(0x3E)                                      /**< (PM1_H_PM1_CTRL2) Register Mask  */


/* -------- PM1_EC_PM1_STS2 : (PM1 Offset: 0x101) (R/W 8) PM1 Status 2 -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  PWRBTN_STS:1;              /**< bit:      0  This bit can be set or cleared by the EC to simulate a Power button status if the power is controlled by the EC.\n      The Host writing a one to this bit can also clear this bit. The EC must generate the associated SCI interrupt under software control. (R/WC) */
    uint8_t  SLPBTN_STS:1;              /**< bit:      1  This bit can be set or cleared by the EC to simulate a Sleep button status if the sleep state is controlled by\n      the EC. The Host writing a one to this bit can also clear this bit. The EC must generate the associated SCI interrupt under software\n      control.(R/WC) */
    uint8_t  RTC_STS:1;                 /**< bit:      2  This bit can be set or cleared by the EC to simulate a RTC status. The Host writing a one to this bit can also\n      clear this bit. The EC must generate the associated SCI interrupt under software control. (R/WC) */
    uint8_t  PWRBTNOR_STS:1;            /**< bit:      3  This bit can be set or cleared by the EC to simulate a Power button override event status if the power\n      is controlled by the EC. The Host writing a one to this bit can also clear this bit. The EC must generate the associated hardware\n      event under software control.(R/WC) */
    uint8_t  :3;                        /**< bit:   4..6  Reserved */
    uint8_t  WAK_STS:1;                 /**< bit:      7  This bit can be set or cleared by the EC. The Host writing a one to this bit can also clear this bit. (R/WC) */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PM1_EC_PM1_STS2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PM1_EC_PM1_STS2_OFFSET              (0x101)                                       /**<  (PM1_EC_PM1_STS2) PM1 Status 2  Offset */
#define PM1_EC_PM1_STS2_RESETVALUE          _U_(0x00)                                     /**<  (PM1_EC_PM1_STS2) PM1 Status 2  Reset Value */

#define PM1_EC_PM1_STS2_PWRBTN_STS_Pos      0                                              /**< (PM1_EC_PM1_STS2) This bit can be set or cleared by the EC to simulate a Power button status if the power is controlled by the EC.\n      The Host writing a one to this bit can also clear this bit. The EC must generate the associated SCI interrupt under software control. (R/WC) Position */
#define PM1_EC_PM1_STS2_PWRBTN_STS_Msk      (_U_(0x1) << PM1_EC_PM1_STS2_PWRBTN_STS_Pos)   /**< (PM1_EC_PM1_STS2) This bit can be set or cleared by the EC to simulate a Power button status if the power is controlled by the EC.\n      The Host writing a one to this bit can also clear this bit. The EC must generate the associated SCI interrupt under software control. (R/WC) Mask */
#define PM1_EC_PM1_STS2_PWRBTN_STS          PM1_EC_PM1_STS2_PWRBTN_STS_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_EC_PM1_STS2_PWRBTN_STS_Msk instead */
#define PM1_EC_PM1_STS2_SLPBTN_STS_Pos      1                                              /**< (PM1_EC_PM1_STS2) This bit can be set or cleared by the EC to simulate a Sleep button status if the sleep state is controlled by\n      the EC. The Host writing a one to this bit can also clear this bit. The EC must generate the associated SCI interrupt under software\n      control.(R/WC) Position */
#define PM1_EC_PM1_STS2_SLPBTN_STS_Msk      (_U_(0x1) << PM1_EC_PM1_STS2_SLPBTN_STS_Pos)   /**< (PM1_EC_PM1_STS2) This bit can be set or cleared by the EC to simulate a Sleep button status if the sleep state is controlled by\n      the EC. The Host writing a one to this bit can also clear this bit. The EC must generate the associated SCI interrupt under software\n      control.(R/WC) Mask */
#define PM1_EC_PM1_STS2_SLPBTN_STS          PM1_EC_PM1_STS2_SLPBTN_STS_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_EC_PM1_STS2_SLPBTN_STS_Msk instead */
#define PM1_EC_PM1_STS2_RTC_STS_Pos         2                                              /**< (PM1_EC_PM1_STS2) This bit can be set or cleared by the EC to simulate a RTC status. The Host writing a one to this bit can also\n      clear this bit. The EC must generate the associated SCI interrupt under software control. (R/WC) Position */
#define PM1_EC_PM1_STS2_RTC_STS_Msk         (_U_(0x1) << PM1_EC_PM1_STS2_RTC_STS_Pos)      /**< (PM1_EC_PM1_STS2) This bit can be set or cleared by the EC to simulate a RTC status. The Host writing a one to this bit can also\n      clear this bit. The EC must generate the associated SCI interrupt under software control. (R/WC) Mask */
#define PM1_EC_PM1_STS2_RTC_STS             PM1_EC_PM1_STS2_RTC_STS_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_EC_PM1_STS2_RTC_STS_Msk instead */
#define PM1_EC_PM1_STS2_PWRBTNOR_STS_Pos    3                                              /**< (PM1_EC_PM1_STS2) This bit can be set or cleared by the EC to simulate a Power button override event status if the power\n      is controlled by the EC. The Host writing a one to this bit can also clear this bit. The EC must generate the associated hardware\n      event under software control.(R/WC) Position */
#define PM1_EC_PM1_STS2_PWRBTNOR_STS_Msk    (_U_(0x1) << PM1_EC_PM1_STS2_PWRBTNOR_STS_Pos)  /**< (PM1_EC_PM1_STS2) This bit can be set or cleared by the EC to simulate a Power button override event status if the power\n      is controlled by the EC. The Host writing a one to this bit can also clear this bit. The EC must generate the associated hardware\n      event under software control.(R/WC) Mask */
#define PM1_EC_PM1_STS2_PWRBTNOR_STS        PM1_EC_PM1_STS2_PWRBTNOR_STS_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_EC_PM1_STS2_PWRBTNOR_STS_Msk instead */
#define PM1_EC_PM1_STS2_WAK_STS_Pos         7                                              /**< (PM1_EC_PM1_STS2) This bit can be set or cleared by the EC. The Host writing a one to this bit can also clear this bit. (R/WC) Position */
#define PM1_EC_PM1_STS2_WAK_STS_Msk         (_U_(0x1) << PM1_EC_PM1_STS2_WAK_STS_Pos)      /**< (PM1_EC_PM1_STS2) This bit can be set or cleared by the EC. The Host writing a one to this bit can also clear this bit. (R/WC) Mask */
#define PM1_EC_PM1_STS2_WAK_STS             PM1_EC_PM1_STS2_WAK_STS_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_EC_PM1_STS2_WAK_STS_Msk instead */
#define PM1_EC_PM1_STS2_MASK                _U_(0x8F)                                      /**< \deprecated (PM1_EC_PM1_STS2) Register MASK  (Use PM1_EC_PM1_STS2_Msk instead)  */
#define PM1_EC_PM1_STS2_Msk                 _U_(0x8F)                                      /**< (PM1_EC_PM1_STS2) Register Mask  */


/* -------- PM1_EC_PM1_EN2 : (PM1 Offset: 0x103) (R/W 8) PM1 Enable 2 -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  PWRBTN_EN:1;               /**< bit:      0  This bit can be read or written by the Host. It can be read by the EC. */
    uint8_t  SLPBTN_EN:1;               /**< bit:      1  This bit can be read or written by the Host. It can be read by the EC. */
    uint8_t  RTC_EN:1;                  /**< bit:      2  This bit can be read or written by the Host. It can be read by the EC. */
    uint8_t  :5;                        /**< bit:   3..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PM1_EC_PM1_EN2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PM1_EC_PM1_EN2_OFFSET               (0x103)                                       /**<  (PM1_EC_PM1_EN2) PM1 Enable 2  Offset */
#define PM1_EC_PM1_EN2_RESETVALUE           _U_(0x00)                                     /**<  (PM1_EC_PM1_EN2) PM1 Enable 2  Reset Value */

#define PM1_EC_PM1_EN2_PWRBTN_EN_Pos        0                                              /**< (PM1_EC_PM1_EN2) This bit can be read or written by the Host. It can be read by the EC. Position */
#define PM1_EC_PM1_EN2_PWRBTN_EN_Msk        (_U_(0x1) << PM1_EC_PM1_EN2_PWRBTN_EN_Pos)     /**< (PM1_EC_PM1_EN2) This bit can be read or written by the Host. It can be read by the EC. Mask */
#define PM1_EC_PM1_EN2_PWRBTN_EN            PM1_EC_PM1_EN2_PWRBTN_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_EC_PM1_EN2_PWRBTN_EN_Msk instead */
#define PM1_EC_PM1_EN2_SLPBTN_EN_Pos        1                                              /**< (PM1_EC_PM1_EN2) This bit can be read or written by the Host. It can be read by the EC. Position */
#define PM1_EC_PM1_EN2_SLPBTN_EN_Msk        (_U_(0x1) << PM1_EC_PM1_EN2_SLPBTN_EN_Pos)     /**< (PM1_EC_PM1_EN2) This bit can be read or written by the Host. It can be read by the EC. Mask */
#define PM1_EC_PM1_EN2_SLPBTN_EN            PM1_EC_PM1_EN2_SLPBTN_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_EC_PM1_EN2_SLPBTN_EN_Msk instead */
#define PM1_EC_PM1_EN2_RTC_EN_Pos           2                                              /**< (PM1_EC_PM1_EN2) This bit can be read or written by the Host. It can be read by the EC. Position */
#define PM1_EC_PM1_EN2_RTC_EN_Msk           (_U_(0x1) << PM1_EC_PM1_EN2_RTC_EN_Pos)        /**< (PM1_EC_PM1_EN2) This bit can be read or written by the Host. It can be read by the EC. Mask */
#define PM1_EC_PM1_EN2_RTC_EN               PM1_EC_PM1_EN2_RTC_EN_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_EC_PM1_EN2_RTC_EN_Msk instead */
#define PM1_EC_PM1_EN2_MASK                 _U_(0x07)                                      /**< \deprecated (PM1_EC_PM1_EN2) Register MASK  (Use PM1_EC_PM1_EN2_Msk instead)  */
#define PM1_EC_PM1_EN2_Msk                  _U_(0x07)                                      /**< (PM1_EC_PM1_EN2) Register Mask  */


/* -------- PM1_EC_PM1_CTRL2 : (PM1 Offset: 0x105) (R/W 8) PM1 Control 2 -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  :1;                        /**< bit:      0  Reserved */
    uint8_t  PWRBTNOR_EN:1;             /**< bit:      1  This bit can be set or cleared by the Host, read by the EC. */
    uint8_t  SLP_TYP:3;                 /**< bit:   2..4  These bits can be set or cleared by the Host, read by the EC. */
    uint8_t  SLP_EN:1;                  /**< bit:      5  SLP_EN                                   */
    uint8_t  :2;                        /**< bit:   6..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PM1_EC_PM1_CTRL2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PM1_EC_PM1_CTRL2_OFFSET             (0x105)                                       /**<  (PM1_EC_PM1_CTRL2) PM1 Control 2  Offset */
#define PM1_EC_PM1_CTRL2_RESETVALUE         _U_(0x00)                                     /**<  (PM1_EC_PM1_CTRL2) PM1 Control 2  Reset Value */

#define PM1_EC_PM1_CTRL2_PWRBTNOR_EN_Pos    1                                              /**< (PM1_EC_PM1_CTRL2) This bit can be set or cleared by the Host, read by the EC. Position */
#define PM1_EC_PM1_CTRL2_PWRBTNOR_EN_Msk    (_U_(0x1) << PM1_EC_PM1_CTRL2_PWRBTNOR_EN_Pos)  /**< (PM1_EC_PM1_CTRL2) This bit can be set or cleared by the Host, read by the EC. Mask */
#define PM1_EC_PM1_CTRL2_PWRBTNOR_EN        PM1_EC_PM1_CTRL2_PWRBTNOR_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_EC_PM1_CTRL2_PWRBTNOR_EN_Msk instead */
#define PM1_EC_PM1_CTRL2_SLP_TYP_Pos        2                                              /**< (PM1_EC_PM1_CTRL2) These bits can be set or cleared by the Host, read by the EC. Position */
#define PM1_EC_PM1_CTRL2_SLP_TYP_Msk        (_U_(0x7) << PM1_EC_PM1_CTRL2_SLP_TYP_Pos)     /**< (PM1_EC_PM1_CTRL2) These bits can be set or cleared by the Host, read by the EC. Mask */
#define PM1_EC_PM1_CTRL2_SLP_TYP(value)     (PM1_EC_PM1_CTRL2_SLP_TYP_Msk & ((value) << PM1_EC_PM1_CTRL2_SLP_TYP_Pos))
#define PM1_EC_PM1_CTRL2_SLP_EN_Pos         5                                              /**< (PM1_EC_PM1_CTRL2) SLP_EN Position */
#define PM1_EC_PM1_CTRL2_SLP_EN_Msk         (_U_(0x1) << PM1_EC_PM1_CTRL2_SLP_EN_Pos)      /**< (PM1_EC_PM1_CTRL2) SLP_EN Mask */
#define PM1_EC_PM1_CTRL2_SLP_EN             PM1_EC_PM1_CTRL2_SLP_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_EC_PM1_CTRL2_SLP_EN_Msk instead */
#define PM1_EC_PM1_CTRL2_MASK               _U_(0x3E)                                      /**< \deprecated (PM1_EC_PM1_CTRL2) Register MASK  (Use PM1_EC_PM1_CTRL2_Msk instead)  */
#define PM1_EC_PM1_CTRL2_Msk                _U_(0x3E)                                      /**< (PM1_EC_PM1_CTRL2) Register Mask  */


/* -------- PM1_EC_PM_STS : (PM1 Offset: 0x110) (R/W 8) PM1 EC PM Status -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  EC_SCI_STS:1;              /**< bit:      0  If the EC_SCI_STS bit is '1', an interrupt is generated on the EC_SCI# pin. */
    uint8_t  UD:7;                      /**< bit:   1..7  User Defined                             */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PM1_EC_PM_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PM1_EC_PM_STS_OFFSET                (0x110)                                       /**<  (PM1_EC_PM_STS) PM1 EC PM Status  Offset */
#define PM1_EC_PM_STS_RESETVALUE            _U_(0x00)                                     /**<  (PM1_EC_PM_STS) PM1 EC PM Status  Reset Value */

#define PM1_EC_PM_STS_EC_SCI_STS_Pos        0                                              /**< (PM1_EC_PM_STS) If the EC_SCI_STS bit is '1', an interrupt is generated on the EC_SCI# pin. Position */
#define PM1_EC_PM_STS_EC_SCI_STS_Msk        (_U_(0x1) << PM1_EC_PM_STS_EC_SCI_STS_Pos)     /**< (PM1_EC_PM_STS) If the EC_SCI_STS bit is '1', an interrupt is generated on the EC_SCI# pin. Mask */
#define PM1_EC_PM_STS_EC_SCI_STS            PM1_EC_PM_STS_EC_SCI_STS_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PM1_EC_PM_STS_EC_SCI_STS_Msk instead */
#define PM1_EC_PM_STS_UD_Pos                1                                              /**< (PM1_EC_PM_STS) User Defined Position */
#define PM1_EC_PM_STS_UD_Msk                (_U_(0x7F) << PM1_EC_PM_STS_UD_Pos)            /**< (PM1_EC_PM_STS) User Defined Mask */
#define PM1_EC_PM_STS_UD(value)             (PM1_EC_PM_STS_UD_Msk & ((value) << PM1_EC_PM_STS_UD_Pos))
#define PM1_EC_PM_STS_MASK                  _U_(0xFF)                                      /**< \deprecated (PM1_EC_PM_STS) Register MASK  (Use PM1_EC_PM_STS_Msk instead)  */
#define PM1_EC_PM_STS_Msk                   _U_(0xFF)                                      /**< (PM1_EC_PM_STS) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief PM1 hardware registers */
typedef struct {  /* These features comply with the ACPI Specification through a combination of hardware and EC software */
  __I  uint8_t                        Reserved1[1];
  RwReg8  H_PM1_STS2;     /**< (PM1 Offset: 0x01) PM1 Status 2 */
  __I  uint8_t                        Reserved2[1];
  RwReg8  H_PM1_EN2;      /**< (PM1 Offset: 0x03) PM1 Enable 2 */
  __I  uint8_t                        Reserved3[1];
  RwReg8  H_PM1_CTRL2;    /**< (PM1 Offset: 0x05) PM1 Control 2 */
  __I  uint8_t                        Reserved4[251];
  RwReg8  EC_PM1_STS2;    /**< (PM1 Offset: 0x101) PM1 Status 2 */
  __I  uint8_t                        Reserved5[1];
  RwReg8  EC_PM1_EN2;     /**< (PM1 Offset: 0x103) PM1 Enable 2 */
  __I  uint8_t                        Reserved6[1];
  RwReg8  EC_PM1_CTRL2;   /**< (PM1 Offset: 0x105) PM1 Control 2 */
  __I  uint8_t                        Reserved7[10];
  RwReg8  EC_PM_STS;      /**< (PM1 Offset: 0x110) PM1 EC PM Status */
} Pm1;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief PM1 hardware registers */
typedef struct {  /* These features comply with the ACPI Specification through a combination of hardware and EC software */
  __I  uint8_t                        Reserved1[1];
  __IO PM1_H_PM1_STS2_Type            H_PM1_STS2;     /**< Offset: 0x01 (R/W   8) PM1 Status 2 */
  __I  uint8_t                        Reserved2[1];
  __IO PM1_H_PM1_EN2_Type             H_PM1_EN2;      /**< Offset: 0x03 (R/W   8) PM1 Enable 2 */
  __I  uint8_t                        Reserved3[1];
  __IO PM1_H_PM1_CTRL2_Type           H_PM1_CTRL2;    /**< Offset: 0x05 (R/W   8) PM1 Control 2 */
  __I  uint8_t                        Reserved4[251];
  __IO PM1_EC_PM1_STS2_Type           EC_PM1_STS2;    /**< Offset: 0x101 (R/W   8) PM1 Status 2 */
  __I  uint8_t                        Reserved5[1];
  __IO PM1_EC_PM1_EN2_Type            EC_PM1_EN2;     /**< Offset: 0x103 (R/W   8) PM1 Enable 2 */
  __I  uint8_t                        Reserved6[1];
  __IO PM1_EC_PM1_CTRL2_Type          EC_PM1_CTRL2;   /**< Offset: 0x105 (R/W   8) PM1 Control 2 */
  __I  uint8_t                        Reserved7[10];
  __IO PM1_EC_PM_STS_Type             EC_PM_STS;      /**< Offset: 0x110 (R/W   8) PM1 EC PM Status */
} Pm1;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of These features comply with the ACPI Specification through a combination of hardware and EC software */

#endif /* _MEC1515H_D0_NB_PM1_COMPONENT_H_ */
