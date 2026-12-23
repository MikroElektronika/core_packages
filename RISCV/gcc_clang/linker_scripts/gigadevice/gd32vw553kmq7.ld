/*
 * GD32VW553KMQ7 linker script: 4096K flash, 288K SRAM.
 *
 * Section layout follows the GigaDevice GD32VW55x firmware library
 * (Firmware/RISCV/env_Eclipse/GD32VW553xM.lds; Copyright (c) 2019 Nuclei Limited,
 * Copyright (c) 2026, GigaDevice Semiconductor Inc.; SPDX-License-Identifier: Apache-2.0).
 * The last 32K of the 320K SRAM are shared with the Wi-Fi / BLE subsystem and are not used here.
 *
 * Note: Changed for MikroE implementation.
 */

OUTPUT_ARCH( "riscv" )

ENTRY( _start )

MEMORY
{
    FLASH (rx)  : ORIGIN = 0x08000000, LENGTH = 4096K
    RAM   (rwx) : ORIGIN = 0x20000000, LENGTH = 288K
}

__stack_size = DEFINED(__stack_size) ? __stack_size : 8K;

SECTIONS
{
    .init :
    {
        KEEP(*(SORT_NONE(.init)))
        . = ALIGN(4);
    } > FLASH

    .text :
    {
        *(.text.unlikely .text.unlikely.*)
        *(.text.startup .text.startup.*)
        *(.text .text.*)
        *(.gnu.linkonce.t.*)
        *(.rodata .rodata.*)
        *(.srodata.cst16) *(.srodata.cst8) *(.srodata.cst4) *(.srodata.cst2)
        *(.srodata .srodata.*)
        *(.gnu.linkonce.r.*)
        KEEP(*(SORT_NONE(.fini)))

        . = ALIGN(4);
        PROVIDE_HIDDEN(__preinit_array_start = .);
        KEEP(*(.preinit_array))
        PROVIDE_HIDDEN(__preinit_array_end = .);

        PROVIDE_HIDDEN(__init_array_start = .);
        KEEP(*(SORT_BY_INIT_PRIORITY(.init_array.*) SORT_BY_INIT_PRIORITY(.ctors.*)))
        KEEP(*(.init_array EXCLUDE_FILE(*crtbegin.o *crtbegin?.o *crtend.o *crtend?.o) .ctors))
        PROVIDE_HIDDEN(__init_array_end = .);

        PROVIDE_HIDDEN(__fini_array_start = .);
        KEEP(*(SORT_BY_INIT_PRIORITY(.fini_array.*) SORT_BY_INIT_PRIORITY(.dtors.*)))
        KEEP(*(.fini_array EXCLUDE_FILE(*crtbegin.o *crtbegin?.o *crtend.o *crtend?.o) .dtors))
        PROVIDE_HIDDEN(__fini_array_end = .);

        KEEP(*crtbegin.o(.ctors))
        KEEP(*crtbegin?.o(.ctors))
        KEEP(*(EXCLUDE_FILE(*crtend.o *crtend?.o) .ctors))
        KEEP(*(SORT(.ctors.*)))
        KEEP(*(.ctors))
        KEEP(*crtbegin.o(.dtors))
        KEEP(*crtbegin?.o(.dtors))
        KEEP(*(EXCLUDE_FILE(*crtend.o *crtend?.o) .dtors))
        KEEP(*(SORT(.dtors.*)))
        KEEP(*(.dtors))
        . = ALIGN(8);
    } > FLASH

    .eh_frame :
    {
        KEEP(*(.eh_frame))
        . = ALIGN(8);
    } > FLASH

    PROVIDE(__etext = .);
    PROVIDE(_etext = .);
    PROVIDE(etext = .);

    /* Initialized data, copied from flash by the startup code */
    .data : ALIGN(8)
    {
        _data = .;
        *(.rdata)
        *(.data .data.*)
        *(.gnu.linkonce.d.*)
        KEEP(*(.got*))
        KEEP(*(.gcc_except_table .gcc_except_table.*))
        . = ALIGN(8);
        PROVIDE(__global_pointer$ = . + 0x800);
        *(.sdata .sdata.*)
        *(.gnu.linkonce.s.*)
        *(.tdata .tdata.*)
        . = ALIGN(8);
        _edata = .;
        PROVIDE(edata = .);
    } > RAM AT > FLASH
    _data_lma = LOADADDR(.data);

    .bss (NOLOAD) : ALIGN(8)
    {
        __bss_start = .;
        *(.sbss .sbss.*)
        *(.gnu.linkonce.sb.*)
        *(.bss .bss.*)
        *(.gnu.linkonce.b.*)
        *(.tbss .tbss.*)
        *(.scommon)
        *(COMMON)
        . = ALIGN(8);
        _end = .;
        PROVIDE(end = .);
    } > RAM

    /* Heap: from the end of .bss up to the stack */
    PROVIDE(__heap_start__ = _end);

    .stack ORIGIN(RAM) + LENGTH(RAM) - __stack_size (NOLOAD) :
    {
        PROVIDE(__heap_end__ = .);
        PROVIDE(_heap_end = .);
        . = . + __stack_size;
        PROVIDE(_sp = .);
        PROVIDE(_stack = .);
    } > RAM

    /* Names used by the NECTO pre-init routine */
    _sdata = _data;
    _data_load = _data_lma;
    _sbss = __bss_start;
    _ebss = _end;

    ASSERT(_end <= ORIGIN(RAM) + LENGTH(RAM) - __stack_size, "RAM overflow: data, bss and stack do not fit")
}
