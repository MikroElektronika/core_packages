/* generated memory regions file - do not edit */
RAM_START = 0x1ffe0000;
RAM_LENGTH = 0x00060000;
FLASH_START = 0x00000440;
FLASH_LENGTH = 0x0007fbc0;
DATA_FLASH_START = 0x40100000;
DATA_FLASH_LENGTH = 0x00008000;
QSPI_FLASH_START = 0x60000000;
QSPI_FLASH_LENGTH = 0x04000000;
SDRAM_START = 0x90000000;
SDRAM_LENGTH = 0x08000000;
OPTION_SETTING_OFS0_START = 0x00000400;
OPTION_SETTING_OFS0_LENGTH = 0x00000004;
OPTION_SETTING_OFS1_START = 0x00000404;
OPTION_SETTING_OFS1_LENGTH = 0x00000004;
OPTION_SETTING_SECMPU_START = 0x00000408;
OPTION_SETTING_SECMPU_LENGTH = 0x00000034;
OPTION_SETTING_OSIS_START = 0x0100a150;
OPTION_SETTING_OSIS_LENGTH = 0x00000010;
FLASH_GAP_START = 0x00000000;
FLASH_GAP_LENGTH = 0x00000400;
MEMORY
{
    RAM (rwx) : ORIGIN = RAM_START, LENGTH = RAM_LENGTH
    FLASH (rx) : ORIGIN = FLASH_START, LENGTH = FLASH_LENGTH
    DATA_FLASH (rx) : ORIGIN = DATA_FLASH_START, LENGTH = DATA_FLASH_LENGTH
    QSPI_FLASH (rx) : ORIGIN = QSPI_FLASH_START, LENGTH = QSPI_FLASH_LENGTH
    SDRAM (rwx) : ORIGIN = SDRAM_START, LENGTH = SDRAM_LENGTH
    OPTION_SETTING_OFS0 (r) : ORIGIN = OPTION_SETTING_OFS0_START, LENGTH = OPTION_SETTING_OFS0_LENGTH
    OPTION_SETTING_OFS1 (r) : ORIGIN = OPTION_SETTING_OFS1_START, LENGTH = OPTION_SETTING_OFS1_LENGTH
    OPTION_SETTING_SECMPU (r) : ORIGIN = OPTION_SETTING_SECMPU_START, LENGTH = OPTION_SETTING_SECMPU_LENGTH
    OPTION_SETTING_OSIS (r) : ORIGIN = OPTION_SETTING_OSIS_START, LENGTH = OPTION_SETTING_OSIS_LENGTH
    FLASH_GAP (rx) : ORIGIN = FLASH_GAP_START, LENGTH = FLASH_GAP_LENGTH
}

/* code entry point...need to define to keep crt0 _start out */
ENTRY(Reset_Handler)

