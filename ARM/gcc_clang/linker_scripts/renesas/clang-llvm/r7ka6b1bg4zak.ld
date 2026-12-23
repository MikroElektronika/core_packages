/*
    Linker script for R7KA6B1BG4ZAK (Renesas RA6B1).
    eNVM 0x04000000: configuration script (4 KB) | reserved (4 KB) | product header + backup at 0x04002000 |
    application from 0x04002200, where the ROM booter starts an image without product header.
    The product header slot is written erased (0xFF) so a header left by an earlier image cannot redirect
    the booter. SYSRAM is used through 0x23000000 (S-bus) for data and 0x03000000 (C-bus) for code.
*/

  /* memory regions */
  RAM_START = 0x23000000;
  RAM_LENGTH = 0x00058000;
  RAMCODE_START = 0x03000000;
  RAMCODE_LENGTH = 0x00058000;
  FLASH_GAP_START = 0x04002000;
  FLASH_GAP_LENGTH = 0x00000200;
  FLASH_START = 0x04002200;
  FLASH_LENGTH = 0x0017de00;

MEMORY
{
  RAM (rwx) : ORIGIN = RAM_START, LENGTH = RAM_LENGTH
  RAMCODE (rx) : ORIGIN = RAMCODE_START, LENGTH = RAMCODE_LENGTH
  FLASH_GAP (rx) : ORIGIN = FLASH_GAP_START, LENGTH = FLASH_GAP_LENGTH
  FLASH (rx) : ORIGIN = FLASH_START, LENGTH = FLASH_LENGTH
}

/* code entry point...need to define to keep crt0 _start out */
ENTRY(Reset_Handler)

