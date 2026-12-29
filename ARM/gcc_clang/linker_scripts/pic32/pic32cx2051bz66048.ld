/*
 * Linker script of PIC32CX2051BZ66048 (GCC with newlib and Clang/lld with picolibc).
 * Note: Generated for MikroE implementation, memories from the Microchip device family pack.
 *
 * The boot ROM starts an application only if the first 512 bytes of the flash hold a firmware image header.
 * It is written here with authentication "None" (values of the public Microchip documentation, section
 * "Firmware Image Header"). The vector table follows at 0x01000200. FW_IMG_LEN must be a multiple of 4 KB,
 * so the last 3.5 KB of the flash are not used.
 */
OUTPUT_FORMAT("elf32-littlearm", "elf32-littlearm", "elf32-littlearm")
OUTPUT_ARCH(arm)
ENTRY(Reset_Handler)

MEMORY
{
  rom (rx)   : ORIGIN = 0x01000200, LENGTH = 0x1FF000    /* 2044K */
  ram (rwx)  : ORIGIN = 0x20000000, LENGTH = 0x80000    /* 512K */
  header (r) : ORIGIN = 0x01000000, LENGTH = 0x200    /* 512 B, image header of the boot ROM */
}

/* Smallest stack and heap that must fit behind the variables; both share the free RAM. */
STACK_SIZE = DEFINED(__stack_size__) ? __stack_size__ : 0x400;
HEAP_SIZE = DEFINED(__heap_size__) ? __heap_size__ : 0x200;

/* The stack starts at the end of the RAM. */
_estack = ORIGIN(ram) + LENGTH(ram);
_stack = _estack;
PROVIDE(__stack = _estack);
_sram = ORIGIN(ram);
_eram = ORIGIN(ram) + LENGTH(ram);

