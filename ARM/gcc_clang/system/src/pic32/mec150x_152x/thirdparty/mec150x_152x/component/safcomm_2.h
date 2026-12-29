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

/* file generated from device description version 2020-03-24T11:15:30Z */
#ifndef _MEC1515H_D0_NB_SAFCOMM_COMPONENT_H_
#define _MEC1515H_D0_NB_SAFCOMM_COMPONENT_H_
#define _MEC1515H_D0_NB_SAFCOMM_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_SAFCOMM This region contains one register SAF Communication Mode that may (and should) be set for optimal SAFS operation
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

/* -------- SAFCOMM_COMM_MODE : (SAFCOMM Offset: 0x2b8) (R/W 32) This register contains one bit PREFETCH_EN that should be set to '1' during initialization, to enable Prefetch Mode operation in SAFS Mode. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PREFETCH_EN:1;             /**< bit:      0  1= Allow Prefetching from Flash devices, and use the bits CS0_PREFETCH_OPT_EN and         CS1_PREFETCH_OPT_EN to select any additional optimization.         0= Do not perform Prefetches from Flash devices */
    uint32_t :31;                       /**< bit:  1..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SAFCOMM_COMM_MODE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SAFCOMM_COMM_MODE_OFFSET            (0x2B8)                                       /**<  (SAFCOMM_COMM_MODE) This register contains one bit PREFETCH_EN that should be set to '1' during initialization, to enable Prefetch Mode operation in SAFS Mode.  Offset */
#define SAFCOMM_COMM_MODE_RESETVALUE        _U_(0x00)                                     /**<  (SAFCOMM_COMM_MODE) This register contains one bit PREFETCH_EN that should be set to '1' during initialization, to enable Prefetch Mode operation in SAFS Mode.  Reset Value */

#define SAFCOMM_COMM_MODE_PREFETCH_EN_Pos   0                                              /**< (SAFCOMM_COMM_MODE) 1= Allow Prefetching from Flash devices, and use the bits CS0_PREFETCH_OPT_EN and         CS1_PREFETCH_OPT_EN to select any additional optimization.         0= Do not perform Prefetches from Flash devices Position */
#define SAFCOMM_COMM_MODE_PREFETCH_EN_Msk   (_U_(0x1) << SAFCOMM_COMM_MODE_PREFETCH_EN_Pos)  /**< (SAFCOMM_COMM_MODE) 1= Allow Prefetching from Flash devices, and use the bits CS0_PREFETCH_OPT_EN and         CS1_PREFETCH_OPT_EN to select any additional optimization.         0= Do not perform Prefetches from Flash devices Mask */
#define SAFCOMM_COMM_MODE_PREFETCH_EN       SAFCOMM_COMM_MODE_PREFETCH_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SAFCOMM_COMM_MODE_PREFETCH_EN_Msk instead */
#define SAFCOMM_COMM_MODE_MASK              _U_(0x01)                                      /**< \deprecated (SAFCOMM_COMM_MODE) Register MASK  (Use SAFCOMM_COMM_MODE_Msk instead)  */
#define SAFCOMM_COMM_MODE_Msk               _U_(0x01)                                      /**< (SAFCOMM_COMM_MODE) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief SAFCOMM hardware registers */
typedef struct {  /* This register contains one bit PREFETCH_EN that should be set to '1' during initialization, to        enable Prefetch Mode operation in SAFS Mode. Prefetch Mode allows overlapped anticipatory reading of        information from Flash during the eSPI delivery of previously-read data to the Host Chipset. If        enabled, Prefetching is invoked during consecutive Reads that are 64 bytes in length and from        consecutive 64-byte aligned Flash addresses. With roughly equal clock rates on eSPI and SPI, these        features together can approximately double the effective bandwidth of consecutive Flash reads        performed over eSPI.  In SAFS operation (SAF_MODE_ENABLE bit = 1) attempted accesses by EC firmware        to this register are blocked. */
  __I  uint8_t                        Reserved1[696];
  RwReg   COMM_MODE;      /**< (SAFCOMM Offset: 0x2B8) This register contains one bit PREFETCH_EN that should be set to '1' during initialization, to enable Prefetch Mode operation in SAFS Mode. */
} Safcomm;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief SAFCOMM hardware registers */
typedef struct {  /* This register contains one bit PREFETCH_EN that should be set to '1' during initialization, to        enable Prefetch Mode operation in SAFS Mode. Prefetch Mode allows overlapped anticipatory reading of        information from Flash during the eSPI delivery of previously-read data to the Host Chipset. If        enabled, Prefetching is invoked during consecutive Reads that are 64 bytes in length and from        consecutive 64-byte aligned Flash addresses. With roughly equal clock rates on eSPI and SPI, these        features together can approximately double the effective bandwidth of consecutive Flash reads        performed over eSPI.  In SAFS operation (SAF_MODE_ENABLE bit = 1) attempted accesses by EC firmware        to this register are blocked. */
  __I  uint8_t                        Reserved1[696];
  __IO SAFCOMM_COMM_MODE_Type         COMM_MODE;      /**< Offset: 0x2B8 (R/W  32) This register contains one bit PREFETCH_EN that should be set to '1' during initialization, to enable Prefetch Mode operation in SAFS Mode. */
} Safcomm;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of This region contains one register SAF Communication Mode that may (and should) be set for optimal SAFS operation */

#endif /* _MEC1515H_D0_NB_SAFCOMM_COMPONENT_H_ */