SECTIONS
{
  /***** FLASH_GAP memory section allocations ******/
  /* Product header and its backup copy, kept erased */
  __flash_gap$$ :
  {
      __flash_gap$$Base = . ;
  KEEP(*(.flash_gap))
  BYTE(0xFF)
  . += FLASH_GAP_LENGTH - 1 ;
      __flash_gap$$Limit = ABSOLUTE(.) ;
  }  > FLASH_GAP =0xFFFFFFFF

  /***** FLASH memory section allocations ******/
  .flash.startof  :
  {
       __ddsc_FLASH_START = . ;
  }  > FLASH
  /* MCU vector table */
  __flash_vectors$$ :
  {
      __flash_vectors$$Base = . ; _VECTORS = . ;
  KEEP(*(.fixed_vectors))
  KEEP(*(.application_vectors))
      __flash_vectors$$Limit = . ;
  }  > FLASH
  __flash_readonly$$ :
  {
      __flash_readonly$$Base = . ;
  /* section.flash.readonly */
  *(.flash)
  /* section.flash.code */
  *(.flash_code)
  *(.text*)
  *(.rodata*)
  KEEP(*(.version))
  KEEP(*(.init))
  KEEP(*(.fini))
      __flash_readonly$$Limit = . ;
  }  > FLASH
  __flash_ctor$$ :
  {
  *crtbegin.o(.ctors)
  *crtbegin?.o(.ctors)
  EXCLUDE_FILE (*crtend?.o *crtend.o) *(.ctors)
  *(SORT(.ctors.*))
  *(.ctors)
  *crtbegin.o(.dtors)
  *crtbegin?.o(.dtors)
  EXCLUDE_FILE (*crtend?.o *crtend.o) *(.dtors)
  *(SORT(.dtors.*))
  *(.dtors)
  }  > FLASH
  __flash_preinit_array$$ :
  {
       __preinit_array_start = . ;
  KEEP(*(.preinit_array))
       __preinit_array_end = . ;
  }  > FLASH
  __flash_.got$$ :
  {
  *(.got.plt)
  *(.got)
  }  > FLASH
  __flash_init_array$$ :
  {
       __init_array_start = . ;
  KEEP(*(SORT(.init_array.*)))
  KEEP(*(.init_array))
       __init_array_end = . ;
  }  > FLASH
  __flash_fini_array$$ :
  {
       __fini_array_start = . ;
  KEEP(*(SORT(.fini_array.*)))
  KEEP(*(.fini_array))
       __fini_array_end = . ;
  }  > FLASH
  /* Discard exception tables */
  /DISCARD/ :
  {
  *(.ARM.extab*)
  *(.gnu.linkonce.armextab.*)
  *(.ARM.exidx*)
  *(.gnu.linkonce.armexidx.*)
  }
  /* Dummy section to hold required exidx labels */
  __flash_arm.exidx$$ :
  {
       __exidx_start = . ;
       __exidx_end = . ;
  }  > FLASH

  /***** RAMCODE memory section allocations ******/
  /* Code executed from SYSRAM through the C-bus alias, initialized from flash */
  __ram_code_from_flash$$ :
  {
      __ram_code_from_flash$$Base = . ;__ram_code_from_flash$$Load = LOADADDR(__ram_code_from_flash$$) ;
  /* section.ram.code_from_flash */
  *(.ram_code_from_flash)
  *(.RamFunc)
  *(.RamFunc.*)
    . = ALIGN(8);
      __ram_code_from_flash$$Limit = . ;
  }  > RAMCODE AT > FLASH

  /***** RAM memory section allocations ******/
  /* The RAMCODE bytes above are the same SYSRAM cells: skip them */
  .ram.startof (NOLOAD) :
  {
    . += SIZEOF(__ram_code_from_flash$$);
       __ddsc_RAM_START = . ;
  }  > RAM
  /* ram initialized from flash */
  __ram_from_flash$$ :
  {
      __ram_from_flash$$Base = . ;__ram_from_flash$$Load = LOADADDR(__ram_from_flash$$) ;
  /* section.ram.from_flash */
  *(.ram_from_flash)
  *(.data*)
  *(vtable)
    . = ALIGN(4);
      __ram_from_flash$$Limit = . ;
  }  > RAM AT > FLASH
  /* Initialized thread local storage */
  __ram_tdata$$ :
  {
      __ram_tdata$$Base = . ;__ram_tdata$$Load = LOADADDR(__ram_tdata$$) ;
  *(.tdata)
  *(.tdata.*)
  *(.gnu.linkonce.td.*)
      __ram_tdata$$Limit = . ;
  }  > RAM AT > FLASH
  /* Zeroed thread local storage */
  __ram_tbss$$ (NOLOAD) :
  {
      __ram_tbss$$Base = . ;
  *(.tbss)
  *(.tbss.*)
  *(.gnu.linkonce.tb.*)
  *(.tcommon)
      __ram_tbss$$Limit = . ;
  }  > RAM
  /* Non-initialized ram */
  __ram_noinit$$ (NOLOAD) :
  {
      __ram_noinit$$Base = . ;
  /* section.ram.noinit */
  *(.bss.g_heap)
  *(.bss.g_main_stack)
  *(.ram_noinit)
  *(.noinit)
      __ram_noinit$$Limit = . ;
  }  > RAM
  /* Zeroed ram */
  __ram_zero$$ (NOLOAD) :
  {
      __ram_zero$$Base = . ;
  /* section.ram.zero */
  *(.ram)
  *(.bss*)
  *(COMMON)
    . = ALIGN(4);
      __ram_zero$$Limit = . ;
  }  > RAM
  /* Thread Stacks */
  __ram_thread_stack$$ ALIGN(.,8) (NOLOAD) :
  {
      __ram_thread_stack$$Base = . ;
  KEEP(*(.stack?*))
      __ram_thread_stack$$Limit = . ;
  }  > RAM
  .ram.endof (NOLOAD) :
  {
       __ddsc_RAM_END = . ;
  }  > RAM

  /* End of the flash image (load images of RAMCODE and RAM included) */
  .flash.endof :
  {
       __ddsc_FLASH_END = . ;
  }  > FLASH
}

PROVIDE( __tls_base = ADDR(__ram_tdata$$) );
PROVIDE( __tdata_source = LOADADDR(__ram_tdata$$) );
PROVIDE( __tdata_size = SIZEOF(__ram_tdata$$) );
PROVIDE( __tbss_offset = ADDR(__ram_tbss$$) - ADDR(__ram_tdata$$) );
PROVIDE( __tbss_size = SIZEOF(__ram_tbss$$) );
PROVIDE( __arm32_tls_tcb_offset = 8 );
