/*
 * Component description for PHOT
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
#ifndef _MEC154x_PHOT_COMPONENT_H_
#define _MEC154x_PHOT_COMPONENT_H_
#define _MEC154x_PHOT_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC154x_PHOT This block monitors the PROCHOT# signal and designed to detect single assertions and monitor cumulative PROCHOT active time.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR PHOT */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define PHOT_51                         /**< (PHOT) Module ID */
#define REV_PHOT 0x10                   /**< (PHOT) Module revision */

/* -------- PHOT_CUCNT : (PHOT Offset: 0x00) (R/W 32) PROCHOT Cumulative Count Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ACTIVE:24;                 /**< bit:  0..23  This register contains the current filtered PROCHOT Active Counter value. */
    uint32_t :8;                        /**< bit: 24..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PHOT_CUCNT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PHOT_CUCNT_OFFSET                   (0x00)                                        /**<  (PHOT_CUCNT) PROCHOT Cumulative Count Register  Offset */
#define PHOT_CUCNT_RESETVALUE               _U_(0x00)                                     /**<  (PHOT_CUCNT) PROCHOT Cumulative Count Register  Reset Value */

#define PHOT_CUCNT_ACTIVE_Pos               0                                              /**< (PHOT_CUCNT) This register contains the current filtered PROCHOT Active Counter value. Position */
#define PHOT_CUCNT_ACTIVE_Msk               (_U_(0xFFFFFF) << PHOT_CUCNT_ACTIVE_Pos)       /**< (PHOT_CUCNT) This register contains the current filtered PROCHOT Active Counter value. Mask */
#define PHOT_CUCNT_ACTIVE(value)            (PHOT_CUCNT_ACTIVE_Msk & ((value) << PHOT_CUCNT_ACTIVE_Pos))
#define PHOT_CUCNT_MASK                     _U_(0xFFFFFF)                                  /**< \deprecated (PHOT_CUCNT) Register MASK  (Use PHOT_CUCNT_Msk instead)  */
#define PHOT_CUCNT_Msk                      _U_(0xFFFFFF)                                  /**< (PHOT_CUCNT) Register Mask  */


/* -------- PHOT_DC_CNT : (PHOT Offset: 0x04) (R/W 32) PROCHOT Duty Cycle Count Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CNT:24;                    /**< bit:  0..23  The contents of the PROCHOT Cumulative Count Register is copied into this register when the PROCHOT Duty Cycle Period Register transitions from 1 to 0. */
    uint32_t :8;                        /**< bit: 24..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PHOT_DC_CNT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PHOT_DC_CNT_OFFSET                  (0x04)                                        /**<  (PHOT_DC_CNT) PROCHOT Duty Cycle Count Register  Offset */
#define PHOT_DC_CNT_RESETVALUE              _U_(0x00)                                     /**<  (PHOT_DC_CNT) PROCHOT Duty Cycle Count Register  Reset Value */

#define PHOT_DC_CNT_CNT_Pos                 0                                              /**< (PHOT_DC_CNT) The contents of the PROCHOT Cumulative Count Register is copied into this register when the PROCHOT Duty Cycle Period Register transitions from 1 to 0. Position */
#define PHOT_DC_CNT_CNT_Msk                 (_U_(0xFFFFFF) << PHOT_DC_CNT_CNT_Pos)         /**< (PHOT_DC_CNT) The contents of the PROCHOT Cumulative Count Register is copied into this register when the PROCHOT Duty Cycle Period Register transitions from 1 to 0. Mask */
#define PHOT_DC_CNT_CNT(value)              (PHOT_DC_CNT_CNT_Msk & ((value) << PHOT_DC_CNT_CNT_Pos))
#define PHOT_DC_CNT_MASK                    _U_(0xFFFFFF)                                  /**< \deprecated (PHOT_DC_CNT) Register MASK  (Use PHOT_DC_CNT_Msk instead)  */
#define PHOT_DC_CNT_Msk                     _U_(0xFFFFFF)                                  /**< (PHOT_DC_CNT) Register Mask  */


