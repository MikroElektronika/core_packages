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

/* file generated from device description version 2024-01-19T11:10:00Z */
#ifndef _MEC155x_VBAT_COMPONENT_H_
#define _MEC155x_VBAT_COMPONENT_H_
#define _MEC155x_VBAT_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC155x_VBAT The VBAT Register Bank block is a block implemented for miscellaneous battery-backed registers.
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
    uint8_t  SOFT:1;                    /**< bit:      2  This bit is set to '1b' if a was triggered by an assertion of the SOFT_SYS_RESET bit in the System Reset Register.      This bit is cleared to '0b' when written with a '1b'; writes of a '0b' have no effect. (R/WC) */
    uint8_t  TEST:1;                    /**< bit:      3  Test                                     */
    uint8_t  RSTI:1;                    /**< bit:      4  This bit is set to '1b' if a RESET_SYS was triggered by a low signal on the RESETI# input pin. This bit is      cleared to '0b' when written with a '1b'; writes of a '0b' have no effect. (R/WC) */
    uint8_t  WDT_EVT:1;                 /**< bit:      5  This bit is set to '1b' if a RESET_SYS was triggered by a Watchdog Timer event. This bit is cleared to '0b' when      written with a '1b'; writes of a '0b' have no effect. (R/WC) */
    uint8_t  SYS_RSTREQ:1;              /**< bit:      6  This bit is set to '1b' if a RESET_SYS was triggered by an ARM SYSRESETREQ event. This bit is cleared to '0b' when      written with a '1b'; writes of a '0b' have no effect. (R/WC) */
    uint8_t  VBAT_RST:1;                /**< bit:      7  The VBAT RST bit is set to '1' by hardware when a RESET_VBAT is detected. This is the register default value.      To clear VBAT RST EC firmware must write a '1' to this bit; writing a '0' to VBAT RST has no affect.(R/WC) */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} VBAT_PFRS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define VBAT_PFRS_OFFSET                    (0x00)                                        /**<  (VBAT_PFRS) The Power-Fail and Reset Status Register collects and retains the VBAT RST and WDT event status when VCC1 is unpowered.  Offset */
#define VBAT_PFRS_RESETVALUE                _U_(0x80)                                     /**<  (VBAT_PFRS) The Power-Fail and Reset Status Register collects and retains the VBAT RST and WDT event status when VCC1 is unpowered.  Reset Value */

