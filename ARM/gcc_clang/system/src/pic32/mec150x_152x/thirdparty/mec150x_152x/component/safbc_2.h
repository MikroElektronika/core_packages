/*
 * Component description for SAFBC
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
#ifndef _MEC1515H_D0_NB_SAFBC_COMPONENT_H_
#define _MEC1515H_D0_NB_SAFBC_COMPONENT_H_
#define _MEC1515H_D0_NB_SAFBC_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_SAFBC SAF BRIDGE COMPONENT
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR SAFBC */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define SAFBC_143                        /**< (SAFBC) Module ID */
#define REV_SAFBC 0x10                   /**< (SAFBC) Module revision */

/* -------- SAFBC_START : (SAFBC Offset: 0x00) (R/W 32) This is Start00 register. Unless the Start register is less than or equal to the Limit register,     the associated register set [RR] is Disabled, and has no effect on permissions.     The default state of these registers, in all of the register sets, is this Disabled state. While all     register sets remain Disabled, no Protection Master except Master #0 (PCH HW) will be able to perform     any Flash access anywhere through SAFS operations, and this restriction includes the EC firmware (as     Master #5). -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SAF_PROT:20;               /**< bit:  0..19  This field contains the start address of this Region, in units of 4K bytes. */
    uint32_t :12;                       /**< bit: 20..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_START_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_START_OFFSET                  (0x00)                                        /**<  (SAFBC_START) This is Start00 register. Unless the Start register is less than or equal to the Limit register,     the associated register set [RR] is Disabled, and has no effect on permissions.     The default state of these registers, in all of the register sets, is this Disabled state. While all     register sets remain Disabled, no Protection Master except Master #0 (PCH HW) will be able to perform     any Flash access anywhere through SAFS operations, and this restriction includes the EC firmware (as     Master #5).  Offset */
#define SAFBC_START_RESETVALUE              _U_(0x7FFF)                                   /**<  (SAFBC_START) This is Start00 register. Unless the Start register is less than or equal to the Limit register,     the associated register set [RR] is Disabled, and has no effect on permissions.     The default state of these registers, in all of the register sets, is this Disabled state. While all     register sets remain Disabled, no Protection Master except Master #0 (PCH HW) will be able to perform     any Flash access anywhere through SAFS operations, and this restriction includes the EC firmware (as     Master #5).  Reset Value */

#define SAFBC_START_SAF_PROT_Pos            0                                              /**< (SAFBC_START) This field contains the start address of this Region, in units of 4K bytes. Position */
#define SAFBC_START_SAF_PROT_Msk            (_U_(0xFFFFF) << SAFBC_START_SAF_PROT_Pos)     /**< (SAFBC_START) This field contains the start address of this Region, in units of 4K bytes. Mask */
#define SAFBC_START_SAF_PROT(value)         (SAFBC_START_SAF_PROT_Msk & ((value) << SAFBC_START_SAF_PROT_Pos))
#define SAFBC_START_MASK                    _U_(0xFFFFF)                                   /**< \deprecated (SAFBC_START) Register MASK  (Use SAFBC_START_Msk instead)  */
#define SAFBC_START_Msk                     _U_(0xFFFFF)                                   /**< (SAFBC_START) Register Mask  */


/* -------- SAFBC_LIMIT : (SAFBC Offset: 0x04) (R/W 32) This is Limit00 register. Unless the Start register is less than or equal to the Limit register,     the associated register set [RR] is Disabled, and has no effect on permissions.     The default state of these registers, in all of the register sets, is this Disabled state. While all     register sets remain Disabled, no Protection Master except Master #0 (PCH HW) will be able to perform     any Flash access anywhere through SAFS operations, and this restriction includes the EC firmware (as     Master #5). -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SAF_PROT:20;               /**< bit:  0..19  This field contains the limit address of this Region, in units of 4K bytes. The entire 4K         block identified is within the Region: that is, the final byte address is determined by appending         FFFh to this field. */
    uint32_t :12;                       /**< bit: 20..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_LIMIT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_LIMIT_OFFSET                  (0x04)                                        /**<  (SAFBC_LIMIT) This is Limit00 register. Unless the Start register is less than or equal to the Limit register,     the associated register set [RR] is Disabled, and has no effect on permissions.     The default state of these registers, in all of the register sets, is this Disabled state. While all     register sets remain Disabled, no Protection Master except Master #0 (PCH HW) will be able to perform     any Flash access anywhere through SAFS operations, and this restriction includes the EC firmware (as     Master #5).  Offset */
#define SAFBC_LIMIT_RESETVALUE              _U_(0x00)                                     /**<  (SAFBC_LIMIT) This is Limit00 register. Unless the Start register is less than or equal to the Limit register,     the associated register set [RR] is Disabled, and has no effect on permissions.     The default state of these registers, in all of the register sets, is this Disabled state. While all     register sets remain Disabled, no Protection Master except Master #0 (PCH HW) will be able to perform     any Flash access anywhere through SAFS operations, and this restriction includes the EC firmware (as     Master #5).  Reset Value */

#define SAFBC_LIMIT_SAF_PROT_Pos            0                                              /**< (SAFBC_LIMIT) This field contains the limit address of this Region, in units of 4K bytes. The entire 4K         block identified is within the Region: that is, the final byte address is determined by appending         FFFh to this field. Position */
#define SAFBC_LIMIT_SAF_PROT_Msk            (_U_(0xFFFFF) << SAFBC_LIMIT_SAF_PROT_Pos)     /**< (SAFBC_LIMIT) This field contains the limit address of this Region, in units of 4K bytes. The entire 4K         block identified is within the Region: that is, the final byte address is determined by appending         FFFh to this field. Mask */
#define SAFBC_LIMIT_SAF_PROT(value)         (SAFBC_LIMIT_SAF_PROT_Msk & ((value) << SAFBC_LIMIT_SAF_PROT_Pos))
#define SAFBC_LIMIT_MASK                    _U_(0xFFFFF)                                   /**< \deprecated (SAFBC_LIMIT) Register MASK  (Use SAFBC_LIMIT_Msk instead)  */
#define SAFBC_LIMIT_Msk                     _U_(0xFFFFF)                                   /**< (SAFBC_LIMIT) Register Mask  */


/* -------- SAFBC_WRITE : (SAFBC Offset: 0x08) (R/W 32) This is Write00 register. It applies to the region defined by the associated [RR] Start and     Limit registers. Bits at positions [0]--[7] grant Write/Erase permission to Permission Masters     numbered 0--7 respectively. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SAF_PROT_WR0:1;            /**< bit:      0  This bit contains the permission for Write or Erase access by Protection Master 0 to this         Region. It is a read-only '1' placeholder because Protection Master 0 has full access to all         Flash locations.          1=Protection Master 0 may always Write and Erase in this region. */
    uint32_t SAF_PROT_WR1:1;            /**< bit:      1  This bit contains the permission for Write or Erase access by Protection Master 1 to this         Region.          0=Protection Master 1 may not Write or Erase in this region.         1=Protection Master 1 may Write and Erase in this region. */
    uint32_t SAF_PROT_WR2:1;            /**< bit:      2  This bit contains the permission for Write or Erase access by Protection Master 2 to this         Region.          0=Protection Master 2 may not Write or Erase in this region.         1=Protection Master 2 may Write and Erase in this region. */
    uint32_t SAF_PROT_WR3:1;            /**< bit:      3  This bit contains the permission for Write or Erase access by Protection Master 3 to this         Region.          0=Protection Master 3 may not Write or Erase in this region.         1=Protection Master 3 may Write and Erase in this region. */
    uint32_t SAF_PROT_WR4:1;            /**< bit:      4  This bit contains the permission for Write or Erase access by Protection Master 4 to this         Region.          0=Protection Master 4 may not Write or Erase in this region.         1=Protection Master 4 may Write and Erase in this region. */
    uint32_t SAF_PROT_WR5:1;            /**< bit:      5  This bit contains the permission for Write or Erase access by Protection Master 5 to this         Region.          0=Protection Master 5 may not Write or Erase in this region.         1=Protection Master 5 may Write and Erase in this region. */
    uint32_t SAF_PROT_WR6:1;            /**< bit:      6  This bit contains the permission for Write or Erase access by Protection Master 6 to this         Region.          0=Protection Master 6 may not Write or Erase in this region.         1=Protection Master 6 may Write and Erase in this region. */
    uint32_t SAF_PROT_WR7:1;            /**< bit:      7  This bit contains the permission for Write or Erase access by Protection Master 7 to this         Region.          0=Protection Master 7 may not Write or Erase in this region.         1=Protection Master 7 may Write and Erase in this region. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t SAF_PROT_WR:8;             /**< bit:   0..7  This bit contains the permission for Write or Erase access by Protection Master 7 to this         Region.          x=Protection Master 7 may not Write or Erase in this region.         x=Protection Master 7 may Write and Erase in this region. */
    uint32_t :24;                       /**< bit:  8..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_WRITE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_WRITE_OFFSET                  (0x08)                                        /**<  (SAFBC_WRITE) This is Write00 register. It applies to the region defined by the associated [RR] Start and     Limit registers. Bits at positions [0]--[7] grant Write/Erase permission to Permission Masters     numbered 0--7 respectively.  Offset */
#define SAFBC_WRITE_RESETVALUE              _U_(0x01)                                     /**<  (SAFBC_WRITE) This is Write00 register. It applies to the region defined by the associated [RR] Start and     Limit registers. Bits at positions [0]--[7] grant Write/Erase permission to Permission Masters     numbered 0--7 respectively.  Reset Value */

#define SAFBC_WRITE_SAF_PROT_WR0_Pos        0                                              /**< (SAFBC_WRITE) This bit contains the permission for Write or Erase access by Protection Master 0 to this         Region. It is a read-only '1' placeholder because Protection Master 0 has full access to all         Flash locations.          1=Protection Master 0 may always Write and Erase in this region. Position */
#define SAFBC_WRITE_SAF_PROT_WR0_Msk        (_U_(0x1) << SAFBC_WRITE_SAF_PROT_WR0_Pos)     /**< (SAFBC_WRITE) This bit contains the permission for Write or Erase access by Protection Master 0 to this         Region. It is a read-only '1' placeholder because Protection Master 0 has full access to all         Flash locations.          1=Protection Master 0 may always Write and Erase in this region. Mask */
#define SAFBC_WRITE_SAF_PROT_WR0            SAFBC_WRITE_SAF_PROT_WR0_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_WRITE_SAF_PROT_WR0_Msk instead */
#define SAFBC_WRITE_SAF_PROT_WR1_Pos        1                                              /**< (SAFBC_WRITE) This bit contains the permission for Write or Erase access by Protection Master 1 to this         Region.          0=Protection Master 1 may not Write or Erase in this region.         1=Protection Master 1 may Write and Erase in this region. Position */
#define SAFBC_WRITE_SAF_PROT_WR1_Msk        (_U_(0x1) << SAFBC_WRITE_SAF_PROT_WR1_Pos)     /**< (SAFBC_WRITE) This bit contains the permission for Write or Erase access by Protection Master 1 to this         Region.          0=Protection Master 1 may not Write or Erase in this region.         1=Protection Master 1 may Write and Erase in this region. Mask */
#define SAFBC_WRITE_SAF_PROT_WR1            SAFBC_WRITE_SAF_PROT_WR1_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_WRITE_SAF_PROT_WR1_Msk instead */
#define SAFBC_WRITE_SAF_PROT_WR2_Pos        2                                              /**< (SAFBC_WRITE) This bit contains the permission for Write or Erase access by Protection Master 2 to this         Region.          0=Protection Master 2 may not Write or Erase in this region.         1=Protection Master 2 may Write and Erase in this region. Position */
#define SAFBC_WRITE_SAF_PROT_WR2_Msk        (_U_(0x1) << SAFBC_WRITE_SAF_PROT_WR2_Pos)     /**< (SAFBC_WRITE) This bit contains the permission for Write or Erase access by Protection Master 2 to this         Region.          0=Protection Master 2 may not Write or Erase in this region.         1=Protection Master 2 may Write and Erase in this region. Mask */
#define SAFBC_WRITE_SAF_PROT_WR2            SAFBC_WRITE_SAF_PROT_WR2_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_WRITE_SAF_PROT_WR2_Msk instead */
#define SAFBC_WRITE_SAF_PROT_WR3_Pos        3                                              /**< (SAFBC_WRITE) This bit contains the permission for Write or Erase access by Protection Master 3 to this         Region.          0=Protection Master 3 may not Write or Erase in this region.         1=Protection Master 3 may Write and Erase in this region. Position */
#define SAFBC_WRITE_SAF_PROT_WR3_Msk        (_U_(0x1) << SAFBC_WRITE_SAF_PROT_WR3_Pos)     /**< (SAFBC_WRITE) This bit contains the permission for Write or Erase access by Protection Master 3 to this         Region.          0=Protection Master 3 may not Write or Erase in this region.         1=Protection Master 3 may Write and Erase in this region. Mask */
#define SAFBC_WRITE_SAF_PROT_WR3            SAFBC_WRITE_SAF_PROT_WR3_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_WRITE_SAF_PROT_WR3_Msk instead */
#define SAFBC_WRITE_SAF_PROT_WR4_Pos        4                                              /**< (SAFBC_WRITE) This bit contains the permission for Write or Erase access by Protection Master 4 to this         Region.          0=Protection Master 4 may not Write or Erase in this region.         1=Protection Master 4 may Write and Erase in this region. Position */
#define SAFBC_WRITE_SAF_PROT_WR4_Msk        (_U_(0x1) << SAFBC_WRITE_SAF_PROT_WR4_Pos)     /**< (SAFBC_WRITE) This bit contains the permission for Write or Erase access by Protection Master 4 to this         Region.          0=Protection Master 4 may not Write or Erase in this region.         1=Protection Master 4 may Write and Erase in this region. Mask */
#define SAFBC_WRITE_SAF_PROT_WR4            SAFBC_WRITE_SAF_PROT_WR4_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_WRITE_SAF_PROT_WR4_Msk instead */
#define SAFBC_WRITE_SAF_PROT_WR5_Pos        5                                              /**< (SAFBC_WRITE) This bit contains the permission for Write or Erase access by Protection Master 5 to this         Region.          0=Protection Master 5 may not Write or Erase in this region.         1=Protection Master 5 may Write and Erase in this region. Position */
#define SAFBC_WRITE_SAF_PROT_WR5_Msk        (_U_(0x1) << SAFBC_WRITE_SAF_PROT_WR5_Pos)     /**< (SAFBC_WRITE) This bit contains the permission for Write or Erase access by Protection Master 5 to this         Region.          0=Protection Master 5 may not Write or Erase in this region.         1=Protection Master 5 may Write and Erase in this region. Mask */
#define SAFBC_WRITE_SAF_PROT_WR5            SAFBC_WRITE_SAF_PROT_WR5_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_WRITE_SAF_PROT_WR5_Msk instead */
#define SAFBC_WRITE_SAF_PROT_WR6_Pos        6                                              /**< (SAFBC_WRITE) This bit contains the permission for Write or Erase access by Protection Master 6 to this         Region.          0=Protection Master 6 may not Write or Erase in this region.         1=Protection Master 6 may Write and Erase in this region. Position */
#define SAFBC_WRITE_SAF_PROT_WR6_Msk        (_U_(0x1) << SAFBC_WRITE_SAF_PROT_WR6_Pos)     /**< (SAFBC_WRITE) This bit contains the permission for Write or Erase access by Protection Master 6 to this         Region.          0=Protection Master 6 may not Write or Erase in this region.         1=Protection Master 6 may Write and Erase in this region. Mask */
#define SAFBC_WRITE_SAF_PROT_WR6            SAFBC_WRITE_SAF_PROT_WR6_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_WRITE_SAF_PROT_WR6_Msk instead */
#define SAFBC_WRITE_SAF_PROT_WR7_Pos        7                                              /**< (SAFBC_WRITE) This bit contains the permission for Write or Erase access by Protection Master 7 to this         Region.          0=Protection Master 7 may not Write or Erase in this region.         1=Protection Master 7 may Write and Erase in this region. Position */
#define SAFBC_WRITE_SAF_PROT_WR7_Msk        (_U_(0x1) << SAFBC_WRITE_SAF_PROT_WR7_Pos)     /**< (SAFBC_WRITE) This bit contains the permission for Write or Erase access by Protection Master 7 to this         Region.          0=Protection Master 7 may not Write or Erase in this region.         1=Protection Master 7 may Write and Erase in this region. Mask */
#define SAFBC_WRITE_SAF_PROT_WR7            SAFBC_WRITE_SAF_PROT_WR7_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_WRITE_SAF_PROT_WR7_Msk instead */
#define SAFBC_WRITE_MASK                    _U_(0xFF)                                      /**< \deprecated (SAFBC_WRITE) Register MASK  (Use SAFBC_WRITE_Msk instead)  */
#define SAFBC_WRITE_Msk                     _U_(0xFF)                                      /**< (SAFBC_WRITE) Register Mask  */

#define SAFBC_WRITE_SAF_PROT_WR_Pos         0                                              /**< (SAFBC_WRITE Position) This bit contains the permission for Write or Erase access by Protection Master 7 to this         Region.          x=Protection Master 7 may not Write or Erase in this region.         x=Protection Master 7 may Write and Erase in this region. */
#define SAFBC_WRITE_SAF_PROT_WR_Msk         (_U_(0xFF) << SAFBC_WRITE_SAF_PROT_WR_Pos)     /**< (SAFBC_WRITE Mask) SAF_PROT_WR */
#define SAFBC_WRITE_SAF_PROT_WR(value)      (SAFBC_WRITE_SAF_PROT_WR_Msk & ((value) << SAFBC_WRITE_SAF_PROT_WR_Pos))  

/* -------- SAFBC_READ : (SAFBC Offset: 0x0c) (R/W 32) This is Read00 register. Bits at positions [0]--[7] grant Read permission to Permission     Masters numbered 0--7 respectively. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SAF_PROT_RD0:1;            /**< bit:      0  This bit contains the permission for Read access by Protection Master 0 to this Region.         It is a read-only placeholder because Protection Master 0 has full access to all Flash locations.         1=Protection Master 0 may always Read in this region. */
    uint32_t SAF_PROT_RD1:1;            /**< bit:      1  This bit contains the permission for Read access by Protection Master 1 to this Region.         0=Protection Master 1 may not Read in this region.         1=Protection Master 1 may Read in this region. */
    uint32_t SAF_PROT_RD2:1;            /**< bit:      2  This bit contains the permission for Read access by Protection Master 2 to this Region.         0=Protection Master 2 may not Read in this region.         1=Protection Master 2 may Read in this region. */
    uint32_t SAF_PROT_RD3:1;            /**< bit:      3  This bit contains the permission for Read access by Protection Master 3 to this Region.         0=Protection Master 3 may not Read in this region.         1=Protection Master 3 may Read in this region. */
    uint32_t SAF_PROT_RD4:1;            /**< bit:      4  This bit contains the permission for Read access by Protection Master 4 to this Region.         0=Protection Master 4 may not Read in this region.         1=Protection Master 4 may Read in this region. */
    uint32_t SAF_PROT_RD5:1;            /**< bit:      5  This bit contains the permission for Read access by Protection Master 5 to this Region.         0=Protection Master 5 may not Read in this region.         1=Protection Master 5 may Read in this region. */
    uint32_t SAF_PROT_RD6:1;            /**< bit:      6  This bit contains the permission for Read access by Protection Master 6 to this Region.         0=Protection Master 6 may not Read in this region.         1=Protection Master 6 may Read in this region. */
    uint32_t SAF_PROT_RD7:1;            /**< bit:      7  This bit contains the permission for Read access by Protection Master 7 to this Region.        0=Protection Master 7 may not Read in this region.        1=Protection Master 7 may Read in this region. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t SAF_PROT_RD:8;             /**< bit:   0..7  This bit contains the permission for Read access by Protection Master 7 to this Region.        x=Protection Master 7 may not Read in this region.        x=Protection Master 7 may Read in this region. */
    uint32_t :24;                       /**< bit:  8..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_READ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_READ_OFFSET                   (0x0C)                                        /**<  (SAFBC_READ) This is Read00 register. Bits at positions [0]--[7] grant Read permission to Permission     Masters numbered 0--7 respectively.  Offset */
#define SAFBC_READ_RESETVALUE               _U_(0x01)                                     /**<  (SAFBC_READ) This is Read00 register. Bits at positions [0]--[7] grant Read permission to Permission     Masters numbered 0--7 respectively.  Reset Value */

#define SAFBC_READ_SAF_PROT_RD0_Pos         0                                              /**< (SAFBC_READ) This bit contains the permission for Read access by Protection Master 0 to this Region.         It is a read-only placeholder because Protection Master 0 has full access to all Flash locations.         1=Protection Master 0 may always Read in this region. Position */
#define SAFBC_READ_SAF_PROT_RD0_Msk         (_U_(0x1) << SAFBC_READ_SAF_PROT_RD0_Pos)      /**< (SAFBC_READ) This bit contains the permission for Read access by Protection Master 0 to this Region.         It is a read-only placeholder because Protection Master 0 has full access to all Flash locations.         1=Protection Master 0 may always Read in this region. Mask */
#define SAFBC_READ_SAF_PROT_RD0             SAFBC_READ_SAF_PROT_RD0_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_READ_SAF_PROT_RD0_Msk instead */
#define SAFBC_READ_SAF_PROT_RD1_Pos         1                                              /**< (SAFBC_READ) This bit contains the permission for Read access by Protection Master 1 to this Region.         0=Protection Master 1 may not Read in this region.         1=Protection Master 1 may Read in this region. Position */
#define SAFBC_READ_SAF_PROT_RD1_Msk         (_U_(0x1) << SAFBC_READ_SAF_PROT_RD1_Pos)      /**< (SAFBC_READ) This bit contains the permission for Read access by Protection Master 1 to this Region.         0=Protection Master 1 may not Read in this region.         1=Protection Master 1 may Read in this region. Mask */
#define SAFBC_READ_SAF_PROT_RD1             SAFBC_READ_SAF_PROT_RD1_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_READ_SAF_PROT_RD1_Msk instead */
#define SAFBC_READ_SAF_PROT_RD2_Pos         2                                              /**< (SAFBC_READ) This bit contains the permission for Read access by Protection Master 2 to this Region.         0=Protection Master 2 may not Read in this region.         1=Protection Master 2 may Read in this region. Position */
#define SAFBC_READ_SAF_PROT_RD2_Msk         (_U_(0x1) << SAFBC_READ_SAF_PROT_RD2_Pos)      /**< (SAFBC_READ) This bit contains the permission for Read access by Protection Master 2 to this Region.         0=Protection Master 2 may not Read in this region.         1=Protection Master 2 may Read in this region. Mask */
#define SAFBC_READ_SAF_PROT_RD2             SAFBC_READ_SAF_PROT_RD2_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_READ_SAF_PROT_RD2_Msk instead */
#define SAFBC_READ_SAF_PROT_RD3_Pos         3                                              /**< (SAFBC_READ) This bit contains the permission for Read access by Protection Master 3 to this Region.         0=Protection Master 3 may not Read in this region.         1=Protection Master 3 may Read in this region. Position */
#define SAFBC_READ_SAF_PROT_RD3_Msk         (_U_(0x1) << SAFBC_READ_SAF_PROT_RD3_Pos)      /**< (SAFBC_READ) This bit contains the permission for Read access by Protection Master 3 to this Region.         0=Protection Master 3 may not Read in this region.         1=Protection Master 3 may Read in this region. Mask */
#define SAFBC_READ_SAF_PROT_RD3             SAFBC_READ_SAF_PROT_RD3_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_READ_SAF_PROT_RD3_Msk instead */
#define SAFBC_READ_SAF_PROT_RD4_Pos         4                                              /**< (SAFBC_READ) This bit contains the permission for Read access by Protection Master 4 to this Region.         0=Protection Master 4 may not Read in this region.         1=Protection Master 4 may Read in this region. Position */
#define SAFBC_READ_SAF_PROT_RD4_Msk         (_U_(0x1) << SAFBC_READ_SAF_PROT_RD4_Pos)      /**< (SAFBC_READ) This bit contains the permission for Read access by Protection Master 4 to this Region.         0=Protection Master 4 may not Read in this region.         1=Protection Master 4 may Read in this region. Mask */
#define SAFBC_READ_SAF_PROT_RD4             SAFBC_READ_SAF_PROT_RD4_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_READ_SAF_PROT_RD4_Msk instead */
#define SAFBC_READ_SAF_PROT_RD5_Pos         5                                              /**< (SAFBC_READ) This bit contains the permission for Read access by Protection Master 5 to this Region.         0=Protection Master 5 may not Read in this region.         1=Protection Master 5 may Read in this region. Position */
#define SAFBC_READ_SAF_PROT_RD5_Msk         (_U_(0x1) << SAFBC_READ_SAF_PROT_RD5_Pos)      /**< (SAFBC_READ) This bit contains the permission for Read access by Protection Master 5 to this Region.         0=Protection Master 5 may not Read in this region.         1=Protection Master 5 may Read in this region. Mask */
#define SAFBC_READ_SAF_PROT_RD5             SAFBC_READ_SAF_PROT_RD5_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_READ_SAF_PROT_RD5_Msk instead */
#define SAFBC_READ_SAF_PROT_RD6_Pos         6                                              /**< (SAFBC_READ) This bit contains the permission for Read access by Protection Master 6 to this Region.         0=Protection Master 6 may not Read in this region.         1=Protection Master 6 may Read in this region. Position */
#define SAFBC_READ_SAF_PROT_RD6_Msk         (_U_(0x1) << SAFBC_READ_SAF_PROT_RD6_Pos)      /**< (SAFBC_READ) This bit contains the permission for Read access by Protection Master 6 to this Region.         0=Protection Master 6 may not Read in this region.         1=Protection Master 6 may Read in this region. Mask */
#define SAFBC_READ_SAF_PROT_RD6             SAFBC_READ_SAF_PROT_RD6_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_READ_SAF_PROT_RD6_Msk instead */
#define SAFBC_READ_SAF_PROT_RD7_Pos         7                                              /**< (SAFBC_READ) This bit contains the permission for Read access by Protection Master 7 to this Region.        0=Protection Master 7 may not Read in this region.        1=Protection Master 7 may Read in this region. Position */
#define SAFBC_READ_SAF_PROT_RD7_Msk         (_U_(0x1) << SAFBC_READ_SAF_PROT_RD7_Pos)      /**< (SAFBC_READ) This bit contains the permission for Read access by Protection Master 7 to this Region.        0=Protection Master 7 may not Read in this region.        1=Protection Master 7 may Read in this region. Mask */
#define SAFBC_READ_SAF_PROT_RD7             SAFBC_READ_SAF_PROT_RD7_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_READ_SAF_PROT_RD7_Msk instead */
#define SAFBC_READ_MASK                     _U_(0xFF)                                      /**< \deprecated (SAFBC_READ) Register MASK  (Use SAFBC_READ_Msk instead)  */
#define SAFBC_READ_Msk                      _U_(0xFF)                                      /**< (SAFBC_READ) Register Mask  */

#define SAFBC_READ_SAF_PROT_RD_Pos          0                                              /**< (SAFBC_READ Position) This bit contains the permission for Read access by Protection Master 7 to this Region.        x=Protection Master 7 may not Read in this region.        x=Protection Master 7 may Read in this region. */
#define SAFBC_READ_SAF_PROT_RD_Msk          (_U_(0xFF) << SAFBC_READ_SAF_PROT_RD_Pos)      /**< (SAFBC_READ Mask) SAF_PROT_RD */
#define SAFBC_READ_SAF_PROT_RD(value)       (SAFBC_READ_SAF_PROT_RD_Msk & ((value) << SAFBC_READ_SAF_PROT_RD_Pos))  

/* -------- SAFBC_ECP_CMD : (SAFBC Offset: 0x18) (R/W 32) This register defines the command type and length of transfers requested by EC firmware -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t EC_PUT_CMD:8;              /**< bit:   0..7  This field must contain the value 0Ah; that is, the eSPI command                       PUT_FLASH_NP. */
    uint32_t EC_CTYPE_CMD:8;            /**< bit:  8..15  This field encodes the operation requested:                       00h = Read                       01h = Write (Page Program)                       02h = Erase                       Other encodings are undefined */
    uint32_t :8;                        /**< bit: 16..23  Reserved */
    uint32_t EC_LEN:8;                  /**< bit: 24..31  This field contains the Length field for all requests.                       Read or Write: The length in bytes of the data transfer, to or from                       the SRAM buffer. Must be in the range 1 -- 64 (01h -- 40h).                       Erase: Must encode an eSPI-defined Erase Block Size:                       00h = 4K                       01h = 32K                       02h = 64K                       Other encodings are undefined. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_ECP_CMD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_ECP_CMD_OFFSET                (0x18)                                        /**<  (SAFBC_ECP_CMD) This register defines the command type and length of transfers requested by EC firmware  Offset */
#define SAFBC_ECP_CMD_RESETVALUE            _U_(0x00)                                     /**<  (SAFBC_ECP_CMD) This register defines the command type and length of transfers requested by EC firmware  Reset Value */

