/* Linker script to configure memory regions. */
/* Note: Generated for MikroE implementation (gen_sonix), memories from the Sonix pack (pdsc). */
MEMORY
{
  FLASH (rx)  : ORIGIN = 0x00000000, LENGTH = 0x7FFC    /* below the 0x7FFC patch */
  NOPS (rx)   : ORIGIN = 0x00007FFC, LENGTH = 0x8
  FLASH2 (rx) : ORIGIN = 0x00008004, LENGTH = 0x7FF8
  ISPFLAG (r) : ORIGIN = 0x0000FFFC, LENGTH = 0x4
  RAM (rwx)   : ORIGIN = 0x20000000, LENGTH = 0x2000    /* 8K */
}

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
	/* ISP_MODE_FLAG = 0xAAAA5555 in the last flash word: the MCU boots the user program (Sonix startup) */
	.isp_mode_flag :
	{
		LONG(0xAAAA5555)
	} > ISPFLAG

	/* 0xBF00BF00 (NOP, NOP) at 0x7FFC and 0x8000, as the Sonix startup: code stays below 0x7FFC, read-only data and the .data image above 0x8004 */
	.sonix_nops :
	{
		LONG(0xBF00BF00)
		LONG(0xBF00BF00)
	} > NOPS

	.text :
	{
		KEEP(*(.vectors))
		KEEP(*(.isr_vector))
		PROVIDE(__Vectors_End = .);
		PROVIDE(__Vectors_Size = __Vectors_End - __Vectors);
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

	} > FLASH

	.rodata :
	{
		*(.rodata*)
		KEEP(*(.eh_frame*))
	} > FLASH2

	.ARM.extab :
	{
		*(.ARM.extab* .gnu.linkonce.armextab.*)
	} > FLASH2

	__exidx_start = .;
	.ARM.exidx :
	{
		*(.ARM.exidx* .gnu.linkonce.armexidx.*)
	} > FLASH2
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
	} > FLASH2

	/* Zero initialised table (CMSIS 5 startups): address, size in bytes */
	.zero.table :
	{
		. = ALIGN(4);
		__zero_table_start__ = .;
		LONG (__bss_start__)
		LONG (__bss_end__ - __bss_start__)
		__zero_table_end__ = .;
	} > FLASH2

	/* Location counter can end up 2byte aligned with narrow Thumb code but
	   __etext is assumed by startup code to be the LMA of a section in RAM
	   which must be 4byte aligned */
	__etext = ALIGN (4);

	.data : AT (__etext)
	{
		__data_start__ = .;
		*(vtable)
		*(.data)                 /* .data sections */
		*(.data*)                /* .data* sections */
		*(.Ram)                  /* .Ram sections */
		*(.RamFunc*)             /* .Ram* sections */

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
}
