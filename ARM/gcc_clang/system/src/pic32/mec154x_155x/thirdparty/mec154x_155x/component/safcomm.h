/*
 * Component description for SAFCOMM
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
#ifndef _MEC154x_SAFCOMM_COMPONENT_H_
#define _MEC154x_SAFCOMM_COMPONENT_H_
#define _MEC154x_SAFCOMM_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC154x_SAFCOMM This register contains one bit PREFETCH_EN that should be set to '1' during initialization, to        enable Prefetch Mode operation in SAFS Mode. Prefetch Mode allows overlapped anticipatory reading of        information from Flash during the eSPI delivery of previously-read data to the Host Chipset. If        enabled, Prefetching is invoked during consecutive Reads that are 64 bytes in length and from        consecutive 64-byte aligned Flash addresses. With roughly equal clock rates on eSPI and SPI, these        features together can approximately double the effective bandwidth of consecutive Flash reads        performed over eSPI.  In SAFS operation (SAF_MODE_ENABLE bit = 1) attempted accesses by EC firmware        to this register are blocked.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR SAFCOMM */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define SAFCOMM_143                        /**< (SAFCOMM) Module ID */
#define REV_SAFCOMM 0x10                   /**< (SAFCOMM) Module revision */

/* -------- SAFCOMM_RD0_COMPL_FIFO : (SAFCOMM Offset: 0x00) (/W 32) SAF Read Completion 0 FIFO Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t RD0_COMPL_FIFO:32;         /**< bit:  0..31  SAF Read Completion 0 FIFO Register      */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFCOMM_RD0_COMPL_FIFO_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFCOMM_RD0_COMPL_FIFO_OFFSET       (0x00)                                        /**<  (SAFCOMM_RD0_COMPL_FIFO) SAF Read Completion 0 FIFO Register.  Offset */
#define SAFCOMM_RD0_COMPL_FIFO_RESETVALUE   _U_(0x00)                                     /**<  (SAFCOMM_RD0_COMPL_FIFO) SAF Read Completion 0 FIFO Register.  Reset Value */

#define SAFCOMM_RD0_COMPL_FIFO_RD0_COMPL_FIFO_Pos 0                                              /**< (SAFCOMM_RD0_COMPL_FIFO) SAF Read Completion 0 FIFO Register Position */
#define SAFCOMM_RD0_COMPL_FIFO_RD0_COMPL_FIFO_Msk (_U_(0xFFFFFFFF) << SAFCOMM_RD0_COMPL_FIFO_RD0_COMPL_FIFO_Pos)  /**< (SAFCOMM_RD0_COMPL_FIFO) SAF Read Completion 0 FIFO Register Mask */
#define SAFCOMM_RD0_COMPL_FIFO_RD0_COMPL_FIFO(value) (SAFCOMM_RD0_COMPL_FIFO_RD0_COMPL_FIFO_Msk & ((value) << SAFCOMM_RD0_COMPL_FIFO_RD0_COMPL_FIFO_Pos))
#define SAFCOMM_RD0_COMPL_FIFO_MASK         _U_(0xFFFFFFFF)                                /**< \deprecated (SAFCOMM_RD0_COMPL_FIFO) Register MASK  (Use SAFCOMM_RD0_COMPL_FIFO_Msk instead)  */
#define SAFCOMM_RD0_COMPL_FIFO_Msk          _U_(0xFFFFFFFF)                                /**< (SAFCOMM_RD0_COMPL_FIFO) Register Mask  */


/* -------- SAFCOMM_RESP0 : (SAFCOMM Offset: 0x04) (R/W 32) SAF Response 0 Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t AVAIL0:1;                  /**< bit:      0  Available 0                              */
    uint32_t PREFETCH0:1;               /**< bit:      1  Prefetched 0                             */
    uint32_t INCOMP0:1;                 /**< bit:      2  Incomplete 0                             */
    uint32_t TAG0:1;                    /**< bit:      3  Tag 0                                    */
    uint32_t :28;                       /**< bit:  4..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t AVAIL:1;                   /**< bit:      0  Available x                              */
    uint32_t PREFETCH:1;                /**< bit:      1  Prefetched x                             */
    uint32_t INCOMP:1;                  /**< bit:      2  Incomplete x                             */
    uint32_t TAG:1;                     /**< bit:      3  Tag x                                    */
    uint32_t :28;                       /**< bit:  4..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} SAFCOMM_RESP0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFCOMM_RESP0_OFFSET                (0x04)                                        /**<  (SAFCOMM_RESP0) SAF Response 0 Register.  Offset */
#define SAFCOMM_RESP0_RESETVALUE            _U_(0x00)                                     /**<  (SAFCOMM_RESP0) SAF Response 0 Register.  Reset Value */