#define SAFBC_ECP_CMD_EC_PUT_CMD_Pos        0                                              /**< (SAFBC_ECP_CMD) This field must contain the value 0Ah; that is, the eSPI command                       PUT_FLASH_NP. Position */
#define SAFBC_ECP_CMD_EC_PUT_CMD_Msk        (_U_(0xFF) << SAFBC_ECP_CMD_EC_PUT_CMD_Pos)    /**< (SAFBC_ECP_CMD) This field must contain the value 0Ah; that is, the eSPI command                       PUT_FLASH_NP. Mask */
#define SAFBC_ECP_CMD_EC_PUT_CMD(value)     (SAFBC_ECP_CMD_EC_PUT_CMD_Msk & ((value) << SAFBC_ECP_CMD_EC_PUT_CMD_Pos))
#define SAFBC_ECP_CMD_EC_CTYPE_CMD_Pos      8                                              /**< (SAFBC_ECP_CMD) This field encodes the operation requested:                       00h = Read                       01h = Write (Page Program)                       02h = Erase                       Other encodings are undefined Position */
#define SAFBC_ECP_CMD_EC_CTYPE_CMD_Msk      (_U_(0xFF) << SAFBC_ECP_CMD_EC_CTYPE_CMD_Pos)  /**< (SAFBC_ECP_CMD) This field encodes the operation requested:                       00h = Read                       01h = Write (Page Program)                       02h = Erase                       Other encodings are undefined Mask */
#define SAFBC_ECP_CMD_EC_CTYPE_CMD(value)   (SAFBC_ECP_CMD_EC_CTYPE_CMD_Msk & ((value) << SAFBC_ECP_CMD_EC_CTYPE_CMD_Pos))
#define SAFBC_ECP_CMD_EC_LEN_Pos            24                                             /**< (SAFBC_ECP_CMD) This field contains the Length field for all requests.                       Read or Write: The length in bytes of the data transfer, to or from                       the SRAM buffer. Must be in the range 1 -- 64 (01h -- 40h).                       Erase: Must encode an eSPI-defined Erase Block Size:                       00h = 4K                       01h = 32K                       02h = 64K                       Other encodings are undefined. Position */
#define SAFBC_ECP_CMD_EC_LEN_Msk            (_U_(0xFF) << SAFBC_ECP_CMD_EC_LEN_Pos)        /**< (SAFBC_ECP_CMD) This field contains the Length field for all requests.                       Read or Write: The length in bytes of the data transfer, to or from                       the SRAM buffer. Must be in the range 1 -- 64 (01h -- 40h).                       Erase: Must encode an eSPI-defined Erase Block Size:                       00h = 4K                       01h = 32K                       02h = 64K                       Other encodings are undefined. Mask */
#define SAFBC_ECP_CMD_EC_LEN(value)         (SAFBC_ECP_CMD_EC_LEN_Msk & ((value) << SAFBC_ECP_CMD_EC_LEN_Pos))
#define SAFBC_ECP_CMD_MASK                  _U_(0xFF00FFFF)                                /**< \deprecated (SAFBC_ECP_CMD) Register MASK  (Use SAFBC_ECP_CMD_Msk instead)  */
#define SAFBC_ECP_CMD_Msk                   _U_(0xFF00FFFF)                                /**< (SAFBC_ECP_CMD) Register Mask  */


/* -------- SAFBC_ECP_FLASH_ADDR : (SAFBC Offset: 0x1c) (R/W 32) This register hold the Flash Space address to be accessed by the current command from EC firmware. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ADDR:32;                   /**< bit:  0..31  FLASH_ADDR: This field holds the Flash address to be accessed. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_ECP_FLASH_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_ECP_FLASH_ADDR_OFFSET         (0x1C)                                        /**<  (SAFBC_ECP_FLASH_ADDR) This register hold the Flash Space address to be accessed by the current command from EC firmware.  Offset */
#define SAFBC_ECP_FLASH_ADDR_RESETVALUE     _U_(0x00)                                     /**<  (SAFBC_ECP_FLASH_ADDR) This register hold the Flash Space address to be accessed by the current command from EC firmware.  Reset Value */

#define SAFBC_ECP_FLASH_ADDR_ADDR_Pos       0                                              /**< (SAFBC_ECP_FLASH_ADDR) FLASH_ADDR: This field holds the Flash address to be accessed. Position */
#define SAFBC_ECP_FLASH_ADDR_ADDR_Msk       (_U_(0xFFFFFFFF) << SAFBC_ECP_FLASH_ADDR_ADDR_Pos)  /**< (SAFBC_ECP_FLASH_ADDR) FLASH_ADDR: This field holds the Flash address to be accessed. Mask */
#define SAFBC_ECP_FLASH_ADDR_ADDR(value)    (SAFBC_ECP_FLASH_ADDR_ADDR_Msk & ((value) << SAFBC_ECP_FLASH_ADDR_ADDR_Pos))
#define SAFBC_ECP_FLASH_ADDR_MASK           _U_(0xFFFFFFFF)                                /**< \deprecated (SAFBC_ECP_FLASH_ADDR) Register MASK  (Use SAFBC_ECP_FLASH_ADDR_Msk instead)  */
#define SAFBC_ECP_FLASH_ADDR_Msk            _U_(0xFFFFFFFF)                                /**< (SAFBC_ECP_FLASH_ADDR) Register Mask  */


/* -------- SAFBC_ECP_START : (SAFBC Offset: 0x20) (R/W 32) This register contains the Start control for a Flash access requested in the rest of the EC    Portal registers. It triggers the requested transfer. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t START:1;                   /**< bit:      0  This bit is written with '1' to start a new request, but always appears                   '0' when being read. Writing '1' to this bit immediately sets the                   EC_BUSY bit to '1' as an acknowledgement that the request is being serviced.                   Writing '1' to the START bit again, while the EC_BUSY bit is                   already '1' will do nothing except to set the START_OVERFLOW                   error status bit to '1' and the request already in service will complete                   normally except for the START_OVERFLOW=1 status indication. */
    uint32_t :31;                       /**< bit:  1..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_ECP_START_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_ECP_START_OFFSET              (0x20)                                        /**<  (SAFBC_ECP_START) This register contains the Start control for a Flash access requested in the rest of the EC    Portal registers. It triggers the requested transfer.  Offset */
#define SAFBC_ECP_START_RESETVALUE          _U_(0x00)                                     /**<  (SAFBC_ECP_START) This register contains the Start control for a Flash access requested in the rest of the EC    Portal registers. It triggers the requested transfer.  Reset Value */

#define SAFBC_ECP_START_START_Pos           0                                              /**< (SAFBC_ECP_START) This bit is written with '1' to start a new request, but always appears                   '0' when being read. Writing '1' to this bit immediately sets the                   EC_BUSY bit to '1' as an acknowledgement that the request is being serviced.                   Writing '1' to the START bit again, while the EC_BUSY bit is                   already '1' will do nothing except to set the START_OVERFLOW                   error status bit to '1' and the request already in service will complete                   normally except for the START_OVERFLOW=1 status indication. Position */
#define SAFBC_ECP_START_START_Msk           (_U_(0x1) << SAFBC_ECP_START_START_Pos)        /**< (SAFBC_ECP_START) This bit is written with '1' to start a new request, but always appears                   '0' when being read. Writing '1' to this bit immediately sets the                   EC_BUSY bit to '1' as an acknowledgement that the request is being serviced.                   Writing '1' to the START bit again, while the EC_BUSY bit is                   already '1' will do nothing except to set the START_OVERFLOW                   error status bit to '1' and the request already in service will complete                   normally except for the START_OVERFLOW=1 status indication. Mask */
#define SAFBC_ECP_START_START               SAFBC_ECP_START_START_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ECP_START_START_Msk instead */
#define SAFBC_ECP_START_MASK                _U_(0x01)                                      /**< \deprecated (SAFBC_ECP_START) Register MASK  (Use SAFBC_ECP_START_Msk instead)  */
#define SAFBC_ECP_START_Msk                 _U_(0x01)                                      /**< (SAFBC_ECP_START) Register Mask  */


/* -------- SAFBC_ECP_BUF_ADDR : (SAFBC Offset: 0x24) (R/W 32) This register holds a location in the EC's own address space that is to be used as     the SRAM buffer for an EC Flash access. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :2;                        /**< bit:   0..1  Reserved */
    uint32_t ADR:30;                    /**< bit:  2..31  This field holds bits [31:2] of the SRAM buffer address.                   Bits[1:0] of the address are fixed at 00. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_ECP_BUF_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_ECP_BUF_ADDR_OFFSET           (0x24)                                        /**<  (SAFBC_ECP_BUF_ADDR) This register holds a location in the EC's own address space that is to be used as     the SRAM buffer for an EC Flash access.  Offset */
#define SAFBC_ECP_BUF_ADDR_RESETVALUE       _U_(0x00)                                     /**<  (SAFBC_ECP_BUF_ADDR) This register holds a location in the EC's own address space that is to be used as     the SRAM buffer for an EC Flash access.  Reset Value */

#define SAFBC_ECP_BUF_ADDR_ADR_Pos          2                                              /**< (SAFBC_ECP_BUF_ADDR) This field holds bits [31:2] of the SRAM buffer address.                   Bits[1:0] of the address are fixed at 00. Position */
#define SAFBC_ECP_BUF_ADDR_ADR_Msk          (_U_(0x3FFFFFFF) << SAFBC_ECP_BUF_ADDR_ADR_Pos)  /**< (SAFBC_ECP_BUF_ADDR) This field holds bits [31:2] of the SRAM buffer address.                   Bits[1:0] of the address are fixed at 00. Mask */
#define SAFBC_ECP_BUF_ADDR_ADR(value)       (SAFBC_ECP_BUF_ADDR_ADR_Msk & ((value) << SAFBC_ECP_BUF_ADDR_ADR_Pos))
#define SAFBC_ECP_BUF_ADDR_MASK             _U_(0xFFFFFFFC)                                /**< \deprecated (SAFBC_ECP_BUF_ADDR) Register MASK  (Use SAFBC_ECP_BUF_ADDR_Msk instead)  */
#define SAFBC_ECP_BUF_ADDR_Msk              _U_(0xFFFFFFFC)                                /**< (SAFBC_ECP_BUF_ADDR) Register Mask  */


/* -------- SAFBC_ECP_STS : (SAFBC Offset: 0x28) (R/W 32) This register holds the DONE status bit, which indicates when a request is completed     by rising to '1'. It may be used as an interrupt trigger for INTR_FLASH. It may be cleared     at any time after it rises, but must be cleared before issuing the next request. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DONE:1;                    /**< bit:      0  This bit is set to '1' by hardware to indicate the end of a requested access by the EC.        It can be enabled to trigger an interrupt when '1'. Writing a '1' clears this bit and the interrupt source.        This is R/WC. */
    uint32_t DONE_TST:1;                /**< bit:      1  This bit is set to '1' by hardware during a requested access by the EC. It has no usage        except for possible diagnostic purposes, but should be cleared (with the rest of this register)         by writing '1' before starting any new access.        This is R/WC. */
    uint32_t TIMEOUT:1;                 /**< bit:      2  This bit indicates that an Erase or Write request from the EC has failed because the Flash        has timed out. This bit is cleared by writing '1' to its position.        This is R/WC. */
    uint32_t OUT_OF_RANGE:1;            /**< bit:      3  This bit indicates that a request from the EC has been rejected because it is beyond the        physical limits of the attached Flash devices, as declared in the Size Limit and Threshold        Registers. This bit is cleared by writing '1' to its position.        This is R/WC. */
    uint32_t ACCESS_VIOLAT:1;           /**< bit:      4  This bit indicates that a request from the EC has been rejected because it violates the        Protection Register settings. This bit is cleared by writing '1' to its position.        This is R/WC. */
    uint32_t BOUND_4K:1;                /**< bit:      5  This bit indicates that a Read request from the EC has been rejected because it has attempted         to cross a 4K Flash address boundary. This bit is cleared by writing '1' to its position.        This is R/WC. */
    uint32_t ERASE_SIZE:1;              /**< bit:      6  This bit indicates that an invalid Erase Block Size has been specified in an Erase request        from the EC. This error is detected by seeing 00h in the specific Erase Size opcode field. This         bit is cleared by writing '1' to its position.        This is R/WC. */
    uint32_t STRT_OVRFLW:1;             /**< bit:      7  This bit indicates that an access was already in progress when a new access was        requested by writing '1' to the START bit. Such a request is ignored except to set this bit.        This bit is cleared by writing '1' to its position.        This is R/WC. */
    uint32_t BAD_REQ:1;                 /**< bit:      8  This bit indicates that an invalid Request code has been specified in the Portal        Command Register at the time the START bit was set to trigger it.        This bit is cleared by writing '1' to its position.         This is R/WC. */
    uint32_t :23;                       /**< bit:  9..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_ECP_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_ECP_STS_OFFSET                (0x28)                                        /**<  (SAFBC_ECP_STS) This register holds the DONE status bit, which indicates when a request is completed     by rising to '1'. It may be used as an interrupt trigger for INTR_FLASH. It may be cleared     at any time after it rises, but must be cleared before issuing the next request.  Offset */
#define SAFBC_ECP_STS_RESETVALUE            _U_(0x00)                                     /**<  (SAFBC_ECP_STS) This register holds the DONE status bit, which indicates when a request is completed     by rising to '1'. It may be used as an interrupt trigger for INTR_FLASH. It may be cleared     at any time after it rises, but must be cleared before issuing the next request.  Reset Value */

#define SAFBC_ECP_STS_DONE_Pos              0                                              /**< (SAFBC_ECP_STS) This bit is set to '1' by hardware to indicate the end of a requested access by the EC.        It can be enabled to trigger an interrupt when '1'. Writing a '1' clears this bit and the interrupt source.        This is R/WC. Position */
#define SAFBC_ECP_STS_DONE_Msk              (_U_(0x1) << SAFBC_ECP_STS_DONE_Pos)           /**< (SAFBC_ECP_STS) This bit is set to '1' by hardware to indicate the end of a requested access by the EC.        It can be enabled to trigger an interrupt when '1'. Writing a '1' clears this bit and the interrupt source.        This is R/WC. Mask */
#define SAFBC_ECP_STS_DONE                  SAFBC_ECP_STS_DONE_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ECP_STS_DONE_Msk instead */
#define SAFBC_ECP_STS_DONE_TST_Pos          1                                              /**< (SAFBC_ECP_STS) This bit is set to '1' by hardware during a requested access by the EC. It has no usage        except for possible diagnostic purposes, but should be cleared (with the rest of this register)         by writing '1' before starting any new access.        This is R/WC. Position */
#define SAFBC_ECP_STS_DONE_TST_Msk          (_U_(0x1) << SAFBC_ECP_STS_DONE_TST_Pos)       /**< (SAFBC_ECP_STS) This bit is set to '1' by hardware during a requested access by the EC. It has no usage        except for possible diagnostic purposes, but should be cleared (with the rest of this register)         by writing '1' before starting any new access.        This is R/WC. Mask */
#define SAFBC_ECP_STS_DONE_TST              SAFBC_ECP_STS_DONE_TST_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ECP_STS_DONE_TST_Msk instead */
#define SAFBC_ECP_STS_TIMEOUT_Pos           2                                              /**< (SAFBC_ECP_STS) This bit indicates that an Erase or Write request from the EC has failed because the Flash        has timed out. This bit is cleared by writing '1' to its position.        This is R/WC. Position */
#define SAFBC_ECP_STS_TIMEOUT_Msk           (_U_(0x1) << SAFBC_ECP_STS_TIMEOUT_Pos)        /**< (SAFBC_ECP_STS) This bit indicates that an Erase or Write request from the EC has failed because the Flash        has timed out. This bit is cleared by writing '1' to its position.        This is R/WC. Mask */
#define SAFBC_ECP_STS_TIMEOUT               SAFBC_ECP_STS_TIMEOUT_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ECP_STS_TIMEOUT_Msk instead */
#define SAFBC_ECP_STS_OUT_OF_RANGE_Pos      3                                              /**< (SAFBC_ECP_STS) This bit indicates that a request from the EC has been rejected because it is beyond the        physical limits of the attached Flash devices, as declared in the Size Limit and Threshold        Registers. This bit is cleared by writing '1' to its position.        This is R/WC. Position */
#define SAFBC_ECP_STS_OUT_OF_RANGE_Msk      (_U_(0x1) << SAFBC_ECP_STS_OUT_OF_RANGE_Pos)   /**< (SAFBC_ECP_STS) This bit indicates that a request from the EC has been rejected because it is beyond the        physical limits of the attached Flash devices, as declared in the Size Limit and Threshold        Registers. This bit is cleared by writing '1' to its position.        This is R/WC. Mask */
#define SAFBC_ECP_STS_OUT_OF_RANGE          SAFBC_ECP_STS_OUT_OF_RANGE_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ECP_STS_OUT_OF_RANGE_Msk instead */
#define SAFBC_ECP_STS_ACCESS_VIOLAT_Pos     4                                              /**< (SAFBC_ECP_STS) This bit indicates that a request from the EC has been rejected because it violates the        Protection Register settings. This bit is cleared by writing '1' to its position.        This is R/WC. Position */
#define SAFBC_ECP_STS_ACCESS_VIOLAT_Msk     (_U_(0x1) << SAFBC_ECP_STS_ACCESS_VIOLAT_Pos)  /**< (SAFBC_ECP_STS) This bit indicates that a request from the EC has been rejected because it violates the        Protection Register settings. This bit is cleared by writing '1' to its position.        This is R/WC. Mask */
#define SAFBC_ECP_STS_ACCESS_VIOLAT         SAFBC_ECP_STS_ACCESS_VIOLAT_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ECP_STS_ACCESS_VIOLAT_Msk instead */
#define SAFBC_ECP_STS_BOUND_4K_Pos          5                                              /**< (SAFBC_ECP_STS) This bit indicates that a Read request from the EC has been rejected because it has attempted         to cross a 4K Flash address boundary. This bit is cleared by writing '1' to its position.        This is R/WC. Position */
#define SAFBC_ECP_STS_BOUND_4K_Msk          (_U_(0x1) << SAFBC_ECP_STS_BOUND_4K_Pos)       /**< (SAFBC_ECP_STS) This bit indicates that a Read request from the EC has been rejected because it has attempted         to cross a 4K Flash address boundary. This bit is cleared by writing '1' to its position.        This is R/WC. Mask */
#define SAFBC_ECP_STS_BOUND_4K              SAFBC_ECP_STS_BOUND_4K_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ECP_STS_BOUND_4K_Msk instead */
#define SAFBC_ECP_STS_ERASE_SIZE_Pos        6                                              /**< (SAFBC_ECP_STS) This bit indicates that an invalid Erase Block Size has been specified in an Erase request        from the EC. This error is detected by seeing 00h in the specific Erase Size opcode field. This         bit is cleared by writing '1' to its position.        This is R/WC. Position */
#define SAFBC_ECP_STS_ERASE_SIZE_Msk        (_U_(0x1) << SAFBC_ECP_STS_ERASE_SIZE_Pos)     /**< (SAFBC_ECP_STS) This bit indicates that an invalid Erase Block Size has been specified in an Erase request        from the EC. This error is detected by seeing 00h in the specific Erase Size opcode field. This         bit is cleared by writing '1' to its position.        This is R/WC. Mask */
#define SAFBC_ECP_STS_ERASE_SIZE            SAFBC_ECP_STS_ERASE_SIZE_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ECP_STS_ERASE_SIZE_Msk instead */
#define SAFBC_ECP_STS_STRT_OVRFLW_Pos       7                                              /**< (SAFBC_ECP_STS) This bit indicates that an access was already in progress when a new access was        requested by writing '1' to the START bit. Such a request is ignored except to set this bit.        This bit is cleared by writing '1' to its position.        This is R/WC. Position */
#define SAFBC_ECP_STS_STRT_OVRFLW_Msk       (_U_(0x1) << SAFBC_ECP_STS_STRT_OVRFLW_Pos)    /**< (SAFBC_ECP_STS) This bit indicates that an access was already in progress when a new access was        requested by writing '1' to the START bit. Such a request is ignored except to set this bit.        This bit is cleared by writing '1' to its position.        This is R/WC. Mask */
#define SAFBC_ECP_STS_STRT_OVRFLW           SAFBC_ECP_STS_STRT_OVRFLW_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ECP_STS_STRT_OVRFLW_Msk instead */
#define SAFBC_ECP_STS_BAD_REQ_Pos           8                                              /**< (SAFBC_ECP_STS) This bit indicates that an invalid Request code has been specified in the Portal        Command Register at the time the START bit was set to trigger it.        This bit is cleared by writing '1' to its position.         This is R/WC. Position */
#define SAFBC_ECP_STS_BAD_REQ_Msk           (_U_(0x1) << SAFBC_ECP_STS_BAD_REQ_Pos)        /**< (SAFBC_ECP_STS) This bit indicates that an invalid Request code has been specified in the Portal        Command Register at the time the START bit was set to trigger it.        This bit is cleared by writing '1' to its position.         This is R/WC. Mask */
#define SAFBC_ECP_STS_BAD_REQ               SAFBC_ECP_STS_BAD_REQ_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ECP_STS_BAD_REQ_Msk instead */
#define SAFBC_ECP_STS_MASK                  _U_(0x1FF)                                     /**< \deprecated (SAFBC_ECP_STS) Register MASK  (Use SAFBC_ECP_STS_Msk instead)  */
#define SAFBC_ECP_STS_Msk                   _U_(0x1FF)                                     /**< (SAFBC_ECP_STS) Register Mask  */


/* -------- SAFBC_ECP_IEN : (SAFBC Offset: 0x2c) (R/W 32) This register contains the one bit DONE_EN in bit position[0]. This bit enables the DONE bit in     the status register to trigger an interrupt. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DONE_EN:1;                 /**< bit:      0  This bit enables interrupts from the DONE bit in the Status register.         1 = Enabled         0 = Disabled */
    uint32_t :31;                       /**< bit:  1..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_ECP_IEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_ECP_IEN_OFFSET                (0x2C)                                        /**<  (SAFBC_ECP_IEN) This register contains the one bit DONE_EN in bit position[0]. This bit enables the DONE bit in     the status register to trigger an interrupt.  Offset */
#define SAFBC_ECP_IEN_RESETVALUE            _U_(0x00)                                     /**<  (SAFBC_ECP_IEN) This register contains the one bit DONE_EN in bit position[0]. This bit enables the DONE bit in     the status register to trigger an interrupt.  Reset Value */

#define SAFBC_ECP_IEN_DONE_EN_Pos           0                                              /**< (SAFBC_ECP_IEN) This bit enables interrupts from the DONE bit in the Status register.         1 = Enabled         0 = Disabled Position */
#define SAFBC_ECP_IEN_DONE_EN_Msk           (_U_(0x1) << SAFBC_ECP_IEN_DONE_EN_Pos)        /**< (SAFBC_ECP_IEN) This bit enables interrupts from the DONE bit in the Status register.         1 = Enabled         0 = Disabled Mask */
#define SAFBC_ECP_IEN_DONE_EN               SAFBC_ECP_IEN_DONE_EN_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ECP_IEN_DONE_EN_Msk instead */
#define SAFBC_ECP_IEN_MASK                  _U_(0x01)                                      /**< \deprecated (SAFBC_ECP_IEN) Register MASK  (Use SAFBC_ECP_IEN_Msk instead)  */
#define SAFBC_ECP_IEN_Msk                   _U_(0x01)                                      /**< (SAFBC_ECP_IEN) Register Mask  */


/* -------- SAFBC_FLASH_SIZE_LIM : (SAFBC Offset: 0x30) (R/W 32) This register declares the address of the final byte of the Flash space implemented in the    physically present Flash device or devices. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LIMIT:32;                  /**< bit:  0..31  This register declares the address of the final byte of the Flash space implemented in the    physically present Flash device or devices. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_FLASH_SIZE_LIM_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_FLASH_SIZE_LIM_OFFSET         (0x30)                                        /**<  (SAFBC_FLASH_SIZE_LIM) This register declares the address of the final byte of the Flash space implemented in the    physically present Flash device or devices.  Offset */
#define SAFBC_FLASH_SIZE_LIM_RESETVALUE     _U_(0x00)                                     /**<  (SAFBC_FLASH_SIZE_LIM) This register declares the address of the final byte of the Flash space implemented in the    physically present Flash device or devices.  Reset Value */

#define SAFBC_FLASH_SIZE_LIM_LIMIT_Pos      0                                              /**< (SAFBC_FLASH_SIZE_LIM) This register declares the address of the final byte of the Flash space implemented in the    physically present Flash device or devices. Position */
#define SAFBC_FLASH_SIZE_LIM_LIMIT_Msk      (_U_(0xFFFFFFFF) << SAFBC_FLASH_SIZE_LIM_LIMIT_Pos)  /**< (SAFBC_FLASH_SIZE_LIM) This register declares the address of the final byte of the Flash space implemented in the    physically present Flash device or devices. Mask */
#define SAFBC_FLASH_SIZE_LIM_LIMIT(value)   (SAFBC_FLASH_SIZE_LIM_LIMIT_Msk & ((value) << SAFBC_FLASH_SIZE_LIM_LIMIT_Pos))
#define SAFBC_FLASH_SIZE_LIM_MASK           _U_(0xFFFFFFFF)                                /**< \deprecated (SAFBC_FLASH_SIZE_LIM) Register MASK  (Use SAFBC_FLASH_SIZE_LIM_Msk instead)  */
#define SAFBC_FLASH_SIZE_LIM_Msk            _U_(0xFFFFFFFF)                                /**< (SAFBC_FLASH_SIZE_LIM) Register Mask  */


/* -------- SAFBC_FLASH_THR : (SAFBC Offset: 0x34) (R/W 32) This register declares whether there are two Flash devices, and if so, where the boundary is     between the devices. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t THRES:32;                  /**< bit:  0..31  The address placed in this register is the address of the first byte of the second Flash         device. If there is only one Flash device, then this register must contain a value greater than         the Size Limit register above. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_FLASH_THR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_FLASH_THR_OFFSET              (0x34)                                        /**<  (SAFBC_FLASH_THR) This register declares whether there are two Flash devices, and if so, where the boundary is     between the devices.  Offset */
#define SAFBC_FLASH_THR_RESETVALUE          _U_(0x00)                                     /**<  (SAFBC_FLASH_THR) This register declares whether there are two Flash devices, and if so, where the boundary is     between the devices.  Reset Value */

#define SAFBC_FLASH_THR_THRES_Pos           0                                              /**< (SAFBC_FLASH_THR) The address placed in this register is the address of the first byte of the second Flash         device. If there is only one Flash device, then this register must contain a value greater than         the Size Limit register above. Position */
#define SAFBC_FLASH_THR_THRES_Msk           (_U_(0xFFFFFFFF) << SAFBC_FLASH_THR_THRES_Pos)  /**< (SAFBC_FLASH_THR) The address placed in this register is the address of the first byte of the second Flash         device. If there is only one Flash device, then this register must contain a value greater than         the Size Limit register above. Mask */
#define SAFBC_FLASH_THR_THRES(value)        (SAFBC_FLASH_THR_THRES_Msk & ((value) << SAFBC_FLASH_THR_THRES_Pos))
#define SAFBC_FLASH_THR_MASK                _U_(0xFFFFFFFF)                                /**< \deprecated (SAFBC_FLASH_THR) Register MASK  (Use SAFBC_FLASH_THR_Msk instead)  */
#define SAFBC_FLASH_THR_Msk                 _U_(0xFFFFFFFF)                                /**< (SAFBC_FLASH_THR) Register Mask  */


/* -------- SAFBC_FLASH_MISC_CFG : (SAFBC Offset: 0x38) (R/W 32) Bits[7:6] (PREFIX) declare the need for some Flash devices (notably Micron) to be given an     explicit command to enter Continuous Mode, as opposed to requiring only Mode bits in the first     Read access. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PREFETCH_OPT_EN:2;         /**< bit:   0..1  Selects optimized data prefetching from the Flash devices to the eSPI Master. This field has no        effect unless the PREFETCH_EN bit is also '1'         00= Prefetched data from Flash is delivered using canonical eSPI methods. (Default)        11= Prefetched data from Flash is delivered using expedited eSPI methods.        01,10= (Reserved) */
    uint32_t :2;                        /**< bit:   2..3  Reserved */
    uint32_t CS0_4BYTE_ADDR_MODE:1;     /**< bit:      4  Declares whether the Flash device on CS0# uses a 32-bit address. Set this bit to '1' if the Flash         device is 32Mbytes (256MBits) or greater. This bit does not cause the Flash device itself to be placed         into 4-byte address mode; that must be done by EC firmware before enabling SAFS operation.         0=Issue 3-byte addresses to the CS0# Flash device.         1=Issue 4-byte addresses to the CS0# Flash device. */
    uint32_t CS1_4BYTE_ADDR_MODE:1;     /**< bit:      5  Declares whether the Flash device on CS1# uses a 32-bit address. Set this bit to '1' if the Flash         device is 32Mbytes (256MBits) or greater. This bit does not cause the Flash device itself to be placed         into 4-byte address mode; that must be done by EC firmware before enabling SAFS operation.         0=Issue 3-byte addresses to the CS1# Flash device.         1=Issue 4-byte addresses to the CS1# Flash device. */
    uint32_t CS0_CONT_PREFIX_EN:1;      /**< bit:      6  Declares whether the Flash device on CS0# requires a prefix command to enter Continuous Mode.         0=No prefix command is required by the Flash device on CS0#.         1=A Prefix command will be issued from the CS0 fields of the SAF Flash Configuration Special Mode Register         to the Flash device on CS0# before entry into Continuous Mode. */
    uint32_t CS1_CONT_PREFIX_EN:1;      /**< bit:      7  Declares whether the Flash device on CS1# (if any) requires a prefix command to enter Continuous Mode.         0=No prefix command is required by the Flash device on CS1#.         1=A Prefix command will be issued from the CS1 fields of the SAF Flash Configuration Special Mode Register         to the Flash device on CS1# before entry into Continuous Mode. */
    uint32_t :4;                        /**< bit:  8..11  Reserved */
    uint32_t SAF_MODE_EN:1;             /**< bit:     12  0=SAFS Mode operation is globally disabled.               1=SAFS Mode operation is globally enabled. The Captive QMSPI Block register set and       the SAF Communication register set also become inaccessible to EC firmware. */
    uint32_t SAF_MODE_LOCK:1;           /**< bit:     13  0=The SAF Bridge register sets are unlocked and available R/W to EC firmware.               1=The SAF Bridge register sets Device Configuration and Device Timing, including this                register, are locked read-only to EC firmware. */
    uint32_t :18;                       /**< bit: 14..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_FLASH_MISC_CFG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_FLASH_MISC_CFG_OFFSET         (0x38)                                        /**<  (SAFBC_FLASH_MISC_CFG) Bits[7:6] (PREFIX) declare the need for some Flash devices (notably Micron) to be given an     explicit command to enter Continuous Mode, as opposed to requiring only Mode bits in the first     Read access.  Offset */
