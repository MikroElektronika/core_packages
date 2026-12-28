/*
 * Component description for VBAT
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
#ifndef _MEC1507_VBAT_COMPONENT_H_
#define _MEC1507_VBAT_COMPONENT_H_
#define _MEC1507_VBAT_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1507_VBAT The VBAT Register Bank block is a block implemented for miscellaneous battery-backed registers
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR VBAT */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define VBAT_94                         /**< (VBAT) Module ID */
#define REV_VBAT 0x10                   /**< (VBAT) Module revision */

/* -------- VBAT_PFRS : (VBAT Offset: 0x00) (R/W 8) The Power-Fail and Reset Status Register collects and retains the VBAT RST and WDT event status when VCC1 is unpowered. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  :2;                        /**< bit:   0..1  Reserved */
    uint8_t  SOFT:1;                    /**< bit:      2  This bit is set to '1b' if a was triggered by an assertion of the SOFT_SYS_RESET bit in the System Reset Register.\n      This bit is cleared to '0b' when written with a '1b'; writes of a '0b' have no effect. (R/WC) */
    uint8_t  TEST:1;                    /**< bit:      3  Test                                     */
    uint8_t  RSTI:1;                    /**< bit:      4  This bit is set to '1b' if a RESET_SYS was triggered by a low signal on the RESETI# input pin. This bit is\n      cleared to '0b' when written with a '1b'; writes of a '0b' have no effect. (R/WC) */
    uint8_t  WDT_EVT:1;                 /**< bit:      5  This bit is set to '1b' if a RESET_SYS was triggered by a Watchdog Timer event. This bit is cleared to '0b' when\n      written with a '1b'; writes of a '0b' have no effect. (R/WC) */
    uint8_t  SYS_RSTREQ:1;              /**< bit:      6  This bit is set to '1b' if a RESET_SYS was triggered by an ARM SYSRESETREQ event. This bit is cleared to '0b' when\n      written with a '1b'; writes of a '0b' have no effect. (R/WC) */
    uint8_t  VBAT_RST:1;                /**< bit:      7  The VBAT RST bit is set to '1' by hardware when a RESET_VBAT is detected. This is the register default value.\n      To clear VBAT RST EC firmware must write a '1' to this bit; writing a '0' to VBAT RST has no affect.(R/WC) */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} VBAT_PFRS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define VBAT_PFRS_OFFSET                    (0x00)                                        /**<  (VBAT_PFRS) The Power-Fail and Reset Status Register collects and retains the VBAT RST and WDT event status when VCC1 is unpowered.  Offset */
#define VBAT_PFRS_RESETVALUE                _U_(0x80)                                     /**<  (VBAT_PFRS) The Power-Fail and Reset Status Register collects and retains the VBAT RST and WDT event status when VCC1 is unpowered.  Reset Value */