#define VBAT_PFRS_SOFT_Pos                  2                                              /**< (VBAT_PFRS) This bit is set to '1b' if a was triggered by an assertion of the SOFT_SYS_RESET bit in the System Reset Register.      This bit is cleared to '0b' when written with a '1b'; writes of a '0b' have no effect. (R/WC) Position */
#define VBAT_PFRS_SOFT_Msk                  (_U_(0x1) << VBAT_PFRS_SOFT_Pos)               /**< (VBAT_PFRS) This bit is set to '1b' if a was triggered by an assertion of the SOFT_SYS_RESET bit in the System Reset Register.      This bit is cleared to '0b' when written with a '1b'; writes of a '0b' have no effect. (R/WC) Mask */
#define VBAT_PFRS_SOFT                      VBAT_PFRS_SOFT_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_PFRS_SOFT_Msk instead */
#define VBAT_PFRS_TEST_Pos                  3                                              /**< (VBAT_PFRS) Test Position */
#define VBAT_PFRS_TEST_Msk                  (_U_(0x1) << VBAT_PFRS_TEST_Pos)               /**< (VBAT_PFRS) Test Mask */
#define VBAT_PFRS_TEST                      VBAT_PFRS_TEST_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_PFRS_TEST_Msk instead */
#define VBAT_PFRS_RSTI_Pos                  4                                              /**< (VBAT_PFRS) This bit is set to '1b' if a RESET_SYS was triggered by a low signal on the RESETI# input pin. This bit is      cleared to '0b' when written with a '1b'; writes of a '0b' have no effect. (R/WC) Position */
#define VBAT_PFRS_RSTI_Msk                  (_U_(0x1) << VBAT_PFRS_RSTI_Pos)               /**< (VBAT_PFRS) This bit is set to '1b' if a RESET_SYS was triggered by a low signal on the RESETI# input pin. This bit is      cleared to '0b' when written with a '1b'; writes of a '0b' have no effect. (R/WC) Mask */
#define VBAT_PFRS_RSTI                      VBAT_PFRS_RSTI_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_PFRS_RSTI_Msk instead */
#define VBAT_PFRS_WDT_EVT_Pos               5                                              /**< (VBAT_PFRS) This bit is set to '1b' if a RESET_SYS was triggered by a Watchdog Timer event. This bit is cleared to '0b' when      written with a '1b'; writes of a '0b' have no effect. (R/WC) Position */
#define VBAT_PFRS_WDT_EVT_Msk               (_U_(0x1) << VBAT_PFRS_WDT_EVT_Pos)            /**< (VBAT_PFRS) This bit is set to '1b' if a RESET_SYS was triggered by a Watchdog Timer event. This bit is cleared to '0b' when      written with a '1b'; writes of a '0b' have no effect. (R/WC) Mask */
#define VBAT_PFRS_WDT_EVT                   VBAT_PFRS_WDT_EVT_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_PFRS_WDT_EVT_Msk instead */
#define VBAT_PFRS_SYS_RSTREQ_Pos            6                                              /**< (VBAT_PFRS) This bit is set to '1b' if a RESET_SYS was triggered by an ARM SYSRESETREQ event. This bit is cleared to '0b' when      written with a '1b'; writes of a '0b' have no effect. (R/WC) Position */
#define VBAT_PFRS_SYS_RSTREQ_Msk            (_U_(0x1) << VBAT_PFRS_SYS_RSTREQ_Pos)         /**< (VBAT_PFRS) This bit is set to '1b' if a RESET_SYS was triggered by an ARM SYSRESETREQ event. This bit is cleared to '0b' when      written with a '1b'; writes of a '0b' have no effect. (R/WC) Mask */
#define VBAT_PFRS_SYS_RSTREQ                VBAT_PFRS_SYS_RSTREQ_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_PFRS_SYS_RSTREQ_Msk instead */
#define VBAT_PFRS_VBAT_RST_Pos              7                                              /**< (VBAT_PFRS) The VBAT RST bit is set to '1' by hardware when a RESET_VBAT is detected. This is the register default value.      To clear VBAT RST EC firmware must write a '1' to this bit; writing a '0' to VBAT RST has no affect.(R/WC) Position */
#define VBAT_PFRS_VBAT_RST_Msk              (_U_(0x1) << VBAT_PFRS_VBAT_RST_Pos)           /**< (VBAT_PFRS) The VBAT RST bit is set to '1' by hardware when a RESET_VBAT is detected. This is the register default value.      To clear VBAT RST EC firmware must write a '1' to this bit; writing a '0' to VBAT RST has no affect.(R/WC) Mask */
#define VBAT_PFRS_VBAT_RST                  VBAT_PFRS_VBAT_RST_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_PFRS_VBAT_RST_Msk instead */
#define VBAT_PFRS_MASK                      _U_(0xFC)                                      /**< \deprecated (VBAT_PFRS) Register MASK  (Use VBAT_PFRS_Msk instead)  */
#define VBAT_PFRS_Msk                       _U_(0xFC)                                      /**< (VBAT_PFRS) Register Mask  */