/* -------- PHOT_DC_PER : (PHOT Offset: 0x08) (R/W 32) PROCHOT Duty Cycle Period Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PER:24;                    /**< bit:  0..23  This register defines the number of 100KHz periods required for a duty cycle measurement. */
    uint32_t :8;                        /**< bit: 24..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PHOT_DC_PER_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PHOT_DC_PER_OFFSET                  (0x08)                                        /**<  (PHOT_DC_PER) PROCHOT Duty Cycle Period Register  Offset */
#define PHOT_DC_PER_RESETVALUE              _U_(0x00)                                     /**<  (PHOT_DC_PER) PROCHOT Duty Cycle Period Register  Reset Value */

#define PHOT_DC_PER_PER_Pos                 0                                              /**< (PHOT_DC_PER) This register defines the number of 100KHz periods required for a duty cycle measurement. Position */
#define PHOT_DC_PER_PER_Msk                 (_U_(0xFFFFFF) << PHOT_DC_PER_PER_Pos)         /**< (PHOT_DC_PER) This register defines the number of 100KHz periods required for a duty cycle measurement. Mask */
#define PHOT_DC_PER_PER(value)              (PHOT_DC_PER_PER_Msk & ((value) << PHOT_DC_PER_PER_Pos))
#define PHOT_DC_PER_MASK                    _U_(0xFFFFFF)                                  /**< \deprecated (PHOT_DC_PER) Register MASK  (Use PHOT_DC_PER_Msk instead)  */
#define PHOT_DC_PER_Msk                     _U_(0xFFFFFF)                                  /**< (PHOT_DC_PER) Register Mask  */


/* -------- PHOT_CTRL_STS : (PHOT Offset: 0x0c) (R/W 32) PROCHOT Status/Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t EN:1;                      /**< bit:      0  This bit enables the PROCHOT Monitor logic. */
    uint32_t PIN:1;                     /**< bit:      1  When PHOT_ENABLE is 1b, this bit reflects the state of the PROCHOT# Pin input. */
    uint32_t ASSERT_EN:1;               /**< bit:      2  This bit determines whether or not an interrupt will be generated when the PHOT_ASSERT bit is set. */
    uint32_t PER_EN:1;                  /**< bit:      3  This bit determines whether or not an interrupt will be generated when the PHOT_PERIOD bit is set. */
    uint32_t RST:1;                     /**< bit:      4  Writing this self-clearing bit to one resets all the registers and logic in the PROCHOT Monitor block to its defined initial state. */
    uint32_t FILT_EN:1;                 /**< bit:      5  This bit determines whether a digital filter eliminates pulses on the PROCHOT# signal before PROCHOT# is sampled by the Assertion counter or the Active counter. */
    uint32_t :4;                        /**< bit:   6..9  Reserved */
    uint32_t ASSERT:1;                  /**< bit:     10  This bit is set when the PROCHOT Assertion Counter Register value is greater than or equal to the PROCHOT Assertion Counter Limit Register value. (R/WC) */
    uint32_t PER:1;                     /**< bit:     11  This sticky status bit is set to '1b' when the PROCHOT Period Counter transitions from '1b' to '0b.' (R/WC) */
    uint32_t :20;                       /**< bit: 12..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PHOT_CTRL_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PHOT_CTRL_STS_OFFSET                (0x0C)                                        /**<  (PHOT_CTRL_STS) PROCHOT Status/Control Register  Offset */
#define PHOT_CTRL_STS_RESETVALUE            _U_(0x02)                                     /**<  (PHOT_CTRL_STS) PROCHOT Status/Control Register  Reset Value */