#define SAFBC_FLASH_MISC_CFG_RESETVALUE     _U_(0x00)                                     /**<  (SAFBC_FLASH_MISC_CFG) Bits[7:6] (PREFIX) declare the need for some Flash devices (notably Micron) to be given an     explicit command to enter Continuous Mode, as opposed to requiring only Mode bits in the first     Read access.  Reset Value */

#define SAFBC_FLASH_MISC_CFG_PREFETCH_OPT_EN_Pos 0                                              /**< (SAFBC_FLASH_MISC_CFG) Selects optimized data prefetching from the Flash devices to the eSPI Master. This field has no        effect unless the PREFETCH_EN bit is also '1'         00= Prefetched data from Flash is delivered using canonical eSPI methods. (Default)        11= Prefetched data from Flash is delivered using expedited eSPI methods.        01,10= (Reserved) Position */
#define SAFBC_FLASH_MISC_CFG_PREFETCH_OPT_EN_Msk (_U_(0x3) << SAFBC_FLASH_MISC_CFG_PREFETCH_OPT_EN_Pos)  /**< (SAFBC_FLASH_MISC_CFG) Selects optimized data prefetching from the Flash devices to the eSPI Master. This field has no        effect unless the PREFETCH_EN bit is also '1'         00= Prefetched data from Flash is delivered using canonical eSPI methods. (Default)        11= Prefetched data from Flash is delivered using expedited eSPI methods.        01,10= (Reserved) Mask */
#define SAFBC_FLASH_MISC_CFG_PREFETCH_OPT_EN(value) (SAFBC_FLASH_MISC_CFG_PREFETCH_OPT_EN_Msk & ((value) << SAFBC_FLASH_MISC_CFG_PREFETCH_OPT_EN_Pos))
#define SAFBC_FLASH_MISC_CFG_CS0_4BYTE_ADDR_MODE_Pos 4                                              /**< (SAFBC_FLASH_MISC_CFG) Declares whether the Flash device on CS0# uses a 32-bit address. Set this bit to '1' if the Flash         device is 32Mbytes (256MBits) or greater. This bit does not cause the Flash device itself to be placed         into 4-byte address mode; that must be done by EC firmware before enabling SAFS operation.         0=Issue 3-byte addresses to the CS0# Flash device.         1=Issue 4-byte addresses to the CS0# Flash device. Position */
#define SAFBC_FLASH_MISC_CFG_CS0_4BYTE_ADDR_MODE_Msk (_U_(0x1) << SAFBC_FLASH_MISC_CFG_CS0_4BYTE_ADDR_MODE_Pos)  /**< (SAFBC_FLASH_MISC_CFG) Declares whether the Flash device on CS0# uses a 32-bit address. Set this bit to '1' if the Flash         device is 32Mbytes (256MBits) or greater. This bit does not cause the Flash device itself to be placed         into 4-byte address mode; that must be done by EC firmware before enabling SAFS operation.         0=Issue 3-byte addresses to the CS0# Flash device.         1=Issue 4-byte addresses to the CS0# Flash device. Mask */
#define SAFBC_FLASH_MISC_CFG_CS0_4BYTE_ADDR_MODE SAFBC_FLASH_MISC_CFG_CS0_4BYTE_ADDR_MODE_Msk   /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_FLASH_MISC_CFG_CS0_4BYTE_ADDR_MODE_Msk instead */
#define SAFBC_FLASH_MISC_CFG_CS1_4BYTE_ADDR_MODE_Pos 5                                              /**< (SAFBC_FLASH_MISC_CFG) Declares whether the Flash device on CS1# uses a 32-bit address. Set this bit to '1' if the Flash         device is 32Mbytes (256MBits) or greater. This bit does not cause the Flash device itself to be placed         into 4-byte address mode; that must be done by EC firmware before enabling SAFS operation.         0=Issue 3-byte addresses to the CS1# Flash device.         1=Issue 4-byte addresses to the CS1# Flash device. Position */
#define SAFBC_FLASH_MISC_CFG_CS1_4BYTE_ADDR_MODE_Msk (_U_(0x1) << SAFBC_FLASH_MISC_CFG_CS1_4BYTE_ADDR_MODE_Pos)  /**< (SAFBC_FLASH_MISC_CFG) Declares whether the Flash device on CS1# uses a 32-bit address. Set this bit to '1' if the Flash         device is 32Mbytes (256MBits) or greater. This bit does not cause the Flash device itself to be placed         into 4-byte address mode; that must be done by EC firmware before enabling SAFS operation.         0=Issue 3-byte addresses to the CS1# Flash device.         1=Issue 4-byte addresses to the CS1# Flash device. Mask */
#define SAFBC_FLASH_MISC_CFG_CS1_4BYTE_ADDR_MODE SAFBC_FLASH_MISC_CFG_CS1_4BYTE_ADDR_MODE_Msk   /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_FLASH_MISC_CFG_CS1_4BYTE_ADDR_MODE_Msk instead */
#define SAFBC_FLASH_MISC_CFG_CS0_CONT_PREFIX_EN_Pos 6                                              /**< (SAFBC_FLASH_MISC_CFG) Declares whether the Flash device on CS0# requires a prefix command to enter Continuous Mode.         0=No prefix command is required by the Flash device on CS0#.         1=A Prefix command will be issued from the CS0 fields of the SAF Flash Configuration Special Mode Register         to the Flash device on CS0# before entry into Continuous Mode. Position */
#define SAFBC_FLASH_MISC_CFG_CS0_CONT_PREFIX_EN_Msk (_U_(0x1) << SAFBC_FLASH_MISC_CFG_CS0_CONT_PREFIX_EN_Pos)  /**< (SAFBC_FLASH_MISC_CFG) Declares whether the Flash device on CS0# requires a prefix command to enter Continuous Mode.         0=No prefix command is required by the Flash device on CS0#.         1=A Prefix command will be issued from the CS0 fields of the SAF Flash Configuration Special Mode Register         to the Flash device on CS0# before entry into Continuous Mode. Mask */
#define SAFBC_FLASH_MISC_CFG_CS0_CONT_PREFIX_EN SAFBC_FLASH_MISC_CFG_CS0_CONT_PREFIX_EN_Msk    /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_FLASH_MISC_CFG_CS0_CONT_PREFIX_EN_Msk instead */
#define SAFBC_FLASH_MISC_CFG_CS1_CONT_PREFIX_EN_Pos 7                                              /**< (SAFBC_FLASH_MISC_CFG) Declares whether the Flash device on CS1# (if any) requires a prefix command to enter Continuous Mode.         0=No prefix command is required by the Flash device on CS1#.         1=A Prefix command will be issued from the CS1 fields of the SAF Flash Configuration Special Mode Register         to the Flash device on CS1# before entry into Continuous Mode. Position */
#define SAFBC_FLASH_MISC_CFG_CS1_CONT_PREFIX_EN_Msk (_U_(0x1) << SAFBC_FLASH_MISC_CFG_CS1_CONT_PREFIX_EN_Pos)  /**< (SAFBC_FLASH_MISC_CFG) Declares whether the Flash device on CS1# (if any) requires a prefix command to enter Continuous Mode.         0=No prefix command is required by the Flash device on CS1#.         1=A Prefix command will be issued from the CS1 fields of the SAF Flash Configuration Special Mode Register         to the Flash device on CS1# before entry into Continuous Mode. Mask */
#define SAFBC_FLASH_MISC_CFG_CS1_CONT_PREFIX_EN SAFBC_FLASH_MISC_CFG_CS1_CONT_PREFIX_EN_Msk    /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_FLASH_MISC_CFG_CS1_CONT_PREFIX_EN_Msk instead */
#define SAFBC_FLASH_MISC_CFG_SAF_MODE_EN_Pos 12                                             /**< (SAFBC_FLASH_MISC_CFG) 0=SAFS Mode operation is globally disabled.               1=SAFS Mode operation is globally enabled. The Captive QMSPI Block register set and       the SAF Communication register set also become inaccessible to EC firmware. Position */
#define SAFBC_FLASH_MISC_CFG_SAF_MODE_EN_Msk (_U_(0x1) << SAFBC_FLASH_MISC_CFG_SAF_MODE_EN_Pos)  /**< (SAFBC_FLASH_MISC_CFG) 0=SAFS Mode operation is globally disabled.               1=SAFS Mode operation is globally enabled. The Captive QMSPI Block register set and       the SAF Communication register set also become inaccessible to EC firmware. Mask */
#define SAFBC_FLASH_MISC_CFG_SAF_MODE_EN    SAFBC_FLASH_MISC_CFG_SAF_MODE_EN_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_FLASH_MISC_CFG_SAF_MODE_EN_Msk instead */
#define SAFBC_FLASH_MISC_CFG_SAF_MODE_LOCK_Pos 13                                             /**< (SAFBC_FLASH_MISC_CFG) 0=The SAF Bridge register sets are unlocked and available R/W to EC firmware.               1=The SAF Bridge register sets Device Configuration and Device Timing, including this                register, are locked read-only to EC firmware. Position */
#define SAFBC_FLASH_MISC_CFG_SAF_MODE_LOCK_Msk (_U_(0x1) << SAFBC_FLASH_MISC_CFG_SAF_MODE_LOCK_Pos)  /**< (SAFBC_FLASH_MISC_CFG) 0=The SAF Bridge register sets are unlocked and available R/W to EC firmware.               1=The SAF Bridge register sets Device Configuration and Device Timing, including this                register, are locked read-only to EC firmware. Mask */
#define SAFBC_FLASH_MISC_CFG_SAF_MODE_LOCK  SAFBC_FLASH_MISC_CFG_SAF_MODE_LOCK_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_FLASH_MISC_CFG_SAF_MODE_LOCK_Msk instead */
#define SAFBC_FLASH_MISC_CFG_MASK           _U_(0x30F3)                                    /**< \deprecated (SAFBC_FLASH_MISC_CFG) Register MASK  (Use SAFBC_FLASH_MISC_CFG_Msk instead)  */
#define SAFBC_FLASH_MISC_CFG_Msk            _U_(0x30F3)                                    /**< (SAFBC_FLASH_MISC_CFG) Register Mask  */


/* -------- SAFBC_ESPI_ERRINTR_STAT : (SAFBC Offset: 0x3c) (R/W 32) These bits may be individually enabled to trigger interrupts using the corresponding        Interrupt Enable register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TIMEOUT:1;                 /**< bit:      0  This bit indicates that an Erase or Write request from the Host Chipset has failed               because the Flash has timed out. This bit is cleared by writing '1' to its position.        This is R/WC. */
    uint32_t OUT_OF_RANGE:1;            /**< bit:      1  This bit indicates that a request from the Host Chipset has been rejected because        it is beyond the physical limits of the attached Flash devices. This bit is cleared by        writing '1' to its position.        This is R/WC. */
    uint32_t ACCESS_VIOLAT:1;           /**< bit:      2  This bit indicates that a request from the Host Chipset has been rejected because        it violates the Protection Register settings. This bit is cleared by writing '1' to its        position.        This is R/WC. */
    uint32_t BOUND_4K:1;                /**< bit:      3  This bit indicates that a Read request from the Host Chipset has been rejected        because it has attempted to cross a 4K Flash address boundary. This bit is cleared by        writing '1' to its position.        This is R/WC. */
    uint32_t ERASE_SIZE:1;              /**< bit:      4  This bit indicates that an invalid Erase Block Size has been specified in        an Erase request from the Host Chipset. This bit is cleared by writing '1' to its position.        This is R/WC. */
    uint32_t :27;                       /**< bit:  5..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_ESPI_ERRINTR_STAT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_ESPI_ERRINTR_STAT_OFFSET      (0x3C)                                        /**<  (SAFBC_ESPI_ERRINTR_STAT) These bits may be individually enabled to trigger interrupts using the corresponding        Interrupt Enable register.  Offset */
#define SAFBC_ESPI_ERRINTR_STAT_RESETVALUE  _U_(0x00)                                     /**<  (SAFBC_ESPI_ERRINTR_STAT) These bits may be individually enabled to trigger interrupts using the corresponding        Interrupt Enable register.  Reset Value */

#define SAFBC_ESPI_ERRINTR_STAT_TIMEOUT_Pos 0                                              /**< (SAFBC_ESPI_ERRINTR_STAT) This bit indicates that an Erase or Write request from the Host Chipset has failed               because the Flash has timed out. This bit is cleared by writing '1' to its position.        This is R/WC. Position */
#define SAFBC_ESPI_ERRINTR_STAT_TIMEOUT_Msk (_U_(0x1) << SAFBC_ESPI_ERRINTR_STAT_TIMEOUT_Pos)  /**< (SAFBC_ESPI_ERRINTR_STAT) This bit indicates that an Erase or Write request from the Host Chipset has failed               because the Flash has timed out. This bit is cleared by writing '1' to its position.        This is R/WC. Mask */
#define SAFBC_ESPI_ERRINTR_STAT_TIMEOUT     SAFBC_ESPI_ERRINTR_STAT_TIMEOUT_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ESPI_ERRINTR_STAT_TIMEOUT_Msk instead */
#define SAFBC_ESPI_ERRINTR_STAT_OUT_OF_RANGE_Pos 1                                              /**< (SAFBC_ESPI_ERRINTR_STAT) This bit indicates that a request from the Host Chipset has been rejected because        it is beyond the physical limits of the attached Flash devices. This bit is cleared by        writing '1' to its position.        This is R/WC. Position */
#define SAFBC_ESPI_ERRINTR_STAT_OUT_OF_RANGE_Msk (_U_(0x1) << SAFBC_ESPI_ERRINTR_STAT_OUT_OF_RANGE_Pos)  /**< (SAFBC_ESPI_ERRINTR_STAT) This bit indicates that a request from the Host Chipset has been rejected because        it is beyond the physical limits of the attached Flash devices. This bit is cleared by        writing '1' to its position.        This is R/WC. Mask */
#define SAFBC_ESPI_ERRINTR_STAT_OUT_OF_RANGE SAFBC_ESPI_ERRINTR_STAT_OUT_OF_RANGE_Msk       /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ESPI_ERRINTR_STAT_OUT_OF_RANGE_Msk instead */
#define SAFBC_ESPI_ERRINTR_STAT_ACCESS_VIOLAT_Pos 2                                              /**< (SAFBC_ESPI_ERRINTR_STAT) This bit indicates that a request from the Host Chipset has been rejected because        it violates the Protection Register settings. This bit is cleared by writing '1' to its        position.        This is R/WC. Position */
#define SAFBC_ESPI_ERRINTR_STAT_ACCESS_VIOLAT_Msk (_U_(0x1) << SAFBC_ESPI_ERRINTR_STAT_ACCESS_VIOLAT_Pos)  /**< (SAFBC_ESPI_ERRINTR_STAT) This bit indicates that a request from the Host Chipset has been rejected because        it violates the Protection Register settings. This bit is cleared by writing '1' to its        position.        This is R/WC. Mask */
#define SAFBC_ESPI_ERRINTR_STAT_ACCESS_VIOLAT SAFBC_ESPI_ERRINTR_STAT_ACCESS_VIOLAT_Msk      /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ESPI_ERRINTR_STAT_ACCESS_VIOLAT_Msk instead */
#define SAFBC_ESPI_ERRINTR_STAT_BOUND_4K_Pos 3                                              /**< (SAFBC_ESPI_ERRINTR_STAT) This bit indicates that a Read request from the Host Chipset has been rejected        because it has attempted to cross a 4K Flash address boundary. This bit is cleared by        writing '1' to its position.        This is R/WC. Position */
#define SAFBC_ESPI_ERRINTR_STAT_BOUND_4K_Msk (_U_(0x1) << SAFBC_ESPI_ERRINTR_STAT_BOUND_4K_Pos)  /**< (SAFBC_ESPI_ERRINTR_STAT) This bit indicates that a Read request from the Host Chipset has been rejected        because it has attempted to cross a 4K Flash address boundary. This bit is cleared by        writing '1' to its position.        This is R/WC. Mask */
#define SAFBC_ESPI_ERRINTR_STAT_BOUND_4K    SAFBC_ESPI_ERRINTR_STAT_BOUND_4K_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ESPI_ERRINTR_STAT_BOUND_4K_Msk instead */
#define SAFBC_ESPI_ERRINTR_STAT_ERASE_SIZE_Pos 4                                              /**< (SAFBC_ESPI_ERRINTR_STAT) This bit indicates that an invalid Erase Block Size has been specified in        an Erase request from the Host Chipset. This bit is cleared by writing '1' to its position.        This is R/WC. Position */
#define SAFBC_ESPI_ERRINTR_STAT_ERASE_SIZE_Msk (_U_(0x1) << SAFBC_ESPI_ERRINTR_STAT_ERASE_SIZE_Pos)  /**< (SAFBC_ESPI_ERRINTR_STAT) This bit indicates that an invalid Erase Block Size has been specified in        an Erase request from the Host Chipset. This bit is cleared by writing '1' to its position.        This is R/WC. Mask */
#define SAFBC_ESPI_ERRINTR_STAT_ERASE_SIZE  SAFBC_ESPI_ERRINTR_STAT_ERASE_SIZE_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ESPI_ERRINTR_STAT_ERASE_SIZE_Msk instead */
#define SAFBC_ESPI_ERRINTR_STAT_MASK        _U_(0x1F)                                      /**< \deprecated (SAFBC_ESPI_ERRINTR_STAT) Register MASK  (Use SAFBC_ESPI_ERRINTR_STAT_Msk instead)  */
#define SAFBC_ESPI_ERRINTR_STAT_Msk         _U_(0x1F)                                      /**< (SAFBC_ESPI_ERRINTR_STAT) Register Mask  */


/* -------- SAFBC_ESPI_MON_STS : (SAFBC Offset: 0x40) (R/W 32) These bits individually enable the bits in SAF eSPI Monitor Status Register  to trigger    interrupts to the EC firmware. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TIMEOUT_EN:1;              /**< bit:      0  This bit enables the TIMEOUT status bit as an interrupt. */
    uint32_t OUT_OF_RANGE_EN:1;         /**< bit:      1  This bit enables the OUT_OF_RANGE status bit as an interrupt. */
    uint32_t ACCESS_VIOLAT_EN:1;        /**< bit:      2  This bit enables the ACCESS_VIOLATION status bit as an interrupt. */
    uint32_t BOUND_4K_EN:1;             /**< bit:      3  This bit enables the 4K_BOUNDARY status bit as an interrupt. */
    uint32_t ERASE_SIZE_EN:1;           /**< bit:      4  This bit enables the ERASE_SIZE status bit as an interrupt. */
    uint32_t :27;                       /**< bit:  5..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_ESPI_MON_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_ESPI_MON_STS_OFFSET           (0x40)                                        /**<  (SAFBC_ESPI_MON_STS) These bits individually enable the bits in SAF eSPI Monitor Status Register  to trigger    interrupts to the EC firmware.  Offset */
#define SAFBC_ESPI_MON_STS_RESETVALUE       _U_(0x00)                                     /**<  (SAFBC_ESPI_MON_STS) These bits individually enable the bits in SAF eSPI Monitor Status Register  to trigger    interrupts to the EC firmware.  Reset Value */

#define SAFBC_ESPI_MON_STS_TIMEOUT_EN_Pos   0                                              /**< (SAFBC_ESPI_MON_STS) This bit enables the TIMEOUT status bit as an interrupt. Position */
#define SAFBC_ESPI_MON_STS_TIMEOUT_EN_Msk   (_U_(0x1) << SAFBC_ESPI_MON_STS_TIMEOUT_EN_Pos)  /**< (SAFBC_ESPI_MON_STS) This bit enables the TIMEOUT status bit as an interrupt. Mask */
#define SAFBC_ESPI_MON_STS_TIMEOUT_EN       SAFBC_ESPI_MON_STS_TIMEOUT_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ESPI_MON_STS_TIMEOUT_EN_Msk instead */
#define SAFBC_ESPI_MON_STS_OUT_OF_RANGE_EN_Pos 1                                              /**< (SAFBC_ESPI_MON_STS) This bit enables the OUT_OF_RANGE status bit as an interrupt. Position */
#define SAFBC_ESPI_MON_STS_OUT_OF_RANGE_EN_Msk (_U_(0x1) << SAFBC_ESPI_MON_STS_OUT_OF_RANGE_EN_Pos)  /**< (SAFBC_ESPI_MON_STS) This bit enables the OUT_OF_RANGE status bit as an interrupt. Mask */
#define SAFBC_ESPI_MON_STS_OUT_OF_RANGE_EN  SAFBC_ESPI_MON_STS_OUT_OF_RANGE_EN_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ESPI_MON_STS_OUT_OF_RANGE_EN_Msk instead */
#define SAFBC_ESPI_MON_STS_ACCESS_VIOLAT_EN_Pos 2                                              /**< (SAFBC_ESPI_MON_STS) This bit enables the ACCESS_VIOLATION status bit as an interrupt. Position */
#define SAFBC_ESPI_MON_STS_ACCESS_VIOLAT_EN_Msk (_U_(0x1) << SAFBC_ESPI_MON_STS_ACCESS_VIOLAT_EN_Pos)  /**< (SAFBC_ESPI_MON_STS) This bit enables the ACCESS_VIOLATION status bit as an interrupt. Mask */
#define SAFBC_ESPI_MON_STS_ACCESS_VIOLAT_EN SAFBC_ESPI_MON_STS_ACCESS_VIOLAT_EN_Msk        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ESPI_MON_STS_ACCESS_VIOLAT_EN_Msk instead */
#define SAFBC_ESPI_MON_STS_BOUND_4K_EN_Pos  3                                              /**< (SAFBC_ESPI_MON_STS) This bit enables the 4K_BOUNDARY status bit as an interrupt. Position */
#define SAFBC_ESPI_MON_STS_BOUND_4K_EN_Msk  (_U_(0x1) << SAFBC_ESPI_MON_STS_BOUND_4K_EN_Pos)  /**< (SAFBC_ESPI_MON_STS) This bit enables the 4K_BOUNDARY status bit as an interrupt. Mask */
#define SAFBC_ESPI_MON_STS_BOUND_4K_EN      SAFBC_ESPI_MON_STS_BOUND_4K_EN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ESPI_MON_STS_BOUND_4K_EN_Msk instead */
#define SAFBC_ESPI_MON_STS_ERASE_SIZE_EN_Pos 4                                              /**< (SAFBC_ESPI_MON_STS) This bit enables the ERASE_SIZE status bit as an interrupt. Position */
#define SAFBC_ESPI_MON_STS_ERASE_SIZE_EN_Msk (_U_(0x1) << SAFBC_ESPI_MON_STS_ERASE_SIZE_EN_Pos)  /**< (SAFBC_ESPI_MON_STS) This bit enables the ERASE_SIZE status bit as an interrupt. Mask */
#define SAFBC_ESPI_MON_STS_ERASE_SIZE_EN    SAFBC_ESPI_MON_STS_ERASE_SIZE_EN_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_ESPI_MON_STS_ERASE_SIZE_EN_Msk instead */
#define SAFBC_ESPI_MON_STS_MASK             _U_(0x1F)                                      /**< \deprecated (SAFBC_ESPI_MON_STS) Register MASK  (Use SAFBC_ESPI_MON_STS_Msk instead)  */
#define SAFBC_ESPI_MON_STS_Msk              _U_(0x1F)                                      /**< (SAFBC_ESPI_MON_STS) Register Mask  */


/* -------- SAFBC_EC_BUSY : (SAFBC Offset: 0x44) (R/W 32) This register holds the EC_BUSY status bit, which indicates when the EC Portal    is busy performing an access. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t EC_BUSY:1;                 /**< bit:      0  This Read-Only bit is set to '1' by hardware when the START bit is written with        '1' to start a new request. It is cleared to '0' when request completes, and its        falling edge sets the DONE bit. While this bit is '1', the EC Portal Command, Flash        Address and Buffer Address registers are locked Read-Only, and the START bit is disabled,        causing it only to set the START_OVERFLOW error status bit to '1'. */
    uint32_t :31;                       /**< bit:  1..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_EC_BUSY_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_EC_BUSY_OFFSET                (0x44)                                        /**<  (SAFBC_EC_BUSY) This register holds the EC_BUSY status bit, which indicates when the EC Portal    is busy performing an access.  Offset */
#define SAFBC_EC_BUSY_RESETVALUE            _U_(0x00)                                     /**<  (SAFBC_EC_BUSY) This register holds the EC_BUSY status bit, which indicates when the EC Portal    is busy performing an access.  Reset Value */

#define SAFBC_EC_BUSY_EC_BUSY_Pos           0                                              /**< (SAFBC_EC_BUSY) This Read-Only bit is set to '1' by hardware when the START bit is written with        '1' to start a new request. It is cleared to '0' when request completes, and its        falling edge sets the DONE bit. While this bit is '1', the EC Portal Command, Flash        Address and Buffer Address registers are locked Read-Only, and the START bit is disabled,        causing it only to set the START_OVERFLOW error status bit to '1'. Position */
#define SAFBC_EC_BUSY_EC_BUSY_Msk           (_U_(0x1) << SAFBC_EC_BUSY_EC_BUSY_Pos)        /**< (SAFBC_EC_BUSY) This Read-Only bit is set to '1' by hardware when the START bit is written with        '1' to start a new request. It is cleared to '0' when request completes, and its        falling edge sets the DONE bit. While this bit is '1', the EC Portal Command, Flash        Address and Buffer Address registers are locked Read-Only, and the START bit is disabled,        causing it only to set the START_OVERFLOW error status bit to '1'. Mask */
#define SAFBC_EC_BUSY_EC_BUSY               SAFBC_EC_BUSY_EC_BUSY_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_EC_BUSY_EC_BUSY_Msk instead */
#define SAFBC_EC_BUSY_MASK                  _U_(0x01)                                      /**< \deprecated (SAFBC_EC_BUSY) Register MASK  (Use SAFBC_EC_BUSY_Msk instead)  */
#define SAFBC_EC_BUSY_Msk                   _U_(0x01)                                      /**< (SAFBC_EC_BUSY) Register Mask  */


/* -------- SAFBC_CS0_OPA : (SAFBC Offset: 0x4c) (R/W 32) There are two Opcode A registers, one associated with each of the Flashes. If the CS1     Flash does not exist, its register can be left in its default state. The four fields in each     register represent the 8-bit Flash opcodes for Write Enable, Suspend, Resume and Read Status     Register. The Status Register referred to is the register inside the Flash which contains the     (BUSY) or (IN PROGRESS) status bit in position 0. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t OP_WE:8;                   /**< bit:   0..7  This field contains the 8-bit Opcode for Write Enable in the respective Flash device. */
    uint32_t OP_SUS:8;                  /**< bit:  8..15  This field contains the 8-bit Opcode for Suspend in the respective Flash device. */
    uint32_t OP_RSM:8;                  /**< bit: 16..23  This field contains the 8-bit Opcode for Resume in the respective Flash device. */
    uint32_t OP_POLL1:8;                /**< bit: 24..31  This field contains the 8-bit Opcode for Read Status Register in the respective Flash       device. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_CS0_OPA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_CS0_OPA_OFFSET                (0x4C)                                        /**<  (SAFBC_CS0_OPA) There are two Opcode A registers, one associated with each of the Flashes. If the CS1     Flash does not exist, its register can be left in its default state. The four fields in each     register represent the 8-bit Flash opcodes for Write Enable, Suspend, Resume and Read Status     Register. The Status Register referred to is the register inside the Flash which contains the     (BUSY) or (IN PROGRESS) status bit in position 0.  Offset */
#define SAFBC_CS0_OPA_RESETVALUE            _U_(0x00)                                     /**<  (SAFBC_CS0_OPA) There are two Opcode A registers, one associated with each of the Flashes. If the CS1     Flash does not exist, its register can be left in its default state. The four fields in each     register represent the 8-bit Flash opcodes for Write Enable, Suspend, Resume and Read Status     Register. The Status Register referred to is the register inside the Flash which contains the     (BUSY) or (IN PROGRESS) status bit in position 0.  Reset Value */