#define SAFCOMM_RESP0_AVAIL0_Pos            0                                              /**< (SAFCOMM_RESP0) Available 0 Position */
#define SAFCOMM_RESP0_AVAIL0_Msk            (_U_(0x1) << SAFCOMM_RESP0_AVAIL0_Pos)         /**< (SAFCOMM_RESP0) Available 0 Mask */
#define SAFCOMM_RESP0_AVAIL0                SAFCOMM_RESP0_AVAIL0_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFCOMM_RESP0_AVAIL0_Msk instead */
#define SAFCOMM_RESP0_PREFETCH0_Pos         1                                              /**< (SAFCOMM_RESP0) Prefetched 0 Position */
#define SAFCOMM_RESP0_PREFETCH0_Msk         (_U_(0x1) << SAFCOMM_RESP0_PREFETCH0_Pos)      /**< (SAFCOMM_RESP0) Prefetched 0 Mask */
#define SAFCOMM_RESP0_PREFETCH0             SAFCOMM_RESP0_PREFETCH0_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFCOMM_RESP0_PREFETCH0_Msk instead */
#define SAFCOMM_RESP0_INCOMP0_Pos           2                                              /**< (SAFCOMM_RESP0) Incomplete 0 Position */
#define SAFCOMM_RESP0_INCOMP0_Msk           (_U_(0x1) << SAFCOMM_RESP0_INCOMP0_Pos)        /**< (SAFCOMM_RESP0) Incomplete 0 Mask */
#define SAFCOMM_RESP0_INCOMP0               SAFCOMM_RESP0_INCOMP0_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFCOMM_RESP0_INCOMP0_Msk instead */
#define SAFCOMM_RESP0_TAG0_Pos              3                                              /**< (SAFCOMM_RESP0) Tag 0 Position */
#define SAFCOMM_RESP0_TAG0_Msk              (_U_(0x1) << SAFCOMM_RESP0_TAG0_Pos)           /**< (SAFCOMM_RESP0) Tag 0 Mask */
#define SAFCOMM_RESP0_TAG0                  SAFCOMM_RESP0_TAG0_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFCOMM_RESP0_TAG0_Msk instead */
#define SAFCOMM_RESP0_MASK                  _U_(0x0F)                                      /**< \deprecated (SAFCOMM_RESP0) Register MASK  (Use SAFCOMM_RESP0_Msk instead)  */
#define SAFCOMM_RESP0_Msk                   _U_(0x0F)                                      /**< (SAFCOMM_RESP0) Register Mask  */

#define SAFCOMM_RESP0_AVAIL_Pos             0                                              /**< (SAFCOMM_RESP0 Position) Available x */
#define SAFCOMM_RESP0_AVAIL_Msk             (_U_(0x1) << SAFCOMM_RESP0_AVAIL_Pos)          /**< (SAFCOMM_RESP0 Mask) AVAIL */
#define SAFCOMM_RESP0_AVAIL(value)          (SAFCOMM_RESP0_AVAIL_Msk & ((value) << SAFCOMM_RESP0_AVAIL_Pos))  
#define SAFCOMM_RESP0_PREFETCH_Pos          1                                              /**< (SAFCOMM_RESP0 Position) Prefetched x */
#define SAFCOMM_RESP0_PREFETCH_Msk          (_U_(0x1) << SAFCOMM_RESP0_PREFETCH_Pos)       /**< (SAFCOMM_RESP0 Mask) PREFETCH */
#define SAFCOMM_RESP0_PREFETCH(value)       (SAFCOMM_RESP0_PREFETCH_Msk & ((value) << SAFCOMM_RESP0_PREFETCH_Pos))  
#define SAFCOMM_RESP0_INCOMP_Pos            2                                              /**< (SAFCOMM_RESP0 Position) Incomplete x */
#define SAFCOMM_RESP0_INCOMP_Msk            (_U_(0x1) << SAFCOMM_RESP0_INCOMP_Pos)         /**< (SAFCOMM_RESP0 Mask) INCOMP */
#define SAFCOMM_RESP0_INCOMP(value)         (SAFCOMM_RESP0_INCOMP_Msk & ((value) << SAFCOMM_RESP0_INCOMP_Pos))  
#define SAFCOMM_RESP0_TAG_Pos               3                                              /**< (SAFCOMM_RESP0 Position) Tag x */
#define SAFCOMM_RESP0_TAG_Msk               (_U_(0x1) << SAFCOMM_RESP0_TAG_Pos)            /**< (SAFCOMM_RESP0 Mask) TAG */
#define SAFCOMM_RESP0_TAG(value)            (SAFCOMM_RESP0_TAG_Msk & ((value) << SAFCOMM_RESP0_TAG_Pos))  

