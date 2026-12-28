/*
 * AM13E23018 linker script.
 * Memory map of the TI linker file. SRAM3 is mapped to the code bus: section .ram_c.
 * Each flash bank holds 128 KB: the second bank (section .flash_bank1) does not follow the first one directly.
 */

ENTRY( Reset_Handler )

MEMORY
{
    FLASH      (rx ) : ORIGIN = 0x00000000, LENGTH = 0x00020000
    RAM        (rwx) : ORIGIN = 0x20000000, LENGTH = 0x00018000
    FLASH_BANK1 (rx ) : ORIGIN = 0x00040000, LENGTH = 0x00020000
    RAM_C      (rwx) : ORIGIN = 0x00C18000, LENGTH = 0x00008000
}

_Min_Heap_Size  = 0x200;
_Min_Stack_Size = 0x800;

SECTIONS
{
    .isr_vector : ALIGN(512)
    {
        KEEP( *( .isr_vector ) )
        . = ALIGN(8);
    } > FLASH

    .text : ALIGN(8)
    {
        *( .text )
        *( .text.* )
        *( .glue_7 )
        *( .glue_7t )
        *( .eh_frame )
        KEEP( *( .init ) )
        KEEP( *( .fini ) )
        . = ALIGN(8);
    } > FLASH

    .rodata : ALIGN(8)
    {
        *( .rodata )
        *( .rodata.* )
        . = ALIGN(8);
    } > FLASH

    .ARM.extab : ALIGN(4)
    {
        *( .ARM.extab* .gnu.linkonce.armextab.* )
    } > FLASH

    .ARM.exidx : ALIGN(4)
    {
        PROVIDE_HIDDEN( __exidx_start = . );
        *( .ARM.exidx* .gnu.linkonce.armexidx.* )
        PROVIDE_HIDDEN( __exidx_end = . );
    } > FLASH

    .preinit_array : ALIGN(4)
    {
        PROVIDE_HIDDEN( __preinit_array_start = . );
        KEEP( *( .preinit_array* ) )
        PROVIDE_HIDDEN( __preinit_array_end = . );
    } > FLASH

    .init_array : ALIGN(4)
    {
        PROVIDE_HIDDEN( __init_array_start = . );
        KEEP( *( SORT( .init_array.* ) ) )
        KEEP( *( .init_array* ) )
        PROVIDE_HIDDEN( __init_array_end = . );
    } > FLASH

    .fini_array : ALIGN(4)
    {
        PROVIDE_HIDDEN( __fini_array_start = . );
        KEEP( *( SORT( .fini_array.* ) ) )
        KEEP( *( .fini_array* ) )
        PROVIDE_HIDDEN( __fini_array_end = . );
    } > FLASH

    .data : ALIGN(8)
    {
        __data_start__ = .;
        *( .data )
        *( .data.* )
        . = ALIGN(8);
        __data_end__ = .;
    } > RAM AT > FLASH
    __etext = LOADADDR( .data );

    .ramfunc : ALIGN(8)
    {
        __ramfunc_start__ = .;
        *( .RamFunc )
        *( .RamFunc* )
        *( .ramfunc )
        *( .ramfunc* )
        . = ALIGN(8);
        __ramfunc_end__ = .;
    } > RAM AT > FLASH
    __ramfunc_load__ = LOADADDR( .ramfunc );

    .bss ( NOLOAD ) : ALIGN(8)
    {
        __bss_start__ = .;
        *( .bss )
        *( .bss.* )
        *( COMMON )
        . = ALIGN(8);
        __bss_end__ = .;
    } > RAM

    .heap ( NOLOAD ) : ALIGN(8)
    {
        __end__ = .;
        PROVIDE( end = . );
        PROVIDE( _end = . );
        . = . + _Min_Heap_Size;
        . = ALIGN(8);
        __HeapLimit = .;
    } > RAM

    .stack ( NOLOAD ) : ALIGN(8)
    {
        . = . + _Min_Stack_Size;
        . = ALIGN(8);
    } > RAM

    __StackTop   = ORIGIN( RAM ) + LENGTH( RAM );
    __StackLimit = __StackTop - _Min_Stack_Size;
    PROVIDE( __stack = __StackTop );
    PROVIDE( _estack = __StackTop );

    .flash_bank1 : ALIGN(8)
    {
        *( .flash_bank1 )
        *( .flash_bank1.* )
        . = ALIGN(8);
    } > FLASH_BANK1

    .ram_c ( NOLOAD ) : ALIGN(8)
    {
        *( .ram_c )
        *( .ram_c.* )
        . = ALIGN(8);
    } > RAM_C

    /DISCARD/ :
    {
        *( .ARM.attributes.none )
    }
}
