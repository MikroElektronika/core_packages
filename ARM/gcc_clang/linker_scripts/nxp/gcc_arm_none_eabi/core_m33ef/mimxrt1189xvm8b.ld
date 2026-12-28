/* Linker script to configure memory regions. */
/* Note: Generated for MikroE implementation, memories from the NXP pack MIMXRT1189_DFP (MIMXRT1189XVM8B). */
MEMORY
{
  FLASH (rx)  : ORIGIN = 0x28000000, LENGTH = 0x800000    /* 8192K */
  RAM (rwx)   : ORIGIN = 0x20000000, LENGTH = 0x20000    /* 128K */
  CTCM (rwx) : ORIGIN = 0x0FFE0000, LENGTH = 0x20000    /* 128K, code TCM */
  OCRAM (rwx) : ORIGIN = 0x20484000, LENGTH = 0x7C000    /* 496K, on-chip RAM */
}

/* Second core: image and RAM (SystemInit starts it when the image is valid) */
__core1_image = 0x28800000;
__core1_flash_end = 0x29000000;
__core1_ram_start = 0x20000000;
__core1_ram_end = 0x20040000;

/* Library configurations */
/* Note: Changed for MikroE implementation. */
/*
GROUP(libgcc.a libc.a libm.a libnosys.a)
*/

/* Linker script to place sections and symbol values. Should be used together
 * with other linker script that defines memory regions FLASH and RAM.
 * It references following symbols, which must be defined in code:
 *   Reset_Handler : Entry of reset handler
 *
 * It defines following symbols, which code can use without definition:
 *   __exidx_start
 *   __exidx_end
 *   __copy_table_start__
 *   __copy_table_end__
 *   __zero_table_start__
 *   __zero_table_end__
 *   __etext
 *   __data_start__
 *   __preinit_array_start
 *   __preinit_array_end
 *   __init_array_start
 *   __init_array_end
 *   __fini_array_start
 *   __fini_array_end
 *   __data_end__
 *   __bss_start__
 *   __bss_end__
 *   __end__
 *   end
 *   __HeapLimit
 *   __StackLimit
 *   __StackTop
 *   __stack
 *   __Vectors_End
 *   __Vectors_Size
 */
ENTRY(Reset_Handler)