/* -------- SAFCOMM_RD_ADDR0 : (SAFCOMM Offset: 0x08) (R/W 32) SAF Read Address Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t RD0_ADDR:32;               /**< bit:  0..31  Read Address0                            */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFCOMM_RD_ADDR0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFCOMM_RD_ADDR0_OFFSET             (0x08)                                        /**<  (SAFCOMM_RD_ADDR0) SAF Read Address Register.  Offset */
#define SAFCOMM_RD_ADDR0_RESETVALUE         _U_(0x00)                                     /**<  (SAFCOMM_RD_ADDR0) SAF Read Address Register.  Reset Value */

#define SAFCOMM_RD_ADDR0_RD0_ADDR_Pos       0                                              /**< (SAFCOMM_RD_ADDR0) Read Address0 Position */
#define SAFCOMM_RD_ADDR0_RD0_ADDR_Msk       (_U_(0xFFFFFFFF) << SAFCOMM_RD_ADDR0_RD0_ADDR_Pos)  /**< (SAFCOMM_RD_ADDR0) Read Address0 Mask */
#define SAFCOMM_RD_ADDR0_RD0_ADDR(value)    (SAFCOMM_RD_ADDR0_RD0_ADDR_Msk & ((value) << SAFCOMM_RD_ADDR0_RD0_ADDR_Pos))
#define SAFCOMM_RD_ADDR0_MASK               _U_(0xFFFFFFFF)                                /**< \deprecated (SAFCOMM_RD_ADDR0) Register MASK  (Use SAFCOMM_RD_ADDR0_Msk instead)  */
#define SAFCOMM_RD_ADDR0_Msk                _U_(0xFFFFFFFF)                                /**< (SAFCOMM_RD_ADDR0) Register Mask  */


/* -------- SAFCOMM_WR_FIFO : (SAFCOMM Offset: 0x0c) (R/ 32) SAF Write FIFO Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t WR_FIFO:32;                /**< bit:  0..31  Write FIFO                               */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFCOMM_WR_FIFO_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFCOMM_WR_FIFO_OFFSET              (0x0C)                                        /**<  (SAFCOMM_WR_FIFO) SAF Write FIFO Register.  Offset */
#define SAFCOMM_WR_FIFO_RESETVALUE          _U_(0x00)                                     /**<  (SAFCOMM_WR_FIFO) SAF Write FIFO Register.  Reset Value */

#define SAFCOMM_WR_FIFO_WR_FIFO_Pos         0                                              /**< (SAFCOMM_WR_FIFO) Write FIFO Position */
#define SAFCOMM_WR_FIFO_WR_FIFO_Msk         (_U_(0xFFFFFFFF) << SAFCOMM_WR_FIFO_WR_FIFO_Pos)  /**< (SAFCOMM_WR_FIFO) Write FIFO Mask */
#define SAFCOMM_WR_FIFO_WR_FIFO(value)      (SAFCOMM_WR_FIFO_WR_FIFO_Msk & ((value) << SAFCOMM_WR_FIFO_WR_FIFO_Pos))
#define SAFCOMM_WR_FIFO_MASK                _U_(0xFFFFFFFF)                                /**< \deprecated (SAFCOMM_WR_FIFO) Register MASK  (Use SAFCOMM_WR_FIFO_Msk instead)  */
#define SAFCOMM_WR_FIFO_Msk                 _U_(0xFFFFFFFF)                                /**< (SAFCOMM_WR_FIFO) Register Mask  */


/* -------- SAFCOMM_RD1_COMPL_FIFO : (SAFCOMM Offset: 0x10) (/W 32) SAF Read Completion 1 FIFO Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t RD1_COMPL_FIFO:32;         /**< bit:  0..31  SAF Read Completion 1 FIFO Register      */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFCOMM_RD1_COMPL_FIFO_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFCOMM_RD1_COMPL_FIFO_OFFSET       (0x10)                                        /**<  (SAFCOMM_RD1_COMPL_FIFO) SAF Read Completion 1 FIFO Register.  Offset */
#define SAFCOMM_RD1_COMPL_FIFO_RESETVALUE   _U_(0x00)                                     /**<  (SAFCOMM_RD1_COMPL_FIFO) SAF Read Completion 1 FIFO Register.  Reset Value */

#define SAFCOMM_RD1_COMPL_FIFO_RD1_COMPL_FIFO_Pos 0                                              /**< (SAFCOMM_RD1_COMPL_FIFO) SAF Read Completion 1 FIFO Register Position */
#define SAFCOMM_RD1_COMPL_FIFO_RD1_COMPL_FIFO_Msk (_U_(0xFFFFFFFF) << SAFCOMM_RD1_COMPL_FIFO_RD1_COMPL_FIFO_Pos)  /**< (SAFCOMM_RD1_COMPL_FIFO) SAF Read Completion 1 FIFO Register Mask */
#define SAFCOMM_RD1_COMPL_FIFO_RD1_COMPL_FIFO(value) (SAFCOMM_RD1_COMPL_FIFO_RD1_COMPL_FIFO_Msk & ((value) << SAFCOMM_RD1_COMPL_FIFO_RD1_COMPL_FIFO_Pos))
#define SAFCOMM_RD1_COMPL_FIFO_MASK         _U_(0xFFFFFFFF)                                /**< \deprecated (SAFCOMM_RD1_COMPL_FIFO) Register MASK  (Use SAFCOMM_RD1_COMPL_FIFO_Msk instead)  */
#define SAFCOMM_RD1_COMPL_FIFO_Msk          _U_(0xFFFFFFFF)                                /**< (SAFCOMM_RD1_COMPL_FIFO) Register Mask  */