/* -------- VBAT_CLK_EN : (VBAT Offset: 0x08) (R/W 32) 32KHz Clock Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :8;                        /**< bit:   0..7  Reserved */
    uint32_t XTAL_EN:1;                 /**< bit:      8  XTAL Enable Enables/Starts the XTAL clock operation. */
    uint32_t XOSEL:1;                   /**< bit:      9  This bit selects between a single-ended clock source for the crystal oscillator or an external parallel crystal.                1= the Crystal Oscillator is driven by a single-ended 32KHz clock source connected to the XTAL2 pin.                 0= the Crystal Oscillator requires a 32KHz parallel resonant crystal connected between the XTAL1 and XTAL2 pins (default). */
    uint32_t XSTRTP_DIS:1;              /**< bit:     10  XTAL Startup Disable When enabled the XTAL, in Dual-Ended Mode, will enter a low power mode. */
    uint32_t XTAL_CTRL:2;               /**< bit: 11..12  XTAL Gain Control 0 = Original Gain. 1 or 2=Gain reduced. 3= Gain is smallest. */
    uint32_t :3;                        /**< bit: 13..15  Reserved */
    uint32_t PRPHL_32KHZ_CLK:2;         /**< bit: 16..17  MUX Select for the source of the 32kHz Peripheral Clock. */
    uint32_t ICLK_SPRS:1;               /**< bit:     18  When enabled the Internal 32kHz VBAT clock source is suppressed (disabled) when VTR goes down. */
    uint32_t :13;                       /**< bit: 19..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} VBAT_CLK_EN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define VBAT_CLK_EN_OFFSET                  (0x08)                                        /**<  (VBAT_CLK_EN) 32KHz Clock Enable Register  Offset */
#define VBAT_CLK_EN_RESETVALUE              _U_(0x00)                                     /**<  (VBAT_CLK_EN) 32KHz Clock Enable Register  Reset Value */

