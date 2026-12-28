/* DA14594_000006F2 (Renesas SmartBond DA14594) linker script. */
/* Note: Generated for MikroE implementation. */

MEMORY
{
  FLASH (rx)  : ORIGIN = 0x00A02400, LENGTH = 0x3DC00    /* 247K */
  RAM (rwx)   : ORIGIN = 0x20000200, LENGTH = 0x17E00
  SCRIPT (r)  : ORIGIN = 0x00A00000, LENGTH = 0x1000    /* 4K */
  PRODUCT (r) : ORIGIN = 0x00A01000, LENGTH = 0x1000    /* 4K */
  IMAGE (r)   : ORIGIN = 0x00A02000, LENGTH = 0x400    /* 1K */
}

/* Embedded flash of 256 KB, address 0x31000000 is the same memory. The boot ROM uses the first 512 bytes of the RAM for a copy of the vector table. */

ENTRY(Reset_Handler)

/* Smallest stack, the free RAM between heap and stack is used by both. */
__stack_size = DEFINED(__stack_size) ? __stack_size : 0x400;

SECTIONS
{
	/* Configuration script for the boot ROM. */
	.config_script :
	{
		KEEP(*(.config_script))
	} > SCRIPT

	/* Product header: two copies in the flash sectors 3 and 4. */
	.product_header :
	{
		KEEP(*(.product_header))
	} > PRODUCT

	.image_header :
	{
		KEEP(*(.image_header))
	} > IMAGE

	.vectors :
	{
		KEEP(*(.vectors))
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
		. = ALIGN(4);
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

	__etext = ALIGN (4);

	.data : AT (__etext)
	{
		__data_start__ = .;
		*(vtable)
		*(.data)
		*(.data*)
		*(.Ram)
		*(.RamFunc*)

		. = ALIGN(4);
		PROVIDE_HIDDEN (__preinit_array_start = .);
		KEEP(*(.preinit_array))
		PROVIDE_HIDDEN (__preinit_array_end = .);

		. = ALIGN(4);
		PROVIDE_HIDDEN (__init_array_start = .);
		KEEP(*(SORT(.init_array.*)))
		KEEP(*(.init_array))
		PROVIDE_HIDDEN (__init_array_end = .);

		. = ALIGN(4);
		PROVIDE_HIDDEN (__fini_array_start = .);
		KEEP(*(SORT(.fini_array.*)))
		KEEP(*(.fini_array))
		PROVIDE_HIDDEN (__fini_array_end = .);

		KEEP(*(.jcr*))
		. = ALIGN(4);
	} > RAM

	/* .got and .tdata follow .data with the same distance between run and load
	 * address, so the startup copies the three sections in one pass. */
	.got : AT (__etext + (ADDR(.got) - ADDR(.data)))
	{
		*(.got.plt)
		*(.got)
		. = ALIGN(4);
	} > RAM

	.tdata : AT (__etext + (ADDR(.tdata) - ADDR(.data)))
	{
		*(.tdata .tdata.* .gnu.linkonce.td.*)
		/* Never empty, otherwise its alignment moves the next section with ld.lld. */
		BYTE(0xFF);
		. = ALIGN(4);
	} > RAM

	__data_end__ = ADDR(.tdata) + SIZEOF(.tdata);
	__image_end__ = __etext + (__data_end__ - __data_start__);

	__image_size__ = __image_end__ - ORIGIN(FLASH);

	ASSERT(__image_end__ <= ORIGIN(FLASH) + LENGTH(FLASH), "region FLASH overflowed with .data")

	/* Thread-local zero-initialized data (picolibc). */
	.tbss (NOLOAD) :
	{
		*(.tbss .tbss.* .gnu.linkonce.tb.*)
		*(.tcommon)
		. = ALIGN(4);
	} > RAM

	PROVIDE( __tls_base = ADDR(.tdata) );
	PROVIDE( __tdata_start = ADDR(.tdata) );
	PROVIDE( __tdata_source = LOADADDR(.tdata) );
	PROVIDE( __tdata_size = SIZEOF(.tdata) );
	PROVIDE( __tbss_start = ADDR(.tbss) );
	PROVIDE( __tbss_offset = ADDR(.tbss) - ADDR(.tdata) );
	PROVIDE( __tbss_size = SIZEOF(.tbss) );
	PROVIDE( __tls_end = ADDR(.tbss) + SIZEOF(.tbss) );
	PROVIDE( __tls_size = __tls_end - __tls_base );
	PROVIDE( __tls_align = MAX(ALIGNOF(.tdata), ALIGNOF(.tbss)) );
	PROVIDE( __arm32_tls_tcb_offset = MAX(8, __tls_align) );

	__bss_start__ = ADDR(.tbss);

	.bss (ADDR(.tbss) + SIZEOF(.tbss)) (NOLOAD) :
	{
		. = ALIGN(4);
		*(.bss*)
		*(COMMON)
		. = ALIGN(4);
		__bss_end__ = .;
	} > RAM

	. = ALIGN(8);
	__HeapBase = .;
	__end__ = .;
	end = __end__;
	_end = __end__;

	__StackTop = (ORIGIN(RAM) + LENGTH(RAM)) & ~7;
	__StackLimit = __StackTop - __stack_size;
	__HeapLimit = __StackLimit;
	PROVIDE(__stack = __StackTop);
	PROVIDE(__heap_start = __end__);
	PROVIDE(__heap_end = __StackLimit);

	ASSERT(__StackLimit >= __HeapBase, "region RAM overflowed with stack")
}
