/*
******************************************************************************
**
** @file        : cyt6bjbdhs.ld
** @author      : MikroElektronika
** @brief       : Linker script for CYT6BJBDHS Device (Cortex-M7 core 0)
**                6176K FLASH @ 0x10000000
**                512K SRAM @ 0x28020000
**
**  Target      : INFINEON CYT6BJBDHS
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
  FLASH        (rx)    : ORIGIN = 0x10000000,   LENGTH = 0x608000
  RAM          (xrw)   : ORIGIN = 0x28020000,   LENGTH = 0x80000
  ITCM         (xrw)   : ORIGIN = 0x00000000,   LENGTH = 0x4000   /* not used by this script */
  DTCM         (rw)    : ORIGIN = 0x20000000,   LENGTH = 0x4000   /* not used by this script */
}

/* Highest address of the user mode stack */
__StackTop = ORIGIN(RAM) + LENGTH(RAM);
_estack = __StackTop;

/* Cortex-M0+: boot code mailbox and SRAM, flash of the applications of the other cores (see init_clock.c) */
__cm0p_mailbox__ = 0x28000800;
__cm0p_ram_start__ = 0x28000800;
__cm0p_ram_end__ = 0x28020000;
__cm0p_app_start__ = 0x10810000;
__cm0p_app_end__ = 0x10830000;
__cm7_1_app_start__ = 0x10608000;
__cm7_1_app_end__ = 0x10810000;
__cm7_2_app_start__ = 0x18000000;
__cm7_2_app_end__ = 0x18418000;
__cm7_3_app_start__ = 0x18418000;
__cm7_3_app_end__ = 0x18830000;

/* Sections */
SECTIONS
{
  /* CM0+ boot code: the boot ROM starts the Cortex-M0+ at the start of the flash.
     The vector table of this core follows at +0x400 (1 KB alignment is required). */
  .cm0p_boot ORIGIN(FLASH) :
  {
    KEEP(*(.cm0p_boot))
    . = ALIGN(0x400);
  } > FLASH

  /* Vector table */
  .isr_vector (ORIGIN(FLASH) + 0x400) :
  {
    . = ALIGN(4);
    KEEP(*(.vectors))
    KEEP(*(.isr_vector))
    . = ALIGN(4);
  } > FLASH

  /* The program code and other data into "FLASH" Rom type memory */
  .text :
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
  .rodata :
  {
    . = ALIGN(4);
    *(.rodata)         /* .rodata sections (constants, strings, etc.) */
    *(.rodata*)        /* .rodata* sections (constants, strings, etc.) */
    . = ALIGN(4);
  } > FLASH

  .ARM.extab :
  {
    . = ALIGN(4);
    *(.ARM.extab* .gnu.linkonce.armextab.*)
    . = ALIGN(4);
  } > FLASH

  .ARM :
  {
    . = ALIGN(4);
    __exidx_start = .;
    *(.ARM.exidx*)
    __exidx_end = .;
    . = ALIGN(4);
  } > FLASH

  .preinit_array :
  {
    . = ALIGN(4);
    PROVIDE_HIDDEN (__preinit_array_start = .);
    KEEP (*(.preinit_array*))
    PROVIDE_HIDDEN (__preinit_array_end = .);
    . = ALIGN(4);
  } > FLASH

  .init_array :
  {
    . = ALIGN(4);
    PROVIDE_HIDDEN (__init_array_start = .);
    KEEP (*(SORT(.init_array.*)))
    KEEP (*(.init_array*))
    PROVIDE_HIDDEN (__init_array_end = .);
    . = ALIGN(4);
  } > FLASH

  .fini_array :
  {
    . = ALIGN(4);
    PROVIDE_HIDDEN (__fini_array_start = .);
    KEEP (*(SORT(.fini_array.*)))
    KEEP (*(.fini_array*))
    PROVIDE_HIDDEN (__fini_array_end = .);
    . = ALIGN(4);
  } > FLASH

  /* Copy table used by Reset_Handler to initialize RAM sections */
  .copy.table :
  {
    . = ALIGN(4);
    __copy_table_start__ = .;

    LONG(LOADADDR(.data))
    LONG(ADDR(.data))
    LONG(SIZEOF(.data))

    __copy_table_end__ = .;
    . = ALIGN(4);
  } > FLASH

  /* Zero table used by Reset_Handler to initialize BSS sections */
  .zero.table :
  {
    . = ALIGN(4);
    __zero_table_start__ = .;

    LONG(ADDR(.bss))
    LONG(SIZEOF(.bss))

    __zero_table_end__ = .;
    . = ALIGN(4);
  } > FLASH

  /* Used by the startup to initialize data */
  _sidata = LOADADDR(.data);

  /* Initialized data sections into "RAM" Ram type memory */
  .data :
  {
    . = ALIGN(4);
    _sdata = .;        /* create a global symbol at data start */
    *(.data)           /* .data sections */
    *(.data*)          /* .data* sections */
    *(.RamFunc)        /* .RamFunc sections */
    *(.RamFunc*)       /* .RamFunc* sections */

    . = ALIGN(4);
    _edata = .;        /* define a global symbol at data end */
  } > RAM AT> FLASH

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
    libc.a ( * )
    libm.a ( * )
    libgcc.a ( * )
  }

  .ARM.attributes 0 : { *(.ARM.attributes) }
}