#define VBAT_CLK_EN_XTAL_EN_Pos             8                                              /**< (VBAT_CLK_EN) XTAL Enable Enables/Starts the XTAL clock operation. Position */
#define VBAT_CLK_EN_XTAL_EN_Msk             (_U_(0x1) << VBAT_CLK_EN_XTAL_EN_Pos)          /**< (VBAT_CLK_EN) XTAL Enable Enables/Starts the XTAL clock operation. Mask */
#define VBAT_CLK_EN_XTAL_EN                 VBAT_CLK_EN_XTAL_EN_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_CLK_EN_XTAL_EN_Msk instead */
#define VBAT_CLK_EN_XOSEL_Pos               9                                              /**< (VBAT_CLK_EN) This bit selects between a single-ended clock source for the crystal oscillator or an external parallel crystal.                1= the Crystal Oscillator is driven by a single-ended 32KHz clock source connected to the XTAL2 pin.                 0= the Crystal Oscillator requires a 32KHz parallel resonant crystal connected between the XTAL1 and XTAL2 pins (default). Position */
#define VBAT_CLK_EN_XOSEL_Msk               (_U_(0x1) << VBAT_CLK_EN_XOSEL_Pos)            /**< (VBAT_CLK_EN) This bit selects between a single-ended clock source for the crystal oscillator or an external parallel crystal.                1= the Crystal Oscillator is driven by a single-ended 32KHz clock source connected to the XTAL2 pin.                 0= the Crystal Oscillator requires a 32KHz parallel resonant crystal connected between the XTAL1 and XTAL2 pins (default). Mask */
#define VBAT_CLK_EN_XOSEL                   VBAT_CLK_EN_XOSEL_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_CLK_EN_XOSEL_Msk instead */
#define VBAT_CLK_EN_XSTRTP_DIS_Pos          10                                             /**< (VBAT_CLK_EN) XTAL Startup Disable When enabled the XTAL, in Dual-Ended Mode, will enter a low power mode. Position */
#define VBAT_CLK_EN_XSTRTP_DIS_Msk          (_U_(0x1) << VBAT_CLK_EN_XSTRTP_DIS_Pos)       /**< (VBAT_CLK_EN) XTAL Startup Disable When enabled the XTAL, in Dual-Ended Mode, will enter a low power mode. Mask */
#define VBAT_CLK_EN_XSTRTP_DIS              VBAT_CLK_EN_XSTRTP_DIS_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_CLK_EN_XSTRTP_DIS_Msk instead */
#define VBAT_CLK_EN_XTAL_CTRL_Pos           11                                             /**< (VBAT_CLK_EN) XTAL Gain Control 0 = Original Gain. 1 or 2=Gain reduced. 3= Gain is smallest. Position */
#define VBAT_CLK_EN_XTAL_CTRL_Msk           (_U_(0x3) << VBAT_CLK_EN_XTAL_CTRL_Pos)        /**< (VBAT_CLK_EN) XTAL Gain Control 0 = Original Gain. 1 or 2=Gain reduced. 3= Gain is smallest. Mask */
#define VBAT_CLK_EN_XTAL_CTRL(value)        (VBAT_CLK_EN_XTAL_CTRL_Msk & ((value) << VBAT_CLK_EN_XTAL_CTRL_Pos))
#define VBAT_CLK_EN_PRPHL_32KHZ_CLK_Pos     16                                             /**< (VBAT_CLK_EN) MUX Select for the source of the 32kHz Peripheral Clock. Position */
#define VBAT_CLK_EN_PRPHL_32KHZ_CLK_Msk     (_U_(0x3) << VBAT_CLK_EN_PRPHL_32KHZ_CLK_Pos)  /**< (VBAT_CLK_EN) MUX Select for the source of the 32kHz Peripheral Clock. Mask */
#define VBAT_CLK_EN_PRPHL_32KHZ_CLK(value)  (VBAT_CLK_EN_PRPHL_32KHZ_CLK_Msk & ((value) << VBAT_CLK_EN_PRPHL_32KHZ_CLK_Pos))
#define   VBAT_CLK_EN_PRPHL_32KHZ_CLK_INTERNAL_SILICON_OSC_Val _U_(0x0)                                       /**< (VBAT_CLK_EN) Internal Silicon Oscillator  */
#define   VBAT_CLK_EN_PRPHL_32KHZ_CLK_XTAL_Val _U_(0x1)                                       /**< (VBAT_CLK_EN) XTAL  */
#define   VBAT_CLK_EN_PRPHL_32KHZ_CLK_VTR_PIN_32KHz_IN_Val _U_(0x2)                                       /**< (VBAT_CLK_EN) VTR Pin 32KHZ In  */
#define   VBAT_CLK_EN_PRPHL_32KHZ_CLK_VTR_32KHz_IN_VBAT_XTAL_Val _U_(0x3)                                       /**< (VBAT_CLK_EN) VTR Pin 32KHZ In; VBAT XTAL  */
#define VBAT_CLK_EN_PRPHL_32KHZ_CLK_INTERNAL_SILICON_OSC (VBAT_CLK_EN_PRPHL_32KHZ_CLK_INTERNAL_SILICON_OSC_Val << VBAT_CLK_EN_PRPHL_32KHZ_CLK_Pos)  /**< (VBAT_CLK_EN) Internal Silicon Oscillator Position  */
#define VBAT_CLK_EN_PRPHL_32KHZ_CLK_XTAL    (VBAT_CLK_EN_PRPHL_32KHZ_CLK_XTAL_Val << VBAT_CLK_EN_PRPHL_32KHZ_CLK_Pos)  /**< (VBAT_CLK_EN) XTAL Position  */
#define VBAT_CLK_EN_PRPHL_32KHZ_CLK_VTR_PIN_32KHz_IN (VBAT_CLK_EN_PRPHL_32KHZ_CLK_VTR_PIN_32KHz_IN_Val << VBAT_CLK_EN_PRPHL_32KHZ_CLK_Pos)  /**< (VBAT_CLK_EN) VTR Pin 32KHZ In Position  */
#define VBAT_CLK_EN_PRPHL_32KHZ_CLK_VTR_32KHz_IN_VBAT_XTAL (VBAT_CLK_EN_PRPHL_32KHZ_CLK_VTR_32KHz_IN_VBAT_XTAL_Val << VBAT_CLK_EN_PRPHL_32KHZ_CLK_Pos)  /**< (VBAT_CLK_EN) VTR Pin 32KHZ In; VBAT XTAL Position  */
#define VBAT_CLK_EN_ICLK_SPRS_Pos           18                                             /**< (VBAT_CLK_EN) When enabled the Internal 32kHz VBAT clock source is suppressed (disabled) when VTR goes down. Position */
#define VBAT_CLK_EN_ICLK_SPRS_Msk           (_U_(0x1) << VBAT_CLK_EN_ICLK_SPRS_Pos)        /**< (VBAT_CLK_EN) When enabled the Internal 32kHz VBAT clock source is suppressed (disabled) when VTR goes down. Mask */
#define VBAT_CLK_EN_ICLK_SPRS               VBAT_CLK_EN_ICLK_SPRS_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use VBAT_CLK_EN_ICLK_SPRS_Msk instead */
#define VBAT_CLK_EN_MASK                    _U_(0x71F00)                                   /**< \deprecated (VBAT_CLK_EN) Register MASK  (Use VBAT_CLK_EN_Msk instead)  */
#define VBAT_CLK_EN_Msk                     _U_(0x71F00)                                   /**< (VBAT_CLK_EN) Register Mask  */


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
    uint32_t CNTR:32;                   /**< bit:  0..31  Thirty-two bit read/write register. If software sets this register to an incrementing value, based on an external      non-volatile store, this register may be combined with the Monotonic Counter Register to form a 64-bit monotonic counter. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} VBAT_MCNT_HI_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define VBAT_MCNT_HI_OFFSET                 (0x24)                                        /**<  (VBAT_MCNT_HI) COUNTER HIWORD  Offset */