SECTIONS
{
    .vectors :
    {
        _sfixed = .;
        KEEP(*(.vectors .vectors.*))
        . = ALIGN(4);
    } > rom

    .text :
    {
        . = ALIGN(4);
        *(.text .text.* .gnu.linkonce.t.*)
        *(.glue_7t) *(.glue_7)
        *(.rodata .rodata* .gnu.linkonce.r.*)
        *(.ARM.extab* .gnu.linkonce.armextab.*)

        . = ALIGN(4);
        KEEP(*(.init))
        . = ALIGN(4);
        __preinit_array_start = .;
        KEEP(*(.preinit_array))
        __preinit_array_end = .;

        . = ALIGN(4);
        __init_array_start = .;
        KEEP(*(SORT(.init_array.*)))
        KEEP(*(.init_array))
        __init_array_end = .;

        . = ALIGN(4);
        KEEP(*crtbegin.o(.ctors))
        KEEP(*(EXCLUDE_FILE(*crtend.o) .ctors))
        KEEP(*(SORT(.ctors.*)))
        KEEP(*crtend.o(.ctors))

        . = ALIGN(4);
        KEEP(*(.fini))

        . = ALIGN(4);
        __fini_array_start = .;
        KEEP(*(.fini_array))
        KEEP(*(SORT(.fini_array.*)))
        __fini_array_end = .;

        KEEP(*crtbegin.o(.dtors))
        KEEP(*(EXCLUDE_FILE(*crtend.o) .dtors))
        KEEP(*(SORT(.dtors.*)))
        KEEP(*crtend.o(.dtors))

        . = ALIGN(4);
        _efixed = .;
    } > rom

    PROVIDE_HIDDEN(__exidx_start = .);
    .ARM.exidx :
    {
        *(.ARM.exidx* .gnu.linkonce.armexidx.*)
    } > rom
    PROVIDE_HIDDEN(__exidx_end = .);

    . = ALIGN(8);
    _etext = .;

    /* Initialized data and functions that run from RAM. */
    .relocate : AT(_etext)
    {
        . = ALIGN(8);
        _srelocate = .;
        *(.RamFunc .RamFunc.* .ramfunc .ramfunc.*)
        *(.data .data.* .gnu.linkonce.d.*)
        . = ALIGN(8);
    } > ram

    /* Thread local data (picolibc). Not named .tdata: GNU ld would mark an empty section as TLS without a load
       address, and the hex file would get RAM addresses. The byte keeps the section (and its alignment) if it is empty. */
    .tls_data : AT(_etext + (ADDR(.tls_data) - ADDR(.relocate)))
    {
        *(.tdata .tdata.* .gnu.linkonce.td.*)
        BYTE(0xFF);
        . = ALIGN(8);
    } > ram
    _erelocate = ADDR(.tls_data) + SIZEOF(.tls_data);
    ASSERT(_etext + (_erelocate - _srelocate) <= ORIGIN(rom) + LENGTH(rom), "region rom overflowed with .relocate")

    .tbss (NOLOAD) :
    {
        *(.tbss .tbss.* .gnu.linkonce.tb.*)
        *(.tcommon)
        . = ALIGN(8);
    } > ram

    PROVIDE(__tls_base = ADDR(.tls_data));
    PROVIDE(__tdata_start = ADDR(.tls_data));
    PROVIDE(__tdata_source = LOADADDR(.tls_data));
    PROVIDE(__tdata_size = SIZEOF(.tls_data));
    PROVIDE(__tbss_start = ADDR(.tbss));
    PROVIDE(__tbss_offset = ADDR(.tbss) - ADDR(.tls_data));
    PROVIDE(__tbss_size = SIZEOF(.tbss));
    PROVIDE(__tls_end = ADDR(.tbss) + SIZEOF(.tbss));
    PROVIDE(__tls_size = __tls_end - __tls_base);
    PROVIDE(__tls_align = MAX(ALIGNOF(.tls_data), ALIGNOF(.tbss)));
    PROVIDE(__arm32_tls_tcb_offset = MAX(8, __tls_align));

    /* ld.lld does not advance over .tbss, so .bss is placed explicitly behind it. */
    _szero = ADDR(.tbss);
    .bss (ADDR(.tbss) + SIZEOF(.tbss)) (NOLOAD) :
    {
        *(.bss .bss.*)
        *(COMMON)
        . = ALIGN(8);
        _ezero = .;
        _end = .;
    } > ram
    PROVIDE(end = _end);
    PROVIDE(__heap_start = _end);
    PROVIDE(__heap_end = _estack - STACK_SIZE);

    /* Firmware image header of the boot ROM. */
    _image_len = ALIGN(_etext + (_erelocate - _srelocate) - ORIGIN(rom), 0x1000);
    .image_header ORIGIN(header) :
    {
        QUAD(0) QUAD(0) QUAD(0)      /* 0x00 reserved */
        LONG(0x5048434D)             /* 0x18 "MCHP" */
        QUAD(0) QUAD(0) QUAD(0) QUAD(0)   /* 0x1C reserved */
        LONG(2)                      /* 0x3C SEQ_NUM */
        BYTE(3) BYTE(1)              /* 0x40 MD_REV, CONT_IDX */
        BYTE(0) BYTE(0) BYTE(0)      /* 0x42 MD_AUTH_MTHD (none), MD_AUTH_KEY, FW_DEC_MTHD */
        BYTE(0)                      /* 0x45 reserved */
        SHORT(0x74)                  /* 0x46 PL_LEN */
        LONG(0)                      /* 0x48 FW_IMG_REV */
        LONG(ORIGIN(rom))            /* 0x4C FW_IMG_SRC_ADDR */
        LONG(ORIGIN(rom))            /* 0x50 FW_IMG_DST_ADDR */
        LONG(_image_len)             /* 0x54 FW_IMG_LEN */
        . = . + 0x1a8;
    } > header =0x00000000

    ASSERT(_end + HEAP_SIZE + STACK_SIZE <= _estack, "region ram overflowed with heap and stack")
}