#define VBAT_PFRS_SOFT_Pos                  2                                              /**< (VBAT_PFRS) This bit is set to '1b' if a was triggered by an assertion of the SOFT_SYS_RESET bit in the System Reset Register.\n      This bit is cleared to '0b' when written with a '1b'; writes of a '0b' have no effect. (R/WC) Position */
#define VBAT_PFRS_SOFT_Msk                  (_U_(0x1) << VBAT_PFRS_SOFT_Pos)               /**< (VBAT_PFRS) This bit is set to '1b' if a was triggered by an assertion of the SOFT_SYS_RESET bit in the System Reset Register.\n      This bit is cleared to '0b' when written with a '1b'; writes of a '0b' have no effect. (R/WC) Mask */
#define VBAT_PFRS_SOFT                      VBAT_PFRS_SOFT_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_PFRS_SOFT_Msk instead */
#define VBAT_PFRS_TEST_Pos                  3                                              /**< (VBAT_PFRS) Test Position */
#define VBAT_PFRS_TEST_Msk                  (_U_(0x1) << VBAT_PFRS_TEST_Pos)               /**< (VBAT_PFRS) Test Mask */
#define VBAT_PFRS_TEST                      VBAT_PFRS_TEST_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_PFRS_TEST_Msk instead */
#define VBAT_PFRS_RSTI_Pos                  4                                              /**< (VBAT_PFRS) This bit is set to '1b' if a RESET_SYS was triggered by a low signal on the RESETI# input pin. This bit is\n      cleared to '0b' when written with a '1b'; writes of a '0b' have no effect. (R/WC) Position */
#define VBAT_PFRS_RSTI_Msk                  (_U_(0x1) << VBAT_PFRS_RSTI_Pos)               /**< (VBAT_PFRS) This bit is set to '1b' if a RESET_SYS was triggered by a low signal on the RESETI# input pin. This bit is\n      cleared to '0b' when written with a '1b'; writes of a '0b' have no effect. (R/WC) Mask */
#define VBAT_PFRS_RSTI                      VBAT_PFRS_RSTI_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_PFRS_RSTI_Msk instead */
#define VBAT_PFRS_WDT_EVT_Pos               5                                              /**< (VBAT_PFRS) This bit is set to '1b' if a RESET_SYS was triggered by a Watchdog Timer event. This bit is cleared to '0b' when\n      written with a '1b'; writes of a '0b' have no effect. (R/WC) Position */
#define VBAT_PFRS_WDT_EVT_Msk               (_U_(0x1) << VBAT_PFRS_WDT_EVT_Pos)            /**< (VBAT_PFRS) This bit is set to '1b' if a RESET_SYS was triggered by a Watchdog Timer event. This bit is cleared to '0b' when\n      written with a '1b'; writes of a '0b' have no effect. (R/WC) Mask */
#define VBAT_PFRS_WDT_EVT                   VBAT_PFRS_WDT_EVT_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_PFRS_WDT_EVT_Msk instead */
#define VBAT_PFRS_SYS_RSTREQ_Pos            6                                              /**< (VBAT_PFRS) This bit is set to '1b' if a RESET_SYS was triggered by an ARM SYSRESETREQ event. This bit is cleared to '0b' when\n      written with a '1b'; writes of a '0b' have no effect. (R/WC) Position */
#define VBAT_PFRS_SYS_RSTREQ_Msk            (_U_(0x1) << VBAT_PFRS_SYS_RSTREQ_Pos)         /**< (VBAT_PFRS) This bit is set to '1b' if a RESET_SYS was triggered by an ARM SYSRESETREQ event. This bit is cleared to '0b' when\n      written with a '1b'; writes of a '0b' have no effect. (R/WC) Mask */
#define VBAT_PFRS_SYS_RSTREQ                VBAT_PFRS_SYS_RSTREQ_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_PFRS_SYS_RSTREQ_Msk instead */
#define VBAT_PFRS_VBAT_RST_Pos              7                                              /**< (VBAT_PFRS) The VBAT RST bit is set to '1' by hardware when a RESET_VBAT is detected. This is the register default value.\n      To clear VBAT RST EC firmware must write a '1' to this bit; writing a '0' to VBAT RST has no affect.(R/WC) Position */
#define VBAT_PFRS_VBAT_RST_Msk              (_U_(0x1) << VBAT_PFRS_VBAT_RST_Pos)           /**< (VBAT_PFRS) The VBAT RST bit is set to '1' by hardware when a RESET_VBAT is detected. This is the register default value.\n      To clear VBAT RST EC firmware must write a '1' to this bit; writing a '0' to VBAT RST has no affect.(R/WC) Mask */
#define VBAT_PFRS_VBAT_RST                  VBAT_PFRS_VBAT_RST_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_PFRS_VBAT_RST_Msk instead */
#define VBAT_PFRS_MASK                      _U_(0xFC)                                      /**< \deprecated (VBAT_PFRS) Register MASK  (Use VBAT_PFRS_Msk instead)  */
#define VBAT_PFRS_Msk                       _U_(0xFC)                                      /**< (VBAT_PFRS) Register Mask  */


