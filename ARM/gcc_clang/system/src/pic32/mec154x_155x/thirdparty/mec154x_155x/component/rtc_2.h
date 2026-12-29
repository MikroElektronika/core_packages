/*
 * Component description for RTC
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

/* file generated from device description version 2024-01-19T11:10:00Z */
#ifndef _MEC155x_RTC_COMPONENT_H_
#define _MEC155x_RTC_COMPONENT_H_
#define _MEC155x_RTC_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC155x_RTC This is the set of registers that are automatically counted by hardware every 1 second while the block is enabled.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR RTC */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define RTC_126                        /**< (RTC) Module ID */
#define REV_RTC 0x10                   /**< (RTC) Module revision */

/* -------- RTC_SEC : (RTC Offset: 0x00) (R/W 8) Seconds Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} RTC_SEC_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTC_SEC_OFFSET                      (0x00)                                        /**<  (RTC_SEC) Seconds Register  Offset */
#define RTC_SEC_RESETVALUE                  _U_(0x00)                                     /**<  (RTC_SEC) Seconds Register  Reset Value */

#define RTC_SEC_MASK                        _U_(0x00)                                      /**< \deprecated (RTC_SEC) Register MASK  (Use RTC_SEC_Msk instead)  */
#define RTC_SEC_Msk                         _U_(0x00)                                      /**< (RTC_SEC) Register Mask  */


/* -------- RTC_SEC_ALARM : (RTC Offset: 0x01) (R/W 8) Seconds Alarm Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} RTC_SEC_ALARM_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTC_SEC_ALARM_OFFSET                (0x01)                                        /**<  (RTC_SEC_ALARM) Seconds Alarm Register  Offset */
#define RTC_SEC_ALARM_RESETVALUE            _U_(0x00)                                     /**<  (RTC_SEC_ALARM) Seconds Alarm Register  Reset Value */

#define RTC_SEC_ALARM_MASK                  _U_(0x00)                                      /**< \deprecated (RTC_SEC_ALARM) Register MASK  (Use RTC_SEC_ALARM_Msk instead)  */
#define RTC_SEC_ALARM_Msk                   _U_(0x00)                                      /**< (RTC_SEC_ALARM) Register Mask  */


/* -------- RTC_MIN : (RTC Offset: 0x02) (R/W 8) Minutes Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} RTC_MIN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTC_MIN_OFFSET                      (0x02)                                        /**<  (RTC_MIN) Minutes Register  Offset */
#define RTC_MIN_RESETVALUE                  _U_(0x00)                                     /**<  (RTC_MIN) Minutes Register  Reset Value */

#define RTC_MIN_MASK                        _U_(0x00)                                      /**< \deprecated (RTC_MIN) Register MASK  (Use RTC_MIN_Msk instead)  */
#define RTC_MIN_Msk                         _U_(0x00)                                      /**< (RTC_MIN) Register Mask  */


/* -------- RTC_MIN_ALARM : (RTC Offset: 0x03) (R/W 8) Minutes Alarm Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} RTC_MIN_ALARM_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTC_MIN_ALARM_OFFSET                (0x03)                                        /**<  (RTC_MIN_ALARM) Minutes Alarm Register  Offset */
#define RTC_MIN_ALARM_RESETVALUE            _U_(0x00)                                     /**<  (RTC_MIN_ALARM) Minutes Alarm Register  Reset Value */

#define RTC_MIN_ALARM_MASK                  _U_(0x00)                                      /**< \deprecated (RTC_MIN_ALARM) Register MASK  (Use RTC_MIN_ALARM_Msk instead)  */
#define RTC_MIN_ALARM_Msk                   _U_(0x00)                                      /**< (RTC_MIN_ALARM) Register Mask  */


/* -------- RTC_HR : (RTC Offset: 0x04) (R/W 8) Hours Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} RTC_HR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTC_HR_OFFSET                       (0x04)                                        /**<  (RTC_HR) Hours Register  Offset */
#define RTC_HR_RESETVALUE                   _U_(0x00)                                     /**<  (RTC_HR) Hours Register  Reset Value */

