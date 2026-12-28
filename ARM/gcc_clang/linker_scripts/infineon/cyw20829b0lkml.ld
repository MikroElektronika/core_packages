/*
******************************************************************************
**
** @file        : cyw20829b0lkml.ld
** @author      : MikroElektronika
** @brief       : Linker script for CYW20829B0LKML.
**                The boot ROM loads the application from external QSPI flash to SRAM.
**
**  Target      : INFINEON CYW20829B0LKML
**
**  Distribution: The file is distributed as is, without any warranty
**                of any kind.
**
******************************************************************************
** @attention
**
** Copyright (c) ${COPYRIGHT_YEAR_MIKROE} MikroElektronika.
** All rights reserved.
**
** This software is licensed under terms that can be found in the LICENSE file
** in the root directory of this software component.
** If no LICENSE file comes with this software, it is provided AS-IS.
**
******************************************************************************
*/

/* Entry Point */
ENTRY(Reset_Handler)

_Min_Heap_Size = 0x200; /* required amount of heap */
_Min_Stack_Size = 0x400; /* required amount of stack */

/* Memories definition */
MEMORY
{
  BOOT_HEADER  (r)     : ORIGIN = 0x60000000,   LENGTH = 0x50   /* external QSPI flash: boot tables */
  EXT_FLASH    (r)     : ORIGIN = 0x60000050,   LENGTH = 0x20000   /* external QSPI flash: load address of the image */
  FLASH        (rx)    : ORIGIN = 0x04004000,   LENGTH = 0x20000   /* SRAM (code bus): the boot ROM copies the image to 0x20004000 */
  RAM          (xrw)   : ORIGIN = 0x20024000,   LENGTH = 0x1C000   /* SRAM (system bus) */
}

/* Highest address of the user mode stack */
__StackTop = ORIGIN(RAM) + LENGTH(RAM);
_estack = __StackTop;