/* -------- VBAT_CLK32_EN : (VBAT Offset: 0x08) (R/W 32) CLOCK ENABLE -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TEST:1;                    /**< bit:      0  This is a test bit and must not be modified. */
    uint32_t EXT_32K:1;                 /**< bit:      1  This bit selects the source for the 32KHz clock domain.\n      1=The 32KHZ_IN VTR-powered pin is used as a source for the 32KHz clock domain. If an activity detector does not detect a\n      clock on the selected source, the always-on 32KHz internal clock source is automatically selected\n      0=The always-on32Khz clock source is used as the source for the 32KHz clock domain. */
    uint32_t C32KHZ_SRC:1;              /**< bit:      2  This field determines the source for the always-on 32KHz internal clock source. If set to '1b', this bit\n      will only take effect if an active clock has been detected on the crystal pins. Once the 32KHz source has been switched,\n      activity detection on the crystal no longer functions. Therefore, if the crystal oscillator uses a single-ended\n      input, once started that input must not stop while this bit is '1b'.\n      1=Crystal Oscillator. The selection between a singled-ended input or a resonant crystal is determined by XOSEL in this register\n      0=Silicon Oscillator. */
    uint32_t XOSEL:1;                   /**< bit:      3  This bit selects between a single-ended clock source for the crystal oscillator or an external parallel crystal.\n                1= the Crystal Oscillator is driven by a single-ended 32KHz clock source connected to the XTAL2 pin. \n                0= the Crystal Oscillator requires a 32KHz parallel resonant crystal connected between the XTAL1 and XTAL2 pins (default). */
    uint32_t :28;                       /**< bit:  4..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} VBAT_CLK32_EN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define VBAT_CLK32_EN_OFFSET                (0x08)                                        /**<  (VBAT_CLK32_EN) CLOCK ENABLE  Offset */
#define VBAT_CLK32_EN_RESETVALUE            _U_(0x00)                                     /**<  (VBAT_CLK32_EN) CLOCK ENABLE  Reset Value */