#define RTC_HR_MASK                         _U_(0x00)                                      /**< \deprecated (RTC_HR) Register MASK  (Use RTC_HR_Msk instead)  */
#define RTC_HR_Msk                          _U_(0x00)                                      /**< (RTC_HR) Register Mask  */


/* -------- RTC_HR_ALARM : (RTC Offset: 0x05) (R/W 8) Hours Alarm Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} RTC_HR_ALARM_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTC_HR_ALARM_OFFSET                 (0x05)                                        /**<  (RTC_HR_ALARM) Hours Alarm Register  Offset */
#define RTC_HR_ALARM_RESETVALUE             _U_(0x00)                                     /**<  (RTC_HR_ALARM) Hours Alarm Register  Reset Value */

#define RTC_HR_ALARM_MASK                   _U_(0x00)                                      /**< \deprecated (RTC_HR_ALARM) Register MASK  (Use RTC_HR_ALARM_Msk instead)  */
#define RTC_HR_ALARM_Msk                    _U_(0x00)                                      /**< (RTC_HR_ALARM) Register Mask  */


/* -------- RTC_DAY_OF_WK : (RTC Offset: 0x06) (R/W 8) Day of Week Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} RTC_DAY_OF_WK_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTC_DAY_OF_WK_OFFSET                (0x06)                                        /**<  (RTC_DAY_OF_WK) Day of Week Register  Offset */
#define RTC_DAY_OF_WK_RESETVALUE            _U_(0x00)                                     /**<  (RTC_DAY_OF_WK) Day of Week Register  Reset Value */

#define RTC_DAY_OF_WK_MASK                  _U_(0x00)                                      /**< \deprecated (RTC_DAY_OF_WK) Register MASK  (Use RTC_DAY_OF_WK_Msk instead)  */
#define RTC_DAY_OF_WK_Msk                   _U_(0x00)                                      /**< (RTC_DAY_OF_WK) Register Mask  */


/* -------- RTC_DAY_OF_MON : (RTC Offset: 0x07) (R/W 8) Day of Month Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} RTC_DAY_OF_MON_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTC_DAY_OF_MON_OFFSET               (0x07)                                        /**<  (RTC_DAY_OF_MON) Day of Month Register  Offset */
#define RTC_DAY_OF_MON_RESETVALUE           _U_(0x00)                                     /**<  (RTC_DAY_OF_MON) Day of Month Register  Reset Value */

#define RTC_DAY_OF_MON_MASK                 _U_(0x00)                                      /**< \deprecated (RTC_DAY_OF_MON) Register MASK  (Use RTC_DAY_OF_MON_Msk instead)  */
#define RTC_DAY_OF_MON_Msk                  _U_(0x00)                                      /**< (RTC_DAY_OF_MON) Register Mask  */


/* -------- RTC_MONTH : (RTC Offset: 0x08) (R/W 8) Month Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} RTC_MONTH_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTC_MONTH_OFFSET                    (0x08)                                        /**<  (RTC_MONTH) Month Register  Offset */
#define RTC_MONTH_RESETVALUE                _U_(0x00)                                     /**<  (RTC_MONTH) Month Register  Reset Value */

#define RTC_MONTH_MASK                      _U_(0x00)                                      /**< \deprecated (RTC_MONTH) Register MASK  (Use RTC_MONTH_Msk instead)  */
#define RTC_MONTH_Msk                       _U_(0x00)                                      /**< (RTC_MONTH) Register Mask  */


/* -------- RTC_YEAR : (RTC Offset: 0x09) (R/W 8) Year Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} RTC_YEAR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTC_YEAR_OFFSET                     (0x09)                                        /**<  (RTC_YEAR) Year Register  Offset */
#define RTC_YEAR_RESETVALUE                 _U_(0x00)                                     /**<  (RTC_YEAR) Year Register  Reset Value */

#define RTC_YEAR_MASK                       _U_(0x00)                                      /**< \deprecated (RTC_YEAR) Register MASK  (Use RTC_YEAR_Msk instead)  */
#define RTC_YEAR_Msk                        _U_(0x00)                                      /**< (RTC_YEAR) Register Mask  */