/* -------- SAFCOMM_RESP1 : (SAFCOMM Offset: 0x14) (R/W 32) SAF Response 1 Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t AVAIL1:1;                  /**< bit:      0  Available 1                              */
    uint32_t PREFETCH1:1;               /**< bit:      1  Prefetched 1                             */
    uint32_t INCOMP1:1;                 /**< bit:      2  Incomplete 1                             */
    uint32_t TAG1:1;                    /**< bit:      3  Tag 1                                    */
    uint32_t :28;                       /**< bit:  4..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t AVAIL:1;                   /**< bit:      0  Available x                              */
    uint32_t PREFETCH:1;                /**< bit:      1  Prefetched x                             */
    uint32_t INCOMP:1;                  /**< bit:      2  Incomplete x                             */
    uint32_t TAG:1;                     /**< bit:      3  Tag x                                    */
    uint32_t :28;                       /**< bit:  4..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} SAFCOMM_RESP1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFCOMM_RESP1_OFFSET                (0x14)                                        /**<  (SAFCOMM_RESP1) SAF Response 1 Register.  Offset */
#define SAFCOMM_RESP1_RESETVALUE            _U_(0x00)                                     /**<  (SAFCOMM_RESP1) SAF Response 1 Register.  Reset Value */

#define SAFCOMM_RESP1_AVAIL1_Pos            0                                              /**< (SAFCOMM_RESP1) Available 1 Position */
#define SAFCOMM_RESP1_AVAIL1_Msk            (_U_(0x1) << SAFCOMM_RESP1_AVAIL1_Pos)         /**< (SAFCOMM_RESP1) Available 1 Mask */
#define SAFCOMM_RESP1_AVAIL1                SAFCOMM_RESP1_AVAIL1_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFCOMM_RESP1_AVAIL1_Msk instead */
#define SAFCOMM_RESP1_PREFETCH1_Pos         1                                              /**< (SAFCOMM_RESP1) Prefetched 1 Position */
#define SAFCOMM_RESP1_PREFETCH1_Msk         (_U_(0x1) << SAFCOMM_RESP1_PREFETCH1_Pos)      /**< (SAFCOMM_RESP1) Prefetched 1 Mask */
#define SAFCOMM_RESP1_PREFETCH1             SAFCOMM_RESP1_PREFETCH1_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFCOMM_RESP1_PREFETCH1_Msk instead */
#define SAFCOMM_RESP1_INCOMP1_Pos           2                                              /**< (SAFCOMM_RESP1) Incomplete 1 Position */
#define SAFCOMM_RESP1_INCOMP1_Msk           (_U_(0x1) << SAFCOMM_RESP1_INCOMP1_Pos)        /**< (SAFCOMM_RESP1) Incomplete 1 Mask */
#define SAFCOMM_RESP1_INCOMP1               SAFCOMM_RESP1_INCOMP1_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFCOMM_RESP1_INCOMP1_Msk instead */
#define SAFCOMM_RESP1_TAG1_Pos              3                                              /**< (SAFCOMM_RESP1) Tag 1 Position */
#define SAFCOMM_RESP1_TAG1_Msk              (_U_(0x1) << SAFCOMM_RESP1_TAG1_Pos)           /**< (SAFCOMM_RESP1) Tag 1 Mask */
#define SAFCOMM_RESP1_TAG1                  SAFCOMM_RESP1_TAG1_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFCOMM_RESP1_TAG1_Msk instead */
#define SAFCOMM_RESP1_MASK                  _U_(0x0F)                                      /**< \deprecated (SAFCOMM_RESP1) Register MASK  (Use SAFCOMM_RESP1_Msk instead)  */
#define SAFCOMM_RESP1_Msk                   _U_(0x0F)                                      /**< (SAFCOMM_RESP1) Register Mask  */

