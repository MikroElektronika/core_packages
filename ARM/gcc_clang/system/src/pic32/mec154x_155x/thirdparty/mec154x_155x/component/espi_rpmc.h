/*
 * Component description for ESPI_RPMC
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
#ifndef _MEC154x_ESPI_RPMC_COMPONENT_H_
#define _MEC154x_ESPI_RPMC_COMPONENT_H_
#define _MEC154x_ESPI_RPMC_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC154x_ESPI_RPMC ESPI RPMC RAM.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR ESPI_RPMC */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define ESPI_RPMC_212                        /**< (ESPI_RPMC) Module ID */
#define REV_ESPI_RPMC 0x10                   /**< (ESPI_RPMC) Module revision */

/* -------- ESPI_RPMC_MEM0 : (ESPI_RPMC Offset: 0x00) (R/W 32) 64 Byte RPMC RAM area/storage. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ESPI_RPMC_MEM0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_RPMC_MEM0_OFFSET               (0x00)                                        /**<  (ESPI_RPMC_MEM0) 64 Byte RPMC RAM area/storage.  Offset */
#define ESPI_RPMC_MEM0_RESETVALUE           _U_(0x00)                                     /**<  (ESPI_RPMC_MEM0) 64 Byte RPMC RAM area/storage.  Reset Value */

#define ESPI_RPMC_MEM0_MASK                 _U_(0x00)                                      /**< \deprecated (ESPI_RPMC_MEM0) Register MASK  (Use ESPI_RPMC_MEM0_Msk instead)  */
#define ESPI_RPMC_MEM0_Msk                  _U_(0x00)                                      /**< (ESPI_RPMC_MEM0) Register Mask  */


/* -------- ESPI_RPMC_MEM1 : (ESPI_RPMC Offset: 0x40) (R/W 32) 64 Byte RPMC RAM area/storage. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ESPI_RPMC_MEM1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_RPMC_MEM1_OFFSET               (0x40)                                        /**<  (ESPI_RPMC_MEM1) 64 Byte RPMC RAM area/storage.  Offset */
#define ESPI_RPMC_MEM1_RESETVALUE           _U_(0x00)                                     /**<  (ESPI_RPMC_MEM1) 64 Byte RPMC RAM area/storage.  Reset Value */

#define ESPI_RPMC_MEM1_MASK                 _U_(0x00)                                      /**< \deprecated (ESPI_RPMC_MEM1) Register MASK  (Use ESPI_RPMC_MEM1_Msk instead)  */
#define ESPI_RPMC_MEM1_Msk                  _U_(0x00)                                      /**< (ESPI_RPMC_MEM1) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief ESPI_RPMC hardware registers */
typedef struct {  /* The RPMC RAM. */
  RwReg   MEM0[16];       /**< (ESPI_RPMC Offset: 0x00) 64 Byte RPMC RAM area/storage. */
  RwReg   MEM1[16];       /**< (ESPI_RPMC Offset: 0x40) 64 Byte RPMC RAM area/storage. */
} EspiRpmc;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief ESPI_RPMC hardware registers */
typedef struct {  /* The RPMC RAM. */
  __IO ESPI_RPMC_MEM0_Type            MEM0[16];       /**< Offset: 0x00 (R/W  32) 64 Byte RPMC RAM area/storage. */
  __IO ESPI_RPMC_MEM1_Type            MEM1[16];       /**< Offset: 0x40 (R/W  32) 64 Byte RPMC RAM area/storage. */
} EspiRpmc;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of ESPI RPMC RAM. */

#endif /* _MEC154x_ESPI_RPMC_COMPONENT_H_ */