#define PHOT_CTRL_STS_EN_Pos                0                                              /**< (PHOT_CTRL_STS) This bit enables the PROCHOT Monitor logic. Position */
#define PHOT_CTRL_STS_EN_Msk                (_U_(0x1) << PHOT_CTRL_STS_EN_Pos)             /**< (PHOT_CTRL_STS) This bit enables the PROCHOT Monitor logic. Mask */
#define PHOT_CTRL_STS_EN                    PHOT_CTRL_STS_EN_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use PHOT_CTRL_STS_EN_Msk instead */
#define PHOT_CTRL_STS_PIN_Pos               1                                              /**< (PHOT_CTRL_STS) When PHOT_ENABLE is 1b, this bit reflects the state of the PROCHOT# Pin input. Position */
#define PHOT_CTRL_STS_PIN_Msk               (_U_(0x1) << PHOT_CTRL_STS_PIN_Pos)            /**< (PHOT_CTRL_STS) When PHOT_ENABLE is 1b, this bit reflects the state of the PROCHOT# Pin input. Mask */
#define PHOT_CTRL_STS_PIN                   PHOT_CTRL_STS_PIN_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use PHOT_CTRL_STS_PIN_Msk instead */
#define PHOT_CTRL_STS_ASSERT_EN_Pos         2                                              /**< (PHOT_CTRL_STS) This bit determines whether or not an interrupt will be generated when the PHOT_ASSERT bit is set. Position */
#define PHOT_CTRL_STS_ASSERT_EN_Msk         (_U_(0x1) << PHOT_CTRL_STS_ASSERT_EN_Pos)      /**< (PHOT_CTRL_STS) This bit determines whether or not an interrupt will be generated when the PHOT_ASSERT bit is set. Mask */
#define PHOT_CTRL_STS_ASSERT_EN             PHOT_CTRL_STS_ASSERT_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PHOT_CTRL_STS_ASSERT_EN_Msk instead */
#define PHOT_CTRL_STS_PER_EN_Pos            3                                              /**< (PHOT_CTRL_STS) This bit determines whether or not an interrupt will be generated when the PHOT_PERIOD bit is set. Position */
#define PHOT_CTRL_STS_PER_EN_Msk            (_U_(0x1) << PHOT_CTRL_STS_PER_EN_Pos)         /**< (PHOT_CTRL_STS) This bit determines whether or not an interrupt will be generated when the PHOT_PERIOD bit is set. Mask */
#define PHOT_CTRL_STS_PER_EN                PHOT_CTRL_STS_PER_EN_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use PHOT_CTRL_STS_PER_EN_Msk instead */
#define PHOT_CTRL_STS_RST_Pos               4                                              /**< (PHOT_CTRL_STS) Writing this self-clearing bit to one resets all the registers and logic in the PROCHOT Monitor block to its defined initial state. Position */
#define PHOT_CTRL_STS_RST_Msk               (_U_(0x1) << PHOT_CTRL_STS_RST_Pos)            /**< (PHOT_CTRL_STS) Writing this self-clearing bit to one resets all the registers and logic in the PROCHOT Monitor block to its defined initial state. Mask */
#define PHOT_CTRL_STS_RST                   PHOT_CTRL_STS_RST_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use PHOT_CTRL_STS_RST_Msk instead */
#define PHOT_CTRL_STS_FILT_EN_Pos           5                                              /**< (PHOT_CTRL_STS) This bit determines whether a digital filter eliminates pulses on the PROCHOT# signal before PROCHOT# is sampled by the Assertion counter or the Active counter. Position */
#define PHOT_CTRL_STS_FILT_EN_Msk           (_U_(0x1) << PHOT_CTRL_STS_FILT_EN_Pos)        /**< (PHOT_CTRL_STS) This bit determines whether a digital filter eliminates pulses on the PROCHOT# signal before PROCHOT# is sampled by the Assertion counter or the Active counter. Mask */
#define PHOT_CTRL_STS_FILT_EN               PHOT_CTRL_STS_FILT_EN_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use PHOT_CTRL_STS_FILT_EN_Msk instead */
#define PHOT_CTRL_STS_ASSERT_Pos            10                                             /**< (PHOT_CTRL_STS) This bit is set when the PROCHOT Assertion Counter Register value is greater than or equal to the PROCHOT Assertion Counter Limit Register value. (R/WC) Position */
#define PHOT_CTRL_STS_ASSERT_Msk            (_U_(0x1) << PHOT_CTRL_STS_ASSERT_Pos)         /**< (PHOT_CTRL_STS) This bit is set when the PROCHOT Assertion Counter Register value is greater than or equal to the PROCHOT Assertion Counter Limit Register value. (R/WC) Mask */
#define PHOT_CTRL_STS_ASSERT                PHOT_CTRL_STS_ASSERT_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use PHOT_CTRL_STS_ASSERT_Msk instead */
#define PHOT_CTRL_STS_PER_Pos               11                                             /**< (PHOT_CTRL_STS) This sticky status bit is set to '1b' when the PROCHOT Period Counter transitions from '1b' to '0b.' (R/WC) Position */
#define PHOT_CTRL_STS_PER_Msk               (_U_(0x1) << PHOT_CTRL_STS_PER_Pos)            /**< (PHOT_CTRL_STS) This sticky status bit is set to '1b' when the PROCHOT Period Counter transitions from '1b' to '0b.' (R/WC) Mask */
#define PHOT_CTRL_STS_PER                   PHOT_CTRL_STS_PER_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use PHOT_CTRL_STS_PER_Msk instead */
#define PHOT_CTRL_STS_MASK                  _U_(0xC3F)                                     /**< \deprecated (PHOT_CTRL_STS) Register MASK  (Use PHOT_CTRL_STS_Msk instead)  */
#define PHOT_CTRL_STS_Msk                   _U_(0xC3F)                                     /**< (PHOT_CTRL_STS) Register Mask  */