#define VBAT_CLK32_EN_TEST_Pos              0                                              /**< (VBAT_CLK32_EN) This is a test bit and must not be modified. Position */
#define VBAT_CLK32_EN_TEST_Msk              (_U_(0x1) << VBAT_CLK32_EN_TEST_Pos)           /**< (VBAT_CLK32_EN) This is a test bit and must not be modified. Mask */
#define VBAT_CLK32_EN_TEST                  VBAT_CLK32_EN_TEST_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_CLK32_EN_TEST_Msk instead */
#define VBAT_CLK32_EN_EXT_32K_Pos           1                                              /**< (VBAT_CLK32_EN) This bit selects the source for the 32KHz clock domain.\n      1=The 32KHZ_IN VTR-powered pin is used as a source for the 32KHz clock domain. If an activity detector does not detect a\n      clock on the selected source, the always-on 32KHz internal clock source is automatically selected\n      0=The always-on32Khz clock source is used as the source for the 32KHz clock domain. Position */
#define VBAT_CLK32_EN_EXT_32K_Msk           (_U_(0x1) << VBAT_CLK32_EN_EXT_32K_Pos)        /**< (VBAT_CLK32_EN) This bit selects the source for the 32KHz clock domain.\n      1=The 32KHZ_IN VTR-powered pin is used as a source for the 32KHz clock domain. If an activity detector does not detect a\n      clock on the selected source, the always-on 32KHz internal clock source is automatically selected\n      0=The always-on32Khz clock source is used as the source for the 32KHz clock domain. Mask */
#define VBAT_CLK32_EN_EXT_32K               VBAT_CLK32_EN_EXT_32K_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_CLK32_EN_EXT_32K_Msk instead */
#define VBAT_CLK32_EN_C32KHZ_SRC_Pos        2                                              /**< (VBAT_CLK32_EN) This field determines the source for the always-on 32KHz internal clock source. If set to '1b', this bit\n      will only take effect if an active clock has been detected on the crystal pins. Once the 32KHz source has been switched,\n      activity detection on the crystal no longer functions. Therefore, if the crystal oscillator uses a single-ended\n      input, once started that input must not stop while this bit is '1b'.\n      1=Crystal Oscillator. The selection between a singled-ended input or a resonant crystal is determined by XOSEL in this register\n      0=Silicon Oscillator. Position */
#define VBAT_CLK32_EN_C32KHZ_SRC_Msk        (_U_(0x1) << VBAT_CLK32_EN_C32KHZ_SRC_Pos)     /**< (VBAT_CLK32_EN) This field determines the source for the always-on 32KHz internal clock source. If set to '1b', this bit\n      will only take effect if an active clock has been detected on the crystal pins. Once the 32KHz source has been switched,\n      activity detection on the crystal no longer functions. Therefore, if the crystal oscillator uses a single-ended\n      input, once started that input must not stop while this bit is '1b'.\n      1=Crystal Oscillator. The selection between a singled-ended input or a resonant crystal is determined by XOSEL in this register\n      0=Silicon Oscillator. Mask */
#define VBAT_CLK32_EN_C32KHZ_SRC            VBAT_CLK32_EN_C32KHZ_SRC_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_CLK32_EN_C32KHZ_SRC_Msk instead */
#define VBAT_CLK32_EN_XOSEL_Pos             3                                              /**< (VBAT_CLK32_EN) This bit selects between a single-ended clock source for the crystal oscillator or an external parallel crystal.\n                1= the Crystal Oscillator is driven by a single-ended 32KHz clock source connected to the XTAL2 pin. \n                0= the Crystal Oscillator requires a 32KHz parallel resonant crystal connected between the XTAL1 and XTAL2 pins (default). Position */
#define VBAT_CLK32_EN_XOSEL_Msk             (_U_(0x1) << VBAT_CLK32_EN_XOSEL_Pos)          /**< (VBAT_CLK32_EN) This bit selects between a single-ended clock source for the crystal oscillator or an external parallel crystal.\n                1= the Crystal Oscillator is driven by a single-ended 32KHz clock source connected to the XTAL2 pin. \n                0= the Crystal Oscillator requires a 32KHz parallel resonant crystal connected between the XTAL1 and XTAL2 pins (default). Mask */
#define VBAT_CLK32_EN_XOSEL                 VBAT_CLK32_EN_XOSEL_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_CLK32_EN_XOSEL_Msk instead */
#define VBAT_CLK32_EN_MASK                  _U_(0x0F)                                      /**< \deprecated (VBAT_CLK32_EN) Register MASK  (Use VBAT_CLK32_EN_Msk instead)  */
#define VBAT_CLK32_EN_Msk                   _U_(0x0F)                                      /**< (VBAT_CLK32_EN) Register Mask  */


/* -------- VBAT_SYS_SHDN : (VBAT Offset: 0x0c) (R/W 32) System Shutdown Enable register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DIS:1;                     /**< bit:      0  This bit controls the System Shutdown.\n         0 = Enable System Shutdown (SYS_SHDN#).\n         1 = Disable System Shutdown (SYS_SHDN#).\n */
    uint32_t :31;                       /**< bit:  1..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} VBAT_SYS_SHDN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define VBAT_SYS_SHDN_OFFSET                (0x0C)                                        /**<  (VBAT_SYS_SHDN) System Shutdown Enable register.\n  Offset */
#define VBAT_SYS_SHDN_RESETVALUE            _U_(0x00)                                     /**<  (VBAT_SYS_SHDN) System Shutdown Enable register.\n  Reset Value */