#define SAFCOMM_RESP1_AVAIL_Pos             0                                              /**< (SAFCOMM_RESP1 Position) Available x */
#define SAFCOMM_RESP1_AVAIL_Msk             (_U_(0x1) << SAFCOMM_RESP1_AVAIL_Pos)          /**< (SAFCOMM_RESP1 Mask) AVAIL */
#define SAFCOMM_RESP1_AVAIL(value)          (SAFCOMM_RESP1_AVAIL_Msk & ((value) << SAFCOMM_RESP1_AVAIL_Pos))  
#define SAFCOMM_RESP1_PREFETCH_Pos          1                                              /**< (SAFCOMM_RESP1 Position) Prefetched x */
#define SAFCOMM_RESP1_PREFETCH_Msk          (_U_(0x1) << SAFCOMM_RESP1_PREFETCH_Pos)       /**< (SAFCOMM_RESP1 Mask) PREFETCH */
#define SAFCOMM_RESP1_PREFETCH(value)       (SAFCOMM_RESP1_PREFETCH_Msk & ((value) << SAFCOMM_RESP1_PREFETCH_Pos))  
#define SAFCOMM_RESP1_INCOMP_Pos            2                                              /**< (SAFCOMM_RESP1 Position) Incomplete x */
#define SAFCOMM_RESP1_INCOMP_Msk            (_U_(0x1) << SAFCOMM_RESP1_INCOMP_Pos)         /**< (SAFCOMM_RESP1 Mask) INCOMP */
#define SAFCOMM_RESP1_INCOMP(value)         (SAFCOMM_RESP1_INCOMP_Msk & ((value) << SAFCOMM_RESP1_INCOMP_Pos))  
#define SAFCOMM_RESP1_TAG_Pos               3                                              /**< (SAFCOMM_RESP1 Position) Tag x */
#define SAFCOMM_RESP1_TAG_Msk               (_U_(0x1) << SAFCOMM_RESP1_TAG_Pos)            /**< (SAFCOMM_RESP1 Mask) TAG */
#define SAFCOMM_RESP1_TAG(value)            (SAFCOMM_RESP1_TAG_Msk & ((value) << SAFCOMM_RESP1_TAG_Pos))  

/* -------- SAFCOMM_RD_ADDR1 : (SAFCOMM Offset: 0x18) (R/W 32) SAF Read Address Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t RD1_ADDR:32;               /**< bit:  0..31  Read Address1                            */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFCOMM_RD_ADDR1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFCOMM_RD_ADDR1_OFFSET             (0x18)                                        /**<  (SAFCOMM_RD_ADDR1) SAF Read Address Register.  Offset */
#define SAFCOMM_RD_ADDR1_RESETVALUE         _U_(0x00)                                     /**<  (SAFCOMM_RD_ADDR1) SAF Read Address Register.  Reset Value */

#define SAFCOMM_RD_ADDR1_RD1_ADDR_Pos       0                                              /**< (SAFCOMM_RD_ADDR1) Read Address1 Position */
#define SAFCOMM_RD_ADDR1_RD1_ADDR_Msk       (_U_(0xFFFFFFFF) << SAFCOMM_RD_ADDR1_RD1_ADDR_Pos)  /**< (SAFCOMM_RD_ADDR1) Read Address1 Mask */
#define SAFCOMM_RD_ADDR1_RD1_ADDR(value)    (SAFCOMM_RD_ADDR1_RD1_ADDR_Msk & ((value) << SAFCOMM_RD_ADDR1_RD1_ADDR_Pos))
#define SAFCOMM_RD_ADDR1_MASK               _U_(0xFFFFFFFF)                                /**< \deprecated (SAFCOMM_RD_ADDR1) Register MASK  (Use SAFCOMM_RD_ADDR1_Msk instead)  */
#define SAFCOMM_RD_ADDR1_Msk                _U_(0xFFFFFFFF)                                /**< (SAFCOMM_RD_ADDR1) Register Mask  */


/* -------- SAFCOMM_SAF_MODE : (SAFCOMM Offset: 0x2b8) (R/W 32) This register contains one bit PREFETCH_EN that should be set to '1' during initialization, to enable Prefetch Mode operation in SAFS Mode. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PREFETCH_EN:1;             /**< bit:      0  1= Allow Prefetching from Flash devices, and use the bits CS0_PREFETCH_OPT_EN and         CS1_PREFETCH_OPT_EN to select any additional optimization.         0= Do not perform Prefetches from Flash devices */
    uint32_t WSPE:1;                    /**< bit:      1  SAF WSPE.                                */
    uint32_t :10;                       /**< bit:  2..11  Reserved */
    uint32_t SOM:1;                     /**< bit:     12  SAF SOM.                                 */
    uint32_t FW:1;                      /**< bit:     13  SAF FW.                                  */
    uint32_t :1;                        /**< bit:     14  Reserved */
    uint32_t LOCK:1;                    /**< bit:     15  SAF LOCK.                                */
    uint32_t WCOMP:5;                   /**< bit: 16..20  SAF WCOMP.                               */
    uint32_t :3;                        /**< bit: 21..23  Reserved */
    uint32_t WREQ:5;                    /**< bit: 24..28  SAF WREQ.                                */
    uint32_t :3;                        /**< bit: 29..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFCOMM_SAF_MODE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFCOMM_SAF_MODE_OFFSET             (0x2B8)                                       /**<  (SAFCOMM_SAF_MODE) This register contains one bit PREFETCH_EN that should be set to '1' during initialization, to enable Prefetch Mode operation in SAFS Mode.  Offset */
