/* Linker script to configure memory regions. */
/* Note: Generated for MikroE implementation, memories from the NXP pack MIMXRT1173_DFP (MIMXRT1173CVM8A). */
/* Note: clang-llvm (ld.lld + picolibc) variant of the GCC linker script. */
MEMORY
{
  FLASH (rx)  : ORIGIN = 0x30000000, LENGTH = 0x800000    /* 8192K */
  RAM (rwx)   : ORIGIN = 0x20000000, LENGTH = 0x40000    /* 256K */
  ITCM (rwx) : ORIGIN = 0x00000000, LENGTH = 0x40000    /* 256K, instruction TCM */
  OCRAM (rwx) : ORIGIN = 0x202C0000, LENGTH = 0x80000    /* 512K, on-chip RAM */
}

/* Second core: image and RAM (SystemInit starts it when the image is valid) */
__core1_image = 0x30800000;
__core1_flash_end = 0x31000000;
__core1_ram_start = 0x20000000;
__core1_ram_end = 0x20020000;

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
	/* Boot header: FlexSPI NOR configuration block (offset 0x400), image vector table (offset 0x1000); vectors at 0x2000 */
	.boot_header :
	{
		FILL(0xFF)
		. = . + 0x400;
		KEEP(*(.flash_conf))
		. = . + 0xA00;
		KEEP(*(.boot_ivt))
		. = . + 0xFD0;
	} > FLASH
	ASSERT(SIZEOF(.boot_header) == 0x2000, "boot header does not end at offset 0x2000")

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

	/* Note: Changed for clang-llvm. No unwind tables: their 31-bit relative addresses do not reach from the
	 * FlexSPI flash to code in the TCM / RAM (more than 1 GB), ld.lld stops with an error then. */
	/DISCARD/ :
	{
		*(.ARM.extab* .gnu.linkonce.armextab.*)
		*(.ARM.exidx* .gnu.linkonce.armexidx.*)
	}
	__exidx_start = .;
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

	/* Functions with __attribute__((section(".RamFunc"))) run from the ITCM, copied by the startup */
	.ramfunc ORIGIN(ITCM) + 32 : AT (__ramfunc_load__)
	{
		__ramfunc_start__ = .;
		*(.RamFunc*)
		. = ALIGN(4);
		__ramfunc_end__ = .;
	} > ITCM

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
	} > RAM

	/* Note: Added for clang-llvm. .got (TLS offsets, picolibc errno is
	 * thread-local) and .tdata (thread-local initialized data) follow .data
	 * with the same VMA->LMA offset, so the startup copies .data, .got and
	 * .tdata in one pass (__etext -> __data_start__ .. __data_end__).
	 * ld.lld requires .got and .tdata (RELRO) to be adjacent. */
	.got : AT (__etext + (ADDR(.got) - ADDR(.data)))
	{
		*(.got.plt)
		*(.got)
		. = ALIGN(4);
	} > RAM

	.tdata : AT (__etext + (ADDR(.tdata) - ADDR(.data)))
	{
		*(.tdata .tdata.* .gnu.linkonce.td.*)
		/* Dummy byte to work with LLVM linker bug. Without this, the ALIGN for this section will carry through and affect the next if this section ends up empty */
		BYTE(0xFF);
		. = ALIGN(4);
	} > RAM

	/* All data end */
	__data_end__ = ADDR(.tdata) + SIZEOF(.tdata);

	ASSERT(__etext + (__data_end__ - __data_start__) <= ORIGIN(FLASH) + LENGTH(FLASH), "region FLASH overflowed with .data")

	/* Note: Added for clang-llvm. Thread-local zero-initialized data (picolibc).
	 * ld.lld does not advance the location counter over .tbss, so .bss is
	 * placed explicitly after it and the startup zeroes both. */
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

	.bss (ADDR(.tbss) + SIZEOF(.tbss)) :
	{
		. = ALIGN(4);
		*(.bss*)
		*(COMMON)
		. = ALIGN(4);
		__bss_end__ = .;
	} > RAM

	/* Note: Changed for clang-llvm. ld.lld gives (COPY) sections no address,
	 * so the heap symbols are set from the location counter. */
	. = ALIGN(8);
	__HeapBase = .;
	__end__ = .;
	end = __end__;
	.heap (COPY):
	{
		KEEP(*(.heap*))
	}
	__HeapLimit = __HeapBase + SIZEOF(.heap);

	/* .stack_dummy section doesn't contains any symbols. It is only
	 * used for linker to calculate size of stack sections, and assign
	 * values to stack symbols later */
	.stack_dummy (COPY):
	{
		KEEP(*(.stack*))
	}

	/* Set stack top to end of RAM, and stack limit move down by
	 * size of stack_dummy section */
	__StackTop = ORIGIN(RAM) + LENGTH(RAM);
	__StackLimit = __StackTop - SIZEOF(.stack_dummy);
	PROVIDE(__stack = __StackTop);

	/* Note: Added for clang-llvm. picolibc malloc heap: free RAM between the
	 * end of .bss and the stack (as newlib _sbrk uses it with GCC). */
	PROVIDE(__heap_start = __end__);
	PROVIDE(__heap_end = __StackLimit);

	/* Check if data + heap + stack exceeds RAM limit */
	ASSERT(__StackLimit >= __HeapLimit, "region RAM overflowed with stack")
}