#define VBAT_SYS_SHDN_DIS_Pos               0                                              /**< (VBAT_SYS_SHDN) This bit controls the System Shutdown.\n         0 = Enable System Shutdown (SYS_SHDN#).\n         1 = Disable System Shutdown (SYS_SHDN#).\n Position */
#define VBAT_SYS_SHDN_DIS_Msk               (_U_(0x1) << VBAT_SYS_SHDN_DIS_Pos)            /**< (VBAT_SYS_SHDN) This bit controls the System Shutdown.\n         0 = Enable System Shutdown (SYS_SHDN#).\n         1 = Disable System Shutdown (SYS_SHDN#).\n Mask */
#define VBAT_SYS_SHDN_DIS                   VBAT_SYS_SHDN_DIS_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_SYS_SHDN_DIS_Msk instead */
#define VBAT_SYS_SHDN_MASK                  _U_(0x01)                                      /**< \deprecated (VBAT_SYS_SHDN) Register MASK  (Use VBAT_SYS_SHDN_Msk instead)  */
#define VBAT_SYS_SHDN_Msk                   _U_(0x01)                                      /**< (VBAT_SYS_SHDN) Register Mask  */


/* -------- VBAT_MCNT_LO : (VBAT Offset: 0x20) (R/W 32) MONOTONIC COUNTER -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CNTR:32;                   /**< bit:  0..31  Read-only register that increments by 1 every time it is read. It is reset to 0 on a VBAT Power On Reset. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} VBAT_MCNT_LO_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define VBAT_MCNT_LO_OFFSET                 (0x20)                                        /**<  (VBAT_MCNT_LO) MONOTONIC COUNTER  Offset */
#define VBAT_MCNT_LO_RESETVALUE             _U_(0x00)                                     /**<  (VBAT_MCNT_LO) MONOTONIC COUNTER  Reset Value */

#define VBAT_MCNT_LO_CNTR_Pos               0                                              /**< (VBAT_MCNT_LO) Read-only register that increments by 1 every time it is read. It is reset to 0 on a VBAT Power On Reset. Position */
#define VBAT_MCNT_LO_CNTR_Msk               (_U_(0xFFFFFFFF) << VBAT_MCNT_LO_CNTR_Pos)     /**< (VBAT_MCNT_LO) Read-only register that increments by 1 every time it is read. It is reset to 0 on a VBAT Power On Reset. Mask */
#define VBAT_MCNT_LO_CNTR(value)            (VBAT_MCNT_LO_CNTR_Msk & ((value) << VBAT_MCNT_LO_CNTR_Pos))
#define VBAT_MCNT_LO_MASK                   _U_(0xFFFFFFFF)                                /**< \deprecated (VBAT_MCNT_LO) Register MASK  (Use VBAT_MCNT_LO_Msk instead)  */
#define VBAT_MCNT_LO_Msk                    _U_(0xFFFFFFFF)                                /**< (VBAT_MCNT_LO) Register Mask  */


/* -------- VBAT_MCNT_HI : (VBAT Offset: 0x24) (R/W 32) COUNTER HIWORD -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CNTR:32;                   /**< bit:  0..31  Thirty-two bit read/write register. If software sets this register to an incrementing value, based on an external\n      non-volatile store, this register may be combined with the Monotonic Counter Register to form a 64-bit monotonic counter. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} VBAT_MCNT_HI_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define VBAT_MCNT_HI_OFFSET                 (0x24)                                        /**<  (VBAT_MCNT_HI) COUNTER HIWORD  Offset */
#define VBAT_MCNT_HI_RESETVALUE             _U_(0x00)                                     /**<  (VBAT_MCNT_HI) COUNTER HIWORD  Reset Value */