#define SAFCOMM_SAF_MODE_RESETVALUE         _U_(0x00)                                     /**<  (SAFCOMM_SAF_MODE) This register contains one bit PREFETCH_EN that should be set to '1' during initialization, to enable Prefetch Mode operation in SAFS Mode.  Reset Value */

#define SAFCOMM_SAF_MODE_PREFETCH_EN_Pos    0                                              /**< (SAFCOMM_SAF_MODE) 1= Allow Prefetching from Flash devices, and use the bits CS0_PREFETCH_OPT_EN and         CS1_PREFETCH_OPT_EN to select any additional optimization.         0= Do not perform Prefetches from Flash devices Position */
#define SAFCOMM_SAF_MODE_PREFETCH_EN_Msk    (_U_(0x1) << SAFCOMM_SAF_MODE_PREFETCH_EN_Pos)  /**< (SAFCOMM_SAF_MODE) 1= Allow Prefetching from Flash devices, and use the bits CS0_PREFETCH_OPT_EN and         CS1_PREFETCH_OPT_EN to select any additional optimization.         0= Do not perform Prefetches from Flash devices Mask */
#define SAFCOMM_SAF_MODE_PREFETCH_EN        SAFCOMM_SAF_MODE_PREFETCH_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFCOMM_SAF_MODE_PREFETCH_EN_Msk instead */
#define SAFCOMM_SAF_MODE_WSPE_Pos           1                                              /**< (SAFCOMM_SAF_MODE) SAF WSPE. Position */
#define SAFCOMM_SAF_MODE_WSPE_Msk           (_U_(0x1) << SAFCOMM_SAF_MODE_WSPE_Pos)        /**< (SAFCOMM_SAF_MODE) SAF WSPE. Mask */
#define SAFCOMM_SAF_MODE_WSPE               SAFCOMM_SAF_MODE_WSPE_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFCOMM_SAF_MODE_WSPE_Msk instead */
#define SAFCOMM_SAF_MODE_SOM_Pos            12                                             /**< (SAFCOMM_SAF_MODE) SAF SOM. Position */
#define SAFCOMM_SAF_MODE_SOM_Msk            (_U_(0x1) << SAFCOMM_SAF_MODE_SOM_Pos)         /**< (SAFCOMM_SAF_MODE) SAF SOM. Mask */
#define SAFCOMM_SAF_MODE_SOM                SAFCOMM_SAF_MODE_SOM_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFCOMM_SAF_MODE_SOM_Msk instead */
#define SAFCOMM_SAF_MODE_FW_Pos             13                                             /**< (SAFCOMM_SAF_MODE) SAF FW. Position */
#define SAFCOMM_SAF_MODE_FW_Msk             (_U_(0x1) << SAFCOMM_SAF_MODE_FW_Pos)          /**< (SAFCOMM_SAF_MODE) SAF FW. Mask */
#define SAFCOMM_SAF_MODE_FW                 SAFCOMM_SAF_MODE_FW_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFCOMM_SAF_MODE_FW_Msk instead */
#define SAFCOMM_SAF_MODE_LOCK_Pos           15                                             /**< (SAFCOMM_SAF_MODE) SAF LOCK. Position */
#define SAFCOMM_SAF_MODE_LOCK_Msk           (_U_(0x1) << SAFCOMM_SAF_MODE_LOCK_Pos)        /**< (SAFCOMM_SAF_MODE) SAF LOCK. Mask */
#define SAFCOMM_SAF_MODE_LOCK               SAFCOMM_SAF_MODE_LOCK_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFCOMM_SAF_MODE_LOCK_Msk instead */
#define SAFCOMM_SAF_MODE_WCOMP_Pos          16                                             /**< (SAFCOMM_SAF_MODE) SAF WCOMP. Position */
#define SAFCOMM_SAF_MODE_WCOMP_Msk          (_U_(0x1F) << SAFCOMM_SAF_MODE_WCOMP_Pos)      /**< (SAFCOMM_SAF_MODE) SAF WCOMP. Mask */
#define SAFCOMM_SAF_MODE_WCOMP(value)       (SAFCOMM_SAF_MODE_WCOMP_Msk & ((value) << SAFCOMM_SAF_MODE_WCOMP_Pos))
#define SAFCOMM_SAF_MODE_WREQ_Pos           24                                             /**< (SAFCOMM_SAF_MODE) SAF WREQ. Position */
#define SAFCOMM_SAF_MODE_WREQ_Msk           (_U_(0x1F) << SAFCOMM_SAF_MODE_WREQ_Pos)       /**< (SAFCOMM_SAF_MODE) SAF WREQ. Mask */
#define SAFCOMM_SAF_MODE_WREQ(value)        (SAFCOMM_SAF_MODE_WREQ_Msk & ((value) << SAFCOMM_SAF_MODE_WREQ_Pos))
#define SAFCOMM_SAF_MODE_MASK               _U_(0x1F1FB003)                                /**< \deprecated (SAFCOMM_SAF_MODE) Register MASK  (Use SAFCOMM_SAF_MODE_Msk instead)  */
#define SAFCOMM_SAF_MODE_Msk                _U_(0x1F1FB003)                                /**< (SAFCOMM_SAF_MODE) Register Mask  */