/* -------- RTC_REGA : (RTC Offset: 0x0a) (R/W 8) Register A -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} RTC_REGA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTC_REGA_OFFSET                     (0x0A)                                        /**<  (RTC_REGA) Register A  Offset */
#define RTC_REGA_RESETVALUE                 _U_(0x00)                                     /**<  (RTC_REGA) Register A  Reset Value */

#define RTC_REGA_MASK                       _U_(0x00)                                      /**< \deprecated (RTC_REGA) Register MASK  (Use RTC_REGA_Msk instead)  */
#define RTC_REGA_Msk                        _U_(0x00)                                      /**< (RTC_REGA) Register Mask  */


/* -------- RTC_REGB : (RTC Offset: 0x0b) (R/W 8) Register B -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} RTC_REGB_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTC_REGB_OFFSET                     (0x0B)                                        /**<  (RTC_REGB) Register B  Offset */
#define RTC_REGB_RESETVALUE                 _U_(0x00)                                     /**<  (RTC_REGB) Register B  Reset Value */

#define RTC_REGB_MASK                       _U_(0x00)                                      /**< \deprecated (RTC_REGB) Register MASK  (Use RTC_REGB_Msk instead)  */
#define RTC_REGB_Msk                        _U_(0x00)                                      /**< (RTC_REGB) Register Mask  */


/* -------- RTC_REGC : (RTC Offset: 0x0c) (R/W 8) Register C -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} RTC_REGC_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTC_REGC_OFFSET                     (0x0C)                                        /**<  (RTC_REGC) Register C  Offset */
#define RTC_REGC_RESETVALUE                 _U_(0x00)                                     /**<  (RTC_REGC) Register C  Reset Value */

#define RTC_REGC_MASK                       _U_(0x00)                                      /**< \deprecated (RTC_REGC) Register MASK  (Use RTC_REGC_Msk instead)  */
#define RTC_REGC_Msk                        _U_(0x00)                                      /**< (RTC_REGC) Register Mask  */


/* -------- RTC_REGD : (RTC Offset: 0x0d) (R/W 8) Register D -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} RTC_REGD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTC_REGD_OFFSET                     (0x0D)                                        /**<  (RTC_REGD) Register D  Offset */
#define RTC_REGD_RESETVALUE                 _U_(0x00)                                     /**<  (RTC_REGD) Register D  Reset Value */

#define RTC_REGD_MASK                       _U_(0x00)                                      /**< \deprecated (RTC_REGD) Register MASK  (Use RTC_REGD_Msk instead)  */
#define RTC_REGD_Msk                        _U_(0x00)                                      /**< (RTC_REGD) Register Mask  */


/* -------- RTC_CTRL : (RTC Offset: 0x10) (R/W 32) RTC Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t BLK_EN:1;                  /**< bit:      0  BLOCK_ENABLE This bit must be 1 in order for the block to function internally. Registers may be initialized first, before      setting this bit to '1' to start operation. */
    uint32_t SOFT_RST:1;                /**< bit:      1  SOFT_RESET A 1 written to this bit position will trigger the RTC_RST reset, resetting the block and all registers except      this one and the Test Register. This bit is self-clearing at the end of the reset, one cycle of Host Bus Clock later, and so requires      no waiting. */
    uint32_t VCI_EN:1;                  /**< bit:      2  VCI Enable 1= RTC Alarm to VCI Circuitry, 0= No RTC alarm to VCI circuitry */
    uint32_t ALM_EN:1;                  /**< bit:      3  ALARM_ENABLE  1=Enables the Alarm features, 0=Disables the Alarm features */
    uint32_t :28;                       /**< bit:  4..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} RTC_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTC_CTRL_OFFSET                     (0x10)                                        /**<  (RTC_CTRL) RTC Control Register  Offset */
#define RTC_CTRL_RESETVALUE                 _U_(0x00)                                     /**<  (RTC_CTRL) RTC Control Register  Reset Value */