#define VBAT_MCNT_HI_CNTR_Pos               0                                              /**< (VBAT_MCNT_HI) Thirty-two bit read/write register. If software sets this register to an incrementing value, based on an external\n      non-volatile store, this register may be combined with the Monotonic Counter Register to form a 64-bit monotonic counter. Position */
#define VBAT_MCNT_HI_CNTR_Msk               (_U_(0xFFFFFFFF) << VBAT_MCNT_HI_CNTR_Pos)     /**< (VBAT_MCNT_HI) Thirty-two bit read/write register. If software sets this register to an incrementing value, based on an external\n      non-volatile store, this register may be combined with the Monotonic Counter Register to form a 64-bit monotonic counter. Mask */
#define VBAT_MCNT_HI_CNTR(value)            (VBAT_MCNT_HI_CNTR_Msk & ((value) << VBAT_MCNT_HI_CNTR_Pos))
#define VBAT_MCNT_HI_MASK                   _U_(0xFFFFFFFF)                                /**< \deprecated (VBAT_MCNT_HI) Register MASK  (Use VBAT_MCNT_HI_Msk instead)  */
#define VBAT_MCNT_HI_Msk                    _U_(0xFFFFFFFF)                                /**< (VBAT_MCNT_HI) Register Mask  */


/* -------- VBAT_VWR_BCKP : (VBAT Offset: 0x28) (R/W 32) VWIRE_BACKUP -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t M2S_2H_BCKUP:4;            /**< bit:   0..3  The Boot ROM firmware will copy this field into the SRC3 to SRC0 bits of the Master-to-Slave Virtual Wire Register\n      that corresponds to Virtual Wire Index 2h on a RESET_SYS. If software always saves the state of the Index 2h SRC bits on the falling\n      edge of the SUSWARN# virtual wire, the state of the four SRC bits will be synchronized to the state of the four bits in the core logic. */
    uint32_t M2S_42H_BCKUP:4;           /**< bit:   4..7  The Boot ROM firmware will copy this field into the SRC3 to SRC0 bits of the Master-to-Slave Virtual Wire Register\n      that corresponds to Virtual Wire Index 42h on a RESET_SYS. If software always saves the state of the Index 2h SRC bits on the falling\n      edge of the SUSWARN# virtual wire, the state of the four SRC bits will be synchronized to the state of the four bits in the core logic. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} VBAT_VWR_BCKP_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define VBAT_VWR_BCKP_OFFSET                (0x28)                                        /**<  (VBAT_VWR_BCKP) VWIRE_BACKUP  Offset */
#define VBAT_VWR_BCKP_RESETVALUE            _U_(0x00)                                     /**<  (VBAT_VWR_BCKP) VWIRE_BACKUP  Reset Value */