/* -------- PHOT_ASCNT : (PHOT Offset: 0x10) (R/W 32) PROCHOT Assertion Counter Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CNT:16;                    /**< bit:  0..15  The PROCHOT Assertion Counter is a 16-bit up-counter that is clocked by the 100KHz and is gated and reset by the PROCHOT# input signal. This counter is used to measure a single PROCHOT assertion. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PHOT_ASCNT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PHOT_ASCNT_OFFSET                   (0x10)                                        /**<  (PHOT_ASCNT) PROCHOT Assertion Counter Register  Offset */
#define PHOT_ASCNT_RESETVALUE               _U_(0x00)                                     /**<  (PHOT_ASCNT) PROCHOT Assertion Counter Register  Reset Value */

#define PHOT_ASCNT_CNT_Pos                  0                                              /**< (PHOT_ASCNT) The PROCHOT Assertion Counter is a 16-bit up-counter that is clocked by the 100KHz and is gated and reset by the PROCHOT# input signal. This counter is used to measure a single PROCHOT assertion. Position */
#define PHOT_ASCNT_CNT_Msk                  (_U_(0xFFFF) << PHOT_ASCNT_CNT_Pos)            /**< (PHOT_ASCNT) The PROCHOT Assertion Counter is a 16-bit up-counter that is clocked by the 100KHz and is gated and reset by the PROCHOT# input signal. This counter is used to measure a single PROCHOT assertion. Mask */
#define PHOT_ASCNT_CNT(value)               (PHOT_ASCNT_CNT_Msk & ((value) << PHOT_ASCNT_CNT_Pos))
#define PHOT_ASCNT_MASK                     _U_(0xFFFF)                                    /**< \deprecated (PHOT_ASCNT) Register MASK  (Use PHOT_ASCNT_Msk instead)  */
#define PHOT_ASCNT_Msk                      _U_(0xFFFF)                                    /**< (PHOT_ASCNT) Register Mask  */