#define RTC_CTRL_BLK_EN_Pos                 0                                              /**< (RTC_CTRL) BLOCK_ENABLE This bit must be 1 in order for the block to function internally. Registers may be initialized first, before      setting this bit to '1' to start operation. Position */
#define RTC_CTRL_BLK_EN_Msk                 (_U_(0x1) << RTC_CTRL_BLK_EN_Pos)              /**< (RTC_CTRL) BLOCK_ENABLE This bit must be 1 in order for the block to function internally. Registers may be initialized first, before      setting this bit to '1' to start operation. Mask */
#define RTC_CTRL_BLK_EN                     RTC_CTRL_BLK_EN_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use RTC_CTRL_BLK_EN_Msk instead */
#define RTC_CTRL_SOFT_RST_Pos               1                                              /**< (RTC_CTRL) SOFT_RESET A 1 written to this bit position will trigger the RTC_RST reset, resetting the block and all registers except      this one and the Test Register. This bit is self-clearing at the end of the reset, one cycle of Host Bus Clock later, and so requires      no waiting. Position */
#define RTC_CTRL_SOFT_RST_Msk               (_U_(0x1) << RTC_CTRL_SOFT_RST_Pos)            /**< (RTC_CTRL) SOFT_RESET A 1 written to this bit position will trigger the RTC_RST reset, resetting the block and all registers except      this one and the Test Register. This bit is self-clearing at the end of the reset, one cycle of Host Bus Clock later, and so requires      no waiting. Mask */
#define RTC_CTRL_SOFT_RST                   RTC_CTRL_SOFT_RST_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use RTC_CTRL_SOFT_RST_Msk instead */
#define RTC_CTRL_VCI_EN_Pos                 2                                              /**< (RTC_CTRL) VCI Enable 1= RTC Alarm to VCI Circuitry, 0= No RTC alarm to VCI circuitry Position */
#define RTC_CTRL_VCI_EN_Msk                 (_U_(0x1) << RTC_CTRL_VCI_EN_Pos)              /**< (RTC_CTRL) VCI Enable 1= RTC Alarm to VCI Circuitry, 0= No RTC alarm to VCI circuitry Mask */
#define RTC_CTRL_VCI_EN                     RTC_CTRL_VCI_EN_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use RTC_CTRL_VCI_EN_Msk instead */
#define RTC_CTRL_ALM_EN_Pos                 3                                              /**< (RTC_CTRL) ALARM_ENABLE  1=Enables the Alarm features, 0=Disables the Alarm features Position */
#define RTC_CTRL_ALM_EN_Msk                 (_U_(0x1) << RTC_CTRL_ALM_EN_Pos)              /**< (RTC_CTRL) ALARM_ENABLE  1=Enables the Alarm features, 0=Disables the Alarm features Mask */
#define RTC_CTRL_ALM_EN                     RTC_CTRL_ALM_EN_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use RTC_CTRL_ALM_EN_Msk instead */
#define RTC_CTRL_MASK                       _U_(0x0F)                                      /**< \deprecated (RTC_CTRL) Register MASK  (Use RTC_CTRL_Msk instead)  */
#define RTC_CTRL_Msk                        _U_(0x0F)                                      /**< (RTC_CTRL) Register Mask  */


/* -------- RTC_WK_ALARM : (RTC Offset: 0x14) (R/W 32) Week Alarm Register[7:0] - ALARM_DAY_OF_WEEK This register, if written to a value in the range 1- -7, will inhibit the Alarm     interrupt unless this field matches the contents of the Day of Week Register also. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} RTC_WK_ALARM_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTC_WK_ALARM_OFFSET                 (0x14)                                        /**<  (RTC_WK_ALARM) Week Alarm Register[7:0] - ALARM_DAY_OF_WEEK This register, if written to a value in the range 1- -7, will inhibit the Alarm     interrupt unless this field matches the contents of the Day of Week Register also.  Offset */
#define RTC_WK_ALARM_RESETVALUE             _U_(0xFF)                                     /**<  (RTC_WK_ALARM) Week Alarm Register[7:0] - ALARM_DAY_OF_WEEK This register, if written to a value in the range 1- -7, will inhibit the Alarm     interrupt unless this field matches the contents of the Day of Week Register also.  Reset Value */

#define RTC_WK_ALARM_MASK                   _U_(0x00)                                      /**< \deprecated (RTC_WK_ALARM) Register MASK  (Use RTC_WK_ALARM_Msk instead)  */
#define RTC_WK_ALARM_Msk                    _U_(0x00)                                      /**< (RTC_WK_ALARM) Register Mask  */