#define VBAT_MCNT_HI_RESETVALUE             _U_(0x00)                                     /**<  (VBAT_MCNT_HI) COUNTER HIWORD  Reset Value */

#define VBAT_MCNT_HI_CNTR_Pos               0                                              /**< (VBAT_MCNT_HI) Thirty-two bit read/write register. If software sets this register to an incrementing value, based on an external      non-volatile store, this register may be combined with the Monotonic Counter Register to form a 64-bit monotonic counter. Position */
#define VBAT_MCNT_HI_CNTR_Msk               (_U_(0xFFFFFFFF) << VBAT_MCNT_HI_CNTR_Pos)     /**< (VBAT_MCNT_HI) Thirty-two bit read/write register. If software sets this register to an incrementing value, based on an external      non-volatile store, this register may be combined with the Monotonic Counter Register to form a 64-bit monotonic counter. Mask */
#define VBAT_MCNT_HI_CNTR(value)            (VBAT_MCNT_HI_CNTR_Msk & ((value) << VBAT_MCNT_HI_CNTR_Pos))
#define VBAT_MCNT_HI_MASK                   _U_(0xFFFFFFFF)                                /**< \deprecated (VBAT_MCNT_HI) Register MASK  (Use VBAT_MCNT_HI_Msk instead)  */
#define VBAT_MCNT_HI_Msk                    _U_(0xFFFFFFFF)                                /**< (VBAT_MCNT_HI) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief VBAT hardware registers */
typedef struct {  /* The VBAT Register Bank block is a block implemented for miscellaneous battery-backed registers. */
  RwReg8  PFRS;           /**< (VBAT Offset: 0x00) The Power-Fail and Reset Status Register collects and retains the VBAT RST and WDT event status when VCC1 is unpowered. */
  __I  uint8_t                        Reserved1[7];
  RwReg   CLK_EN;         /**< (VBAT Offset: 0x08) 32KHz Clock Enable Register */
  __I  uint8_t                        Reserved2[20];
  RwReg   MCNT_LO;        /**< (VBAT Offset: 0x20) MONOTONIC COUNTER */
  RwReg   MCNT_HI;        /**< (VBAT Offset: 0x24) COUNTER HIWORD */
} Vbat;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief VBAT hardware registers */
typedef struct {  /* The VBAT Register Bank block is a block implemented for miscellaneous battery-backed registers. */
  __IO VBAT_PFRS_Type                 PFRS;           /**< Offset: 0x00 (R/W   8) The Power-Fail and Reset Status Register collects and retains the VBAT RST and WDT event status when VCC1 is unpowered. */
  __I  uint8_t                        Reserved1[7];
  __IO VBAT_CLK_EN_Type               CLK_EN;         /**< Offset: 0x08 (R/W  32) 32KHz Clock Enable Register */
  __I  uint8_t                        Reserved2[20];
  __IO VBAT_MCNT_LO_Type              MCNT_LO;        /**< Offset: 0x20 (R/W  32) MONOTONIC COUNTER */
  __IO VBAT_MCNT_HI_Type              MCNT_HI;        /**< Offset: 0x24 (R/W  32) COUNTER HIWORD */
} Vbat;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The VBAT Register Bank block is a block implemented for miscellaneous battery-backed registers. */

#endif /* _MEC155x_VBAT_COMPONENT_H_ */