/* -------- PHOT_ASCLIM : (PHOT Offset: 0x14) (R/W 32) PROCHOT Assertion Counter Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CLIM:16;                   /**< bit:  0..15  The PROCHOT Assertion Counter Limit register is compared to the 16-bit PROCHOT Assertion Counter. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PHOT_ASCLIM_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PHOT_ASCLIM_OFFSET                  (0x14)                                        /**<  (PHOT_ASCLIM) PROCHOT Assertion Counter Register  Offset */
#define PHOT_ASCLIM_RESETVALUE              _U_(0x00)                                     /**<  (PHOT_ASCLIM) PROCHOT Assertion Counter Register  Reset Value */

#define PHOT_ASCLIM_CLIM_Pos                0                                              /**< (PHOT_ASCLIM) The PROCHOT Assertion Counter Limit register is compared to the 16-bit PROCHOT Assertion Counter. Position */
#define PHOT_ASCLIM_CLIM_Msk                (_U_(0xFFFF) << PHOT_ASCLIM_CLIM_Pos)          /**< (PHOT_ASCLIM) The PROCHOT Assertion Counter Limit register is compared to the 16-bit PROCHOT Assertion Counter. Mask */
#define PHOT_ASCLIM_CLIM(value)             (PHOT_ASCLIM_CLIM_Msk & ((value) << PHOT_ASCLIM_CLIM_Pos))
#define PHOT_ASCLIM_MASK                    _U_(0xFFFF)                                    /**< \deprecated (PHOT_ASCLIM) Register MASK  (Use PHOT_ASCLIM_Msk instead)  */
#define PHOT_ASCLIM_Msk                     _U_(0xFFFF)                                    /**< (PHOT_ASCLIM) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief PHOT hardware registers */
typedef struct {  /* This block monitors the PROCHOT# signal generated by the host processor. It is designed to detect single assertions and monitor cumulative PROCHOT active time. */
  RwReg   CUCNT;          /**< (PHOT Offset: 0x00) PROCHOT Cumulative Count Register */
  RwReg   DC_CNT;         /**< (PHOT Offset: 0x04) PROCHOT Duty Cycle Count Register */
  RwReg   DC_PER;         /**< (PHOT Offset: 0x08) PROCHOT Duty Cycle Period Register */
  RwReg   CTRL_STS;       /**< (PHOT Offset: 0x0C) PROCHOT Status/Control Register */
  RwReg   ASCNT;          /**< (PHOT Offset: 0x10) PROCHOT Assertion Counter Register */
  RwReg   ASCLIM;         /**< (PHOT Offset: 0x14) PROCHOT Assertion Counter Register */
} Phot;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief PHOT hardware registers */
typedef struct {  /* This block monitors the PROCHOT# signal generated by the host processor. It is designed to detect single assertions and monitor cumulative PROCHOT active time. */
  __IO PHOT_CUCNT_Type                CUCNT;          /**< Offset: 0x00 (R/W  32) PROCHOT Cumulative Count Register */
  __IO PHOT_DC_CNT_Type               DC_CNT;         /**< Offset: 0x04 (R/W  32) PROCHOT Duty Cycle Count Register */
  __IO PHOT_DC_PER_Type               DC_PER;         /**< Offset: 0x08 (R/W  32) PROCHOT Duty Cycle Period Register */
  __IO PHOT_CTRL_STS_Type             CTRL_STS;       /**< Offset: 0x0C (R/W  32) PROCHOT Status/Control Register */
  __IO PHOT_ASCNT_Type                ASCNT;          /**< Offset: 0x10 (R/W  32) PROCHOT Assertion Counter Register */
  __IO PHOT_ASCLIM_Type               ASCLIM;         /**< Offset: 0x14 (R/W  32) PROCHOT Assertion Counter Register */
} Phot;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of This block monitors the PROCHOT# signal and designed to detect single assertions and monitor cumulative PROCHOT active time. */

#endif /* _MEC154x_PHOT_COMPONENT_H_ */