/* -------- RTC_DAYLT_SAVF : (RTC Offset: 0x18) (R/W 32) Daylight Savings Forward Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DST_MON:8;                 /**< bit:   0..7  This field matches the Month Register.   */
    uint32_t DST_DAY_OF_WK:3;           /**< bit:  8..10  This field matches the Day of Week Register bits[2:0]. */
    uint32_t :5;                        /**< bit: 11..15  Reserved */
    uint32_t DST_WK:3;                  /**< bit: 16..18  5=Last week of month, 4 =Fourth week of month, 3=Third week of month, 2=Second week of month, 1=First week of month */
    uint32_t :5;                        /**< bit: 19..23  Reserved */
    uint32_t DST_HR:7;                  /**< bit: 24..30  This field holds the matching value for bits[6:0] of the Hours register. The written value will be interpreted according      to the 24/12 Hour mode and DM mode settings at the time of writing. */
    uint32_t DST_AM_PM:1;               /**< bit:     31  This bit selects AM vs. PM, to match bit[7] of the Hours Register if 12-Hour mode is selected in Register B at the time      of writing. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} RTC_DAYLT_SAVF_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTC_DAYLT_SAVF_OFFSET               (0x18)                                        /**<  (RTC_DAYLT_SAVF) Daylight Savings Forward Register  Offset */
#define RTC_DAYLT_SAVF_RESETVALUE           _U_(0x00)                                     /**<  (RTC_DAYLT_SAVF) Daylight Savings Forward Register  Reset Value */

#define RTC_DAYLT_SAVF_DST_MON_Pos          0                                              /**< (RTC_DAYLT_SAVF) This field matches the Month Register. Position */
#define RTC_DAYLT_SAVF_DST_MON_Msk          (_U_(0xFF) << RTC_DAYLT_SAVF_DST_MON_Pos)      /**< (RTC_DAYLT_SAVF) This field matches the Month Register. Mask */
#define RTC_DAYLT_SAVF_DST_MON(value)       (RTC_DAYLT_SAVF_DST_MON_Msk & ((value) << RTC_DAYLT_SAVF_DST_MON_Pos))
#define RTC_DAYLT_SAVF_DST_DAY_OF_WK_Pos    8                                              /**< (RTC_DAYLT_SAVF) This field matches the Day of Week Register bits[2:0]. Position */
#define RTC_DAYLT_SAVF_DST_DAY_OF_WK_Msk    (_U_(0x7) << RTC_DAYLT_SAVF_DST_DAY_OF_WK_Pos)  /**< (RTC_DAYLT_SAVF) This field matches the Day of Week Register bits[2:0]. Mask */
#define RTC_DAYLT_SAVF_DST_DAY_OF_WK(value) (RTC_DAYLT_SAVF_DST_DAY_OF_WK_Msk & ((value) << RTC_DAYLT_SAVF_DST_DAY_OF_WK_Pos))
#define RTC_DAYLT_SAVF_DST_WK_Pos           16                                             /**< (RTC_DAYLT_SAVF) 5=Last week of month, 4 =Fourth week of month, 3=Third week of month, 2=Second week of month, 1=First week of month Position */
#define RTC_DAYLT_SAVF_DST_WK_Msk           (_U_(0x7) << RTC_DAYLT_SAVF_DST_WK_Pos)        /**< (RTC_DAYLT_SAVF) 5=Last week of month, 4 =Fourth week of month, 3=Third week of month, 2=Second week of month, 1=First week of month Mask */
#define RTC_DAYLT_SAVF_DST_WK(value)        (RTC_DAYLT_SAVF_DST_WK_Msk & ((value) << RTC_DAYLT_SAVF_DST_WK_Pos))
#define RTC_DAYLT_SAVF_DST_HR_Pos           24                                             /**< (RTC_DAYLT_SAVF) This field holds the matching value for bits[6:0] of the Hours register. The written value will be interpreted according      to the 24/12 Hour mode and DM mode settings at the time of writing. Position */
#define RTC_DAYLT_SAVF_DST_HR_Msk           (_U_(0x7F) << RTC_DAYLT_SAVF_DST_HR_Pos)       /**< (RTC_DAYLT_SAVF) This field holds the matching value for bits[6:0] of the Hours register. The written value will be interpreted according      to the 24/12 Hour mode and DM mode settings at the time of writing. Mask */
#define RTC_DAYLT_SAVF_DST_HR(value)        (RTC_DAYLT_SAVF_DST_HR_Msk & ((value) << RTC_DAYLT_SAVF_DST_HR_Pos))
#define RTC_DAYLT_SAVF_DST_AM_PM_Pos        31                                             /**< (RTC_DAYLT_SAVF) This bit selects AM vs. PM, to match bit[7] of the Hours Register if 12-Hour mode is selected in Register B at the time      of writing. Position */
#define RTC_DAYLT_SAVF_DST_AM_PM_Msk        (_U_(0x1) << RTC_DAYLT_SAVF_DST_AM_PM_Pos)     /**< (RTC_DAYLT_SAVF) This bit selects AM vs. PM, to match bit[7] of the Hours Register if 12-Hour mode is selected in Register B at the time      of writing. Mask */
#define RTC_DAYLT_SAVF_DST_AM_PM            RTC_DAYLT_SAVF_DST_AM_PM_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use RTC_DAYLT_SAVF_DST_AM_PM_Msk instead */
#define RTC_DAYLT_SAVF_MASK                 _U_(0xFF0707FF)                                /**< \deprecated (RTC_DAYLT_SAVF) Register MASK  (Use RTC_DAYLT_SAVF_Msk instead)  */
#define RTC_DAYLT_SAVF_Msk                  _U_(0xFF0707FF)                                /**< (RTC_DAYLT_SAVF) Register Mask  */