#define SAFBC_CS0_OPA_OP_WE_Pos             0                                              /**< (SAFBC_CS0_OPA) This field contains the 8-bit Opcode for Write Enable in the respective Flash device. Position */
#define SAFBC_CS0_OPA_OP_WE_Msk             (_U_(0xFF) << SAFBC_CS0_OPA_OP_WE_Pos)         /**< (SAFBC_CS0_OPA) This field contains the 8-bit Opcode for Write Enable in the respective Flash device. Mask */
#define SAFBC_CS0_OPA_OP_WE(value)          (SAFBC_CS0_OPA_OP_WE_Msk & ((value) << SAFBC_CS0_OPA_OP_WE_Pos))
#define SAFBC_CS0_OPA_OP_SUS_Pos            8                                              /**< (SAFBC_CS0_OPA) This field contains the 8-bit Opcode for Suspend in the respective Flash device. Position */
#define SAFBC_CS0_OPA_OP_SUS_Msk            (_U_(0xFF) << SAFBC_CS0_OPA_OP_SUS_Pos)        /**< (SAFBC_CS0_OPA) This field contains the 8-bit Opcode for Suspend in the respective Flash device. Mask */
#define SAFBC_CS0_OPA_OP_SUS(value)         (SAFBC_CS0_OPA_OP_SUS_Msk & ((value) << SAFBC_CS0_OPA_OP_SUS_Pos))
#define SAFBC_CS0_OPA_OP_RSM_Pos            16                                             /**< (SAFBC_CS0_OPA) This field contains the 8-bit Opcode for Resume in the respective Flash device. Position */
#define SAFBC_CS0_OPA_OP_RSM_Msk            (_U_(0xFF) << SAFBC_CS0_OPA_OP_RSM_Pos)        /**< (SAFBC_CS0_OPA) This field contains the 8-bit Opcode for Resume in the respective Flash device. Mask */
#define SAFBC_CS0_OPA_OP_RSM(value)         (SAFBC_CS0_OPA_OP_RSM_Msk & ((value) << SAFBC_CS0_OPA_OP_RSM_Pos))
#define SAFBC_CS0_OPA_OP_POLL1_Pos          24                                             /**< (SAFBC_CS0_OPA) This field contains the 8-bit Opcode for Read Status Register in the respective Flash       device. Position */
#define SAFBC_CS0_OPA_OP_POLL1_Msk          (_U_(0xFF) << SAFBC_CS0_OPA_OP_POLL1_Pos)      /**< (SAFBC_CS0_OPA) This field contains the 8-bit Opcode for Read Status Register in the respective Flash       device. Mask */
#define SAFBC_CS0_OPA_OP_POLL1(value)       (SAFBC_CS0_OPA_OP_POLL1_Msk & ((value) << SAFBC_CS0_OPA_OP_POLL1_Pos))
#define SAFBC_CS0_OPA_MASK                  _U_(0xFFFFFFFF)                                /**< \deprecated (SAFBC_CS0_OPA) Register MASK  (Use SAFBC_CS0_OPA_Msk instead)  */
#define SAFBC_CS0_OPA_Msk                   _U_(0xFFFFFFFF)                                /**< (SAFBC_CS0_OPA) Register Mask  */


/* -------- SAFBC_CS0_OPB : (SAFBC Offset: 0x50) (R/W 32) There are two Opcode B registers, one associated with each of the Flashes. If the CS1 Flash    does not exist, its register can be left in its default state. The OP_PROGRAM field is mandatory,    and must hold the Page Program opcode for the respective Flash. The Erase size of 4K is mandatory,    and so the OP_ERASE0 field must be initialized to the appropriate opcode for the Flash device.    There is only one bit declaring each Erase size up to the Host System (instead of one per Flash device,    see eSPI Configuration Register 44h), so if there are two Flash devices, each    Erase size over 4K must be declared here only if BOTH Flash devices support it. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t OP_ERASE0:8;               /**< bit:   0..7  This field contains the 8-bit Opcode for 4K Erase in the respective Flash device. This Erase         size is mandatory. */
    uint32_t OP_ERASE1:8;               /**< bit:  8..15  This field contains the 8-bit Opcode for 32K Erase in the respective Flash device. If there         are two Flash devices present, and 32K Erase is not supported by both Flash devices, then this         field must be left as 00h in both the CS0 and CS1 registers. */
    uint32_t OP_ERASE2:8;               /**< bit: 16..23  This field contains the 8-bit Opcode for 64K Erase in the respective Flash device. If there         are two Flash devices present, and 64K Erase is not supported by both Flash devices, then this         field must be left as 00h in both the CS0 and CS1 registers. */
    uint32_t OP_PRG:8;                  /**< bit: 24..31  This field contains the 8-bit Opcode for Page Program in the respective Flash device. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_CS0_OPB_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_CS0_OPB_OFFSET                (0x50)                                        /**<  (SAFBC_CS0_OPB) There are two Opcode B registers, one associated with each of the Flashes. If the CS1 Flash    does not exist, its register can be left in its default state. The OP_PROGRAM field is mandatory,    and must hold the Page Program opcode for the respective Flash. The Erase size of 4K is mandatory,    and so the OP_ERASE0 field must be initialized to the appropriate opcode for the Flash device.    There is only one bit declaring each Erase size up to the Host System (instead of one per Flash device,    see eSPI Configuration Register 44h), so if there are two Flash devices, each    Erase size over 4K must be declared here only if BOTH Flash devices support it.  Offset */
#define SAFBC_CS0_OPB_RESETVALUE            _U_(0x00)                                     /**<  (SAFBC_CS0_OPB) There are two Opcode B registers, one associated with each of the Flashes. If the CS1 Flash    does not exist, its register can be left in its default state. The OP_PROGRAM field is mandatory,    and must hold the Page Program opcode for the respective Flash. The Erase size of 4K is mandatory,    and so the OP_ERASE0 field must be initialized to the appropriate opcode for the Flash device.    There is only one bit declaring each Erase size up to the Host System (instead of one per Flash device,    see eSPI Configuration Register 44h), so if there are two Flash devices, each    Erase size over 4K must be declared here only if BOTH Flash devices support it.  Reset Value */

#define SAFBC_CS0_OPB_OP_ERASE0_Pos         0                                              /**< (SAFBC_CS0_OPB) This field contains the 8-bit Opcode for 4K Erase in the respective Flash device. This Erase         size is mandatory. Position */
#define SAFBC_CS0_OPB_OP_ERASE0_Msk         (_U_(0xFF) << SAFBC_CS0_OPB_OP_ERASE0_Pos)     /**< (SAFBC_CS0_OPB) This field contains the 8-bit Opcode for 4K Erase in the respective Flash device. This Erase         size is mandatory. Mask */
#define SAFBC_CS0_OPB_OP_ERASE0(value)      (SAFBC_CS0_OPB_OP_ERASE0_Msk & ((value) << SAFBC_CS0_OPB_OP_ERASE0_Pos))
#define SAFBC_CS0_OPB_OP_ERASE1_Pos         8                                              /**< (SAFBC_CS0_OPB) This field contains the 8-bit Opcode for 32K Erase in the respective Flash device. If there         are two Flash devices present, and 32K Erase is not supported by both Flash devices, then this         field must be left as 00h in both the CS0 and CS1 registers. Position */
#define SAFBC_CS0_OPB_OP_ERASE1_Msk         (_U_(0xFF) << SAFBC_CS0_OPB_OP_ERASE1_Pos)     /**< (SAFBC_CS0_OPB) This field contains the 8-bit Opcode for 32K Erase in the respective Flash device. If there         are two Flash devices present, and 32K Erase is not supported by both Flash devices, then this         field must be left as 00h in both the CS0 and CS1 registers. Mask */
#define SAFBC_CS0_OPB_OP_ERASE1(value)      (SAFBC_CS0_OPB_OP_ERASE1_Msk & ((value) << SAFBC_CS0_OPB_OP_ERASE1_Pos))
#define SAFBC_CS0_OPB_OP_ERASE2_Pos         16                                             /**< (SAFBC_CS0_OPB) This field contains the 8-bit Opcode for 64K Erase in the respective Flash device. If there         are two Flash devices present, and 64K Erase is not supported by both Flash devices, then this         field must be left as 00h in both the CS0 and CS1 registers. Position */
#define SAFBC_CS0_OPB_OP_ERASE2_Msk         (_U_(0xFF) << SAFBC_CS0_OPB_OP_ERASE2_Pos)     /**< (SAFBC_CS0_OPB) This field contains the 8-bit Opcode for 64K Erase in the respective Flash device. If there         are two Flash devices present, and 64K Erase is not supported by both Flash devices, then this         field must be left as 00h in both the CS0 and CS1 registers. Mask */
#define SAFBC_CS0_OPB_OP_ERASE2(value)      (SAFBC_CS0_OPB_OP_ERASE2_Msk & ((value) << SAFBC_CS0_OPB_OP_ERASE2_Pos))
#define SAFBC_CS0_OPB_OP_PRG_Pos            24                                             /**< (SAFBC_CS0_OPB) This field contains the 8-bit Opcode for Page Program in the respective Flash device. Position */
#define SAFBC_CS0_OPB_OP_PRG_Msk            (_U_(0xFF) << SAFBC_CS0_OPB_OP_PRG_Pos)        /**< (SAFBC_CS0_OPB) This field contains the 8-bit Opcode for Page Program in the respective Flash device. Mask */
#define SAFBC_CS0_OPB_OP_PRG(value)         (SAFBC_CS0_OPB_OP_PRG_Msk & ((value) << SAFBC_CS0_OPB_OP_PRG_Pos))
#define SAFBC_CS0_OPB_MASK                  _U_(0xFFFFFFFF)                                /**< \deprecated (SAFBC_CS0_OPB) Register MASK  (Use SAFBC_CS0_OPB_Msk instead)  */
#define SAFBC_CS0_OPB_Msk                   _U_(0xFFFFFFFF)                                /**< (SAFBC_CS0_OPB) Register Mask  */


/* -------- SAFBC_CS0_OPC : (SAFBC Offset: 0x54) (R/W 32) There are two Opcode C registers, one associated with each of the Flashes. If the CS1 Flash     does not exist, its register can be left in its default state. Two fields (OP) define opcodes,     and two fields (MODE) represent the Mode code values. Mode codes are provided immediately after     the Address in Continuous Read traffic, and are used to keep the Flash device in Continuous     Read Mode. Depending on the Flash device manufacturer, this mode may be documented in their     datasheet as either a Mode byte, or as certain bits of a first Dummy byte or first Dummy     clock. The recommended Mode values given below are selected to be appropriate for any Flash device. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t OP_READ:8;                 /**< bit:   0..7  This field must contain the 8-bit Opcode for Fast Read Quad or Fast Read Dual in the         respective Flash device. This code is used in entering Continuous Read mode, and does not         appear afterward. */
    uint32_t MODE_NONC:8;               /**< bit:  8..15  This field is currently a placeholder and is not used. The recommended value for this         field, for future compatibility, is FFh. */
    uint32_t MODE_CONT:8;               /**< bit: 16..23  This field contains the 8-bit Mode code used to place (or keep) the Flash device in         Continuous Read mode. It is strongly recommended that this value be set to A5h, as a         universally-acceptable value among Flash devices. */
    uint32_t OP_POLL2:8;                /**< bit: 24..31  This field contains the 8-bit Opcode used to confirm Suspended status in the Flash device.         It is issued using a designated Timing Descriptor chain Poll which is used to read a 16-bit         value. This value is evaluated using the Mask values in the Poll2 Mask register */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_CS0_OPC_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_CS0_OPC_OFFSET                (0x54)                                        /**<  (SAFBC_CS0_OPC) There are two Opcode C registers, one associated with each of the Flashes. If the CS1 Flash     does not exist, its register can be left in its default state. Two fields (OP) define opcodes,     and two fields (MODE) represent the Mode code values. Mode codes are provided immediately after     the Address in Continuous Read traffic, and are used to keep the Flash device in Continuous     Read Mode. Depending on the Flash device manufacturer, this mode may be documented in their     datasheet as either a Mode byte, or as certain bits of a first Dummy byte or first Dummy     clock. The recommended Mode values given below are selected to be appropriate for any Flash device.  Offset */
#define SAFBC_CS0_OPC_RESETVALUE            _U_(0x00)                                     /**<  (SAFBC_CS0_OPC) There are two Opcode C registers, one associated with each of the Flashes. If the CS1 Flash     does not exist, its register can be left in its default state. Two fields (OP) define opcodes,     and two fields (MODE) represent the Mode code values. Mode codes are provided immediately after     the Address in Continuous Read traffic, and are used to keep the Flash device in Continuous     Read Mode. Depending on the Flash device manufacturer, this mode may be documented in their     datasheet as either a Mode byte, or as certain bits of a first Dummy byte or first Dummy     clock. The recommended Mode values given below are selected to be appropriate for any Flash device.  Reset Value */

#define SAFBC_CS0_OPC_OP_READ_Pos           0                                              /**< (SAFBC_CS0_OPC) This field must contain the 8-bit Opcode for Fast Read Quad or Fast Read Dual in the         respective Flash device. This code is used in entering Continuous Read mode, and does not         appear afterward. Position */
#define SAFBC_CS0_OPC_OP_READ_Msk           (_U_(0xFF) << SAFBC_CS0_OPC_OP_READ_Pos)       /**< (SAFBC_CS0_OPC) This field must contain the 8-bit Opcode for Fast Read Quad or Fast Read Dual in the         respective Flash device. This code is used in entering Continuous Read mode, and does not         appear afterward. Mask */
#define SAFBC_CS0_OPC_OP_READ(value)        (SAFBC_CS0_OPC_OP_READ_Msk & ((value) << SAFBC_CS0_OPC_OP_READ_Pos))
#define SAFBC_CS0_OPC_MODE_NONC_Pos         8                                              /**< (SAFBC_CS0_OPC) This field is currently a placeholder and is not used. The recommended value for this         field, for future compatibility, is FFh. Position */
#define SAFBC_CS0_OPC_MODE_NONC_Msk         (_U_(0xFF) << SAFBC_CS0_OPC_MODE_NONC_Pos)     /**< (SAFBC_CS0_OPC) This field is currently a placeholder and is not used. The recommended value for this         field, for future compatibility, is FFh. Mask */
#define SAFBC_CS0_OPC_MODE_NONC(value)      (SAFBC_CS0_OPC_MODE_NONC_Msk & ((value) << SAFBC_CS0_OPC_MODE_NONC_Pos))
#define SAFBC_CS0_OPC_MODE_CONT_Pos         16                                             /**< (SAFBC_CS0_OPC) This field contains the 8-bit Mode code used to place (or keep) the Flash device in         Continuous Read mode. It is strongly recommended that this value be set to A5h, as a         universally-acceptable value among Flash devices. Position */
#define SAFBC_CS0_OPC_MODE_CONT_Msk         (_U_(0xFF) << SAFBC_CS0_OPC_MODE_CONT_Pos)     /**< (SAFBC_CS0_OPC) This field contains the 8-bit Mode code used to place (or keep) the Flash device in         Continuous Read mode. It is strongly recommended that this value be set to A5h, as a         universally-acceptable value among Flash devices. Mask */
#define SAFBC_CS0_OPC_MODE_CONT(value)      (SAFBC_CS0_OPC_MODE_CONT_Msk & ((value) << SAFBC_CS0_OPC_MODE_CONT_Pos))
#define SAFBC_CS0_OPC_OP_POLL2_Pos          24                                             /**< (SAFBC_CS0_OPC) This field contains the 8-bit Opcode used to confirm Suspended status in the Flash device.         It is issued using a designated Timing Descriptor chain Poll which is used to read a 16-bit         value. This value is evaluated using the Mask values in the Poll2 Mask register Position */
#define SAFBC_CS0_OPC_OP_POLL2_Msk          (_U_(0xFF) << SAFBC_CS0_OPC_OP_POLL2_Pos)      /**< (SAFBC_CS0_OPC) This field contains the 8-bit Opcode used to confirm Suspended status in the Flash device.         It is issued using a designated Timing Descriptor chain Poll which is used to read a 16-bit         value. This value is evaluated using the Mask values in the Poll2 Mask register Mask */
#define SAFBC_CS0_OPC_OP_POLL2(value)       (SAFBC_CS0_OPC_OP_POLL2_Msk & ((value) << SAFBC_CS0_OPC_OP_POLL2_Pos))
#define SAFBC_CS0_OPC_MASK                  _U_(0xFFFFFFFF)                                /**< \deprecated (SAFBC_CS0_OPC) Register MASK  (Use SAFBC_CS0_OPC_Msk instead)  */
#define SAFBC_CS0_OPC_Msk                   _U_(0xFFFFFFFF)                                /**< (SAFBC_CS0_OPC) Register Mask  */


/* -------- SAFBC_CS0_PFD : (SAFBC Offset: 0x58) (R/W 32) There are two Per-Flash Descriptors registers, one associated with each of the Flash devices.     If the CS1 Flash does not exist, its register can be left in its default state. Each 4-bit field     is a pointer which identifies a Timing Descriptor location in the Captive QMSPI block's Timing     Description register structure.     The ENTER_CONT (Enter Continuous Mode) and READ_CONT (Read in Continuous Mode) fields are used to     invoke a QMSPI Timing Descriptor chain for the corresponding action, by identifying the first     Descriptor entry of the chain being invoked. Using the general QMSPI programming model, these     settings would be:      ENTER_CONT =      - 3 for CS0      - 9 for CS1      READ_CONT =      - 0 for CS0      - 6 for CS1      The SIZE_CONT field identifies the specific Descriptor within the READ_CONT chain that holds the      requested Read size. Using the example QMSPI programming model, these settings would be:       SIZE_CONT =       - 2 for CS0       - 8 for CS1 -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ENTER_CONT:4;              /**< bit:   0..3  This field points to the first Descriptor element of the Enter Continuous Mode chain. */
    uint32_t :4;                        /**< bit:   4..7  Reserved */
    uint32_t READ_CONT:4;               /**< bit:  8..11  This field points to the first Descriptor element of the Continuous Read chain. */
    uint32_t SIZE_CONT:4;               /**< bit: 12..15  This field points to the Descriptor element within the READ_CONT chain that contains         the Length field for data. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_CS0_PFD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_CS0_PFD_OFFSET                (0x58)                                        /**<  (SAFBC_CS0_PFD) There are two Per-Flash Descriptors registers, one associated with each of the Flash devices.     If the CS1 Flash does not exist, its register can be left in its default state. Each 4-bit field     is a pointer which identifies a Timing Descriptor location in the Captive QMSPI block's Timing     Description register structure.     The ENTER_CONT (Enter Continuous Mode) and READ_CONT (Read in Continuous Mode) fields are used to     invoke a QMSPI Timing Descriptor chain for the corresponding action, by identifying the first     Descriptor entry of the chain being invoked. Using the general QMSPI programming model, these     settings would be:      ENTER_CONT =      - 3 for CS0      - 9 for CS1      READ_CONT =      - 0 for CS0      - 6 for CS1      The SIZE_CONT field identifies the specific Descriptor within the READ_CONT chain that holds the      requested Read size. Using the example QMSPI programming model, these settings would be:       SIZE_CONT =       - 2 for CS0       - 8 for CS1  Offset */
#define SAFBC_CS0_PFD_RESETVALUE            _U_(0x00)                                     /**<  (SAFBC_CS0_PFD) There are two Per-Flash Descriptors registers, one associated with each of the Flash devices.     If the CS1 Flash does not exist, its register can be left in its default state. Each 4-bit field     is a pointer which identifies a Timing Descriptor location in the Captive QMSPI block's Timing     Description register structure.     The ENTER_CONT (Enter Continuous Mode) and READ_CONT (Read in Continuous Mode) fields are used to     invoke a QMSPI Timing Descriptor chain for the corresponding action, by identifying the first     Descriptor entry of the chain being invoked. Using the general QMSPI programming model, these     settings would be:      ENTER_CONT =      - 3 for CS0      - 9 for CS1      READ_CONT =      - 0 for CS0      - 6 for CS1      The SIZE_CONT field identifies the specific Descriptor within the READ_CONT chain that holds the      requested Read size. Using the example QMSPI programming model, these settings would be:       SIZE_CONT =       - 2 for CS0       - 8 for CS1  Reset Value */

#define SAFBC_CS0_PFD_ENTER_CONT_Pos        0                                              /**< (SAFBC_CS0_PFD) This field points to the first Descriptor element of the Enter Continuous Mode chain. Position */
#define SAFBC_CS0_PFD_ENTER_CONT_Msk        (_U_(0xF) << SAFBC_CS0_PFD_ENTER_CONT_Pos)     /**< (SAFBC_CS0_PFD) This field points to the first Descriptor element of the Enter Continuous Mode chain. Mask */
#define SAFBC_CS0_PFD_ENTER_CONT(value)     (SAFBC_CS0_PFD_ENTER_CONT_Msk & ((value) << SAFBC_CS0_PFD_ENTER_CONT_Pos))
#define SAFBC_CS0_PFD_READ_CONT_Pos         8                                              /**< (SAFBC_CS0_PFD) This field points to the first Descriptor element of the Continuous Read chain. Position */
#define SAFBC_CS0_PFD_READ_CONT_Msk         (_U_(0xF) << SAFBC_CS0_PFD_READ_CONT_Pos)      /**< (SAFBC_CS0_PFD) This field points to the first Descriptor element of the Continuous Read chain. Mask */
#define SAFBC_CS0_PFD_READ_CONT(value)      (SAFBC_CS0_PFD_READ_CONT_Msk & ((value) << SAFBC_CS0_PFD_READ_CONT_Pos))
#define SAFBC_CS0_PFD_SIZE_CONT_Pos         12                                             /**< (SAFBC_CS0_PFD) This field points to the Descriptor element within the READ_CONT chain that contains         the Length field for data. Position */
#define SAFBC_CS0_PFD_SIZE_CONT_Msk         (_U_(0xF) << SAFBC_CS0_PFD_SIZE_CONT_Pos)      /**< (SAFBC_CS0_PFD) This field points to the Descriptor element within the READ_CONT chain that contains         the Length field for data. Mask */
#define SAFBC_CS0_PFD_SIZE_CONT(value)      (SAFBC_CS0_PFD_SIZE_CONT_Msk & ((value) << SAFBC_CS0_PFD_SIZE_CONT_Pos))
#define SAFBC_CS0_PFD_MASK                  _U_(0xFF0F)                                    /**< \deprecated (SAFBC_CS0_PFD) Register MASK  (Use SAFBC_CS0_PFD_Msk instead)  */
#define SAFBC_CS0_PFD_Msk                   _U_(0xFF0F)                                    /**< (SAFBC_CS0_PFD) Register Mask  */


/* -------- SAFBC_CS1_OPA : (SAFBC Offset: 0x5c) (R/W 32) This is the CS1 Opcode A register. \n   If the CS1 Flash does not exist, its register can be left in its default state. The four fields in each register represent the 8-bit Flash\n   opcodes for Write Enable, Suspend, Resume and Read Status Register. The Status Register referred to is the register inside the Flash which\n          contains the BUSY or IN PROGRESS status bit in position 0. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t OP_WE:8;                   /**< bit:   0..7  This field contains the 8-bit Opcode for Write Enable in the respective Flash device. */
    uint32_t OP_SUS:8;                  /**< bit:  8..15  This field contains the 8-bit Opcode for Suspend in the respective Flash device. */
    uint32_t OP_RSM:8;                  /**< bit: 16..23  This field contains the 8-bit Opcode for Resume in the respective Flash device. */
    uint32_t OP_POLL1:8;                /**< bit: 24..31  This field contains the 8-bit Opcode for Read Status Register in the respective Flash       device. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_CS1_OPA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_CS1_OPA_OFFSET                (0x5C)                                        /**<  (SAFBC_CS1_OPA) This is the CS1 Opcode A register. \n   If the CS1 Flash does not exist, its register can be left in its default state. The four fields in each register represent the 8-bit Flash\n   opcodes for Write Enable, Suspend, Resume and Read Status Register. The Status Register referred to is the register inside the Flash which\n          contains the BUSY or IN PROGRESS status bit in position 0.  Offset */
#define SAFBC_CS1_OPA_RESETVALUE            _U_(0x00)                                     /**<  (SAFBC_CS1_OPA) This is the CS1 Opcode A register. \n   If the CS1 Flash does not exist, its register can be left in its default state. The four fields in each register represent the 8-bit Flash\n   opcodes for Write Enable, Suspend, Resume and Read Status Register. The Status Register referred to is the register inside the Flash which\n          contains the BUSY or IN PROGRESS status bit in position 0.  Reset Value */

#define SAFBC_CS1_OPA_OP_WE_Pos             0                                              /**< (SAFBC_CS1_OPA) This field contains the 8-bit Opcode for Write Enable in the respective Flash device. Position */
#define SAFBC_CS1_OPA_OP_WE_Msk             (_U_(0xFF) << SAFBC_CS1_OPA_OP_WE_Pos)         /**< (SAFBC_CS1_OPA) This field contains the 8-bit Opcode for Write Enable in the respective Flash device. Mask */
#define SAFBC_CS1_OPA_OP_WE(value)          (SAFBC_CS1_OPA_OP_WE_Msk & ((value) << SAFBC_CS1_OPA_OP_WE_Pos))
#define SAFBC_CS1_OPA_OP_SUS_Pos            8                                              /**< (SAFBC_CS1_OPA) This field contains the 8-bit Opcode for Suspend in the respective Flash device. Position */
#define SAFBC_CS1_OPA_OP_SUS_Msk            (_U_(0xFF) << SAFBC_CS1_OPA_OP_SUS_Pos)        /**< (SAFBC_CS1_OPA) This field contains the 8-bit Opcode for Suspend in the respective Flash device. Mask */
#define SAFBC_CS1_OPA_OP_SUS(value)         (SAFBC_CS1_OPA_OP_SUS_Msk & ((value) << SAFBC_CS1_OPA_OP_SUS_Pos))
#define SAFBC_CS1_OPA_OP_RSM_Pos            16                                             /**< (SAFBC_CS1_OPA) This field contains the 8-bit Opcode for Resume in the respective Flash device. Position */
#define SAFBC_CS1_OPA_OP_RSM_Msk            (_U_(0xFF) << SAFBC_CS1_OPA_OP_RSM_Pos)        /**< (SAFBC_CS1_OPA) This field contains the 8-bit Opcode for Resume in the respective Flash device. Mask */
#define SAFBC_CS1_OPA_OP_RSM(value)         (SAFBC_CS1_OPA_OP_RSM_Msk & ((value) << SAFBC_CS1_OPA_OP_RSM_Pos))
#define SAFBC_CS1_OPA_OP_POLL1_Pos          24                                             /**< (SAFBC_CS1_OPA) This field contains the 8-bit Opcode for Read Status Register in the respective Flash       device. Position */
#define SAFBC_CS1_OPA_OP_POLL1_Msk          (_U_(0xFF) << SAFBC_CS1_OPA_OP_POLL1_Pos)      /**< (SAFBC_CS1_OPA) This field contains the 8-bit Opcode for Read Status Register in the respective Flash       device. Mask */
#define SAFBC_CS1_OPA_OP_POLL1(value)       (SAFBC_CS1_OPA_OP_POLL1_Msk & ((value) << SAFBC_CS1_OPA_OP_POLL1_Pos))
#define SAFBC_CS1_OPA_MASK                  _U_(0xFFFFFFFF)                                /**< \deprecated (SAFBC_CS1_OPA) Register MASK  (Use SAFBC_CS1_OPA_Msk instead)  */
#define SAFBC_CS1_OPA_Msk                   _U_(0xFFFFFFFF)                                /**< (SAFBC_CS1_OPA) Register Mask  */


/* -------- SAFBC_CS1_OPB : (SAFBC Offset: 0x60) (R/W 32) This is the CS1 Flash Opcode B register. If the CS1 Flash does not exist, its register can be     left in its default state. The OP_PROGRAM field is mandatory, and must hold the Page Program     opcode for the respective Flash. The Erase size of 4K is mandatory, and so the OP_ERASE0 field     must be initialized to the appropriate opcode for the Flash device. There is only one bit     declaring each Erase size up to the Host System (instead of one per Flash device, see eSPI     Configuration Register 44h), so if there are two Flash devices, each Erase size over 4K must     be declared here only if BOTH Flash devices support it. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t OP_ERASE0:8;               /**< bit:   0..7  This field contains the 8-bit Opcode for 4K Erase in the respective Flash device. This Erase         size is mandatory. */
    uint32_t OP_ERASE1:8;               /**< bit:  8..15  This field contains the 8-bit Opcode for 32K Erase in the respective Flash device. If there         are two Flash devices present, and 32K Erase is not supported by both Flash devices, then this         field must be left as 00h in both the CS0 and CS1 registers. */
    uint32_t OP_ERASE2:8;               /**< bit: 16..23  This field contains the 8-bit Opcode for 64K Erase in the respective Flash device. If there         are two Flash devices present, and 64K Erase is not supported by both Flash devices, then this         field must be left as 00h in both the CS0 and CS1 registers. */
    uint32_t OP_PROGRAM:8;              /**< bit: 24..31  This field contains the 8-bit Opcode for Page Program in the respective Flash device. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_CS1_OPB_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_CS1_OPB_OFFSET                (0x60)                                        /**<  (SAFBC_CS1_OPB) This is the CS1 Flash Opcode B register. If the CS1 Flash does not exist, its register can be     left in its default state. The OP_PROGRAM field is mandatory, and must hold the Page Program     opcode for the respective Flash. The Erase size of 4K is mandatory, and so the OP_ERASE0 field     must be initialized to the appropriate opcode for the Flash device. There is only one bit     declaring each Erase size up to the Host System (instead of one per Flash device, see eSPI     Configuration Register 44h), so if there are two Flash devices, each Erase size over 4K must     be declared here only if BOTH Flash devices support it.  Offset */
#define SAFBC_CS1_OPB_RESETVALUE            _U_(0x00)                                     /**<  (SAFBC_CS1_OPB) This is the CS1 Flash Opcode B register. If the CS1 Flash does not exist, its register can be     left in its default state. The OP_PROGRAM field is mandatory, and must hold the Page Program     opcode for the respective Flash. The Erase size of 4K is mandatory, and so the OP_ERASE0 field     must be initialized to the appropriate opcode for the Flash device. There is only one bit     declaring each Erase size up to the Host System (instead of one per Flash device, see eSPI     Configuration Register 44h), so if there are two Flash devices, each Erase size over 4K must     be declared here only if BOTH Flash devices support it.  Reset Value */