/* -------- SAFCOMM_BASE_ADDR_LOW : (SAFCOMM Offset: 0x2bc) (R/W 32) SAF BASE Address Low Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ADD_10:2;                  /**< bit:   0..1  Base Address10 Reserved                  */
    uint32_t ADDR32:30;                 /**< bit:  2..31                                           */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFCOMM_BASE_ADDR_LOW_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFCOMM_BASE_ADDR_LOW_OFFSET        (0x2BC)                                       /**<  (SAFCOMM_BASE_ADDR_LOW) SAF BASE Address Low Register.  Offset */
#define SAFCOMM_BASE_ADDR_LOW_RESETVALUE    _U_(0x00)                                     /**<  (SAFCOMM_BASE_ADDR_LOW) SAF BASE Address Low Register.  Reset Value */

#define SAFCOMM_BASE_ADDR_LOW_ADD_10_Pos    0                                              /**< (SAFCOMM_BASE_ADDR_LOW) Base Address10 Reserved Position */
#define SAFCOMM_BASE_ADDR_LOW_ADD_10_Msk    (_U_(0x3) << SAFCOMM_BASE_ADDR_LOW_ADD_10_Pos)  /**< (SAFCOMM_BASE_ADDR_LOW) Base Address10 Reserved Mask */
#define SAFCOMM_BASE_ADDR_LOW_ADD_10(value) (SAFCOMM_BASE_ADDR_LOW_ADD_10_Msk & ((value) << SAFCOMM_BASE_ADDR_LOW_ADD_10_Pos))
#define SAFCOMM_BASE_ADDR_LOW_ADDR32_Pos    2                                              /**< (SAFCOMM_BASE_ADDR_LOW)  Position */
#define SAFCOMM_BASE_ADDR_LOW_ADDR32_Msk    (_U_(0x3FFFFFFF) << SAFCOMM_BASE_ADDR_LOW_ADDR32_Pos)  /**< (SAFCOMM_BASE_ADDR_LOW)  Mask */
#define SAFCOMM_BASE_ADDR_LOW_ADDR32(value) (SAFCOMM_BASE_ADDR_LOW_ADDR32_Msk & ((value) << SAFCOMM_BASE_ADDR_LOW_ADDR32_Pos))
#define SAFCOMM_BASE_ADDR_LOW_MASK          _U_(0xFFFFFFFF)                                /**< \deprecated (SAFCOMM_BASE_ADDR_LOW) Register MASK  (Use SAFCOMM_BASE_ADDR_LOW_Msk instead)  */
#define SAFCOMM_BASE_ADDR_LOW_Msk           _U_(0xFFFFFFFF)                                /**< (SAFCOMM_BASE_ADDR_LOW) Register Mask  */


/* -------- SAFCOMM_BASE_ADDR_HIGH : (SAFCOMM Offset: 0x2c0) (R/W 32) SAF BASE Address High Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ADDR64:32;                 /**< bit:  0..31                                           */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFCOMM_BASE_ADDR_HIGH_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFCOMM_BASE_ADDR_HIGH_OFFSET       (0x2C0)                                       /**<  (SAFCOMM_BASE_ADDR_HIGH) SAF BASE Address High Register.  Offset */
#define SAFCOMM_BASE_ADDR_HIGH_RESETVALUE   _U_(0x00)                                     /**<  (SAFCOMM_BASE_ADDR_HIGH) SAF BASE Address High Register.  Reset Value */