/* -------- RTC_DAYLT_SAVB : (RTC Offset: 0x1c) (R/W 32) Daylight Savings Backward Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DST_MON:8;                 /**< bit:   0..7  This field matches the Month Register.   */
    uint32_t DST_DAY_OF_WK:3;           /**< bit:  8..10  This field matches the Day of Week Register bits[2:0]. */
    uint32_t :5;                        /**< bit: 11..15  Reserved */
    uint32_t DST_WK:3;                  /**< bit: 16..18  5=Last week of month, 4 =Fourth week of month, 3=Third week of month, 2=Second week of month, 1=First week of month */
    uint32_t :5;                        /**< bit: 19..23  Reserved */
    uint32_t DST_HR:7;                  /**< bit: 24..30  This field holds the matching value for bits[6:0] of the Hours register. The written value will be interpreted according      to the 24/12 Hour mode and DM mode settings at the time of writing. */
    uint32_t DST_AM_PM:1;               /**< bit:     31  This bit selects AM vs. PM, to match bit[7] of the Hours Register if 12-Hour mode is selected in Register B at the time      of writing. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} RTC_DAYLT_SAVB_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTC_DAYLT_SAVB_OFFSET               (0x1C)                                        /**<  (RTC_DAYLT_SAVB) Daylight Savings Backward Register  Offset */
#define RTC_DAYLT_SAVB_RESETVALUE           _U_(0x00)                                     /**<  (RTC_DAYLT_SAVB) Daylight Savings Backward Register  Reset Value */