#define SAFBC_CS1_OPB_OP_ERASE0_Pos         0                                              /**< (SAFBC_CS1_OPB) This field contains the 8-bit Opcode for 4K Erase in the respective Flash device. This Erase         size is mandatory. Position */
#define SAFBC_CS1_OPB_OP_ERASE0_Msk         (_U_(0xFF) << SAFBC_CS1_OPB_OP_ERASE0_Pos)     /**< (SAFBC_CS1_OPB) This field contains the 8-bit Opcode for 4K Erase in the respective Flash device. This Erase         size is mandatory. Mask */
#define SAFBC_CS1_OPB_OP_ERASE0(value)      (SAFBC_CS1_OPB_OP_ERASE0_Msk & ((value) << SAFBC_CS1_OPB_OP_ERASE0_Pos))
#define SAFBC_CS1_OPB_OP_ERASE1_Pos         8                                              /**< (SAFBC_CS1_OPB) This field contains the 8-bit Opcode for 32K Erase in the respective Flash device. If there         are two Flash devices present, and 32K Erase is not supported by both Flash devices, then this         field must be left as 00h in both the CS0 and CS1 registers. Position */
#define SAFBC_CS1_OPB_OP_ERASE1_Msk         (_U_(0xFF) << SAFBC_CS1_OPB_OP_ERASE1_Pos)     /**< (SAFBC_CS1_OPB) This field contains the 8-bit Opcode for 32K Erase in the respective Flash device. If there         are two Flash devices present, and 32K Erase is not supported by both Flash devices, then this         field must be left as 00h in both the CS0 and CS1 registers. Mask */
#define SAFBC_CS1_OPB_OP_ERASE1(value)      (SAFBC_CS1_OPB_OP_ERASE1_Msk & ((value) << SAFBC_CS1_OPB_OP_ERASE1_Pos))
#define SAFBC_CS1_OPB_OP_ERASE2_Pos         16                                             /**< (SAFBC_CS1_OPB) This field contains the 8-bit Opcode for 64K Erase in the respective Flash device. If there         are two Flash devices present, and 64K Erase is not supported by both Flash devices, then this         field must be left as 00h in both the CS0 and CS1 registers. Position */
#define SAFBC_CS1_OPB_OP_ERASE2_Msk         (_U_(0xFF) << SAFBC_CS1_OPB_OP_ERASE2_Pos)     /**< (SAFBC_CS1_OPB) This field contains the 8-bit Opcode for 64K Erase in the respective Flash device. If there         are two Flash devices present, and 64K Erase is not supported by both Flash devices, then this         field must be left as 00h in both the CS0 and CS1 registers. Mask */
#define SAFBC_CS1_OPB_OP_ERASE2(value)      (SAFBC_CS1_OPB_OP_ERASE2_Msk & ((value) << SAFBC_CS1_OPB_OP_ERASE2_Pos))
#define SAFBC_CS1_OPB_OP_PROGRAM_Pos        24                                             /**< (SAFBC_CS1_OPB) This field contains the 8-bit Opcode for Page Program in the respective Flash device. Position */
#define SAFBC_CS1_OPB_OP_PROGRAM_Msk        (_U_(0xFF) << SAFBC_CS1_OPB_OP_PROGRAM_Pos)    /**< (SAFBC_CS1_OPB) This field contains the 8-bit Opcode for Page Program in the respective Flash device. Mask */
#define SAFBC_CS1_OPB_OP_PROGRAM(value)     (SAFBC_CS1_OPB_OP_PROGRAM_Msk & ((value) << SAFBC_CS1_OPB_OP_PROGRAM_Pos))
#define SAFBC_CS1_OPB_MASK                  _U_(0xFFFFFFFF)                                /**< \deprecated (SAFBC_CS1_OPB) Register MASK  (Use SAFBC_CS1_OPB_Msk instead)  */
#define SAFBC_CS1_OPB_Msk                   _U_(0xFFFFFFFF)                                /**< (SAFBC_CS1_OPB) Register Mask  */


/* -------- SAFBC_CS1_OPC : (SAFBC Offset: 0x64) (R/W 32) This is the CS1 Flash device Opcode C register. If the CS1 Flash does not exist, its     register can be left in its default state. Two fields (OP) define opcodes, and two fields     (MODE) represent the Mode code values. Mode codes are provided immediately after the Address     in Continuous Read traffic, and are used to keep the Flash device in Continuous Read Mode.     Depending on the Flash device manufacturer, this mode may be documented in their datasheet     as either a Mode byte, or as certain bits of a first Dummy byte or first Dummy clock.     The recommended Mode values given below are selected to be appropriate for any Flash device. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t OP_READ:8;                 /**< bit:   0..7  This field must contain the 8-bit Opcode for Fast Read Quad or Fast Read Dual in the         respective Flash device. This code is used in entering Continuous Read mode, and does not         appear afterward. */
    uint32_t MODE_NONC:8;               /**< bit:  8..15  This field is currently a placeholder and is not used. The recommended value for this         field, for future compatibility, is FFh. */
    uint32_t MODE_CONT:8;               /**< bit: 16..23  This field contains the 8-bit Mode code used to place (or keep) the Flash device in         Continuous Read mode. It is strongly recommended that this value be set to A5h, as a         universally-acceptable value among Flash devices. */
    uint32_t OP_POLL2:8;                /**< bit: 24..31  This field contains the 8-bit Opcode used to confirm Suspended status in the Flash device.         It is issued using a designated Timing Descriptor chain Poll which is used to read a 16-bit         value. This value is evaluated using the Mask values in the Poll2 Mask register */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_CS1_OPC_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_CS1_OPC_OFFSET                (0x64)                                        /**<  (SAFBC_CS1_OPC) This is the CS1 Flash device Opcode C register. If the CS1 Flash does not exist, its     register can be left in its default state. Two fields (OP) define opcodes, and two fields     (MODE) represent the Mode code values. Mode codes are provided immediately after the Address     in Continuous Read traffic, and are used to keep the Flash device in Continuous Read Mode.     Depending on the Flash device manufacturer, this mode may be documented in their datasheet     as either a Mode byte, or as certain bits of a first Dummy byte or first Dummy clock.     The recommended Mode values given below are selected to be appropriate for any Flash device.  Offset */
#define SAFBC_CS1_OPC_RESETVALUE            _U_(0x00)                                     /**<  (SAFBC_CS1_OPC) This is the CS1 Flash device Opcode C register. If the CS1 Flash does not exist, its     register can be left in its default state. Two fields (OP) define opcodes, and two fields     (MODE) represent the Mode code values. Mode codes are provided immediately after the Address     in Continuous Read traffic, and are used to keep the Flash device in Continuous Read Mode.     Depending on the Flash device manufacturer, this mode may be documented in their datasheet     as either a Mode byte, or as certain bits of a first Dummy byte or first Dummy clock.     The recommended Mode values given below are selected to be appropriate for any Flash device.  Reset Value */

#define SAFBC_CS1_OPC_OP_READ_Pos           0                                              /**< (SAFBC_CS1_OPC) This field must contain the 8-bit Opcode for Fast Read Quad or Fast Read Dual in the         respective Flash device. This code is used in entering Continuous Read mode, and does not         appear afterward. Position */
#define SAFBC_CS1_OPC_OP_READ_Msk           (_U_(0xFF) << SAFBC_CS1_OPC_OP_READ_Pos)       /**< (SAFBC_CS1_OPC) This field must contain the 8-bit Opcode for Fast Read Quad or Fast Read Dual in the         respective Flash device. This code is used in entering Continuous Read mode, and does not         appear afterward. Mask */
#define SAFBC_CS1_OPC_OP_READ(value)        (SAFBC_CS1_OPC_OP_READ_Msk & ((value) << SAFBC_CS1_OPC_OP_READ_Pos))
#define SAFBC_CS1_OPC_MODE_NONC_Pos         8                                              /**< (SAFBC_CS1_OPC) This field is currently a placeholder and is not used. The recommended value for this         field, for future compatibility, is FFh. Position */
#define SAFBC_CS1_OPC_MODE_NONC_Msk         (_U_(0xFF) << SAFBC_CS1_OPC_MODE_NONC_Pos)     /**< (SAFBC_CS1_OPC) This field is currently a placeholder and is not used. The recommended value for this         field, for future compatibility, is FFh. Mask */
#define SAFBC_CS1_OPC_MODE_NONC(value)      (SAFBC_CS1_OPC_MODE_NONC_Msk & ((value) << SAFBC_CS1_OPC_MODE_NONC_Pos))
#define SAFBC_CS1_OPC_MODE_CONT_Pos         16                                             /**< (SAFBC_CS1_OPC) This field contains the 8-bit Mode code used to place (or keep) the Flash device in         Continuous Read mode. It is strongly recommended that this value be set to A5h, as a         universally-acceptable value among Flash devices. Position */
#define SAFBC_CS1_OPC_MODE_CONT_Msk         (_U_(0xFF) << SAFBC_CS1_OPC_MODE_CONT_Pos)     /**< (SAFBC_CS1_OPC) This field contains the 8-bit Mode code used to place (or keep) the Flash device in         Continuous Read mode. It is strongly recommended that this value be set to A5h, as a         universally-acceptable value among Flash devices. Mask */
#define SAFBC_CS1_OPC_MODE_CONT(value)      (SAFBC_CS1_OPC_MODE_CONT_Msk & ((value) << SAFBC_CS1_OPC_MODE_CONT_Pos))
#define SAFBC_CS1_OPC_OP_POLL2_Pos          24                                             /**< (SAFBC_CS1_OPC) This field contains the 8-bit Opcode used to confirm Suspended status in the Flash device.         It is issued using a designated Timing Descriptor chain Poll which is used to read a 16-bit         value. This value is evaluated using the Mask values in the Poll2 Mask register Position */
#define SAFBC_CS1_OPC_OP_POLL2_Msk          (_U_(0xFF) << SAFBC_CS1_OPC_OP_POLL2_Pos)      /**< (SAFBC_CS1_OPC) This field contains the 8-bit Opcode used to confirm Suspended status in the Flash device.         It is issued using a designated Timing Descriptor chain Poll which is used to read a 16-bit         value. This value is evaluated using the Mask values in the Poll2 Mask register Mask */
#define SAFBC_CS1_OPC_OP_POLL2(value)       (SAFBC_CS1_OPC_OP_POLL2_Msk & ((value) << SAFBC_CS1_OPC_OP_POLL2_Pos))
#define SAFBC_CS1_OPC_MASK                  _U_(0xFFFFFFFF)                                /**< \deprecated (SAFBC_CS1_OPC) Register MASK  (Use SAFBC_CS1_OPC_Msk instead)  */
#define SAFBC_CS1_OPC_Msk                   _U_(0xFFFFFFFF)                                /**< (SAFBC_CS1_OPC) Register Mask  */


/* -------- SAFBC_CS1_PFD : (SAFBC Offset: 0x68) (R/W 32) This is the Per-Flash Descriptors register for CS1 Flash . If the CS1 Flash does not exist,     its register can be left in its default state. Each 4-bit field is a pointer which identifies a     Timing Descriptor location in the Captive QMSPI block's Timing Description register structure.     The ENTER_CONT (Enter Continuous Mode) and READ_CONT (Read in Continuous Mode) fields are used to     invoke a QMSPI Timing Descriptor chain for the corresponding action, by identifying the first     Descriptor entry of the chain being invoked. Using the general QMSPI programming model, these     settings would be:      ENTER_CONT =      - 3 for CS0      - 9 for CS1      READ_CONT =      - 0 for CS0      - 6 for CS1      The SIZE_CONT field identifies the specific Descriptor within the READ_CONT chain that holds the      requested Read size. Using the example QMSPI programming model, these settings would be:       SIZE_CONT =       - 2 for CS0       - 8 for CS1 -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ENTER_CONT:4;              /**< bit:   0..3  This field points to the first Descriptor element of the Enter Continuous Mode chain. */
    uint32_t :4;                        /**< bit:   4..7  Reserved */
    uint32_t READ_CONT:4;               /**< bit:  8..11  This field points to the first Descriptor element of the Continuous Read chain. */
    uint32_t SIZE_CONT:4;               /**< bit: 12..15  This field points to the Descriptor element within the READ_CONT chain that contains         the Length field for data. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_CS1_PFD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_CS1_PFD_OFFSET                (0x68)                                        /**<  (SAFBC_CS1_PFD) This is the Per-Flash Descriptors register for CS1 Flash . If the CS1 Flash does not exist,     its register can be left in its default state. Each 4-bit field is a pointer which identifies a     Timing Descriptor location in the Captive QMSPI block's Timing Description register structure.     The ENTER_CONT (Enter Continuous Mode) and READ_CONT (Read in Continuous Mode) fields are used to     invoke a QMSPI Timing Descriptor chain for the corresponding action, by identifying the first     Descriptor entry of the chain being invoked. Using the general QMSPI programming model, these     settings would be:      ENTER_CONT =      - 3 for CS0      - 9 for CS1      READ_CONT =      - 0 for CS0      - 6 for CS1      The SIZE_CONT field identifies the specific Descriptor within the READ_CONT chain that holds the      requested Read size. Using the example QMSPI programming model, these settings would be:       SIZE_CONT =       - 2 for CS0       - 8 for CS1  Offset */
#define SAFBC_CS1_PFD_RESETVALUE            _U_(0x00)                                     /**<  (SAFBC_CS1_PFD) This is the Per-Flash Descriptors register for CS1 Flash . If the CS1 Flash does not exist,     its register can be left in its default state. Each 4-bit field is a pointer which identifies a     Timing Descriptor location in the Captive QMSPI block's Timing Description register structure.     The ENTER_CONT (Enter Continuous Mode) and READ_CONT (Read in Continuous Mode) fields are used to     invoke a QMSPI Timing Descriptor chain for the corresponding action, by identifying the first     Descriptor entry of the chain being invoked. Using the general QMSPI programming model, these     settings would be:      ENTER_CONT =      - 3 for CS0      - 9 for CS1      READ_CONT =      - 0 for CS0      - 6 for CS1      The SIZE_CONT field identifies the specific Descriptor within the READ_CONT chain that holds the      requested Read size. Using the example QMSPI programming model, these settings would be:       SIZE_CONT =       - 2 for CS0       - 8 for CS1  Reset Value */

#define SAFBC_CS1_PFD_ENTER_CONT_Pos        0                                              /**< (SAFBC_CS1_PFD) This field points to the first Descriptor element of the Enter Continuous Mode chain. Position */
#define SAFBC_CS1_PFD_ENTER_CONT_Msk        (_U_(0xF) << SAFBC_CS1_PFD_ENTER_CONT_Pos)     /**< (SAFBC_CS1_PFD) This field points to the first Descriptor element of the Enter Continuous Mode chain. Mask */
#define SAFBC_CS1_PFD_ENTER_CONT(value)     (SAFBC_CS1_PFD_ENTER_CONT_Msk & ((value) << SAFBC_CS1_PFD_ENTER_CONT_Pos))
#define SAFBC_CS1_PFD_READ_CONT_Pos         8                                              /**< (SAFBC_CS1_PFD) This field points to the first Descriptor element of the Continuous Read chain. Position */
#define SAFBC_CS1_PFD_READ_CONT_Msk         (_U_(0xF) << SAFBC_CS1_PFD_READ_CONT_Pos)      /**< (SAFBC_CS1_PFD) This field points to the first Descriptor element of the Continuous Read chain. Mask */
#define SAFBC_CS1_PFD_READ_CONT(value)      (SAFBC_CS1_PFD_READ_CONT_Msk & ((value) << SAFBC_CS1_PFD_READ_CONT_Pos))
#define SAFBC_CS1_PFD_SIZE_CONT_Pos         12                                             /**< (SAFBC_CS1_PFD) This field points to the Descriptor element within the READ_CONT chain that contains         the Length field for data. Position */
#define SAFBC_CS1_PFD_SIZE_CONT_Msk         (_U_(0xF) << SAFBC_CS1_PFD_SIZE_CONT_Pos)      /**< (SAFBC_CS1_PFD) This field points to the Descriptor element within the READ_CONT chain that contains         the Length field for data. Mask */
#define SAFBC_CS1_PFD_SIZE_CONT(value)      (SAFBC_CS1_PFD_SIZE_CONT_Msk & ((value) << SAFBC_CS1_PFD_SIZE_CONT_Pos))
#define SAFBC_CS1_PFD_MASK                  _U_(0xFF0F)                                    /**< \deprecated (SAFBC_CS1_PFD) Register MASK  (Use SAFBC_CS1_PFD_Msk instead)  */
#define SAFBC_CS1_PFD_Msk                   _U_(0xFF0F)                                    /**< (SAFBC_CS1_PFD) Register Mask  */


/* -------- SAFBC_GEND : (SAFBC Offset: 0x6c) (R/W 32) This is a single register, which accompanies the two Per-Flash Descriptors registers, and     provides Descriptor pointers that are shared by both CS0 and CS1 devices uniformly.     Each 4-bit field is a pointer which identifies a Timing Descriptor location in the Captive     QMSPI block's memory. The EXIT_CONT field (Exit Continuous Mode) points to the single chain     invoked to exit the Flash from Continuous Mode, allowing an Erase or Program command to be     entered. This chain is identical for either Flash device, regardless of its manufacturer, and     simply directs a universal Exit symbol to the appropriate CS0/CS1 device. The POLL1 and POLL2     fields should both point to the same chain. This chain will issue the appropriate opcode for the     operation (Poll1 or Poll2) supplied by the SAF Bridge from the Opcode registers, and will read     back 16 bits of information for use by the SAF Bridge. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t EXIT_CONT:4;               /**< bit:   0..3  This field points to the first Descriptor element of the Exit Continuous Mode chain. */
    uint32_t :4;                        /**< bit:   4..7  Reserved */
    uint32_t POLL1:4;                   /**< bit:  8..11  This field points to the first Descriptor element of the Poll chain, used when         polling for Busy status. */
    uint32_t POLL2:4;                   /**< bit: 12..15  This field points to the first Descriptor element of the Poll chain, used when         polling for Suspended status. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_GEND_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_GEND_OFFSET                   (0x6C)                                        /**<  (SAFBC_GEND) This is a single register, which accompanies the two Per-Flash Descriptors registers, and     provides Descriptor pointers that are shared by both CS0 and CS1 devices uniformly.     Each 4-bit field is a pointer which identifies a Timing Descriptor location in the Captive     QMSPI block's memory. The EXIT_CONT field (Exit Continuous Mode) points to the single chain     invoked to exit the Flash from Continuous Mode, allowing an Erase or Program command to be     entered. This chain is identical for either Flash device, regardless of its manufacturer, and     simply directs a universal Exit symbol to the appropriate CS0/CS1 device. The POLL1 and POLL2     fields should both point to the same chain. This chain will issue the appropriate opcode for the     operation (Poll1 or Poll2) supplied by the SAF Bridge from the Opcode registers, and will read     back 16 bits of information for use by the SAF Bridge.  Offset */
#define SAFBC_GEND_RESETVALUE               _U_(0x00)                                     /**<  (SAFBC_GEND) This is a single register, which accompanies the two Per-Flash Descriptors registers, and     provides Descriptor pointers that are shared by both CS0 and CS1 devices uniformly.     Each 4-bit field is a pointer which identifies a Timing Descriptor location in the Captive     QMSPI block's memory. The EXIT_CONT field (Exit Continuous Mode) points to the single chain     invoked to exit the Flash from Continuous Mode, allowing an Erase or Program command to be     entered. This chain is identical for either Flash device, regardless of its manufacturer, and     simply directs a universal Exit symbol to the appropriate CS0/CS1 device. The POLL1 and POLL2     fields should both point to the same chain. This chain will issue the appropriate opcode for the     operation (Poll1 or Poll2) supplied by the SAF Bridge from the Opcode registers, and will read     back 16 bits of information for use by the SAF Bridge.  Reset Value */

#define SAFBC_GEND_EXIT_CONT_Pos            0                                              /**< (SAFBC_GEND) This field points to the first Descriptor element of the Exit Continuous Mode chain. Position */
#define SAFBC_GEND_EXIT_CONT_Msk            (_U_(0xF) << SAFBC_GEND_EXIT_CONT_Pos)         /**< (SAFBC_GEND) This field points to the first Descriptor element of the Exit Continuous Mode chain. Mask */
#define SAFBC_GEND_EXIT_CONT(value)         (SAFBC_GEND_EXIT_CONT_Msk & ((value) << SAFBC_GEND_EXIT_CONT_Pos))
#define SAFBC_GEND_POLL1_Pos                8                                              /**< (SAFBC_GEND) This field points to the first Descriptor element of the Poll chain, used when         polling for Busy status. Position */
#define SAFBC_GEND_POLL1_Msk                (_U_(0xF) << SAFBC_GEND_POLL1_Pos)             /**< (SAFBC_GEND) This field points to the first Descriptor element of the Poll chain, used when         polling for Busy status. Mask */
#define SAFBC_GEND_POLL1(value)             (SAFBC_GEND_POLL1_Msk & ((value) << SAFBC_GEND_POLL1_Pos))
#define SAFBC_GEND_POLL2_Pos                12                                             /**< (SAFBC_GEND) This field points to the first Descriptor element of the Poll chain, used when         polling for Suspended status. Position */
#define SAFBC_GEND_POLL2_Msk                (_U_(0xF) << SAFBC_GEND_POLL2_Pos)             /**< (SAFBC_GEND) This field points to the first Descriptor element of the Poll chain, used when         polling for Suspended status. Mask */
#define SAFBC_GEND_POLL2(value)             (SAFBC_GEND_POLL2_Msk & ((value) << SAFBC_GEND_POLL2_Pos))
#define SAFBC_GEND_MASK                     _U_(0xFF0F)                                    /**< \deprecated (SAFBC_GEND) Register MASK  (Use SAFBC_GEND_Msk instead)  */
#define SAFBC_GEND_Msk                      _U_(0xFF0F)                                    /**< (SAFBC_GEND) Register Mask  */


/* -------- SAFBC_PRLOCK : (SAFBC Offset: 0x70) (R/W 32) There is a bit in this register for each of the 17 Protection Region Register sets. Writing     '1' to a bit locks the associated 4-Register set to Read-Only access, and also locks this bit     itself to a Read-Only '1'. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SAF_0:1;                   /**< bit:      0  In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 0: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. */
    uint32_t SAF_1:1;                   /**< bit:      1  In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 1: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. */
    uint32_t SAF_2:1;                   /**< bit:      2  In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 2: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. */
    uint32_t SAF_3:1;                   /**< bit:      3  In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 3: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. */
    uint32_t SAF_4:1;                   /**< bit:      4  In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 4: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. */
    uint32_t SAF_5:1;                   /**< bit:      5  In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 5: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. */
    uint32_t SAF_6:1;                   /**< bit:      6  In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 6: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. */
    uint32_t SAF_7:1;                   /**< bit:      7  In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 7: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. */
    uint32_t SAF_8:1;                   /**< bit:      8  In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 8: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. */
    uint32_t SAF_9:1;                   /**< bit:      9  In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 9: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. */
    uint32_t SAF_10:1;                  /**< bit:     10  In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 10: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. */
    uint32_t SAF_11:1;                  /**< bit:     11  In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 11: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. */
    uint32_t SAF_12:1;                  /**< bit:     12  In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 12: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. */
    uint32_t SAF_13:1;                  /**< bit:     13  In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 13: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. */
    uint32_t SAF_14:1;                  /**< bit:     14  In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 14: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. */
    uint32_t SAF_15:1;                  /**< bit:     15  In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 15: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. */
    uint32_t SAF_16:1;                  /**< bit:     16  In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 16: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t SAF_:17;                   /**< bit:  0..16  In its initial x state, this bit allows Read and Write access to the corresponding         Region Register set RR = x6: Start, Limit, Write and Read.          When written to x, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. */
    uint32_t :15;                       /**< bit: 17..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_PRLOCK_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_PRLOCK_OFFSET                 (0x70)                                        /**<  (SAFBC_PRLOCK) There is a bit in this register for each of the 17 Protection Region Register sets. Writing     '1' to a bit locks the associated 4-Register set to Read-Only access, and also locks this bit     itself to a Read-Only '1'.  Offset */
#define SAFBC_PRLOCK_RESETVALUE             _U_(0x00)                                     /**<  (SAFBC_PRLOCK) There is a bit in this register for each of the 17 Protection Region Register sets. Writing     '1' to a bit locks the associated 4-Register set to Read-Only access, and also locks this bit     itself to a Read-Only '1'.  Reset Value */

#define SAFBC_PRLOCK_SAF_0_Pos              0                                              /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 0: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Position */
#define SAFBC_PRLOCK_SAF_0_Msk              (_U_(0x1) << SAFBC_PRLOCK_SAF_0_Pos)           /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 0: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Mask */
#define SAFBC_PRLOCK_SAF_0                  SAFBC_PRLOCK_SAF_0_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRLOCK_SAF_0_Msk instead */
#define SAFBC_PRLOCK_SAF_1_Pos              1                                              /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 1: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Position */
#define SAFBC_PRLOCK_SAF_1_Msk              (_U_(0x1) << SAFBC_PRLOCK_SAF_1_Pos)           /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 1: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Mask */
#define SAFBC_PRLOCK_SAF_1                  SAFBC_PRLOCK_SAF_1_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRLOCK_SAF_1_Msk instead */
#define SAFBC_PRLOCK_SAF_2_Pos              2                                              /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 2: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Position */
#define SAFBC_PRLOCK_SAF_2_Msk              (_U_(0x1) << SAFBC_PRLOCK_SAF_2_Pos)           /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 2: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Mask */
#define SAFBC_PRLOCK_SAF_2                  SAFBC_PRLOCK_SAF_2_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRLOCK_SAF_2_Msk instead */
#define SAFBC_PRLOCK_SAF_3_Pos              3                                              /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 3: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Position */
#define SAFBC_PRLOCK_SAF_3_Msk              (_U_(0x1) << SAFBC_PRLOCK_SAF_3_Pos)           /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 3: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Mask */
#define SAFBC_PRLOCK_SAF_3                  SAFBC_PRLOCK_SAF_3_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRLOCK_SAF_3_Msk instead */
#define SAFBC_PRLOCK_SAF_4_Pos              4                                              /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 4: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Position */
#define SAFBC_PRLOCK_SAF_4_Msk              (_U_(0x1) << SAFBC_PRLOCK_SAF_4_Pos)           /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 4: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Mask */
#define SAFBC_PRLOCK_SAF_4                  SAFBC_PRLOCK_SAF_4_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRLOCK_SAF_4_Msk instead */
#define SAFBC_PRLOCK_SAF_5_Pos              5                                              /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 5: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Position */
#define SAFBC_PRLOCK_SAF_5_Msk              (_U_(0x1) << SAFBC_PRLOCK_SAF_5_Pos)           /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 5: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Mask */
#define SAFBC_PRLOCK_SAF_5                  SAFBC_PRLOCK_SAF_5_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRLOCK_SAF_5_Msk instead */
#define SAFBC_PRLOCK_SAF_6_Pos              6                                              /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 6: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Position */
#define SAFBC_PRLOCK_SAF_6_Msk              (_U_(0x1) << SAFBC_PRLOCK_SAF_6_Pos)           /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 6: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Mask */
#define SAFBC_PRLOCK_SAF_6                  SAFBC_PRLOCK_SAF_6_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRLOCK_SAF_6_Msk instead */
#define SAFBC_PRLOCK_SAF_7_Pos              7                                              /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 7: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Position */
#define SAFBC_PRLOCK_SAF_7_Msk              (_U_(0x1) << SAFBC_PRLOCK_SAF_7_Pos)           /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 7: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Mask */
#define SAFBC_PRLOCK_SAF_7                  SAFBC_PRLOCK_SAF_7_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRLOCK_SAF_7_Msk instead */
#define SAFBC_PRLOCK_SAF_8_Pos              8                                              /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 8: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Position */
#define SAFBC_PRLOCK_SAF_8_Msk              (_U_(0x1) << SAFBC_PRLOCK_SAF_8_Pos)           /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 8: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Mask */
#define SAFBC_PRLOCK_SAF_8                  SAFBC_PRLOCK_SAF_8_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRLOCK_SAF_8_Msk instead */
#define SAFBC_PRLOCK_SAF_9_Pos              9                                              /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 9: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Position */
#define SAFBC_PRLOCK_SAF_9_Msk              (_U_(0x1) << SAFBC_PRLOCK_SAF_9_Pos)           /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 9: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Mask */
#define SAFBC_PRLOCK_SAF_9                  SAFBC_PRLOCK_SAF_9_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRLOCK_SAF_9_Msk instead */
#define SAFBC_PRLOCK_SAF_10_Pos             10                                             /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 10: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Position */
#define SAFBC_PRLOCK_SAF_10_Msk             (_U_(0x1) << SAFBC_PRLOCK_SAF_10_Pos)          /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 10: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Mask */
#define SAFBC_PRLOCK_SAF_10                 SAFBC_PRLOCK_SAF_10_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRLOCK_SAF_10_Msk instead */
#define SAFBC_PRLOCK_SAF_11_Pos             11                                             /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 11: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Position */
#define SAFBC_PRLOCK_SAF_11_Msk             (_U_(0x1) << SAFBC_PRLOCK_SAF_11_Pos)          /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 11: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Mask */
#define SAFBC_PRLOCK_SAF_11                 SAFBC_PRLOCK_SAF_11_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRLOCK_SAF_11_Msk instead */
#define SAFBC_PRLOCK_SAF_12_Pos             12                                             /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 12: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Position */
#define SAFBC_PRLOCK_SAF_12_Msk             (_U_(0x1) << SAFBC_PRLOCK_SAF_12_Pos)          /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 12: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Mask */
#define SAFBC_PRLOCK_SAF_12                 SAFBC_PRLOCK_SAF_12_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRLOCK_SAF_12_Msk instead */
#define SAFBC_PRLOCK_SAF_13_Pos             13                                             /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 13: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Position */
#define SAFBC_PRLOCK_SAF_13_Msk             (_U_(0x1) << SAFBC_PRLOCK_SAF_13_Pos)          /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 13: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Mask */
#define SAFBC_PRLOCK_SAF_13                 SAFBC_PRLOCK_SAF_13_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRLOCK_SAF_13_Msk instead */
#define SAFBC_PRLOCK_SAF_14_Pos             14                                             /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 14: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Position */
#define SAFBC_PRLOCK_SAF_14_Msk             (_U_(0x1) << SAFBC_PRLOCK_SAF_14_Pos)          /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 14: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Mask */
#define SAFBC_PRLOCK_SAF_14                 SAFBC_PRLOCK_SAF_14_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRLOCK_SAF_14_Msk instead */
#define SAFBC_PRLOCK_SAF_15_Pos             15                                             /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 15: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Position */
#define SAFBC_PRLOCK_SAF_15_Msk             (_U_(0x1) << SAFBC_PRLOCK_SAF_15_Pos)          /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 15: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Mask */
#define SAFBC_PRLOCK_SAF_15                 SAFBC_PRLOCK_SAF_15_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRLOCK_SAF_15_Msk instead */
#define SAFBC_PRLOCK_SAF_16_Pos             16                                             /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 16: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Position */
#define SAFBC_PRLOCK_SAF_16_Msk             (_U_(0x1) << SAFBC_PRLOCK_SAF_16_Pos)          /**< (SAFBC_PRLOCK) In its initial 0 state, this bit allows Read and Write access to the corresponding         Region Register set RR = 16: Start, Limit, Write and Read.          When written to 1, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. Mask */
#define SAFBC_PRLOCK_SAF_16                 SAFBC_PRLOCK_SAF_16_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRLOCK_SAF_16_Msk instead */
#define SAFBC_PRLOCK_MASK                   _U_(0x1FFFF)                                   /**< \deprecated (SAFBC_PRLOCK) Register MASK  (Use SAFBC_PRLOCK_Msk instead)  */
#define SAFBC_PRLOCK_Msk                    _U_(0x1FFFF)                                   /**< (SAFBC_PRLOCK) Register Mask  */