SECTIONS
{
    /***** QSPI_FLASH memory section allocations ******/
    .qspi_flash.startof  :
    {
        __ddsc_QSPI_FLASH_START = . ;
    }  > QSPI_FLASH

    /***** SDRAM memory section allocations ******/
    .sdram.startof  :
    {
        __ddsc_SDRAM_START = . ;
    }  > SDRAM

    /* sdram initialized from qspi_flash */
    __sdram_from_qspi_flash$$  :
    {
        __sdram_from_qspi_flash$$Base = . ;__sdram_from_qspi_flash$$Load = LOADADDR(__sdram_from_qspi_flash$$) ;
        /* section.sdram.from_qspi_flash */
        *(.sdram_from_qspi_flash)
        /* section.sdram.code_from_qspi_flash */
        *(.sdram_code_from_qspi_flash)
        __sdram_from_qspi_flash$$Limit = . ;
    }  > SDRAM AT > QSPI_FLASH

    /***** RAM memory section allocations ******/
    .ram.startof  :
    {
        __ddsc_RAM_START = . ;
    }  > RAM

    __ram_dtc_vector$$  (NOLOAD) :
    {
        __ram_dtc_vector$$Base = . ;
        *(.fsp_dtc_vector_table)
        __ram_dtc_vector$$Limit = . ;
    }  > RAM

    /* ram initialized from qspi_flash */
    __ram_from_qspi_flash$$  :
    {
        __ram_from_qspi_flash$$Base = . ;__ram_from_qspi_flash$$Load = LOADADDR(__ram_from_qspi_flash$$) ;
        /* section.ram.from_qspi_flash */
        *(.ram_from_qspi_flash)
        /* section.ram.code_from_qspi_flash */
        *(.ram_code_from_qspi_flash)
        __ram_from_qspi_flash$$Limit = . ;
    }  > RAM AT > QSPI_FLASH

    __qspi_flash_readonly$$  :
    {
        __qspi_flash_readonly$$Base = . ;
        /* section.qspi_flash.readonly */
        *(.qspi_flash)
        /* section.qspi_flash.code */
        *(.qspi_flash_code)
        __qspi_flash_readonly$$Limit = . ;
    }  > QSPI_FLASH

    __qspi_flash_noinit$$  (NOLOAD) :
    {
        __qspi_flash_noinit$$Base = . ;
        /* section.qspi_flash.noinit */
        *(.qspi_flash_noinit)
        __qspi_flash_noinit$$Limit = . ;
    }  > QSPI_FLASH

    .qspi_flash.endof ALIGN(.,512) :
    {
        __ddsc_QSPI_FLASH_END = . ;
    }  > QSPI_FLASH

    /***** DATA_FLASH memory section allocations ******/
    .data_flash.startof  :
    {
        __ddsc_DATA_FLASH_START = . ;
    }  > DATA_FLASH

    /***** SDRAM memory section allocations ******/
    /* sdram initialized from data_flash */
    __sdram_from_data_flash$$  :
    {
        __sdram_from_data_flash$$Base = . ;__sdram_from_data_flash$$Load = LOADADDR(__sdram_from_data_flash$$) ;
        /* section.sdram.from_data_flash */
        *(.sdram_from_data_flash)
        /* section.sdram.code_from_data_flash */
        *(.sdram_code_from_data_flash)
        __sdram_from_data_flash$$Limit = . ;
    }  > SDRAM AT > DATA_FLASH

    /***** RAM memory section allocations ******/
    /* ram initialized from data_flash */
    __ram_from_data_flash$$  :
    {
        __ram_from_data_flash$$Base = . ;__ram_from_data_flash$$Load = LOADADDR(__ram_from_data_flash$$) ;
        /* section.ram.from_data_flash */
        *(.ram_from_data_flash)
        /* section.ram.code_from_data_flash */
        *(.ram_code_from_data_flash)
        __ram_from_data_flash$$Limit = . ;
    }  > RAM AT > DATA_FLASH

    __data_flash_readonly$$  :
    {
        __data_flash_readonly$$Base = . ;
        /* section.data_flash.readonly */
        *(.data_flash)
        /* section.data_flash.code */
        *(.data_flash_code)
        __data_flash_readonly$$Limit = . ;
    }  > DATA_FLASH

    __data_flash_noinit$$  (NOLOAD) :
    {
        __data_flash_noinit$$Base = . ;
        /* section.data_flash.noinit */
        *(.data_flash_noinit)
        __data_flash_noinit$$Limit = . ;
    }  > DATA_FLASH

    .data_flash.endof ALIGN(.,512) :
    {
        __ddsc_DATA_FLASH_END = . ;
    }  > DATA_FLASH

    /***** FLASH memory section allocations ******/
    .flash.startof  :
    {
        __ddsc_FLASH_START = . ;
    }  > FLASH_GAP

    /* MCU vector table */
    __flash_vectors$$  :
    {
        __flash_vectors$$Base = . ; _VECTORS = . ;
        KEEP(*(.fixed_vectors))
        KEEP(*(.application_vectors))
        __flash_vectors$$Limit = . ;
    }  > FLASH_GAP

    /* Sections that can be used to fill flash gap */
    __flash_readonly_gap$$  :
    {
        __flash_readonly_gap$$Base = . ;
        /* section.flash.readonly_gap */
        *bsp_linker.?*(.rodata.*)
        *(.flash_gap)
        /* section.flash.code_gap */
        *(.flash_gap_code)
        __flash_readonly_gap$$Limit = . ;
    }  > FLASH_GAP

    /***** FLASH memory section allocations ******/
    __flash_noinit$$  (NOLOAD) :
    {
        __flash_noinit$$Base = . ;
        /* section.flash.noinit */
        *(.flash_noinit)
        __flash_noinit$$Limit = . ;
    }  > FLASH

    /***** SDRAM memory section allocations ******/
    /* sdram initialized from flash */
    __sdram_from_flash$$  :
    {
        __sdram_from_flash$$Base = . ;__sdram_from_flash$$Load = LOADADDR(__sdram_from_flash$$) ;
        /* section.sdram.from_flash */
        *(.sdram_from_flash)
        /* section.sdram.code_from_flash */
        *(.sdram_code_from_flash)
        __sdram_from_flash$$Limit = . ;
    }  > SDRAM AT > FLASH

    /* Non-initialized sdram */
    __sdram_noinit$$  (NOLOAD) :
    {
        __sdram_noinit$$Base = . ;
        /* section.sdram.noinit */
        *(.sdram_noinit)
        __sdram_noinit$$Limit = . ;
    }  > SDRAM

    /* Zeroed sdram */
    __sdram_zero$$  (NOLOAD) :
    {
        __sdram_zero$$Base = . ;
        /* section.sdram.zero */
        *(.sdram)
        __sdram_zero$$Limit = . ;
    }  > SDRAM

    .sdram.endof ALIGN(.,512) :
    {
        __ddsc_SDRAM_END = . ;
    }  > SDRAM

    /***** RAM memory section allocations ******/
    /* ram initialized from flash */
    __ram_from_flash$$  :
    {
        __ram_from_flash$$Base = . ;__ram_from_flash$$Load = LOADADDR(__ram_from_flash$$) ;
        /* section.ram.from_flash */
        *(.ram_from_flash)
        /* section.ram.code_from_flash */
        *(.ram_code_from_flash)
        *(.data*)
        *(vtable)
        __ram_from_flash$$Limit = . ;
    }  > RAM AT > FLASH

    /* Non-initialized ram */
    __ram_noinit$$  (NOLOAD) :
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
    __ram_zero$$  (NOLOAD) :
    {
        __ram_zero$$Base = . ;
        /* section.ram.zero */
        *(.ram)
        *(.bss*)
        __ram_zero$$Limit = . ;
    }  > RAM

    /* Note: Moved for clang-llvm. ld.lld requires the RELRO sections (preinit/init/fini
     * arrays, .got, .tdata, .tbss) to be adjacent; these stay in FLASH. The arrays are
     * named .preinit_array/.init_array/.fini_array so ld.lld treats them as RELRO even
     * when empty (an empty array would otherwise split the RELRO group). */
    .preinit_array  :
    {
        __preinit_array_start = . ;
        KEEP(*(.preinit_array))
        __preinit_array_end = . ;
    }  > FLASH

    __flash_.got$$  :
    {
        *(.got.plt)
        *(.got)
    }  > FLASH

    .init_array  :
    {
        __init_array_start = . ;
        KEEP(*(SORT(.init_array.*)))
        KEEP(*(.init_array))
        __init_array_end = . ;
    }  > FLASH

    .fini_array  :
    {
        __fini_array_start = . ;
        KEEP(*(SORT(.fini_array.*)))
        KEEP(*(.fini_array))
        __fini_array_end = . ;
    }  > FLASH

    /* Initialized thread local storage */
    __ram_tdata$$  :
    {
        __ram_tdata$$Base = . ;__ram_tdata$$Load = LOADADDR(__ram_tdata$$) ;
        *(.tdata)
        *(.tdata.*)
        *(.gnu.linkonce.td.*)
        __ram_tdata$$Limit = . ;
    }  > RAM AT > FLASH

    /* Zeroed thread local storage */
    __ram_tbss$$  (NOLOAD) :
    {
        __ram_tbss$$Base = . ;
        *(.tbss)
        *(.tbss.*)
        *(.gnu.linkonce.tb.*)
        *(.tcommon)
        __ram_tbss$$Limit = . ;
    }  > RAM

    /* Thread Stacks */
    __ram_thread_stack$$ ALIGN(.,8) (NOLOAD) :
    {
        __ram_thread_stack$$Base = . ;
        KEEP(*(.stack?*))
        __ram_thread_stack$$Limit = . ;
    }  > RAM

    .ram.endof ALIGN(.,512) :
    {
        __ddsc_RAM_END = . ;
    }  > RAM

    __flash_readonly$$  :
    {
        __flash_readonly$$Base = . ;
        /* section.flash.readonly */
        *(.flash)
        /* section.flash.code */
        *(.flash_code)
        *(.text*)
        /* Delay_Cyc: in flash, as with GCC. ld.lld would place it in the option-setting memory */
        *(.RamFunc*)
        *(.rodata*)
        KEEP(*(.mcuboot_sce9_key))
        KEEP(*(.version))
        __flash_readonly$$Limit = . ;
    }  > FLASH

    __flash_ctor$$  :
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

    /* Discard exception tables */
    /DISCARD/  :
    {
        *(.ARM.extab*)
        *(.gnu.linkonce.armextab.*)
        *(.ARM.exidx*)
        *(.gnu.linkonce.armexidx.*)
    }  > FLASH

    /* Dummy section to hold required exidx labels */
    __flash_arm.exidx$$  :
    {
        __exidx_start = . ;
        __exidx_end = . ;
    }  > FLASH

    .flash.endof ALIGN(.,512) :
    {
        __ddsc_FLASH_END = . ;
    }  > FLASH

    /***** OPTION_SETTING_OFS0 memory section allocations ******/
    .option_setting_ofs0.startof  :
    {
        __ddsc_OPTION_SETTING_OFS0_START = . ;
    }  > OPTION_SETTING_OFS0

    /* Option Function Select Register 0 */
    __option_setting_ofs0_reg$$  :
    {
        __option_setting_ofs0_reg$$Base = . ;
        KEEP(*(.option_setting_ofs0))
        __option_setting_ofs0_reg$$Limit = . ;
    }  > OPTION_SETTING_OFS0

    .option_setting_ofs0.endof  :
    {
        __ddsc_OPTION_SETTING_OFS0_END = . ;
    }  > OPTION_SETTING_OFS0

    /***** OPTION_SETTING_OFS1 memory section allocations ******/
    .option_setting_ofs1.startof  :
    {
        __ddsc_OPTION_SETTING_OFS1_START = . ;
    }  > OPTION_SETTING_OFS1

    /* Option Function Select Register 1 */
    __option_setting_ofs1_reg$$  :
    {
        __option_setting_ofs1_reg$$Base = . ;
        KEEP(*(.option_setting_ofs1))
        __option_setting_ofs1_reg$$Limit = . ;
    }  > OPTION_SETTING_OFS1

    .option_setting_ofs1.endof  :
    {
        __ddsc_OPTION_SETTING_OFS1_END = . ;
    }  > OPTION_SETTING_OFS1

    /***** OPTION_SETTING_SECMPU memory section allocations ******/
    .option_setting_secmpu.startof  :
    {
        __ddsc_OPTION_SETTING_SECMPU_START = . ;
    }  > OPTION_SETTING_SECMPU

    /* Security MPU Registers */
    __option_setting_secmpu_reg$$  :
    {
        __option_setting_secmpu_reg$$Base = . ;
        KEEP(*(.option_setting_secmpu))
        __option_setting_secmpu_reg$$Limit = . ;
    }  > OPTION_SETTING_SECMPU

    .option_setting_secmpu.endof  :
    {
        __ddsc_OPTION_SETTING_SECMPU_END = . ;
    }  > OPTION_SETTING_SECMPU

    /***** OPTION_SETTING_OSIS memory section allocations ******/
    .option_setting_osis.startof  :
    {
        __ddsc_OPTION_SETTING_OSIS_START = . ;
    }  > OPTION_SETTING_OSIS

    /* OCD/Serial Programmer ID setting register */
    __option_setting_osis_reg$$  :
    {
        __option_setting_osis_reg$$Base = . ;
        KEEP(*(.option_setting_osis))
        __option_setting_osis_reg$$Limit = . ;
    }  > OPTION_SETTING_OSIS

    .option_setting_osis.endof  :
    {
        __ddsc_OPTION_SETTING_OSIS_END = . ;
    }  > OPTION_SETTING_OSIS

}
PROVIDE( __tls_base = ADDR(__ram_tdata$$) );
PROVIDE( __tdata_source = LOADADDR(__ram_tdata$$) );
PROVIDE( __tdata_size = SIZEOF(__ram_tdata$$) );
PROVIDE( __tbss_offset = ADDR(__ram_tbss$$) - ADDR(__ram_tdata$$) );
PROVIDE( __tbss_size = SIZEOF(__ram_tbss$$) );
PROVIDE( __arm32_tls_tcb_offset = 8 );