#define SAFCOMM_BASE_ADDR_HIGH_ADDR64_Pos   0                                              /**< (SAFCOMM_BASE_ADDR_HIGH)  Position */
#define SAFCOMM_BASE_ADDR_HIGH_ADDR64_Msk   (_U_(0xFFFFFFFF) << SAFCOMM_BASE_ADDR_HIGH_ADDR64_Pos)  /**< (SAFCOMM_BASE_ADDR_HIGH)  Mask */
#define SAFCOMM_BASE_ADDR_HIGH_ADDR64(value) (SAFCOMM_BASE_ADDR_HIGH_ADDR64_Msk & ((value) << SAFCOMM_BASE_ADDR_HIGH_ADDR64_Pos))
#define SAFCOMM_BASE_ADDR_HIGH_MASK         _U_(0xFFFFFFFF)                                /**< \deprecated (SAFCOMM_BASE_ADDR_HIGH) Register MASK  (Use SAFCOMM_BASE_ADDR_HIGH_Msk instead)  */
#define SAFCOMM_BASE_ADDR_HIGH_Msk          _U_(0xFFFFFFFF)                                /**< (SAFCOMM_BASE_ADDR_HIGH) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief SAFCOMM hardware registers */
typedef struct {  /* SAF Communication block */
  WoReg   RD0_COMPL_FIFO; /**< (SAFCOMM Offset: 0x00) SAF Read Completion 0 FIFO Register. */
  RwReg   RESP0;          /**< (SAFCOMM Offset: 0x04) SAF Response 0 Register. */
  RwReg   RD_ADDR0;       /**< (SAFCOMM Offset: 0x08) SAF Read Address Register. */
  RoReg   WR_FIFO;        /**< (SAFCOMM Offset: 0x0C) SAF Write FIFO Register. */
  WoReg   RD1_COMPL_FIFO; /**< (SAFCOMM Offset: 0x10) SAF Read Completion 1 FIFO Register. */
  RwReg   RESP1;          /**< (SAFCOMM Offset: 0x14) SAF Response 1 Register. */
  RwReg   RD_ADDR1;       /**< (SAFCOMM Offset: 0x18) SAF Read Address Register. */
  __I  uint8_t                        Reserved1[668];
  RwReg   SAF_MODE;       /**< (SAFCOMM Offset: 0x2B8) This register contains one bit PREFETCH_EN that should be set to '1' during initialization, to enable Prefetch Mode operation in SAFS Mode. */
  RwReg   BASE_ADDR_LOW;  /**< (SAFCOMM Offset: 0x2BC) SAF BASE Address Low Register. */
  RwReg   BASE_ADDR_HIGH; /**< (SAFCOMM Offset: 0x2C0) SAF BASE Address High Register. */
} Safcomm;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief SAFCOMM hardware registers */
typedef struct {  /* SAF Communication block */
  __O  SAFCOMM_RD0_COMPL_FIFO_Type    RD0_COMPL_FIFO; /**< Offset: 0x00 ( /W  32) SAF Read Completion 0 FIFO Register. */
  __IO SAFCOMM_RESP0_Type             RESP0;          /**< Offset: 0x04 (R/W  32) SAF Response 0 Register. */
  __IO SAFCOMM_RD_ADDR0_Type          RD_ADDR0;       /**< Offset: 0x08 (R/W  32) SAF Read Address Register. */
  __I  SAFCOMM_WR_FIFO_Type           WR_FIFO;        /**< Offset: 0x0C (R/   32) SAF Write FIFO Register. */
  __O  SAFCOMM_RD1_COMPL_FIFO_Type    RD1_COMPL_FIFO; /**< Offset: 0x10 ( /W  32) SAF Read Completion 1 FIFO Register. */
  __IO SAFCOMM_RESP1_Type             RESP1;          /**< Offset: 0x14 (R/W  32) SAF Response 1 Register. */
  __IO SAFCOMM_RD_ADDR1_Type          RD_ADDR1;       /**< Offset: 0x18 (R/W  32) SAF Read Address Register. */
  __I  uint8_t                        Reserved1[668];
  __IO SAFCOMM_SAF_MODE_Type          SAF_MODE;       /**< Offset: 0x2B8 (R/W  32) This register contains one bit PREFETCH_EN that should be set to '1' during initialization, to enable Prefetch Mode operation in SAFS Mode. */
  __IO SAFCOMM_BASE_ADDR_LOW_Type     BASE_ADDR_LOW;  /**< Offset: 0x2BC (R/W  32) SAF BASE Address Low Register. */
  __IO SAFCOMM_BASE_ADDR_HIGH_Type    BASE_ADDR_HIGH; /**< Offset: 0x2C0 (R/W  32) SAF BASE Address High Register. */
} Safcomm;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of This register contains one bit PREFETCH_EN that should be set to '1' during initialization, to        enable Prefetch Mode operation in SAFS Mode. Prefetch Mode allows overlapped anticipatory reading of        information from Flash during the eSPI delivery of previously-read data to the Host Chipset. If        enabled, Prefetching is invoked during consecutive Reads that are 64 bytes in length and from        consecutive 64-byte aligned Flash addresses. With roughly equal clock rates on eSPI and SPI, these        features together can approximately double the effective bandwidth of consecutive Flash reads        performed over eSPI.  In SAFS operation (SAF_MODE_ENABLE bit = 1) attempted accesses by EC firmware        to this register are blocked. */

#endif /* _MEC154x_SAFCOMM_COMPONENT_H_ */