SECTIONS
{
	/* Boot header: FlexSPI NOR configuration block (offset 0x400), boot container (offset 0x1000); vectors at 0xB000 */
	.boot_header :
	{
		FILL(0xFF)
		. = . + 0x400;
		KEEP(*(.flash_conf))
		. = . + 0xA00;
		KEEP(*(.boot_container))
		. = . + 0x9F60;
	} > FLASH
	ASSERT(SIZEOF(.boot_header) == 0xB000, "boot header does not end at offset 0xB000")

	/* On-chip RAM (OCRAM), also for DMA: place buffers here with __attribute__((section(".ocram"))) (not initialized) */
	.ocram (NOLOAD) :
	{
		*(.ocram*)
	} > OCRAM

	.isr_vector :
	{
		KEEP(*(.vectors))
		KEEP(*(.isr_vector))
		PROVIDE(__Vectors_End = .);
		PROVIDE(__Vectors_Size = __Vectors_End - __Vectors);
	} > FLASH

	.text :
	{
		*(.text*)

		KEEP(*(.init))
		KEEP(*(.fini))

		/* .ctors */
		*crtbegin.o(.ctors)
		*crtbegin?.o(.ctors)
		*(EXCLUDE_FILE(*crtend?.o *crtend.o) .ctors)
		*(SORT(.ctors.*))
		*(.ctors)

		/* .dtors */
		*crtbegin.o(.dtors)
		*crtbegin?.o(.dtors)
		*(EXCLUDE_FILE(*crtend?.o *crtend.o) .dtors)
		*(SORT(.dtors.*))
		*(.dtors)

		*(.rodata*)

		KEEP(*(.eh_frame*))
	} > FLASH

	.ARM.extab :
	{
		*(.ARM.extab* .gnu.linkonce.armextab.*)
	} > FLASH

	__exidx_start = .;
	.ARM.exidx :
	{
		*(.ARM.exidx* .gnu.linkonce.armexidx.*)
	} > FLASH
	__exidx_end = .;

	/* ROM to RAM copy table (CMSIS 5 startups): address in ROM, address in RAM, size in bytes */
	.copy.table :
	{
		. = ALIGN(4);
		__copy_table_start__ = .;
		LONG (__etext)
		LONG (__data_start__)
		LONG (__data_end__ - __data_start__)
		__copy_table_end__ = .;
	} > FLASH

	/* Zero initialised table (CMSIS 5 startups): address, size in bytes */
	.zero.table :
	{
		. = ALIGN(4);
		__zero_table_start__ = .;
		LONG (__bss_start__)
		LONG (__bss_end__ - __bss_start__)
		__zero_table_end__ = .;
	} > FLASH

	/* Location counter can end up 2byte aligned with narrow Thumb code but
	   __etext is assumed by startup code to be the LMA of a section in RAM
	   which must be 4byte aligned */
	__ramfunc_load__ = ALIGN (4);

	/* Functions with __attribute__((section(".RamFunc"))) run from the CTCM, copied by the startup */
	.ramfunc ORIGIN(CTCM) : AT (__ramfunc_load__)
	{
		__ramfunc_start__ = .;
		*(.RamFunc*)
		. = ALIGN(4);
		__ramfunc_end__ = .;
	} > CTCM

	__etext = __ramfunc_load__ + SIZEOF(.ramfunc);

	.data : AT (__etext)
	{
		__data_start__ = .;
		*(vtable)
		*(.data)                 /* .data sections */
		*(.data*)                /* .data* sections */
		*(.Ram)                  /* .Ram sections */

		. = ALIGN(4);
		/* preinit data */
		PROVIDE_HIDDEN (__preinit_array_start = .);
		KEEP(*(.preinit_array))
		PROVIDE_HIDDEN (__preinit_array_end = .);

		. = ALIGN(4);
		/* init data */
		PROVIDE_HIDDEN (__init_array_start = .);
		KEEP(*(SORT(.init_array.*)))
		KEEP(*(.init_array))
		PROVIDE_HIDDEN (__init_array_end = .);

		. = ALIGN(4);
		/* finit data */
		PROVIDE_HIDDEN (__fini_array_start = .);
		KEEP(*(SORT(.fini_array.*)))
		KEEP(*(.fini_array))
		PROVIDE_HIDDEN (__fini_array_end = .);

		KEEP(*(.jcr*))
		. = ALIGN(4);
		/* All data end */
		__data_end__ = .;

	} > RAM

	.bss :
	{
		. = ALIGN(4);
		__bss_start__ = .;
		*(.bss*)
		*(COMMON)
		. = ALIGN(4);
		__bss_end__ = .;
	} > RAM

	.heap (COPY):
	{
		__HeapBase = .;
		__end__ = .;
		end = __end__;
		KEEP(*(.heap*))
		__HeapLimit = .;
	} > RAM

	/* .stack_dummy section doesn't contains any symbols. It is only
	 * used for linker to calculate size of stack sections, and assign
	 * values to stack symbols later */
	.stack_dummy (COPY):
	{
		KEEP(*(.stack*))
	} > RAM

	/* Set stack top to end of RAM, and stack limit move down by
	 * size of stack_dummy section */
	__StackTop = ORIGIN(RAM) + LENGTH(RAM);
	__StackLimit = __StackTop - SIZEOF(.stack_dummy);
	PROVIDE(__stack = __StackTop);

	/* Check if data + heap + stack exceeds RAM limit */
	ASSERT(__StackLimit >= __HeapLimit, "region RAM overflowed with stack")

	/* Size of the image for the boot container */
	__boot_image_size = __etext + SIZEOF(.data) - ADDR(.isr_vector);
}
