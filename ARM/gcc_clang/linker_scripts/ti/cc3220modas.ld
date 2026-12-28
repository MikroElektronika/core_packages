/*
 * CC3220MODAS linker script.
 * The device has no program flash: the ROM boot loader copies the image from the external serial flash to the
 * RAM at 0x20004000 and starts it there. FLASH is the RAM area of that image. RAM_BOOT is used by the boot loader
 * while it loads the image, it can only hold data without initial values.
 */

ENTRY( Reset_Handler )

MEMORY
{
    FLASH      (rwx) : ORIGIN = 0x20004000, LENGTH = 0x00028000
    RAM        (rwx) : ORIGIN = 0x2002C000, LENGTH = 0x00014000
    RAM_BOOT   (rw ) : ORIGIN = 0x20000000, LENGTH = 0x00004000
}

_Min_Heap_Size  = 0x200;
_Min_Stack_Size = 0x400;

SECTIONS
{
    .isr_vector : ALIGN(1024)
    {
        __isr_vector_start = .;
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

    .ram_boot (NOLOAD) :
    {
        *( .ram_boot .ram_boot.* )
    } > RAM_BOOT

    /DISCARD/ :
    {
        *( .ARM.attributes.none )
    }
}
