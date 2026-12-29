/* DA14535_00000FX2 (Renesas SmartBond DA14535) linker script. */
/* Note: Generated for MikroE implementation. */

MEMORY
{
  FLASH (rx)  : ORIGIN = 0x07FC0000, LENGTH = 0x10000    /* 64K */
  RAM (rwx)   : ORIGIN = 0x07FC0000, LENGTH = 0x10000    /* 64K */
  BOOT (r)    : ORIGIN = 0x16000000, LENGTH = 0x8
}

/* The program runs from the RAM: FLASH and RAM are the same memory, the data follows the code. The boot ROM copies the program from the SPI flash.
 * Load addresses: 0x16000000 is the address of the SPI flash in the programming tools, offset 0 holds the header, offset 8 the program. */
__flash_image = 0x16000008 - 0x07FC0000;

ENTRY(Reset_Handler)

/* Smallest stack, the free RAM between heap and stack is used by both. */
__stack_size = DEFINED(__stack_size) ? __stack_size : 0x400;

SECTIONS
{
	/* Header of the SPI flash, read by the boot ROM: "pP", dummy bytes, length of the program (most significant byte first). */
	.boot_header :
	{
		BYTE(0x70); BYTE(0x50); BYTE(0x00); BYTE(0x00); BYTE(0x00); BYTE(0x00);
		BYTE((__image_size__ >> 8) & 0xFF); BYTE(__image_size__ & 0xFF);
	} > BOOT

	.vectors : AT (ADDR(.vectors) + __flash_image)
	{
		KEEP(*(.vectors))
	} > FLASH

	.text : AT (ADDR(.text) + __flash_image)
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

	.ARM.extab : AT (ADDR(.ARM.extab) + __flash_image)
	{
		*(.ARM.extab* .gnu.linkonce.armextab.*)
	} > FLASH

	__exidx_start = .;
	.ARM.exidx : AT (ADDR(.ARM.exidx) + __flash_image)
	{
		*(.ARM.exidx* .gnu.linkonce.armexidx.*)
	} > FLASH
	__exidx_end = .;

	__etext = ALIGN (4);

	/* Load copy of the initialized data, then the data itself: the program can restart without a new boot. */
	__data_size__ = (SIZEOF(.data) + SIZEOF(.got) + SIZEOF(.tdata) + 7) & ~7;

	.data (__etext + __data_size__) : AT (__flash_image + __etext)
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
	.got : AT (ADDR(.got) - __data_size__ + __flash_image)
	{
		*(.got.plt)
		*(.got)
		. = ALIGN(4);
	} > RAM

	.tdata : AT (ADDR(.tdata) - __data_size__ + __flash_image)
	{
		*(.tdata .tdata.* .gnu.linkonce.td.*)
		/* Never empty, otherwise its alignment moves the next section with ld.lld. */
		BYTE(0xFF);
		. = ALIGN(4);
	} > RAM

	__data_end__ = ADDR(.tdata) + SIZEOF(.tdata);
	__image_end__ = __etext + (__data_end__ - __data_start__);

	__image_size__ = __image_end__ - ORIGIN(FLASH);
	ASSERT(__image_size__ <= 0xFFFF, "the program is larger than the boot ROM can load")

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