#define SAFBC_PRLOCK_SAF__Pos               0                                              /**< (SAFBC_PRLOCK Position) In its initial x state, this bit allows Read and Write access to the corresponding         Region Register set RR = x6: Start, Limit, Write and Read.          When written to x, this bit locks those four registers as read-only, and also locks this         bit itself against being cleared. */
#define SAFBC_PRLOCK_SAF__Msk               (_U_(0x1FFFF) << SAFBC_PRLOCK_SAF__Pos)        /**< (SAFBC_PRLOCK Mask) SAF_ */
#define SAFBC_PRLOCK_SAF_(value)            (SAFBC_PRLOCK_SAF__Msk & ((value) << SAFBC_PRLOCK_SAF__Pos))  

/* -------- SAFBC_PRDIRTY : (SAFBC Offset: 0x74) (R/W 32) There is a bit in this register for each of the 12 Flash Regions that can be allocated from     the Region Table in the Intel Descriptor structure. Register sets 12 through 16 do not represent     allocated Flash regions, and so they do not have bits in this register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SAF_0:1;                   /**< bit:      0  Indicates whether contents of Region 0 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. */
    uint32_t SAF_1:1;                   /**< bit:      1  Indicates whether contents of Region 1 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. */
    uint32_t SAF_2:1;                   /**< bit:      2  Indicates whether contents of Region 2 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. */
    uint32_t SAF_3:1;                   /**< bit:      3  Indicates whether contents of Region 3 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. */
    uint32_t SAF_4:1;                   /**< bit:      4  Indicates whether contents of Region 4 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. */
    uint32_t SAF_5:1;                   /**< bit:      5  Indicates whether contents of Region 5 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. */
    uint32_t SAF_6:1;                   /**< bit:      6  Indicates whether contents of Region 6 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. */
    uint32_t SAF_7:1;                   /**< bit:      7  Indicates whether contents of Region 7 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. */
    uint32_t SAF_8:1;                   /**< bit:      8  Indicates whether contents of Region 8 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. */
    uint32_t SAF_9:1;                   /**< bit:      9  Indicates whether contents of Region 9 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. */
    uint32_t SAF_10:1;                  /**< bit:     10  Indicates whether contents of Region 10 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. */
    uint32_t SAF_11:1;                  /**< bit:     11  Indicates whether contents of Region 11 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. */
    uint32_t :20;                       /**< bit: 12..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t SAF_:12;                   /**< bit:  0..11  Indicates whether contents of Region xx have been changed.         x=There has been no Write or Erase performed in this region since this bit was last cleared.         x=A Write or Erase has been performed in this region since this bit was last cleared. */
    uint32_t :20;                       /**< bit: 12..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_PRDIRTY_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_PRDIRTY_OFFSET                (0x74)                                        /**<  (SAFBC_PRDIRTY) There is a bit in this register for each of the 12 Flash Regions that can be allocated from     the Region Table in the Intel Descriptor structure. Register sets 12 through 16 do not represent     allocated Flash regions, and so they do not have bits in this register.  Offset */
#define SAFBC_PRDIRTY_RESETVALUE            _U_(0x00)                                     /**<  (SAFBC_PRDIRTY) There is a bit in this register for each of the 12 Flash Regions that can be allocated from     the Region Table in the Intel Descriptor structure. Register sets 12 through 16 do not represent     allocated Flash regions, and so they do not have bits in this register.  Reset Value */

#define SAFBC_PRDIRTY_SAF_0_Pos             0                                              /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 0 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Position */
#define SAFBC_PRDIRTY_SAF_0_Msk             (_U_(0x1) << SAFBC_PRDIRTY_SAF_0_Pos)          /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 0 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Mask */
#define SAFBC_PRDIRTY_SAF_0                 SAFBC_PRDIRTY_SAF_0_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRDIRTY_SAF_0_Msk instead */
#define SAFBC_PRDIRTY_SAF_1_Pos             1                                              /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 1 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Position */
#define SAFBC_PRDIRTY_SAF_1_Msk             (_U_(0x1) << SAFBC_PRDIRTY_SAF_1_Pos)          /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 1 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Mask */
#define SAFBC_PRDIRTY_SAF_1                 SAFBC_PRDIRTY_SAF_1_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRDIRTY_SAF_1_Msk instead */
#define SAFBC_PRDIRTY_SAF_2_Pos             2                                              /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 2 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Position */
#define SAFBC_PRDIRTY_SAF_2_Msk             (_U_(0x1) << SAFBC_PRDIRTY_SAF_2_Pos)          /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 2 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Mask */
#define SAFBC_PRDIRTY_SAF_2                 SAFBC_PRDIRTY_SAF_2_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRDIRTY_SAF_2_Msk instead */
#define SAFBC_PRDIRTY_SAF_3_Pos             3                                              /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 3 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Position */
#define SAFBC_PRDIRTY_SAF_3_Msk             (_U_(0x1) << SAFBC_PRDIRTY_SAF_3_Pos)          /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 3 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Mask */
#define SAFBC_PRDIRTY_SAF_3                 SAFBC_PRDIRTY_SAF_3_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRDIRTY_SAF_3_Msk instead */
#define SAFBC_PRDIRTY_SAF_4_Pos             4                                              /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 4 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Position */
#define SAFBC_PRDIRTY_SAF_4_Msk             (_U_(0x1) << SAFBC_PRDIRTY_SAF_4_Pos)          /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 4 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Mask */
#define SAFBC_PRDIRTY_SAF_4                 SAFBC_PRDIRTY_SAF_4_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRDIRTY_SAF_4_Msk instead */
#define SAFBC_PRDIRTY_SAF_5_Pos             5                                              /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 5 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Position */
#define SAFBC_PRDIRTY_SAF_5_Msk             (_U_(0x1) << SAFBC_PRDIRTY_SAF_5_Pos)          /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 5 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Mask */
#define SAFBC_PRDIRTY_SAF_5                 SAFBC_PRDIRTY_SAF_5_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRDIRTY_SAF_5_Msk instead */
#define SAFBC_PRDIRTY_SAF_6_Pos             6                                              /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 6 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Position */
#define SAFBC_PRDIRTY_SAF_6_Msk             (_U_(0x1) << SAFBC_PRDIRTY_SAF_6_Pos)          /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 6 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Mask */
#define SAFBC_PRDIRTY_SAF_6                 SAFBC_PRDIRTY_SAF_6_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRDIRTY_SAF_6_Msk instead */
#define SAFBC_PRDIRTY_SAF_7_Pos             7                                              /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 7 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Position */
#define SAFBC_PRDIRTY_SAF_7_Msk             (_U_(0x1) << SAFBC_PRDIRTY_SAF_7_Pos)          /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 7 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Mask */
#define SAFBC_PRDIRTY_SAF_7                 SAFBC_PRDIRTY_SAF_7_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRDIRTY_SAF_7_Msk instead */
#define SAFBC_PRDIRTY_SAF_8_Pos             8                                              /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 8 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Position */
#define SAFBC_PRDIRTY_SAF_8_Msk             (_U_(0x1) << SAFBC_PRDIRTY_SAF_8_Pos)          /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 8 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Mask */
#define SAFBC_PRDIRTY_SAF_8                 SAFBC_PRDIRTY_SAF_8_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRDIRTY_SAF_8_Msk instead */
#define SAFBC_PRDIRTY_SAF_9_Pos             9                                              /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 9 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Position */
#define SAFBC_PRDIRTY_SAF_9_Msk             (_U_(0x1) << SAFBC_PRDIRTY_SAF_9_Pos)          /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 9 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Mask */
#define SAFBC_PRDIRTY_SAF_9                 SAFBC_PRDIRTY_SAF_9_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRDIRTY_SAF_9_Msk instead */
#define SAFBC_PRDIRTY_SAF_10_Pos            10                                             /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 10 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Position */
#define SAFBC_PRDIRTY_SAF_10_Msk            (_U_(0x1) << SAFBC_PRDIRTY_SAF_10_Pos)         /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 10 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Mask */
#define SAFBC_PRDIRTY_SAF_10                SAFBC_PRDIRTY_SAF_10_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRDIRTY_SAF_10_Msk instead */
#define SAFBC_PRDIRTY_SAF_11_Pos            11                                             /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 11 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Position */
#define SAFBC_PRDIRTY_SAF_11_Msk            (_U_(0x1) << SAFBC_PRDIRTY_SAF_11_Pos)         /**< (SAFBC_PRDIRTY) Indicates whether contents of Region 11 have been changed.         0=There has been no Write or Erase performed in this region since this bit was last cleared.         1=A Write or Erase has been performed in this region since this bit was last cleared. Mask */
#define SAFBC_PRDIRTY_SAF_11                SAFBC_PRDIRTY_SAF_11_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_PRDIRTY_SAF_11_Msk instead */
#define SAFBC_PRDIRTY_MASK                  _U_(0xFFF)                                     /**< \deprecated (SAFBC_PRDIRTY) Register MASK  (Use SAFBC_PRDIRTY_Msk instead)  */
#define SAFBC_PRDIRTY_Msk                   _U_(0xFFF)                                     /**< (SAFBC_PRDIRTY) Register Mask  */

#define SAFBC_PRDIRTY_SAF__Pos              0                                              /**< (SAFBC_PRDIRTY Position) Indicates whether contents of Region xx have been changed.         x=There has been no Write or Erase performed in this region since this bit was last cleared.         x=A Write or Erase has been performed in this region since this bit was last cleared. */
#define SAFBC_PRDIRTY_SAF__Msk              (_U_(0xFFF) << SAFBC_PRDIRTY_SAF__Pos)         /**< (SAFBC_PRDIRTY Mask) SAF_ */
#define SAFBC_PRDIRTY_SAF_(value)           (SAFBC_PRDIRTY_SAF__Msk & ((value) << SAFBC_PRDIRTY_SAF__Pos))  

/* -------- SAFBC_TAG_MAP0 : (SAFBC Offset: 0x78) (R/W 32) The default values in this register match hard-wired assignments made in the Chipset for eSPI     Tag values 0h through 7h. A default value of 7 indicates a non-existent map entry, for a Tag value     which should never happen. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t STM_0:3;                   /**< bit:   0..2  This bit contains the mapping of the 4-bit eSPI Tag value 0h to its 3-bit Protection Master         number. */
    uint32_t :1;                        /**< bit:      3  Reserved */
    uint32_t STM_1:3;                   /**< bit:   4..6  This bit contains the mapping of the 4-bit eSPI Tag value 1h to its 3-bit Protection Master         number. */
    uint32_t :1;                        /**< bit:      7  Reserved */
    uint32_t STM_2:3;                   /**< bit:  8..10  This bit contains the mapping of the 4-bit eSPI Tag value 2h to its 3-bit Protection Master         number. */
    uint32_t :1;                        /**< bit:     11  Reserved */
    uint32_t STM_3:3;                   /**< bit: 12..14  This bit contains the mapping of the 4-bit eSPI Tag value 3h to its 3-bit Protection Master         number. */
    uint32_t :1;                        /**< bit:     15  Reserved */
    uint32_t STM_4:3;                   /**< bit: 16..18  This bit contains the mapping of the 4-bit eSPI Tag value 4h to its 3-bit Protection Master         number. */
    uint32_t :1;                        /**< bit:     19  Reserved */
    uint32_t STM_5:3;                   /**< bit: 20..22  This bit contains the mapping of the 4-bit eSPI Tag value 5h to its 3-bit Protection Master         number. */
    uint32_t :1;                        /**< bit:     23  Reserved */
    uint32_t STM_6:3;                   /**< bit: 24..26  This bit contains the mapping of the 4-bit eSPI Tag value 6h to its 3-bit Protection Master         number. */
    uint32_t :1;                        /**< bit:     27  Reserved */
    uint32_t STM_7:3;                   /**< bit: 28..30  This bit contains the mapping of the 4-bit eSPI Tag value 7h to its 3-bit Protection Master         number. */
    uint32_t :1;                        /**< bit:     31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_TAG_MAP0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_TAG_MAP0_OFFSET               (0x78)                                        /**<  (SAFBC_TAG_MAP0) The default values in this register match hard-wired assignments made in the Chipset for eSPI     Tag values 0h through 7h. A default value of 7 indicates a non-existent map entry, for a Tag value     which should never happen.  Offset */
#define SAFBC_TAG_MAP0_RESETVALUE           _U_(0x23221100)                               /**<  (SAFBC_TAG_MAP0) The default values in this register match hard-wired assignments made in the Chipset for eSPI     Tag values 0h through 7h. A default value of 7 indicates a non-existent map entry, for a Tag value     which should never happen.  Reset Value */

#define SAFBC_TAG_MAP0_STM_0_Pos            0                                              /**< (SAFBC_TAG_MAP0) This bit contains the mapping of the 4-bit eSPI Tag value 0h to its 3-bit Protection Master         number. Position */
#define SAFBC_TAG_MAP0_STM_0_Msk            (_U_(0x7) << SAFBC_TAG_MAP0_STM_0_Pos)         /**< (SAFBC_TAG_MAP0) This bit contains the mapping of the 4-bit eSPI Tag value 0h to its 3-bit Protection Master         number. Mask */
#define SAFBC_TAG_MAP0_STM_0(value)         (SAFBC_TAG_MAP0_STM_0_Msk & ((value) << SAFBC_TAG_MAP0_STM_0_Pos))
#define SAFBC_TAG_MAP0_STM_1_Pos            4                                              /**< (SAFBC_TAG_MAP0) This bit contains the mapping of the 4-bit eSPI Tag value 1h to its 3-bit Protection Master         number. Position */
#define SAFBC_TAG_MAP0_STM_1_Msk            (_U_(0x7) << SAFBC_TAG_MAP0_STM_1_Pos)         /**< (SAFBC_TAG_MAP0) This bit contains the mapping of the 4-bit eSPI Tag value 1h to its 3-bit Protection Master         number. Mask */
#define SAFBC_TAG_MAP0_STM_1(value)         (SAFBC_TAG_MAP0_STM_1_Msk & ((value) << SAFBC_TAG_MAP0_STM_1_Pos))
#define SAFBC_TAG_MAP0_STM_2_Pos            8                                              /**< (SAFBC_TAG_MAP0) This bit contains the mapping of the 4-bit eSPI Tag value 2h to its 3-bit Protection Master         number. Position */
#define SAFBC_TAG_MAP0_STM_2_Msk            (_U_(0x7) << SAFBC_TAG_MAP0_STM_2_Pos)         /**< (SAFBC_TAG_MAP0) This bit contains the mapping of the 4-bit eSPI Tag value 2h to its 3-bit Protection Master         number. Mask */
#define SAFBC_TAG_MAP0_STM_2(value)         (SAFBC_TAG_MAP0_STM_2_Msk & ((value) << SAFBC_TAG_MAP0_STM_2_Pos))
#define SAFBC_TAG_MAP0_STM_3_Pos            12                                             /**< (SAFBC_TAG_MAP0) This bit contains the mapping of the 4-bit eSPI Tag value 3h to its 3-bit Protection Master         number. Position */
#define SAFBC_TAG_MAP0_STM_3_Msk            (_U_(0x7) << SAFBC_TAG_MAP0_STM_3_Pos)         /**< (SAFBC_TAG_MAP0) This bit contains the mapping of the 4-bit eSPI Tag value 3h to its 3-bit Protection Master         number. Mask */
#define SAFBC_TAG_MAP0_STM_3(value)         (SAFBC_TAG_MAP0_STM_3_Msk & ((value) << SAFBC_TAG_MAP0_STM_3_Pos))
#define SAFBC_TAG_MAP0_STM_4_Pos            16                                             /**< (SAFBC_TAG_MAP0) This bit contains the mapping of the 4-bit eSPI Tag value 4h to its 3-bit Protection Master         number. Position */
#define SAFBC_TAG_MAP0_STM_4_Msk            (_U_(0x7) << SAFBC_TAG_MAP0_STM_4_Pos)         /**< (SAFBC_TAG_MAP0) This bit contains the mapping of the 4-bit eSPI Tag value 4h to its 3-bit Protection Master         number. Mask */
#define SAFBC_TAG_MAP0_STM_4(value)         (SAFBC_TAG_MAP0_STM_4_Msk & ((value) << SAFBC_TAG_MAP0_STM_4_Pos))
#define SAFBC_TAG_MAP0_STM_5_Pos            20                                             /**< (SAFBC_TAG_MAP0) This bit contains the mapping of the 4-bit eSPI Tag value 5h to its 3-bit Protection Master         number. Position */
#define SAFBC_TAG_MAP0_STM_5_Msk            (_U_(0x7) << SAFBC_TAG_MAP0_STM_5_Pos)         /**< (SAFBC_TAG_MAP0) This bit contains the mapping of the 4-bit eSPI Tag value 5h to its 3-bit Protection Master         number. Mask */
#define SAFBC_TAG_MAP0_STM_5(value)         (SAFBC_TAG_MAP0_STM_5_Msk & ((value) << SAFBC_TAG_MAP0_STM_5_Pos))
#define SAFBC_TAG_MAP0_STM_6_Pos            24                                             /**< (SAFBC_TAG_MAP0) This bit contains the mapping of the 4-bit eSPI Tag value 6h to its 3-bit Protection Master         number. Position */
#define SAFBC_TAG_MAP0_STM_6_Msk            (_U_(0x7) << SAFBC_TAG_MAP0_STM_6_Pos)         /**< (SAFBC_TAG_MAP0) This bit contains the mapping of the 4-bit eSPI Tag value 6h to its 3-bit Protection Master         number. Mask */
#define SAFBC_TAG_MAP0_STM_6(value)         (SAFBC_TAG_MAP0_STM_6_Msk & ((value) << SAFBC_TAG_MAP0_STM_6_Pos))
#define SAFBC_TAG_MAP0_STM_7_Pos            28                                             /**< (SAFBC_TAG_MAP0) This bit contains the mapping of the 4-bit eSPI Tag value 7h to its 3-bit Protection Master         number. Position */
#define SAFBC_TAG_MAP0_STM_7_Msk            (_U_(0x7) << SAFBC_TAG_MAP0_STM_7_Pos)         /**< (SAFBC_TAG_MAP0) This bit contains the mapping of the 4-bit eSPI Tag value 7h to its 3-bit Protection Master         number. Mask */
#define SAFBC_TAG_MAP0_STM_7(value)         (SAFBC_TAG_MAP0_STM_7_Msk & ((value) << SAFBC_TAG_MAP0_STM_7_Pos))
#define SAFBC_TAG_MAP0_MASK                 _U_(0x77777777)                                /**< \deprecated (SAFBC_TAG_MAP0) Register MASK  (Use SAFBC_TAG_MAP0_Msk instead)  */
#define SAFBC_TAG_MAP0_Msk                  _U_(0x77777777)                                /**< (SAFBC_TAG_MAP0) Register Mask  */


/* -------- SAFBC_TAG_MAP1 : (SAFBC Offset: 0x7c) (R/W 32) The default values in this register match hard-wired assignments made in the Chipset for eSPI Tag     values 8h through Fh. A default value of 7 indicates a non-existent map entry, for a Tag value which     should never happen. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t STM_8:3;                   /**< bit:   0..2  This bit contains the mapping of the 4-bit eSPI Tag value 8h to its 3-bit Protection Master         number. */
    uint32_t :1;                        /**< bit:      3  Reserved */
    uint32_t STM_9:3;                   /**< bit:   4..6  This bit contains the mapping of the 4-bit eSPI Tag value 9h to its 3-bit Protection Master         number. */
    uint32_t :1;                        /**< bit:      7  Reserved */
    uint32_t STM_A:3;                   /**< bit:  8..10  This bit contains the mapping of the 4-bit eSPI Tag value Ah to its 3-bit Protection Master         number. */
    uint32_t :1;                        /**< bit:     11  Reserved */
    uint32_t STM_B:3;                   /**< bit: 12..14  This bit contains the mapping of the 4-bit eSPI Tag value Bh to its 3-bit Protection Master         number. */
    uint32_t :1;                        /**< bit:     15  Reserved */
    uint32_t STM_C:3;                   /**< bit: 16..18  This bit contains the mapping of the 4-bit eSPI Tag value Ch to its 3-bit Protection Master         number. */
    uint32_t :1;                        /**< bit:     19  Reserved */
    uint32_t STM_D:3;                   /**< bit: 20..22  This bit contains the mapping of the 4-bit eSPI Tag value Dh to its 3-bit Protection Master         number. */
    uint32_t :1;                        /**< bit:     23  Reserved */
    uint32_t STM_E:3;                   /**< bit: 24..26  This bit contains the mapping of the 4-bit eSPI Tag value Eh to its 3-bit Protection Master         number. */
    uint32_t :1;                        /**< bit:     27  Reserved */
    uint32_t STM_F:3;                   /**< bit: 28..30  This bit contains the mapping of the 4-bit eSPI Tag value Fh to its 3-bit Protection Master         number. */
    uint32_t :1;                        /**< bit:     31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_TAG_MAP1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_TAG_MAP1_OFFSET               (0x7C)                                        /**<  (SAFBC_TAG_MAP1) The default values in this register match hard-wired assignments made in the Chipset for eSPI Tag     values 8h through Fh. A default value of 7 indicates a non-existent map entry, for a Tag value which     should never happen.  Offset */
#define SAFBC_TAG_MAP1_RESETVALUE           _U_(0x77677767)                               /**<  (SAFBC_TAG_MAP1) The default values in this register match hard-wired assignments made in the Chipset for eSPI Tag     values 8h through Fh. A default value of 7 indicates a non-existent map entry, for a Tag value which     should never happen.  Reset Value */

#define SAFBC_TAG_MAP1_STM_8_Pos            0                                              /**< (SAFBC_TAG_MAP1) This bit contains the mapping of the 4-bit eSPI Tag value 8h to its 3-bit Protection Master         number. Position */
#define SAFBC_TAG_MAP1_STM_8_Msk            (_U_(0x7) << SAFBC_TAG_MAP1_STM_8_Pos)         /**< (SAFBC_TAG_MAP1) This bit contains the mapping of the 4-bit eSPI Tag value 8h to its 3-bit Protection Master         number. Mask */
#define SAFBC_TAG_MAP1_STM_8(value)         (SAFBC_TAG_MAP1_STM_8_Msk & ((value) << SAFBC_TAG_MAP1_STM_8_Pos))
#define SAFBC_TAG_MAP1_STM_9_Pos            4                                              /**< (SAFBC_TAG_MAP1) This bit contains the mapping of the 4-bit eSPI Tag value 9h to its 3-bit Protection Master         number. Position */
#define SAFBC_TAG_MAP1_STM_9_Msk            (_U_(0x7) << SAFBC_TAG_MAP1_STM_9_Pos)         /**< (SAFBC_TAG_MAP1) This bit contains the mapping of the 4-bit eSPI Tag value 9h to its 3-bit Protection Master         number. Mask */
#define SAFBC_TAG_MAP1_STM_9(value)         (SAFBC_TAG_MAP1_STM_9_Msk & ((value) << SAFBC_TAG_MAP1_STM_9_Pos))
#define SAFBC_TAG_MAP1_STM_A_Pos            8                                              /**< (SAFBC_TAG_MAP1) This bit contains the mapping of the 4-bit eSPI Tag value Ah to its 3-bit Protection Master         number. Position */
#define SAFBC_TAG_MAP1_STM_A_Msk            (_U_(0x7) << SAFBC_TAG_MAP1_STM_A_Pos)         /**< (SAFBC_TAG_MAP1) This bit contains the mapping of the 4-bit eSPI Tag value Ah to its 3-bit Protection Master         number. Mask */
#define SAFBC_TAG_MAP1_STM_A(value)         (SAFBC_TAG_MAP1_STM_A_Msk & ((value) << SAFBC_TAG_MAP1_STM_A_Pos))
#define SAFBC_TAG_MAP1_STM_B_Pos            12                                             /**< (SAFBC_TAG_MAP1) This bit contains the mapping of the 4-bit eSPI Tag value Bh to its 3-bit Protection Master         number. Position */
#define SAFBC_TAG_MAP1_STM_B_Msk            (_U_(0x7) << SAFBC_TAG_MAP1_STM_B_Pos)         /**< (SAFBC_TAG_MAP1) This bit contains the mapping of the 4-bit eSPI Tag value Bh to its 3-bit Protection Master         number. Mask */
#define SAFBC_TAG_MAP1_STM_B(value)         (SAFBC_TAG_MAP1_STM_B_Msk & ((value) << SAFBC_TAG_MAP1_STM_B_Pos))
#define SAFBC_TAG_MAP1_STM_C_Pos            16                                             /**< (SAFBC_TAG_MAP1) This bit contains the mapping of the 4-bit eSPI Tag value Ch to its 3-bit Protection Master         number. Position */
#define SAFBC_TAG_MAP1_STM_C_Msk            (_U_(0x7) << SAFBC_TAG_MAP1_STM_C_Pos)         /**< (SAFBC_TAG_MAP1) This bit contains the mapping of the 4-bit eSPI Tag value Ch to its 3-bit Protection Master         number. Mask */
#define SAFBC_TAG_MAP1_STM_C(value)         (SAFBC_TAG_MAP1_STM_C_Msk & ((value) << SAFBC_TAG_MAP1_STM_C_Pos))
#define SAFBC_TAG_MAP1_STM_D_Pos            20                                             /**< (SAFBC_TAG_MAP1) This bit contains the mapping of the 4-bit eSPI Tag value Dh to its 3-bit Protection Master         number. Position */
#define SAFBC_TAG_MAP1_STM_D_Msk            (_U_(0x7) << SAFBC_TAG_MAP1_STM_D_Pos)         /**< (SAFBC_TAG_MAP1) This bit contains the mapping of the 4-bit eSPI Tag value Dh to its 3-bit Protection Master         number. Mask */
#define SAFBC_TAG_MAP1_STM_D(value)         (SAFBC_TAG_MAP1_STM_D_Msk & ((value) << SAFBC_TAG_MAP1_STM_D_Pos))
#define SAFBC_TAG_MAP1_STM_E_Pos            24                                             /**< (SAFBC_TAG_MAP1) This bit contains the mapping of the 4-bit eSPI Tag value Eh to its 3-bit Protection Master         number. Position */
#define SAFBC_TAG_MAP1_STM_E_Msk            (_U_(0x7) << SAFBC_TAG_MAP1_STM_E_Pos)         /**< (SAFBC_TAG_MAP1) This bit contains the mapping of the 4-bit eSPI Tag value Eh to its 3-bit Protection Master         number. Mask */
#define SAFBC_TAG_MAP1_STM_E(value)         (SAFBC_TAG_MAP1_STM_E_Msk & ((value) << SAFBC_TAG_MAP1_STM_E_Pos))
#define SAFBC_TAG_MAP1_STM_F_Pos            28                                             /**< (SAFBC_TAG_MAP1) This bit contains the mapping of the 4-bit eSPI Tag value Fh to its 3-bit Protection Master         number. Position */
#define SAFBC_TAG_MAP1_STM_F_Msk            (_U_(0x7) << SAFBC_TAG_MAP1_STM_F_Pos)         /**< (SAFBC_TAG_MAP1) This bit contains the mapping of the 4-bit eSPI Tag value Fh to its 3-bit Protection Master         number. Mask */
#define SAFBC_TAG_MAP1_STM_F(value)         (SAFBC_TAG_MAP1_STM_F_Msk & ((value) << SAFBC_TAG_MAP1_STM_F_Pos))
#define SAFBC_TAG_MAP1_MASK                 _U_(0x77777777)                                /**< \deprecated (SAFBC_TAG_MAP1) Register MASK  (Use SAFBC_TAG_MAP1_Msk instead)  */
#define SAFBC_TAG_MAP1_Msk                  _U_(0x77777777)                                /**< (SAFBC_TAG_MAP1) Register Mask  */


/* -------- SAFBC_TAG_MAP2 : (SAFBC Offset: 0x80) (R/W 32) The default value in bits [2:0] of this register matches the hard-wired assignment made in the     Chipset for accesses made by an EC. After ensuring that all three Tag Map Registers [2:0] contain     valid mappings, the STM_LK bit should be set to '1' to lock them, preventing firmware from     re-assigning them later. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SM_EC:3;                   /**< bit:   0..2  This bit maps the 3-bit Protection Master number assigned to EC Firmware accesses. */
    uint32_t :28;                       /**< bit:  3..30  Reserved */
    uint32_t STM_LK:1;                  /**< bit:     31  1 Locks all bits in the Tag Map Registers, including this bit.              0 (Default) keeps all Tag Map Register fields R/W. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_TAG_MAP2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_TAG_MAP2_OFFSET               (0x80)                                        /**<  (SAFBC_TAG_MAP2) The default value in bits [2:0] of this register matches the hard-wired assignment made in the     Chipset for accesses made by an EC. After ensuring that all three Tag Map Registers [2:0] contain     valid mappings, the STM_LK bit should be set to '1' to lock them, preventing firmware from     re-assigning them later.  Offset */