/* Sections */
SECTIONS
{
  /* Tables read by the boot ROM at the start of the external flash */
  .boot_header ORIGIN(BOOT_HEADER) :
  {
    __boot_header_start__ = .;
    /* TOC2: size, offset of the L1 application descriptor, service application descriptor, debug certificate */
    LONG(16)
    LONG(0x10)
    LONG(0)
    LONG(0)
    /* L1 application descriptor: size, offset, SRAM address and size of the image, no QSPI encryption */
    LONG(28)
    LONG(0x50)
    LONG(0x20004000)
    LONG(__boot_image_size__)
    LONG(0)
    LONG(0)
    LONG(0)
    /* Padding and the empty 32-byte header of an unsigned image */
    . = __boot_header_start__ + 0x50;
  } > BOOT_HEADER =0x00000000

  /* Vector table must be the very first thing in FLASH */
  .isr_vector ORIGIN(FLASH) : AT(ADDR(.isr_vector) - ORIGIN(FLASH) + ORIGIN(EXT_FLASH))
  {
    . = ALIGN(4);
    KEEP(*(.vectors))
    KEEP(*(.isr_vector))
    . = ALIGN(4);
  } > FLASH

  /* FLASH is the SRAM area the boot ROM loads the image to. The program code and other data into "FLASH" Rom type memory */
  .text : AT(ADDR(.text) - ORIGIN(FLASH) + ORIGIN(EXT_FLASH))
  {
    . = ALIGN(4);
    *(.text)           /* .text sections (code) */
    *(.text*)          /* .text* sections (code) */
    *(.glue_7)         /* glue arm to thumb code */
    *(.glue_7t)        /* glue thumb to arm code */
    *(.eh_frame)

    KEEP (*(.init))
    KEEP (*(.fini))

    . = ALIGN(4);
    _etext = .;        /* define a global symbols at end of code */
  } > FLASH

  /* Constant data into "FLASH" Rom type memory */
  .rodata : AT(ADDR(.rodata) - ORIGIN(FLASH) + ORIGIN(EXT_FLASH))
  {
    . = ALIGN(4);
    *(.rodata)         /* .rodata sections (constants, strings, etc.) */
    *(.rodata*)        /* .rodata* sections (constants, strings, etc.) */
    . = ALIGN(4);
  } > FLASH

  .ARM.extab : AT(ADDR(.ARM.extab) - ORIGIN(FLASH) + ORIGIN(EXT_FLASH))
  {
    . = ALIGN(4);
    *(.ARM.extab* .gnu.linkonce.armextab.*)
    . = ALIGN(4);
  } > FLASH

  .ARM : AT(ADDR(.ARM) - ORIGIN(FLASH) + ORIGIN(EXT_FLASH))
  {
    . = ALIGN(4);
    __exidx_start = .;
    *(.ARM.exidx*)
    __exidx_end = .;
    . = ALIGN(4);
  } > FLASH

  .preinit_array : AT(ADDR(.preinit_array) - ORIGIN(FLASH) + ORIGIN(EXT_FLASH))
  {
    . = ALIGN(4);
    PROVIDE_HIDDEN (__preinit_array_start = .);
    KEEP (*(.preinit_array*))
    PROVIDE_HIDDEN (__preinit_array_end = .);
    . = ALIGN(4);
  } > FLASH

  .init_array : AT(ADDR(.init_array) - ORIGIN(FLASH) + ORIGIN(EXT_FLASH))
  {
    . = ALIGN(4);
    PROVIDE_HIDDEN (__init_array_start = .);
    KEEP (*(SORT(.init_array.*)))
    KEEP (*(.init_array*))
    PROVIDE_HIDDEN (__init_array_end = .);
    . = ALIGN(4);
  } > FLASH

  .fini_array : AT(ADDR(.fini_array) - ORIGIN(FLASH) + ORIGIN(EXT_FLASH))
  {
    . = ALIGN(4);
    PROVIDE_HIDDEN (__fini_array_start = .);
    KEEP (*(SORT(.fini_array.*)))
    KEEP (*(.fini_array*))
    PROVIDE_HIDDEN (__fini_array_end = .);
    . = ALIGN(4);
  } > FLASH

  /* Copy table used by Reset_Handler to initialize RAM sections */
  .copy.table : AT(ADDR(.copy.table) - ORIGIN(FLASH) + ORIGIN(EXT_FLASH))
  {
    . = ALIGN(4);
    __copy_table_start__ = .;

    LONG(LOADADDR(.data) - ORIGIN(EXT_FLASH) + ORIGIN(FLASH))
    LONG(ADDR(.data))
    LONG(SIZEOF(.data))

    __copy_table_end__ = .;
    . = ALIGN(4);
  } > FLASH

  /* Zero table used by Reset_Handler to initialize BSS sections */
  .zero.table : AT(ADDR(.zero.table) - ORIGIN(FLASH) + ORIGIN(EXT_FLASH))
  {
    . = ALIGN(4);
    __zero_table_start__ = .;

    LONG(ADDR(.bss))
    LONG(SIZEOF(.bss))

    __zero_table_end__ = .;
    . = ALIGN(4);
  } > FLASH

  /* Used by the startup to initialize data */
  _sidata = LOADADDR(.data) - ORIGIN(EXT_FLASH) + ORIGIN(FLASH);

  /* Initialized data sections into "RAM" Ram type memory */
  .data : AT(ALIGN(ADDR(.zero.table) + SIZEOF(.zero.table) - ORIGIN(FLASH) + ORIGIN(EXT_FLASH), 8))
  {
    . = ALIGN(4);
    _sdata = .;        /* create a global symbol at data start */
    *(.data)           /* .data sections */
    *(.data*)          /* .data* sections */
    *(.RamFunc)        /* .RamFunc sections */
    *(.RamFunc*)       /* .RamFunc* sections */

    . = ALIGN(4);
    _edata = .;        /* define a global symbol at data end */
  } > RAM

  /* Size of the image the boot ROM copies to SRAM */
  __boot_image_size__ = LOADADDR(.data) + SIZEOF(.data) - ORIGIN(EXT_FLASH);
  ASSERT(__boot_image_size__ <= LENGTH(FLASH), "code and initialized data do not fit into the SRAM code area")

  /* Uninitialized data section into "RAM" Ram type memory */
  . = ALIGN(4);
  .bss (NOLOAD) :
  {
    /* This is used by the startup in order to initialize the .bss section */
    _sbss = .;         /* define a global symbol at bss start */
    __bss_start__ = _sbss;
    *(.bss)
    *(.bss*)
    *(COMMON)

    . = ALIGN(4);
    _ebss = .;         /* define a global symbol at bss end */
    __bss_end__ = _ebss;
  } > RAM

  /* User_heap_stack section, used to check that there is enough "RAM" Ram type memory left */
  ._user_heap_stack (NOLOAD) :
  {
    . = ALIGN(8);
    PROVIDE ( end = . );
    PROVIDE ( _end = . );
    . = . + _Min_Heap_Size;
    . = . + _Min_Stack_Size;
    . = ALIGN(8);
  } > RAM

  /* Remove information from the compiler libraries */
  /DISCARD/ :
  {
    *(.gnu.warning.*)
    libc.a ( * )
    libm.a ( * )
    libgcc.a ( * )
  }

  .ARM.attributes 0 : { *(.ARM.attributes) }
}