#define RTC_DAYLT_SAVB_DST_MON_Pos          0                                              /**< (RTC_DAYLT_SAVB) This field matches the Month Register. Position */
#define RTC_DAYLT_SAVB_DST_MON_Msk          (_U_(0xFF) << RTC_DAYLT_SAVB_DST_MON_Pos)      /**< (RTC_DAYLT_SAVB) This field matches the Month Register. Mask */
#define RTC_DAYLT_SAVB_DST_MON(value)       (RTC_DAYLT_SAVB_DST_MON_Msk & ((value) << RTC_DAYLT_SAVB_DST_MON_Pos))
#define RTC_DAYLT_SAVB_DST_DAY_OF_WK_Pos    8                                              /**< (RTC_DAYLT_SAVB) This field matches the Day of Week Register bits[2:0]. Position */
#define RTC_DAYLT_SAVB_DST_DAY_OF_WK_Msk    (_U_(0x7) << RTC_DAYLT_SAVB_DST_DAY_OF_WK_Pos)  /**< (RTC_DAYLT_SAVB) This field matches the Day of Week Register bits[2:0]. Mask */
#define RTC_DAYLT_SAVB_DST_DAY_OF_WK(value) (RTC_DAYLT_SAVB_DST_DAY_OF_WK_Msk & ((value) << RTC_DAYLT_SAVB_DST_DAY_OF_WK_Pos))
#define RTC_DAYLT_SAVB_DST_WK_Pos           16                                             /**< (RTC_DAYLT_SAVB) 5=Last week of month, 4 =Fourth week of month, 3=Third week of month, 2=Second week of month, 1=First week of month Position */
#define RTC_DAYLT_SAVB_DST_WK_Msk           (_U_(0x7) << RTC_DAYLT_SAVB_DST_WK_Pos)        /**< (RTC_DAYLT_SAVB) 5=Last week of month, 4 =Fourth week of month, 3=Third week of month, 2=Second week of month, 1=First week of month Mask */
#define RTC_DAYLT_SAVB_DST_WK(value)        (RTC_DAYLT_SAVB_DST_WK_Msk & ((value) << RTC_DAYLT_SAVB_DST_WK_Pos))
#define RTC_DAYLT_SAVB_DST_HR_Pos           24                                             /**< (RTC_DAYLT_SAVB) This field holds the matching value for bits[6:0] of the Hours register. The written value will be interpreted according      to the 24/12 Hour mode and DM mode settings at the time of writing. Position */
#define RTC_DAYLT_SAVB_DST_HR_Msk           (_U_(0x7F) << RTC_DAYLT_SAVB_DST_HR_Pos)       /**< (RTC_DAYLT_SAVB) This field holds the matching value for bits[6:0] of the Hours register. The written value will be interpreted according      to the 24/12 Hour mode and DM mode settings at the time of writing. Mask */
#define RTC_DAYLT_SAVB_DST_HR(value)        (RTC_DAYLT_SAVB_DST_HR_Msk & ((value) << RTC_DAYLT_SAVB_DST_HR_Pos))
#define RTC_DAYLT_SAVB_DST_AM_PM_Pos        31                                             /**< (RTC_DAYLT_SAVB) This bit selects AM vs. PM, to match bit[7] of the Hours Register if 12-Hour mode is selected in Register B at the time      of writing. Position */
#define RTC_DAYLT_SAVB_DST_AM_PM_Msk        (_U_(0x1) << RTC_DAYLT_SAVB_DST_AM_PM_Pos)     /**< (RTC_DAYLT_SAVB) This bit selects AM vs. PM, to match bit[7] of the Hours Register if 12-Hour mode is selected in Register B at the time      of writing. Mask */
#define RTC_DAYLT_SAVB_DST_AM_PM            RTC_DAYLT_SAVB_DST_AM_PM_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use RTC_DAYLT_SAVB_DST_AM_PM_Msk instead */
#define RTC_DAYLT_SAVB_MASK                 _U_(0xFF0707FF)                                /**< \deprecated (RTC_DAYLT_SAVB) Register MASK  (Use RTC_DAYLT_SAVB_Msk instead)  */
#define RTC_DAYLT_SAVB_Msk                  _U_(0xFF0707FF)                                /**< (RTC_DAYLT_SAVB) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief RTC hardware registers */
typedef struct {  /* This is the set of registers that are automatically counted by hardware every 1 second while the block is enabled. */
  RwReg8  SEC;            /**< (RTC Offset: 0x00) Seconds Register */
  RwReg8  SEC_ALARM;      /**< (RTC Offset: 0x01) Seconds Alarm Register */
  RwReg8  MIN;            /**< (RTC Offset: 0x02) Minutes Register */
  RwReg8  MIN_ALARM;      /**< (RTC Offset: 0x03) Minutes Alarm Register */
  RwReg8  HR;             /**< (RTC Offset: 0x04) Hours Register */
  RwReg8  HR_ALARM;       /**< (RTC Offset: 0x05) Hours Alarm Register */
  RwReg8  DAY_OF_WK;      /**< (RTC Offset: 0x06) Day of Week Register */
  RwReg8  DAY_OF_MON;     /**< (RTC Offset: 0x07) Day of Month Register */
  RwReg8  MONTH;          /**< (RTC Offset: 0x08) Month Register */
  RwReg8  YEAR;           /**< (RTC Offset: 0x09) Year Register */
  RwReg8  REGA;           /**< (RTC Offset: 0x0A) Register A */
  RwReg8  REGB;           /**< (RTC Offset: 0x0B) Register B */
  RwReg8  REGC;           /**< (RTC Offset: 0x0C) Register C */
  RwReg8  REGD;           /**< (RTC Offset: 0x0D) Register D */
  __I  uint8_t                        Reserved1[2];
  RwReg   CTRL;           /**< (RTC Offset: 0x10) RTC Control Register */
  RwReg   WK_ALARM;       /**< (RTC Offset: 0x14) Week Alarm Register[7:0] - ALARM_DAY_OF_WEEK This register, if written to a value in the range 1- -7, will inhibit the Alarm     interrupt unless this field matches the contents of the Day of Week Register also. */
  RwReg   DAYLT_SAVF;     /**< (RTC Offset: 0x18) Daylight Savings Forward Register */
  RwReg   DAYLT_SAVB;     /**< (RTC Offset: 0x1C) Daylight Savings Backward Register */
} Rtc;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief RTC hardware registers */
typedef struct {  /* This is the set of registers that are automatically counted by hardware every 1 second while the block is enabled. */
  __IO RTC_SEC_Type                   SEC;            /**< Offset: 0x00 (R/W   8) Seconds Register */
  __IO RTC_SEC_ALARM_Type             SEC_ALARM;      /**< Offset: 0x01 (R/W   8) Seconds Alarm Register */
  __IO RTC_MIN_Type                   MIN;            /**< Offset: 0x02 (R/W   8) Minutes Register */
  __IO RTC_MIN_ALARM_Type             MIN_ALARM;      /**< Offset: 0x03 (R/W   8) Minutes Alarm Register */
  __IO RTC_HR_Type                    HR;             /**< Offset: 0x04 (R/W   8) Hours Register */
  __IO RTC_HR_ALARM_Type              HR_ALARM;       /**< Offset: 0x05 (R/W   8) Hours Alarm Register */
  __IO RTC_DAY_OF_WK_Type             DAY_OF_WK;      /**< Offset: 0x06 (R/W   8) Day of Week Register */
  __IO RTC_DAY_OF_MON_Type            DAY_OF_MON;     /**< Offset: 0x07 (R/W   8) Day of Month Register */
  __IO RTC_MONTH_Type                 MONTH;          /**< Offset: 0x08 (R/W   8) Month Register */
  __IO RTC_YEAR_Type                  YEAR;           /**< Offset: 0x09 (R/W   8) Year Register */
  __IO RTC_REGA_Type                  REGA;           /**< Offset: 0x0A (R/W   8) Register A */
  __IO RTC_REGB_Type                  REGB;           /**< Offset: 0x0B (R/W   8) Register B */
  __IO RTC_REGC_Type                  REGC;           /**< Offset: 0x0C (R/W   8) Register C */
  __IO RTC_REGD_Type                  REGD;           /**< Offset: 0x0D (R/W   8) Register D */
  __I  uint8_t                        Reserved1[2];
  __IO RTC_CTRL_Type                  CTRL;           /**< Offset: 0x10 (R/W  32) RTC Control Register */
  __IO RTC_WK_ALARM_Type              WK_ALARM;       /**< Offset: 0x14 (R/W  32) Week Alarm Register[7:0] - ALARM_DAY_OF_WEEK This register, if written to a value in the range 1- -7, will inhibit the Alarm     interrupt unless this field matches the contents of the Day of Week Register also. */
  __IO RTC_DAYLT_SAVF_Type            DAYLT_SAVF;     /**< Offset: 0x18 (R/W  32) Daylight Savings Forward Register */
  __IO RTC_DAYLT_SAVB_Type            DAYLT_SAVB;     /**< Offset: 0x1C (R/W  32) Daylight Savings Backward Register */
} Rtc;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of This is the set of registers that are automatically counted by hardware every 1 second while the block is enabled. */

#endif /* _MEC155x_RTC_COMPONENT_H_ */