#define SAFBC_TAG_MAP2_RESETVALUE           _U_(0x05)                                     /**<  (SAFBC_TAG_MAP2) The default value in bits [2:0] of this register matches the hard-wired assignment made in the     Chipset for accesses made by an EC. After ensuring that all three Tag Map Registers [2:0] contain     valid mappings, the STM_LK bit should be set to '1' to lock them, preventing firmware from     re-assigning them later.  Reset Value */

#define SAFBC_TAG_MAP2_SM_EC_Pos            0                                              /**< (SAFBC_TAG_MAP2) This bit maps the 3-bit Protection Master number assigned to EC Firmware accesses. Position */
#define SAFBC_TAG_MAP2_SM_EC_Msk            (_U_(0x7) << SAFBC_TAG_MAP2_SM_EC_Pos)         /**< (SAFBC_TAG_MAP2) This bit maps the 3-bit Protection Master number assigned to EC Firmware accesses. Mask */
#define SAFBC_TAG_MAP2_SM_EC(value)         (SAFBC_TAG_MAP2_SM_EC_Msk & ((value) << SAFBC_TAG_MAP2_SM_EC_Pos))
#define SAFBC_TAG_MAP2_STM_LK_Pos           31                                             /**< (SAFBC_TAG_MAP2) 1 Locks all bits in the Tag Map Registers, including this bit.              0 (Default) keeps all Tag Map Register fields R/W. Position */
#define SAFBC_TAG_MAP2_STM_LK_Msk           (_U_(0x1) << SAFBC_TAG_MAP2_STM_LK_Pos)        /**< (SAFBC_TAG_MAP2) 1 Locks all bits in the Tag Map Registers, including this bit.              0 (Default) keeps all Tag Map Register fields R/W. Mask */
#define SAFBC_TAG_MAP2_STM_LK               SAFBC_TAG_MAP2_STM_LK_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_TAG_MAP2_STM_LK_Msk instead */
#define SAFBC_TAG_MAP2_MASK                 _U_(0x80000007)                                /**< \deprecated (SAFBC_TAG_MAP2) Register MASK  (Use SAFBC_TAG_MAP2_Msk instead)  */
#define SAFBC_TAG_MAP2_Msk                  _U_(0x80000007)                                /**< (SAFBC_TAG_MAP2) Register Mask  */


/* -------- SAFBC_POLL_TMOUT : (SAFBC Offset: 0x194) (R/W 32) This is an error timeout value imposed on any consecutive series of Poll-1 commands to a     Flash. The timeout counter starts whenever any new Poll-1 sequence starts, and stops when a     Poll-1 detects Not-BUSY status from the Flash. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TOUT:18;                   /**< bit:  0..17  This field provides a polling timeout value in units of the 32KHz clock. Recommended         value is 5 seconds, expressed as 28000h (163,840 decimal) in this field. */
    uint32_t :14;                       /**< bit: 18..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_POLL_TMOUT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_POLL_TMOUT_OFFSET             (0x194)                                       /**<  (SAFBC_POLL_TMOUT) This is an error timeout value imposed on any consecutive series of Poll-1 commands to a     Flash. The timeout counter starts whenever any new Poll-1 sequence starts, and stops when a     Poll-1 detects Not-BUSY status from the Flash.  Offset */
#define SAFBC_POLL_TMOUT_RESETVALUE         _U_(0x00)                                     /**<  (SAFBC_POLL_TMOUT) This is an error timeout value imposed on any consecutive series of Poll-1 commands to a     Flash. The timeout counter starts whenever any new Poll-1 sequence starts, and stops when a     Poll-1 detects Not-BUSY status from the Flash.  Reset Value */

#define SAFBC_POLL_TMOUT_TOUT_Pos           0                                              /**< (SAFBC_POLL_TMOUT) This field provides a polling timeout value in units of the 32KHz clock. Recommended         value is 5 seconds, expressed as 28000h (163,840 decimal) in this field. Position */
#define SAFBC_POLL_TMOUT_TOUT_Msk           (_U_(0x3FFFF) << SAFBC_POLL_TMOUT_TOUT_Pos)    /**< (SAFBC_POLL_TMOUT) This field provides a polling timeout value in units of the 32KHz clock. Recommended         value is 5 seconds, expressed as 28000h (163,840 decimal) in this field. Mask */
#define SAFBC_POLL_TMOUT_TOUT(value)        (SAFBC_POLL_TMOUT_TOUT_Msk & ((value) << SAFBC_POLL_TMOUT_TOUT_Pos))
#define SAFBC_POLL_TMOUT_MASK               _U_(0x3FFFF)                                   /**< \deprecated (SAFBC_POLL_TMOUT) Register MASK  (Use SAFBC_POLL_TMOUT_Msk instead)  */
#define SAFBC_POLL_TMOUT_Msk                _U_(0x3FFFF)                                   /**< (SAFBC_POLL_TMOUT) Register Mask  */


/* -------- SAFBC_POLL_INTRVL : (SAFBC Offset: 0x198) (R/W 32) This register should be kept zero except for diagnostic purposes. Where needed, it can be set     to provide spacing between consecutive Poll-1 operations to limit the amount of traffic. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t INTRVL:16;                 /**< bit:  0..15  This field provides an interval in units of the EC internal clock MCLK. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_POLL_INTRVL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_POLL_INTRVL_OFFSET            (0x198)                                       /**<  (SAFBC_POLL_INTRVL) This register should be kept zero except for diagnostic purposes. Where needed, it can be set     to provide spacing between consecutive Poll-1 operations to limit the amount of traffic.  Offset */
#define SAFBC_POLL_INTRVL_RESETVALUE        _U_(0x00)                                     /**<  (SAFBC_POLL_INTRVL) This register should be kept zero except for diagnostic purposes. Where needed, it can be set     to provide spacing between consecutive Poll-1 operations to limit the amount of traffic.  Reset Value */

#define SAFBC_POLL_INTRVL_INTRVL_Pos        0                                              /**< (SAFBC_POLL_INTRVL) This field provides an interval in units of the EC internal clock MCLK. Position */
#define SAFBC_POLL_INTRVL_INTRVL_Msk        (_U_(0xFFFF) << SAFBC_POLL_INTRVL_INTRVL_Pos)  /**< (SAFBC_POLL_INTRVL) This field provides an interval in units of the EC internal clock MCLK. Mask */
#define SAFBC_POLL_INTRVL_INTRVL(value)     (SAFBC_POLL_INTRVL_INTRVL_Msk & ((value) << SAFBC_POLL_INTRVL_INTRVL_Pos))
#define SAFBC_POLL_INTRVL_MASK              _U_(0xFFFF)                                    /**< \deprecated (SAFBC_POLL_INTRVL) Register MASK  (Use SAFBC_POLL_INTRVL_Msk instead)  */
#define SAFBC_POLL_INTRVL_Msk               _U_(0xFFFF)                                    /**< (SAFBC_POLL_INTRVL) Register Mask  */


/* -------- SAFBC_SUSP_RES_INTRVL : (SAFBC Offset: 0x19c) (R/W 32) The value placed in this register provides necessary programmable support to a Flash that is     performing an Erase or a Program operation.  When an Erase or Program is started or Resumed, a     Suspend is held off until this time expires.  While an Erase or Program is in process but     Suspended, a Resume is forced when this time expires, even if Read requests are still pending,     causing the Erase or Program operation to continue, and again inhibiting the next Suspend until     it expires again. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t INTRVL:16;                 /**< bit:  0..15  This field provides an interval value in units of the 32KHz RTC clock. Its value should         be taken from the Flash datasheet parameter that specifies minimum time for an Erase or         Program step to make progress. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_SUSP_RES_INTRVL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_SUSP_RES_INTRVL_OFFSET        (0x19C)                                       /**<  (SAFBC_SUSP_RES_INTRVL) The value placed in this register provides necessary programmable support to a Flash that is     performing an Erase or a Program operation.  When an Erase or Program is started or Resumed, a     Suspend is held off until this time expires.  While an Erase or Program is in process but     Suspended, a Resume is forced when this time expires, even if Read requests are still pending,     causing the Erase or Program operation to continue, and again inhibiting the next Suspend until     it expires again.  Offset */
#define SAFBC_SUSP_RES_INTRVL_RESETVALUE    _U_(0x01)                                     /**<  (SAFBC_SUSP_RES_INTRVL) The value placed in this register provides necessary programmable support to a Flash that is     performing an Erase or a Program operation.  When an Erase or Program is started or Resumed, a     Suspend is held off until this time expires.  While an Erase or Program is in process but     Suspended, a Resume is forced when this time expires, even if Read requests are still pending,     causing the Erase or Program operation to continue, and again inhibiting the next Suspend until     it expires again.  Reset Value */

#define SAFBC_SUSP_RES_INTRVL_INTRVL_Pos    0                                              /**< (SAFBC_SUSP_RES_INTRVL) This field provides an interval value in units of the 32KHz RTC clock. Its value should         be taken from the Flash datasheet parameter that specifies minimum time for an Erase or         Program step to make progress. Position */
#define SAFBC_SUSP_RES_INTRVL_INTRVL_Msk    (_U_(0xFFFF) << SAFBC_SUSP_RES_INTRVL_INTRVL_Pos)  /**< (SAFBC_SUSP_RES_INTRVL) This field provides an interval value in units of the 32KHz RTC clock. Its value should         be taken from the Flash datasheet parameter that specifies minimum time for an Erase or         Program step to make progress. Mask */
#define SAFBC_SUSP_RES_INTRVL_INTRVL(value) (SAFBC_SUSP_RES_INTRVL_INTRVL_Msk & ((value) << SAFBC_SUSP_RES_INTRVL_INTRVL_Pos))
#define SAFBC_SUSP_RES_INTRVL_MASK          _U_(0xFFFF)                                    /**< \deprecated (SAFBC_SUSP_RES_INTRVL) Register MASK  (Use SAFBC_SUSP_RES_INTRVL_Msk instead)  */
#define SAFBC_SUSP_RES_INTRVL_Msk           _U_(0xFFFF)                                    /**< (SAFBC_SUSP_RES_INTRVL) Register Mask  */


/* -------- SAFBC_CONSEC_RD_TMOUT : (SAFBC Offset: 0x1a0) (R/W 32) This register is used to detect when a series of Read transfers has finished. When this time     expires without any new Read request, any suspended Erase or Program operation is given the     Resume command to continue. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t RD_TOUT:20;                /**< bit:  0..19  This field provides a timeout value in units of the EC internal clock MCLK. This value is         tunable for system performance, but a value at or below 20us is suggested. */
    uint32_t :12;                       /**< bit: 20..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_CONSEC_RD_TMOUT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_CONSEC_RD_TMOUT_OFFSET        (0x1A0)                                       /**<  (SAFBC_CONSEC_RD_TMOUT) This register is used to detect when a series of Read transfers has finished. When this time     expires without any new Read request, any suspended Erase or Program operation is given the     Resume command to continue.  Offset */
#define SAFBC_CONSEC_RD_TMOUT_RESETVALUE    _U_(0x00)                                     /**<  (SAFBC_CONSEC_RD_TMOUT) This register is used to detect when a series of Read transfers has finished. When this time     expires without any new Read request, any suspended Erase or Program operation is given the     Resume command to continue.  Reset Value */

#define SAFBC_CONSEC_RD_TMOUT_RD_TOUT_Pos   0                                              /**< (SAFBC_CONSEC_RD_TMOUT) This field provides a timeout value in units of the EC internal clock MCLK. This value is         tunable for system performance, but a value at or below 20us is suggested. Position */
#define SAFBC_CONSEC_RD_TMOUT_RD_TOUT_Msk   (_U_(0xFFFFF) << SAFBC_CONSEC_RD_TMOUT_RD_TOUT_Pos)  /**< (SAFBC_CONSEC_RD_TMOUT) This field provides a timeout value in units of the EC internal clock MCLK. This value is         tunable for system performance, but a value at or below 20us is suggested. Mask */
#define SAFBC_CONSEC_RD_TMOUT_RD_TOUT(value) (SAFBC_CONSEC_RD_TMOUT_RD_TOUT_Msk & ((value) << SAFBC_CONSEC_RD_TMOUT_RD_TOUT_Pos))
#define SAFBC_CONSEC_RD_TMOUT_MASK          _U_(0xFFFFF)                                   /**< \deprecated (SAFBC_CONSEC_RD_TMOUT) Register MASK  (Use SAFBC_CONSEC_RD_TMOUT_Msk instead)  */
#define SAFBC_CONSEC_RD_TMOUT_Msk           _U_(0xFFFFF)                                   /**< (SAFBC_CONSEC_RD_TMOUT) Register Mask  */


/* -------- SAFBC_FC_POLL2_MASK : (SAFBC Offset: 0x1a4) (R/W 32) Upon issuing a Suspend command, a Poll-1 operation is repeated until the Flash is no longer     BUSY, then a Poll-2 operation to determine whether the Flash device is in a Suspended state. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CS0_POLL2:16;              /**< bit:  0..15  A '1' in this field masks out (ignores) the corresponding bit returned in Poll-2 status         for the CS0 Flash. */
    uint32_t CS1_POLL2:16;              /**< bit: 16..31  A '1' in this field masks out (ignores) the corresponding bit returned in Poll-2 status         for the CS1 Flash. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_FC_POLL2_MASK_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_FC_POLL2_MASK_OFFSET          (0x1A4)                                       /**<  (SAFBC_FC_POLL2_MASK) Upon issuing a Suspend command, a Poll-1 operation is repeated until the Flash is no longer     BUSY, then a Poll-2 operation to determine whether the Flash device is in a Suspended state.  Offset */
#define SAFBC_FC_POLL2_MASK_RESETVALUE      _U_(0x00)                                     /**<  (SAFBC_FC_POLL2_MASK) Upon issuing a Suspend command, a Poll-1 operation is repeated until the Flash is no longer     BUSY, then a Poll-2 operation to determine whether the Flash device is in a Suspended state.  Reset Value */

#define SAFBC_FC_POLL2_MASK_CS0_POLL2_Pos   0                                              /**< (SAFBC_FC_POLL2_MASK) A '1' in this field masks out (ignores) the corresponding bit returned in Poll-2 status         for the CS0 Flash. Position */
#define SAFBC_FC_POLL2_MASK_CS0_POLL2_Msk   (_U_(0xFFFF) << SAFBC_FC_POLL2_MASK_CS0_POLL2_Pos)  /**< (SAFBC_FC_POLL2_MASK) A '1' in this field masks out (ignores) the corresponding bit returned in Poll-2 status         for the CS0 Flash. Mask */
#define SAFBC_FC_POLL2_MASK_CS0_POLL2(value) (SAFBC_FC_POLL2_MASK_CS0_POLL2_Msk & ((value) << SAFBC_FC_POLL2_MASK_CS0_POLL2_Pos))
#define SAFBC_FC_POLL2_MASK_CS1_POLL2_Pos   16                                             /**< (SAFBC_FC_POLL2_MASK) A '1' in this field masks out (ignores) the corresponding bit returned in Poll-2 status         for the CS1 Flash. Position */
#define SAFBC_FC_POLL2_MASK_CS1_POLL2_Msk   (_U_(0xFFFF) << SAFBC_FC_POLL2_MASK_CS1_POLL2_Pos)  /**< (SAFBC_FC_POLL2_MASK) A '1' in this field masks out (ignores) the corresponding bit returned in Poll-2 status         for the CS1 Flash. Mask */
#define SAFBC_FC_POLL2_MASK_CS1_POLL2(value) (SAFBC_FC_POLL2_MASK_CS1_POLL2_Msk & ((value) << SAFBC_FC_POLL2_MASK_CS1_POLL2_Pos))
#define SAFBC_FC_POLL2_MASK_MASK            _U_(0xFFFFFFFF)                                /**< \deprecated (SAFBC_FC_POLL2_MASK) Register MASK  (Use SAFBC_FC_POLL2_MASK_Msk instead)  */
#define SAFBC_FC_POLL2_MASK_Msk             _U_(0xFFFFFFFF)                                /**< (SAFBC_FC_POLL2_MASK) Register Mask  */


/* -------- SAFBC_FC_SPEC_MODE : (SAFBC Offset: 0x1a8) (R/W 32) This register provides special mode control. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DIS_SUSPEND:1;             /**< bit:      0  A '1' in this field enters DISABLE_SUSPEND mode, which prevents suspending an Erase or         Write in progress. In this mode, Read operations will be held waiting until the Erase or         Write finishes. */
    uint32_t :31;                       /**< bit:  1..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_FC_SPEC_MODE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_FC_SPEC_MODE_OFFSET           (0x1A8)                                       /**<  (SAFBC_FC_SPEC_MODE) This register provides special mode control.  Offset */
#define SAFBC_FC_SPEC_MODE_RESETVALUE       _U_(0x00)                                     /**<  (SAFBC_FC_SPEC_MODE) This register provides special mode control.  Reset Value */

#define SAFBC_FC_SPEC_MODE_DIS_SUSPEND_Pos  0                                              /**< (SAFBC_FC_SPEC_MODE) A '1' in this field enters DISABLE_SUSPEND mode, which prevents suspending an Erase or         Write in progress. In this mode, Read operations will be held waiting until the Erase or         Write finishes. Position */
#define SAFBC_FC_SPEC_MODE_DIS_SUSPEND_Msk  (_U_(0x1) << SAFBC_FC_SPEC_MODE_DIS_SUSPEND_Pos)  /**< (SAFBC_FC_SPEC_MODE) A '1' in this field enters DISABLE_SUSPEND mode, which prevents suspending an Erase or         Write in progress. In this mode, Read operations will be held waiting until the Erase or         Write finishes. Mask */
#define SAFBC_FC_SPEC_MODE_DIS_SUSPEND      SAFBC_FC_SPEC_MODE_DIS_SUSPEND_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFBC_FC_SPEC_MODE_DIS_SUSPEND_Msk instead */
#define SAFBC_FC_SPEC_MODE_MASK             _U_(0x01)                                      /**< \deprecated (SAFBC_FC_SPEC_MODE) Register MASK  (Use SAFBC_FC_SPEC_MODE_Msk instead)  */
#define SAFBC_FC_SPEC_MODE_Msk              _U_(0x01)                                      /**< (SAFBC_FC_SPEC_MODE) Register Mask  */


/* -------- SAFBC_SUSP_CHECK_DLY : (SAFBC Offset: 0x1ac) (R/W 32) This register provides a time delay for support of some Flash devices. It holds off the     first Poll-1 check after a Suspend command has been given to the Flash. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DLY:20;                    /**< bit:  0..19  This field provides a delay value in units of the EC internal clock MCLK. This value         should be set to 20us. */
    uint32_t :12;                       /**< bit: 20..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_SUSP_CHECK_DLY_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_SUSP_CHECK_DLY_OFFSET         (0x1AC)                                       /**<  (SAFBC_SUSP_CHECK_DLY) This register provides a time delay for support of some Flash devices. It holds off the     first Poll-1 check after a Suspend command has been given to the Flash.  Offset */
#define SAFBC_SUSP_CHECK_DLY_RESETVALUE     _U_(0x00)                                     /**<  (SAFBC_SUSP_CHECK_DLY) This register provides a time delay for support of some Flash devices. It holds off the     first Poll-1 check after a Suspend command has been given to the Flash.  Reset Value */

#define SAFBC_SUSP_CHECK_DLY_DLY_Pos        0                                              /**< (SAFBC_SUSP_CHECK_DLY) This field provides a delay value in units of the EC internal clock MCLK. This value         should be set to 20us. Position */
#define SAFBC_SUSP_CHECK_DLY_DLY_Msk        (_U_(0xFFFFF) << SAFBC_SUSP_CHECK_DLY_DLY_Pos)  /**< (SAFBC_SUSP_CHECK_DLY) This field provides a delay value in units of the EC internal clock MCLK. This value         should be set to 20us. Mask */
#define SAFBC_SUSP_CHECK_DLY_DLY(value)     (SAFBC_SUSP_CHECK_DLY_DLY_Msk & ((value) << SAFBC_SUSP_CHECK_DLY_DLY_Pos))
#define SAFBC_SUSP_CHECK_DLY_MASK           _U_(0xFFFFF)                                   /**< \deprecated (SAFBC_SUSP_CHECK_DLY) Register MASK  (Use SAFBC_SUSP_CHECK_DLY_Msk instead)  */
#define SAFBC_SUSP_CHECK_DLY_Msk            _U_(0xFFFFF)                                   /**< (SAFBC_SUSP_CHECK_DLY) Register Mask  */


/* -------- SAFBC_FC_SPEC_MODE2 : (SAFBC Offset: 0x1b0) (R/W 32) Micron requires a prefix consisting of two command frames (in separate CS# assertions) to     be sent before Mode information will be recognized to enter Continuous Read mode. This     technique is called (Micron XIP) in their datasheets.  The support for these chips requires     setting up this register and setting the corresponding Prefix Enable bit(s) to enable this     handling.  The first command frame of the Prefix sequence will be a single byte consisting of     the Write Enable opcode, taken from the OP_WE opcode field of the appropriate Opcode A register     (Section 7.3.5, on page 113).  The second command frame of the Prefix sequence comes from this     register, consisting of first the PREFIX_OP byte for the corresponding Flash device (CS0/CS1),     and then its PREFIX_DAT byte.  The PREFIX_OP byte will be 81h always, which is documented as     the Micron opcode (WRITE VOLATILE CONFIGURATION REGISTER) The PREFIX_DAT byte contains the data     written to the Micron Flash device's Volatile Configuration Register. It has potential     side-effects beyond just enabling Micron XIP Mode, so it must be constructed very carefully. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CS0_PRE_OP:8;              /**< bit:   0..7  This field is the Prefix Opcode for Micron XIP mode on CS0. It should be set to 81h,         for Micron parts. */
    uint32_t CS0_PRE_DAT:8;             /**< bit:  8..15  This field is the data sent with the CS0_PREFIX_OP command. */
    uint32_t CS1_PRE_OP:8;              /**< bit: 16..23  This field is the Prefix Opcode for Micron XIP mode on CS1. It should be set to 81h,         for Micron parts. */
    uint32_t CS1_PRE_DAT:8;             /**< bit: 24..31  This field is the data sent with the CS1_PREFIX_OP command. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFBC_FC_SPEC_MODE2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFBC_FC_SPEC_MODE2_OFFSET          (0x1B0)                                       /**<  (SAFBC_FC_SPEC_MODE2) Micron requires a prefix consisting of two command frames (in separate CS# assertions) to     be sent before Mode information will be recognized to enter Continuous Read mode. This     technique is called (Micron XIP) in their datasheets.  The support for these chips requires     setting up this register and setting the corresponding Prefix Enable bit(s) to enable this     handling.  The first command frame of the Prefix sequence will be a single byte consisting of     the Write Enable opcode, taken from the OP_WE opcode field of the appropriate Opcode A register     (Section 7.3.5, on page 113).  The second command frame of the Prefix sequence comes from this     register, consisting of first the PREFIX_OP byte for the corresponding Flash device (CS0/CS1),     and then its PREFIX_DAT byte.  The PREFIX_OP byte will be 81h always, which is documented as     the Micron opcode (WRITE VOLATILE CONFIGURATION REGISTER) The PREFIX_DAT byte contains the data     written to the Micron Flash device's Volatile Configuration Register. It has potential     side-effects beyond just enabling Micron XIP Mode, so it must be constructed very carefully.  Offset */
#define SAFBC_FC_SPEC_MODE2_RESETVALUE      _U_(0x00)                                     /**<  (SAFBC_FC_SPEC_MODE2) Micron requires a prefix consisting of two command frames (in separate CS# assertions) to     be sent before Mode information will be recognized to enter Continuous Read mode. This     technique is called (Micron XIP) in their datasheets.  The support for these chips requires     setting up this register and setting the corresponding Prefix Enable bit(s) to enable this     handling.  The first command frame of the Prefix sequence will be a single byte consisting of     the Write Enable opcode, taken from the OP_WE opcode field of the appropriate Opcode A register     (Section 7.3.5, on page 113).  The second command frame of the Prefix sequence comes from this     register, consisting of first the PREFIX_OP byte for the corresponding Flash device (CS0/CS1),     and then its PREFIX_DAT byte.  The PREFIX_OP byte will be 81h always, which is documented as     the Micron opcode (WRITE VOLATILE CONFIGURATION REGISTER) The PREFIX_DAT byte contains the data     written to the Micron Flash device's Volatile Configuration Register. It has potential     side-effects beyond just enabling Micron XIP Mode, so it must be constructed very carefully.  Reset Value */

#define SAFBC_FC_SPEC_MODE2_CS0_PRE_OP_Pos  0                                              /**< (SAFBC_FC_SPEC_MODE2) This field is the Prefix Opcode for Micron XIP mode on CS0. It should be set to 81h,         for Micron parts. Position */
#define SAFBC_FC_SPEC_MODE2_CS0_PRE_OP_Msk  (_U_(0xFF) << SAFBC_FC_SPEC_MODE2_CS0_PRE_OP_Pos)  /**< (SAFBC_FC_SPEC_MODE2) This field is the Prefix Opcode for Micron XIP mode on CS0. It should be set to 81h,         for Micron parts. Mask */
#define SAFBC_FC_SPEC_MODE2_CS0_PRE_OP(value) (SAFBC_FC_SPEC_MODE2_CS0_PRE_OP_Msk & ((value) << SAFBC_FC_SPEC_MODE2_CS0_PRE_OP_Pos))
#define SAFBC_FC_SPEC_MODE2_CS0_PRE_DAT_Pos 8                                              /**< (SAFBC_FC_SPEC_MODE2) This field is the data sent with the CS0_PREFIX_OP command. Position */
#define SAFBC_FC_SPEC_MODE2_CS0_PRE_DAT_Msk (_U_(0xFF) << SAFBC_FC_SPEC_MODE2_CS0_PRE_DAT_Pos)  /**< (SAFBC_FC_SPEC_MODE2) This field is the data sent with the CS0_PREFIX_OP command. Mask */
#define SAFBC_FC_SPEC_MODE2_CS0_PRE_DAT(value) (SAFBC_FC_SPEC_MODE2_CS0_PRE_DAT_Msk & ((value) << SAFBC_FC_SPEC_MODE2_CS0_PRE_DAT_Pos))
#define SAFBC_FC_SPEC_MODE2_CS1_PRE_OP_Pos  16                                             /**< (SAFBC_FC_SPEC_MODE2) This field is the Prefix Opcode for Micron XIP mode on CS1. It should be set to 81h,         for Micron parts. Position */
#define SAFBC_FC_SPEC_MODE2_CS1_PRE_OP_Msk  (_U_(0xFF) << SAFBC_FC_SPEC_MODE2_CS1_PRE_OP_Pos)  /**< (SAFBC_FC_SPEC_MODE2) This field is the Prefix Opcode for Micron XIP mode on CS1. It should be set to 81h,         for Micron parts. Mask */
#define SAFBC_FC_SPEC_MODE2_CS1_PRE_OP(value) (SAFBC_FC_SPEC_MODE2_CS1_PRE_OP_Msk & ((value) << SAFBC_FC_SPEC_MODE2_CS1_PRE_OP_Pos))
#define SAFBC_FC_SPEC_MODE2_CS1_PRE_DAT_Pos 24                                             /**< (SAFBC_FC_SPEC_MODE2) This field is the data sent with the CS1_PREFIX_OP command. Position */
#define SAFBC_FC_SPEC_MODE2_CS1_PRE_DAT_Msk (_U_(0xFF) << SAFBC_FC_SPEC_MODE2_CS1_PRE_DAT_Pos)  /**< (SAFBC_FC_SPEC_MODE2) This field is the data sent with the CS1_PREFIX_OP command. Mask */
#define SAFBC_FC_SPEC_MODE2_CS1_PRE_DAT(value) (SAFBC_FC_SPEC_MODE2_CS1_PRE_DAT_Msk & ((value) << SAFBC_FC_SPEC_MODE2_CS1_PRE_DAT_Pos))
#define SAFBC_FC_SPEC_MODE2_MASK            _U_(0xFFFFFFFF)                                /**< \deprecated (SAFBC_FC_SPEC_MODE2) Register MASK  (Use SAFBC_FC_SPEC_MODE2_Msk instead)  */
#define SAFBC_FC_SPEC_MODE2_Msk             _U_(0xFFFFFFFF)                                /**< (SAFBC_FC_SPEC_MODE2) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief SAF_PROT hardware registers */
typedef struct {  
  RwReg   START;          /**< (SAF_PROT Offset: 0x00) This is Start00 register. Unless the Start register is less than or equal to the Limit register,     the associated register set [RR] is Disabled, and has no effect on permissions.     The default state of these registers, in all of the register sets, is this Disabled state. While all     register sets remain Disabled, no Protection Master except Master #0 (PCH HW) will be able to perform     any Flash access anywhere through SAFS operations, and this restriction includes the EC firmware (as     Master #5). */
  RwReg   LIMIT;          /**< (SAF_PROT Offset: 0x04) This is Limit00 register. Unless the Start register is less than or equal to the Limit register,     the associated register set [RR] is Disabled, and has no effect on permissions.     The default state of these registers, in all of the register sets, is this Disabled state. While all     register sets remain Disabled, no Protection Master except Master #0 (PCH HW) will be able to perform     any Flash access anywhere through SAFS operations, and this restriction includes the EC firmware (as     Master #5). */
  RwReg   WRITE;          /**< (SAF_PROT Offset: 0x08) This is Write00 register. It applies to the region defined by the associated [RR] Start and     Limit registers. Bits at positions [0]--[7] grant Write/Erase permission to Permission Masters     numbered 0--7 respectively. */
  RwReg   READ;           /**< (SAF_PROT Offset: 0x0C) This is Read00 register. Bits at positions [0]--[7] grant Read permission to Permission     Masters numbered 0--7 respectively. */
} SafbcSafProt;