#define VBAT_VWR_BCKP_M2S_2H_BCKUP_Pos      0                                              /**< (VBAT_VWR_BCKP) The Boot ROM firmware will copy this field into the SRC3 to SRC0 bits of the Master-to-Slave Virtual Wire Register\n      that corresponds to Virtual Wire Index 2h on a RESET_SYS. If software always saves the state of the Index 2h SRC bits on the falling\n      edge of the SUSWARN# virtual wire, the state of the four SRC bits will be synchronized to the state of the four bits in the core logic. Position */
#define VBAT_VWR_BCKP_M2S_2H_BCKUP_Msk      (_U_(0xF) << VBAT_VWR_BCKP_M2S_2H_BCKUP_Pos)   /**< (VBAT_VWR_BCKP) The Boot ROM firmware will copy this field into the SRC3 to SRC0 bits of the Master-to-Slave Virtual Wire Register\n      that corresponds to Virtual Wire Index 2h on a RESET_SYS. If software always saves the state of the Index 2h SRC bits on the falling\n      edge of the SUSWARN# virtual wire, the state of the four SRC bits will be synchronized to the state of the four bits in the core logic. Mask */
#define VBAT_VWR_BCKP_M2S_2H_BCKUP(value)   (VBAT_VWR_BCKP_M2S_2H_BCKUP_Msk & ((value) << VBAT_VWR_BCKP_M2S_2H_BCKUP_Pos))
#define VBAT_VWR_BCKP_M2S_42H_BCKUP_Pos     4                                              /**< (VBAT_VWR_BCKP) The Boot ROM firmware will copy this field into the SRC3 to SRC0 bits of the Master-to-Slave Virtual Wire Register\n      that corresponds to Virtual Wire Index 42h on a RESET_SYS. If software always saves the state of the Index 2h SRC bits on the falling\n      edge of the SUSWARN# virtual wire, the state of the four SRC bits will be synchronized to the state of the four bits in the core logic. Position */
#define VBAT_VWR_BCKP_M2S_42H_BCKUP_Msk     (_U_(0xF) << VBAT_VWR_BCKP_M2S_42H_BCKUP_Pos)  /**< (VBAT_VWR_BCKP) The Boot ROM firmware will copy this field into the SRC3 to SRC0 bits of the Master-to-Slave Virtual Wire Register\n      that corresponds to Virtual Wire Index 42h on a RESET_SYS. If software always saves the state of the Index 2h SRC bits on the falling\n      edge of the SUSWARN# virtual wire, the state of the four SRC bits will be synchronized to the state of the four bits in the core logic. Mask */
#define VBAT_VWR_BCKP_M2S_42H_BCKUP(value)  (VBAT_VWR_BCKP_M2S_42H_BCKUP_Msk & ((value) << VBAT_VWR_BCKP_M2S_42H_BCKUP_Pos))
#define VBAT_VWR_BCKP_MASK                  _U_(0xFF)                                      /**< \deprecated (VBAT_VWR_BCKP) Register MASK  (Use VBAT_VWR_BCKP_Msk instead)  */
#define VBAT_VWR_BCKP_Msk                   _U_(0xFF)                                      /**< (VBAT_VWR_BCKP) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief VBAT hardware registers */
typedef struct {  /* The VBAT Register Bank block is a block implemented for miscellaneous battery-backed registers */
  RwReg8  PFRS;           /**< (VBAT Offset: 0x00) The Power-Fail and Reset Status Register collects and retains the VBAT RST and WDT event status when VCC1 is unpowered. */
  __I  uint8_t                        Reserved1[7];
  RwReg   CLK32_EN;       /**< (VBAT Offset: 0x08) CLOCK ENABLE */
  RwReg   SYS_SHDN;       /**< (VBAT Offset: 0x0C) System Shutdown Enable register.\n */
  __I  uint8_t                        Reserved2[16];
  RwReg   MCNT_LO;        /**< (VBAT Offset: 0x20) MONOTONIC COUNTER */
  RwReg   MCNT_HI;        /**< (VBAT Offset: 0x24) COUNTER HIWORD */
  RwReg   VWR_BCKP;       /**< (VBAT Offset: 0x28) VWIRE_BACKUP */
} Vbat;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief VBAT hardware registers */
typedef struct {  /* The VBAT Register Bank block is a block implemented for miscellaneous battery-backed registers */
  __IO VBAT_PFRS_Type                 PFRS;           /**< Offset: 0x00 (R/W   8) The Power-Fail and Reset Status Register collects and retains the VBAT RST and WDT event status when VCC1 is unpowered. */
  __I  uint8_t                        Reserved1[7];
  __IO VBAT_CLK32_EN_Type             CLK32_EN;       /**< Offset: 0x08 (R/W  32) CLOCK ENABLE */
  __IO VBAT_SYS_SHDN_Type             SYS_SHDN;       /**< Offset: 0x0C (R/W  32) System Shutdown Enable register.\n */
  __I  uint8_t                        Reserved2[16];
  __IO VBAT_MCNT_LO_Type              MCNT_LO;        /**< Offset: 0x20 (R/W  32) MONOTONIC COUNTER */
  __IO VBAT_MCNT_HI_Type              MCNT_HI;        /**< Offset: 0x24 (R/W  32) COUNTER HIWORD */
  __IO VBAT_VWR_BCKP_Type             VWR_BCKP;       /**< Offset: 0x28 (R/W  32) VWIRE_BACKUP */
} Vbat;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The VBAT Register Bank block is a block implemented for miscellaneous battery-backed registers */

#endif /* _MEC1507_VBAT_COMPONENT_H_ */