#define SAFPROT_NUMBER 17
/** \brief SAFBC hardware registers */
typedef struct {  /* SAF BRIDGE COMPONENT */
  __I  uint8_t                        Reserved1[24];
  RwReg   ECP_CMD;        /**< (SAFBC Offset: 0x18) This register defines the command type and length of transfers requested by EC firmware */
  RwReg   ECP_FLASH_ADDR; /**< (SAFBC Offset: 0x1C) This register hold the Flash Space address to be accessed by the current command from EC firmware. */
  RwReg   ECP_START;      /**< (SAFBC Offset: 0x20) This register contains the Start control for a Flash access requested in the rest of the EC    Portal registers. It triggers the requested transfer. */
  RwReg   ECP_BUF_ADDR;   /**< (SAFBC Offset: 0x24) This register holds a location in the EC's own address space that is to be used as     the SRAM buffer for an EC Flash access. */
  RwReg   ECP_STS;        /**< (SAFBC Offset: 0x28) This register holds the DONE status bit, which indicates when a request is completed     by rising to '1'. It may be used as an interrupt trigger for INTR_FLASH. It may be cleared     at any time after it rises, but must be cleared before issuing the next request. */
  RwReg   ECP_IEN;        /**< (SAFBC Offset: 0x2C) This register contains the one bit DONE_EN in bit position[0]. This bit enables the DONE bit in     the status register to trigger an interrupt. */
  RwReg   FLASH_SIZE_LIM; /**< (SAFBC Offset: 0x30) This register declares the address of the final byte of the Flash space implemented in the    physically present Flash device or devices. */
  RwReg   FLASH_THR;      /**< (SAFBC Offset: 0x34) This register declares whether there are two Flash devices, and if so, where the boundary is     between the devices. */
  RwReg   FLASH_MISC_CFG; /**< (SAFBC Offset: 0x38) Bits[7:6] (PREFIX) declare the need for some Flash devices (notably Micron) to be given an     explicit command to enter Continuous Mode, as opposed to requiring only Mode bits in the first     Read access. */
  RwReg   ESPI_ERRINTR_STAT; /**< (SAFBC Offset: 0x3C) These bits may be individually enabled to trigger interrupts using the corresponding        Interrupt Enable register. */
  RwReg   ESPI_MON_STS;   /**< (SAFBC Offset: 0x40) These bits individually enable the bits in SAF eSPI Monitor Status Register  to trigger    interrupts to the EC firmware. */
  RwReg   EC_BUSY;        /**< (SAFBC Offset: 0x44) This register holds the EC_BUSY status bit, which indicates when the EC Portal    is busy performing an access. */
  __I  uint8_t                        Reserved2[4];
  RwReg   CS0_OPA;        /**< (SAFBC Offset: 0x4C) There are two Opcode A registers, one associated with each of the Flashes. If the CS1     Flash does not exist, its register can be left in its default state. The four fields in each     register represent the 8-bit Flash opcodes for Write Enable, Suspend, Resume and Read Status     Register. The Status Register referred to is the register inside the Flash which contains the     (BUSY) or (IN PROGRESS) status bit in position 0. */
  RwReg   CS0_OPB;        /**< (SAFBC Offset: 0x50) There are two Opcode B registers, one associated with each of the Flashes. If the CS1 Flash    does not exist, its register can be left in its default state. The OP_PROGRAM field is mandatory,    and must hold the Page Program opcode for the respective Flash. The Erase size of 4K is mandatory,    and so the OP_ERASE0 field must be initialized to the appropriate opcode for the Flash device.    There is only one bit declaring each Erase size up to the Host System (instead of one per Flash device,    see eSPI Configuration Register 44h), so if there are two Flash devices, each    Erase size over 4K must be declared here only if BOTH Flash devices support it. */
  RwReg   CS0_OPC;        /**< (SAFBC Offset: 0x54) There are two Opcode C registers, one associated with each of the Flashes. If the CS1 Flash     does not exist, its register can be left in its default state. Two fields (OP) define opcodes,     and two fields (MODE) represent the Mode code values. Mode codes are provided immediately after     the Address in Continuous Read traffic, and are used to keep the Flash device in Continuous     Read Mode. Depending on the Flash device manufacturer, this mode may be documented in their     datasheet as either a Mode byte, or as certain bits of a first Dummy byte or first Dummy     clock. The recommended Mode values given below are selected to be appropriate for any Flash device. */
  RwReg   CS0_PFD;        /**< (SAFBC Offset: 0x58) There are two Per-Flash Descriptors registers, one associated with each of the Flash devices.     If the CS1 Flash does not exist, its register can be left in its default state. Each 4-bit field     is a pointer which identifies a Timing Descriptor location in the Captive QMSPI block's Timing     Description register structure.     The ENTER_CONT (Enter Continuous Mode) and READ_CONT (Read in Continuous Mode) fields are used to     invoke a QMSPI Timing Descriptor chain for the corresponding action, by identifying the first     Descriptor entry of the chain being invoked. Using the general QMSPI programming model, these     settings would be:      ENTER_CONT =      - 3 for CS0      - 9 for CS1      READ_CONT =      - 0 for CS0      - 6 for CS1      The SIZE_CONT field identifies the specific Descriptor within the READ_CONT chain that holds the      requested Read size. Using the example QMSPI programming model, these settings would be:       SIZE_CONT =       - 2 for CS0       - 8 for CS1 */
  RwReg   CS1_OPA;        /**< (SAFBC Offset: 0x5C) This is the CS1 Opcode A register. \n   If the CS1 Flash does not exist, its register can be left in its default state. The four fields in each register represent the 8-bit Flash\n   opcodes for Write Enable, Suspend, Resume and Read Status Register. The Status Register referred to is the register inside the Flash which\n          contains the BUSY or IN PROGRESS status bit in position 0. */
  RwReg   CS1_OPB;        /**< (SAFBC Offset: 0x60) This is the CS1 Flash Opcode B register. If the CS1 Flash does not exist, its register can be     left in its default state. The OP_PROGRAM field is mandatory, and must hold the Page Program     opcode for the respective Flash. The Erase size of 4K is mandatory, and so the OP_ERASE0 field     must be initialized to the appropriate opcode for the Flash device. There is only one bit     declaring each Erase size up to the Host System (instead of one per Flash device, see eSPI     Configuration Register 44h), so if there are two Flash devices, each Erase size over 4K must     be declared here only if BOTH Flash devices support it. */
  RwReg   CS1_OPC;        /**< (SAFBC Offset: 0x64) This is the CS1 Flash device Opcode C register. If the CS1 Flash does not exist, its     register can be left in its default state. Two fields (OP) define opcodes, and two fields     (MODE) represent the Mode code values. Mode codes are provided immediately after the Address     in Continuous Read traffic, and are used to keep the Flash device in Continuous Read Mode.     Depending on the Flash device manufacturer, this mode may be documented in their datasheet     as either a Mode byte, or as certain bits of a first Dummy byte or first Dummy clock.     The recommended Mode values given below are selected to be appropriate for any Flash device. */
  RwReg   CS1_PFD;        /**< (SAFBC Offset: 0x68) This is the Per-Flash Descriptors register for CS1 Flash . If the CS1 Flash does not exist,     its register can be left in its default state. Each 4-bit field is a pointer which identifies a     Timing Descriptor location in the Captive QMSPI block's Timing Description register structure.     The ENTER_CONT (Enter Continuous Mode) and READ_CONT (Read in Continuous Mode) fields are used to     invoke a QMSPI Timing Descriptor chain for the corresponding action, by identifying the first     Descriptor entry of the chain being invoked. Using the general QMSPI programming model, these     settings would be:      ENTER_CONT =      - 3 for CS0      - 9 for CS1      READ_CONT =      - 0 for CS0      - 6 for CS1      The SIZE_CONT field identifies the specific Descriptor within the READ_CONT chain that holds the      requested Read size. Using the example QMSPI programming model, these settings would be:       SIZE_CONT =       - 2 for CS0       - 8 for CS1 */
  RwReg   GEND;           /**< (SAFBC Offset: 0x6C) This is a single register, which accompanies the two Per-Flash Descriptors registers, and     provides Descriptor pointers that are shared by both CS0 and CS1 devices uniformly.     Each 4-bit field is a pointer which identifies a Timing Descriptor location in the Captive     QMSPI block's memory. The EXIT_CONT field (Exit Continuous Mode) points to the single chain     invoked to exit the Flash from Continuous Mode, allowing an Erase or Program command to be     entered. This chain is identical for either Flash device, regardless of its manufacturer, and     simply directs a universal Exit symbol to the appropriate CS0/CS1 device. The POLL1 and POLL2     fields should both point to the same chain. This chain will issue the appropriate opcode for the     operation (Poll1 or Poll2) supplied by the SAF Bridge from the Opcode registers, and will read     back 16 bits of information for use by the SAF Bridge. */
  RwReg   PRLOCK;         /**< (SAFBC Offset: 0x70) There is a bit in this register for each of the 17 Protection Region Register sets. Writing     '1' to a bit locks the associated 4-Register set to Read-Only access, and also locks this bit     itself to a Read-Only '1'. */
  RwReg   PRDIRTY;        /**< (SAFBC Offset: 0x74) There is a bit in this register for each of the 12 Flash Regions that can be allocated from     the Region Table in the Intel Descriptor structure. Register sets 12 through 16 do not represent     allocated Flash regions, and so they do not have bits in this register. */
  RwReg   TAG_MAP0;       /**< (SAFBC Offset: 0x78) The default values in this register match hard-wired assignments made in the Chipset for eSPI     Tag values 0h through 7h. A default value of 7 indicates a non-existent map entry, for a Tag value     which should never happen. */
  RwReg   TAG_MAP1;       /**< (SAFBC Offset: 0x7C) The default values in this register match hard-wired assignments made in the Chipset for eSPI Tag     values 8h through Fh. A default value of 7 indicates a non-existent map entry, for a Tag value which     should never happen. */
  RwReg   TAG_MAP2;       /**< (SAFBC Offset: 0x80) The default value in bits [2:0] of this register matches the hard-wired assignment made in the     Chipset for accesses made by an EC. After ensuring that all three Tag Map Registers [2:0] contain     valid mappings, the STM_LK bit should be set to '1' to lock them, preventing firmware from     re-assigning them later. */
       SafbcSafProt SafProt[SAFPROT_NUMBER]; /**< Offset: 0x84  */
  RwReg   POLL_TMOUT;     /**< (SAFBC Offset: 0x194) This is an error timeout value imposed on any consecutive series of Poll-1 commands to a     Flash. The timeout counter starts whenever any new Poll-1 sequence starts, and stops when a     Poll-1 detects Not-BUSY status from the Flash. */
  RwReg   POLL_INTRVL;    /**< (SAFBC Offset: 0x198) This register should be kept zero except for diagnostic purposes. Where needed, it can be set     to provide spacing between consecutive Poll-1 operations to limit the amount of traffic. */
  RwReg   SUSP_RES_INTRVL; /**< (SAFBC Offset: 0x19C) The value placed in this register provides necessary programmable support to a Flash that is     performing an Erase or a Program operation.  When an Erase or Program is started or Resumed, a     Suspend is held off until this time expires.  While an Erase or Program is in process but     Suspended, a Resume is forced when this time expires, even if Read requests are still pending,     causing the Erase or Program operation to continue, and again inhibiting the next Suspend until     it expires again. */
  RwReg   CONSEC_RD_TMOUT; /**< (SAFBC Offset: 0x1A0) This register is used to detect when a series of Read transfers has finished. When this time     expires without any new Read request, any suspended Erase or Program operation is given the     Resume command to continue. */
  RwReg   FC_POLL2_MASK;  /**< (SAFBC Offset: 0x1A4) Upon issuing a Suspend command, a Poll-1 operation is repeated until the Flash is no longer     BUSY, then a Poll-2 operation to determine whether the Flash device is in a Suspended state. */
  RwReg   FC_SPEC_MODE;   /**< (SAFBC Offset: 0x1A8) This register provides special mode control. */
  RwReg   SUSP_CHECK_DLY; /**< (SAFBC Offset: 0x1AC) This register provides a time delay for support of some Flash devices. It holds off the     first Poll-1 check after a Suspend command has been given to the Flash. */
  RwReg   FC_SPEC_MODE2;  /**< (SAFBC Offset: 0x1B0) Micron requires a prefix consisting of two command frames (in separate CS# assertions) to     be sent before Mode information will be recognized to enter Continuous Read mode. This     technique is called (Micron XIP) in their datasheets.  The support for these chips requires     setting up this register and setting the corresponding Prefix Enable bit(s) to enable this     handling.  The first command frame of the Prefix sequence will be a single byte consisting of     the Write Enable opcode, taken from the OP_WE opcode field of the appropriate Opcode A register     (Section 7.3.5, on page 113).  The second command frame of the Prefix sequence comes from this     register, consisting of first the PREFIX_OP byte for the corresponding Flash device (CS0/CS1),     and then its PREFIX_DAT byte.  The PREFIX_OP byte will be 81h always, which is documented as     the Micron opcode (WRITE VOLATILE CONFIGURATION REGISTER) The PREFIX_DAT byte contains the data     written to the Micron Flash device's Volatile Configuration Register. It has potential     side-effects beyond just enabling Micron XIP Mode, so it must be constructed very carefully. */
} Safbc;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief SAF_PROT hardware registers */
typedef struct {  
  __IO SAFBC_START_Type               START;          /**< Offset: 0x00 (R/W  32) This is Start00 register. Unless the Start register is less than or equal to the Limit register,     the associated register set [RR] is Disabled, and has no effect on permissions.     The default state of these registers, in all of the register sets, is this Disabled state. While all     register sets remain Disabled, no Protection Master except Master #0 (PCH HW) will be able to perform     any Flash access anywhere through SAFS operations, and this restriction includes the EC firmware (as     Master #5). */
  __IO SAFBC_LIMIT_Type               LIMIT;          /**< Offset: 0x04 (R/W  32) This is Limit00 register. Unless the Start register is less than or equal to the Limit register,     the associated register set [RR] is Disabled, and has no effect on permissions.     The default state of these registers, in all of the register sets, is this Disabled state. While all     register sets remain Disabled, no Protection Master except Master #0 (PCH HW) will be able to perform     any Flash access anywhere through SAFS operations, and this restriction includes the EC firmware (as     Master #5). */
  __IO SAFBC_WRITE_Type               WRITE;          /**< Offset: 0x08 (R/W  32) This is Write00 register. It applies to the region defined by the associated [RR] Start and     Limit registers. Bits at positions [0]--[7] grant Write/Erase permission to Permission Masters     numbered 0--7 respectively. */
  __IO SAFBC_READ_Type                READ;           /**< Offset: 0x0C (R/W  32) This is Read00 register. Bits at positions [0]--[7] grant Read permission to Permission     Masters numbered 0--7 respectively. */
} SafbcSafProt;

/** \brief SAFBC hardware registers */
typedef struct {  /* SAF BRIDGE COMPONENT */
  __I  uint8_t                        Reserved1[24];
  __IO SAFBC_ECP_CMD_Type             ECP_CMD;        /**< Offset: 0x18 (R/W  32) This register defines the command type and length of transfers requested by EC firmware */
  __IO SAFBC_ECP_FLASH_ADDR_Type      ECP_FLASH_ADDR; /**< Offset: 0x1C (R/W  32) This register hold the Flash Space address to be accessed by the current command from EC firmware. */
  __IO SAFBC_ECP_START_Type           ECP_START;      /**< Offset: 0x20 (R/W  32) This register contains the Start control for a Flash access requested in the rest of the EC    Portal registers. It triggers the requested transfer. */
  __IO SAFBC_ECP_BUF_ADDR_Type        ECP_BUF_ADDR;   /**< Offset: 0x24 (R/W  32) This register holds a location in the EC's own address space that is to be used as     the SRAM buffer for an EC Flash access. */
  __IO SAFBC_ECP_STS_Type             ECP_STS;        /**< Offset: 0x28 (R/W  32) This register holds the DONE status bit, which indicates when a request is completed     by rising to '1'. It may be used as an interrupt trigger for INTR_FLASH. It may be cleared     at any time after it rises, but must be cleared before issuing the next request. */
  __IO SAFBC_ECP_IEN_Type             ECP_IEN;        /**< Offset: 0x2C (R/W  32) This register contains the one bit DONE_EN in bit position[0]. This bit enables the DONE bit in     the status register to trigger an interrupt. */
  __IO SAFBC_FLASH_SIZE_LIM_Type      FLASH_SIZE_LIM; /**< Offset: 0x30 (R/W  32) This register declares the address of the final byte of the Flash space implemented in the    physically present Flash device or devices. */
  __IO SAFBC_FLASH_THR_Type           FLASH_THR;      /**< Offset: 0x34 (R/W  32) This register declares whether there are two Flash devices, and if so, where the boundary is     between the devices. */
  __IO SAFBC_FLASH_MISC_CFG_Type      FLASH_MISC_CFG; /**< Offset: 0x38 (R/W  32) Bits[7:6] (PREFIX) declare the need for some Flash devices (notably Micron) to be given an     explicit command to enter Continuous Mode, as opposed to requiring only Mode bits in the first     Read access. */
  __IO SAFBC_ESPI_ERRINTR_STAT_Type   ESPI_ERRINTR_STAT; /**< Offset: 0x3C (R/W  32) These bits may be individually enabled to trigger interrupts using the corresponding        Interrupt Enable register. */
  __IO SAFBC_ESPI_MON_STS_Type        ESPI_MON_STS;   /**< Offset: 0x40 (R/W  32) These bits individually enable the bits in SAF eSPI Monitor Status Register  to trigger    interrupts to the EC firmware. */
  __IO SAFBC_EC_BUSY_Type             EC_BUSY;        /**< Offset: 0x44 (R/W  32) This register holds the EC_BUSY status bit, which indicates when the EC Portal    is busy performing an access. */
  __I  uint8_t                        Reserved2[4];
  __IO SAFBC_CS0_OPA_Type             CS0_OPA;        /**< Offset: 0x4C (R/W  32) There are two Opcode A registers, one associated with each of the Flashes. If the CS1     Flash does not exist, its register can be left in its default state. The four fields in each     register represent the 8-bit Flash opcodes for Write Enable, Suspend, Resume and Read Status     Register. The Status Register referred to is the register inside the Flash which contains the     (BUSY) or (IN PROGRESS) status bit in position 0. */
  __IO SAFBC_CS0_OPB_Type             CS0_OPB;        /**< Offset: 0x50 (R/W  32) There are two Opcode B registers, one associated with each of the Flashes. If the CS1 Flash    does not exist, its register can be left in its default state. The OP_PROGRAM field is mandatory,    and must hold the Page Program opcode for the respective Flash. The Erase size of 4K is mandatory,    and so the OP_ERASE0 field must be initialized to the appropriate opcode for the Flash device.    There is only one bit declaring each Erase size up to the Host System (instead of one per Flash device,    see eSPI Configuration Register 44h), so if there are two Flash devices, each    Erase size over 4K must be declared here only if BOTH Flash devices support it. */
  __IO SAFBC_CS0_OPC_Type             CS0_OPC;        /**< Offset: 0x54 (R/W  32) There are two Opcode C registers, one associated with each of the Flashes. If the CS1 Flash     does not exist, its register can be left in its default state. Two fields (OP) define opcodes,     and two fields (MODE) represent the Mode code values. Mode codes are provided immediately after     the Address in Continuous Read traffic, and are used to keep the Flash device in Continuous     Read Mode. Depending on the Flash device manufacturer, this mode may be documented in their     datasheet as either a Mode byte, or as certain bits of a first Dummy byte or first Dummy     clock. The recommended Mode values given below are selected to be appropriate for any Flash device. */
  __IO SAFBC_CS0_PFD_Type             CS0_PFD;        /**< Offset: 0x58 (R/W  32) There are two Per-Flash Descriptors registers, one associated with each of the Flash devices.     If the CS1 Flash does not exist, its register can be left in its default state. Each 4-bit field     is a pointer which identifies a Timing Descriptor location in the Captive QMSPI block's Timing     Description register structure.     The ENTER_CONT (Enter Continuous Mode) and READ_CONT (Read in Continuous Mode) fields are used to     invoke a QMSPI Timing Descriptor chain for the corresponding action, by identifying the first     Descriptor entry of the chain being invoked. Using the general QMSPI programming model, these     settings would be:      ENTER_CONT =      - 3 for CS0      - 9 for CS1      READ_CONT =      - 0 for CS0      - 6 for CS1      The SIZE_CONT field identifies the specific Descriptor within the READ_CONT chain that holds the      requested Read size. Using the example QMSPI programming model, these settings would be:       SIZE_CONT =       - 2 for CS0       - 8 for CS1 */
  __IO SAFBC_CS1_OPA_Type             CS1_OPA;        /**< Offset: 0x5C (R/W  32) This is the CS1 Opcode A register. \n   If the CS1 Flash does not exist, its register can be left in its default state. The four fields in each register represent the 8-bit Flash\n   opcodes for Write Enable, Suspend, Resume and Read Status Register. The Status Register referred to is the register inside the Flash which\n          contains the BUSY or IN PROGRESS status bit in position 0. */
  __IO SAFBC_CS1_OPB_Type             CS1_OPB;        /**< Offset: 0x60 (R/W  32) This is the CS1 Flash Opcode B register. If the CS1 Flash does not exist, its register can be     left in its default state. The OP_PROGRAM field is mandatory, and must hold the Page Program     opcode for the respective Flash. The Erase size of 4K is mandatory, and so the OP_ERASE0 field     must be initialized to the appropriate opcode for the Flash device. There is only one bit     declaring each Erase size up to the Host System (instead of one per Flash device, see eSPI     Configuration Register 44h), so if there are two Flash devices, each Erase size over 4K must     be declared here only if BOTH Flash devices support it. */
  __IO SAFBC_CS1_OPC_Type             CS1_OPC;        /**< Offset: 0x64 (R/W  32) This is the CS1 Flash device Opcode C register. If the CS1 Flash does not exist, its     register can be left in its default state. Two fields (OP) define opcodes, and two fields     (MODE) represent the Mode code values. Mode codes are provided immediately after the Address     in Continuous Read traffic, and are used to keep the Flash device in Continuous Read Mode.     Depending on the Flash device manufacturer, this mode may be documented in their datasheet     as either a Mode byte, or as certain bits of a first Dummy byte or first Dummy clock.     The recommended Mode values given below are selected to be appropriate for any Flash device. */
  __IO SAFBC_CS1_PFD_Type             CS1_PFD;        /**< Offset: 0x68 (R/W  32) This is the Per-Flash Descriptors register for CS1 Flash . If the CS1 Flash does not exist,     its register can be left in its default state. Each 4-bit field is a pointer which identifies a     Timing Descriptor location in the Captive QMSPI block's Timing Description register structure.     The ENTER_CONT (Enter Continuous Mode) and READ_CONT (Read in Continuous Mode) fields are used to     invoke a QMSPI Timing Descriptor chain for the corresponding action, by identifying the first     Descriptor entry of the chain being invoked. Using the general QMSPI programming model, these     settings would be:      ENTER_CONT =      - 3 for CS0      - 9 for CS1      READ_CONT =      - 0 for CS0      - 6 for CS1      The SIZE_CONT field identifies the specific Descriptor within the READ_CONT chain that holds the      requested Read size. Using the example QMSPI programming model, these settings would be:       SIZE_CONT =       - 2 for CS0       - 8 for CS1 */
  __IO SAFBC_GEND_Type                GEND;           /**< Offset: 0x6C (R/W  32) This is a single register, which accompanies the two Per-Flash Descriptors registers, and     provides Descriptor pointers that are shared by both CS0 and CS1 devices uniformly.     Each 4-bit field is a pointer which identifies a Timing Descriptor location in the Captive     QMSPI block's memory. The EXIT_CONT field (Exit Continuous Mode) points to the single chain     invoked to exit the Flash from Continuous Mode, allowing an Erase or Program command to be     entered. This chain is identical for either Flash device, regardless of its manufacturer, and     simply directs a universal Exit symbol to the appropriate CS0/CS1 device. The POLL1 and POLL2     fields should both point to the same chain. This chain will issue the appropriate opcode for the     operation (Poll1 or Poll2) supplied by the SAF Bridge from the Opcode registers, and will read     back 16 bits of information for use by the SAF Bridge. */
  __IO SAFBC_PRLOCK_Type              PRLOCK;         /**< Offset: 0x70 (R/W  32) There is a bit in this register for each of the 17 Protection Region Register sets. Writing     '1' to a bit locks the associated 4-Register set to Read-Only access, and also locks this bit     itself to a Read-Only '1'. */
  __IO SAFBC_PRDIRTY_Type             PRDIRTY;        /**< Offset: 0x74 (R/W  32) There is a bit in this register for each of the 12 Flash Regions that can be allocated from     the Region Table in the Intel Descriptor structure. Register sets 12 through 16 do not represent     allocated Flash regions, and so they do not have bits in this register. */
  __IO SAFBC_TAG_MAP0_Type            TAG_MAP0;       /**< Offset: 0x78 (R/W  32) The default values in this register match hard-wired assignments made in the Chipset for eSPI     Tag values 0h through 7h. A default value of 7 indicates a non-existent map entry, for a Tag value     which should never happen. */
  __IO SAFBC_TAG_MAP1_Type            TAG_MAP1;       /**< Offset: 0x7C (R/W  32) The default values in this register match hard-wired assignments made in the Chipset for eSPI Tag     values 8h through Fh. A default value of 7 indicates a non-existent map entry, for a Tag value which     should never happen. */
  __IO SAFBC_TAG_MAP2_Type            TAG_MAP2;       /**< Offset: 0x80 (R/W  32) The default value in bits [2:0] of this register matches the hard-wired assignment made in the     Chipset for accesses made by an EC. After ensuring that all three Tag Map Registers [2:0] contain     valid mappings, the STM_LK bit should be set to '1' to lock them, preventing firmware from     re-assigning them later. */
       SafbcSafProt                   SafProt[17];    /**< Offset: 0x84  */
  __IO SAFBC_POLL_TMOUT_Type          POLL_TMOUT;     /**< Offset: 0x194 (R/W  32) This is an error timeout value imposed on any consecutive series of Poll-1 commands to a     Flash. The timeout counter starts whenever any new Poll-1 sequence starts, and stops when a     Poll-1 detects Not-BUSY status from the Flash. */
  __IO SAFBC_POLL_INTRVL_Type         POLL_INTRVL;    /**< Offset: 0x198 (R/W  32) This register should be kept zero except for diagnostic purposes. Where needed, it can be set     to provide spacing between consecutive Poll-1 operations to limit the amount of traffic. */
  __IO SAFBC_SUSP_RES_INTRVL_Type     SUSP_RES_INTRVL; /**< Offset: 0x19C (R/W  32) The value placed in this register provides necessary programmable support to a Flash that is     performing an Erase or a Program operation.  When an Erase or Program is started or Resumed, a     Suspend is held off until this time expires.  While an Erase or Program is in process but     Suspended, a Resume is forced when this time expires, even if Read requests are still pending,     causing the Erase or Program operation to continue, and again inhibiting the next Suspend until     it expires again. */
  __IO SAFBC_CONSEC_RD_TMOUT_Type     CONSEC_RD_TMOUT; /**< Offset: 0x1A0 (R/W  32) This register is used to detect when a series of Read transfers has finished. When this time     expires without any new Read request, any suspended Erase or Program operation is given the     Resume command to continue. */
  __IO SAFBC_FC_POLL2_MASK_Type       FC_POLL2_MASK;  /**< Offset: 0x1A4 (R/W  32) Upon issuing a Suspend command, a Poll-1 operation is repeated until the Flash is no longer     BUSY, then a Poll-2 operation to determine whether the Flash device is in a Suspended state. */
  __IO SAFBC_FC_SPEC_MODE_Type        FC_SPEC_MODE;   /**< Offset: 0x1A8 (R/W  32) This register provides special mode control. */
  __IO SAFBC_SUSP_CHECK_DLY_Type      SUSP_CHECK_DLY; /**< Offset: 0x1AC (R/W  32) This register provides a time delay for support of some Flash devices. It holds off the     first Poll-1 check after a Suspend command has been given to the Flash. */
  __IO SAFBC_FC_SPEC_MODE2_Type       FC_SPEC_MODE2;  /**< Offset: 0x1B0 (R/W  32) Micron requires a prefix consisting of two command frames (in separate CS# assertions) to     be sent before Mode information will be recognized to enter Continuous Read mode. This     technique is called (Micron XIP) in their datasheets.  The support for these chips requires     setting up this register and setting the corresponding Prefix Enable bit(s) to enable this     handling.  The first command frame of the Prefix sequence will be a single byte consisting of     the Write Enable opcode, taken from the OP_WE opcode field of the appropriate Opcode A register     (Section 7.3.5, on page 113).  The second command frame of the Prefix sequence comes from this     register, consisting of first the PREFIX_OP byte for the corresponding Flash device (CS0/CS1),     and then its PREFIX_DAT byte.  The PREFIX_OP byte will be 81h always, which is documented as     the Micron opcode (WRITE VOLATILE CONFIGURATION REGISTER) The PREFIX_DAT byte contains the data     written to the Micron Flash device's Volatile Configuration Register. It has potential     side-effects beyond just enabling Micron XIP Mode, so it must be constructed very carefully. */
} Safbc;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of SAF BRIDGE COMPONENT */

#endif /* _MEC1515H_D0_NB_SAFBC_COMPONENT_H_ */
