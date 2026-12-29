/* DA14701_00000HZ2 Cortex-M33 (Renesas SmartBond DA1470x) startup. */
/* Note: Generated for MikroE implementation. */

    .syntax unified
    .thumb

    .section .vectors, "a", %progbits
    .align 2
    .globl __Vectors
    .type __Vectors, %object
__Vectors:
    .long __StackTop
    .long Reset_Handler
    .long NMI_Handler
    .long HardFault_Handler
    .long MemManage_Handler
    .long BusFault_Handler
    .long UsageFault_Handler
    .long SecureFault_Handler
    .long 0
    .long 0
    .long 0
    .long SVC_Handler
    .long DebugMon_Handler
    .long 0
    .long PendSV_Handler
    .long SysTick_Handler
    /* Device interrupts. */
    .long CMAC2SYS_IRQHandler                      /* 0 */
    .long SNC2SYS_IRQHandler                       /* 1 */
    .long M33CACHE_MRM_IRQHandler                  /* 2 */
    .long PDC_M33_IRQHandler                       /* 3 */
    .long KEY_WKUP_GPIO_IRQHandler                 /* 4 */
    .long VBUS_IRQHandler                          /* 5 */
    .long CHARGER_STATE_IRQHandler                 /* 6 */
    .long CHARGER_ERROR_IRQHandler                 /* 7 */
    .long DCDC_BOOST_IRQHandler                    /* 8 */
    .long PLL48_LOCK_IRQHandler                    /* 9 */
    .long CRYPTO_IRQHandler                        /* 10 */
    .long PLL_LOCK_IRQHandler                      /* 11 */
    .long XTAL32MDRY_IRQHandler                    /* 12 */
    .long RFDIAG_IRQHandler                        /* 13 */
    .long GPIO_P0_IRQHandler                       /* 14 */
    .long GPIO_P1_IRQHandler                       /* 15 */
    .long GPIO_P2_IRQHandler                       /* 16 */
    .long TIMER_IRQHandler                         /* 17 */
    .long TIMER2_IRQHandler                        /* 18 */
    .long TIMER3_IRQHandler                        /* 19 */
    .long TIMER4_IRQHandler                        /* 20 */
    .long TIMER5_IRQHandler                        /* 21 */
    .long TIMER6_IRQHandler                        /* 22 */
    .long RTC_IRQHandler                           /* 23 */
    .long RTC_EVENT_IRQHandler                     /* 24 */
    .long CAPTIMER_IRQHandler                      /* 25 */
    .long ADC_IRQHandler                           /* 26 */
    .long ADC2_IRQHandler                          /* 27 */
    .long DMA_IRQHandler                           /* 28 */
    .long UART_IRQHandler                          /* 29 */
    .long UART2_IRQHandler                         /* 30 */
    .long UART3_IRQHandler                         /* 31 */
    .long SPI_IRQHandler                           /* 32 */
    .long SPI2_IRQHandler                          /* 33 */
    .long SPI3_IRQHandler                          /* 34 */
    .long I2C_IRQHandler                           /* 35 */
    .long I2C2_IRQHandler                          /* 36 */
    .long I2C3_IRQHandler                          /* 37 */
    .long I3C_IRQHandler                           /* 38 */
    .long USB_IRQHandler                           /* 39 */
    .long PCM_IRQHandler                           /* 40 */
    .long SRC_IN_IRQHandler                        /* 41 */
    .long SRC_OUT_IRQHandler                       /* 42 */
    .long SRC2_IN_IRQHandler                       /* 43 */
    .long SRC2_OUT_IRQHandler                      /* 44 */
    .long VAD_IRQHandler                           /* 45 */
    .long EMMC_IRQHandler                          /* 46 */
    .long 0                                        /* 47 reserved */
    .long GPU_IRQHandler                           /* 48 */
    .long LCD_IRQHandler                           /* 49 */
    .long 0                                        /* 50 reserved */
    .long CHARGER_DET_IRQHandler                   /* 51 */
    .long DCACHE_MRM_IRQHandler                    /* 52 */
    .size __Vectors, . - __Vectors

/* Product header (primary, and backup in the next sector) for the boot ROM: "Pp", active and update image address, burst commands and
 * configuration command of the flash, CRC16. The flash is a Macronix MX25U3235F as on the development kits; another flash needs its own header. */
    .section .product_header, "a", %progbits
    .globl product_header
product_header:
    .byte 0x50, 0x70, 0x00, 0x30, 0x00, 0x00, 0x00, 0x30
    .byte 0x00, 0x00, 0xEB, 0x00, 0xA5, 0xA8, 0x16, 0x06
    .byte 0x00, 0x00, 0x83, 0x8F, 0x01, 0xF8, 0xAA, 0x11
    .byte 0x04, 0x00, 0x03, 0x01, 0x40, 0x07, 0xD6, 0xA6
    .balign 0x1000, 0xFF
    .byte 0x50, 0x70, 0x00, 0x30, 0x00, 0x00, 0x00, 0x30
    .byte 0x00, 0x00, 0xEB, 0x00, 0xA5, 0xA8, 0x16, 0x06
    .byte 0x00, 0x00, 0x83, 0x8F, 0x01, 0xF8, 0xAA, 0x11
    .byte 0x04, 0x00, 0x03, 0x01, 0x40, 0x07, 0xD6, 0xA6

/* Image header for the boot ROM: "Qq", size, CRC (checked for secure boot only), version, time, offset of the vector table, empty security and administration sections. */
    .section .image_header, "a", %progbits
    .globl image_header
image_header:
    .ascii "Qq"
    .4byte __image_size__
    .4byte 0
    .ascii "MikroE          "
    .4byte 0
    .4byte 0x400
    .byte 0xAA, 0x22, 0, 0, 0xAA, 0x44, 0, 0

    .section .boot, "ax", %progbits
    .align 2
    .thumb_func
    .globl Reset_Handler
    .type Reset_Handler, %function
Reset_Handler:
    cpsid i
    ldr r0, =__StackTop
    mov sp, r0

    /* Vector table of this image. */
    ldr r0, =0xE000ED08
    ldr r1, =__Vectors
    str r1, [r0]
    dsb

    /* Enable the FPU (CP10 and CP11 full access) before any compiled code runs. */
    ldr r0, =0xE000ED88
    ldr r1, [r0]
    ldr r2, =0x00F00000
    orrs r1, r1, r2
    str r1, [r0]
    dsb
    isb

    /* Clock initialization, uses the registers and the stack only. */
    bl SystemInit

    /* Copy the initialized data from flash to RAM. */
    ldr r1, =__etext
    ldr r2, =__data_start__
    ldr r3, =__data_end__
    b 2f
1:  ldr r0, [r1]
    str r0, [r2]
    adds r1, r1, #4
    adds r2, r2, #4
2:  cmp r2, r3
    blo 1b

    /* Zero fill the .bss section. */
    movs r0, #0
    ldr r1, =__bss_start__
    ldr r2, =__bss_end__
    b 2f
1:  str r0, [r1]
    adds r1, r1, #4
2:  cmp r1, r2
    blo 1b
    dsb
    isb

    /* Thread pointer, only when the C library uses thread-local storage (picolibc). */
    ldr r1, =_set_tls
    cmp r1, #0
    beq 1f
    ldr r0, =__tls_base
    blx r1
1:
    /* Static constructors, then the application. */
    bl __libc_init_array
    cpsie i
    bl main
1:  b 1b
    .pool
    .size Reset_Handler, . - Reset_Handler

    .weak _set_tls

    .align 1
    .thumb_func
    .type Default_Handler, %function
Default_Handler:
    b .
    .size Default_Handler, . - Default_Handler

    .weak NMI_Handler
    .thumb_set NMI_Handler,Default_Handler
    .weak HardFault_Handler
    .thumb_set HardFault_Handler,Default_Handler
    .weak MemManage_Handler
    .thumb_set MemManage_Handler,Default_Handler
    .weak BusFault_Handler
    .thumb_set BusFault_Handler,Default_Handler
    .weak UsageFault_Handler
    .thumb_set UsageFault_Handler,Default_Handler
    .weak SecureFault_Handler
    .thumb_set SecureFault_Handler,Default_Handler
    .weak SVC_Handler
    .thumb_set SVC_Handler,Default_Handler
    .weak DebugMon_Handler
    .thumb_set DebugMon_Handler,Default_Handler
    .weak PendSV_Handler
    .thumb_set PendSV_Handler,Default_Handler
    .weak SysTick_Handler
    .thumb_set SysTick_Handler,Default_Handler
    .weak CMAC2SYS_IRQHandler
    .thumb_set CMAC2SYS_IRQHandler,Default_Handler
    .weak SNC2SYS_IRQHandler
    .thumb_set SNC2SYS_IRQHandler,Default_Handler
    .weak M33CACHE_MRM_IRQHandler
    .thumb_set M33CACHE_MRM_IRQHandler,Default_Handler
    .weak PDC_M33_IRQHandler
    .thumb_set PDC_M33_IRQHandler,Default_Handler
    .weak KEY_WKUP_GPIO_IRQHandler
    .thumb_set KEY_WKUP_GPIO_IRQHandler,Default_Handler
    .weak VBUS_IRQHandler
    .thumb_set VBUS_IRQHandler,Default_Handler
    .weak CHARGER_STATE_IRQHandler
    .thumb_set CHARGER_STATE_IRQHandler,Default_Handler
    .weak CHARGER_ERROR_IRQHandler
    .thumb_set CHARGER_ERROR_IRQHandler,Default_Handler
    .weak DCDC_BOOST_IRQHandler
    .thumb_set DCDC_BOOST_IRQHandler,Default_Handler
    .weak PLL48_LOCK_IRQHandler
    .thumb_set PLL48_LOCK_IRQHandler,Default_Handler
    .weak CRYPTO_IRQHandler
    .thumb_set CRYPTO_IRQHandler,Default_Handler
    .weak PLL_LOCK_IRQHandler
    .thumb_set PLL_LOCK_IRQHandler,Default_Handler
    .weak XTAL32MDRY_IRQHandler
    .thumb_set XTAL32MDRY_IRQHandler,Default_Handler
    .weak RFDIAG_IRQHandler
    .thumb_set RFDIAG_IRQHandler,Default_Handler
    .weak GPIO_P0_IRQHandler
    .thumb_set GPIO_P0_IRQHandler,Default_Handler
    .weak GPIO_P1_IRQHandler
    .thumb_set GPIO_P1_IRQHandler,Default_Handler
    .weak GPIO_P2_IRQHandler
    .thumb_set GPIO_P2_IRQHandler,Default_Handler
    .weak TIMER_IRQHandler
    .thumb_set TIMER_IRQHandler,Default_Handler
    .weak TIMER2_IRQHandler
    .thumb_set TIMER2_IRQHandler,Default_Handler
    .weak TIMER3_IRQHandler
    .thumb_set TIMER3_IRQHandler,Default_Handler
    .weak TIMER4_IRQHandler
    .thumb_set TIMER4_IRQHandler,Default_Handler
    .weak TIMER5_IRQHandler
    .thumb_set TIMER5_IRQHandler,Default_Handler
    .weak TIMER6_IRQHandler
    .thumb_set TIMER6_IRQHandler,Default_Handler
    .weak RTC_IRQHandler
    .thumb_set RTC_IRQHandler,Default_Handler
    .weak RTC_EVENT_IRQHandler
    .thumb_set RTC_EVENT_IRQHandler,Default_Handler
    .weak CAPTIMER_IRQHandler
    .thumb_set CAPTIMER_IRQHandler,Default_Handler
    .weak ADC_IRQHandler
    .thumb_set ADC_IRQHandler,Default_Handler
    .weak ADC2_IRQHandler
    .thumb_set ADC2_IRQHandler,Default_Handler
    .weak DMA_IRQHandler
    .thumb_set DMA_IRQHandler,Default_Handler
    .weak UART_IRQHandler
    .thumb_set UART_IRQHandler,Default_Handler
    .weak UART2_IRQHandler
    .thumb_set UART2_IRQHandler,Default_Handler
    .weak UART3_IRQHandler
    .thumb_set UART3_IRQHandler,Default_Handler
    .weak SPI_IRQHandler
    .thumb_set SPI_IRQHandler,Default_Handler
    .weak SPI2_IRQHandler
    .thumb_set SPI2_IRQHandler,Default_Handler
    .weak SPI3_IRQHandler
    .thumb_set SPI3_IRQHandler,Default_Handler
    .weak I2C_IRQHandler
    .thumb_set I2C_IRQHandler,Default_Handler
    .weak I2C2_IRQHandler
    .thumb_set I2C2_IRQHandler,Default_Handler
    .weak I2C3_IRQHandler
    .thumb_set I2C3_IRQHandler,Default_Handler
    .weak I3C_IRQHandler
    .thumb_set I3C_IRQHandler,Default_Handler
    .weak USB_IRQHandler
    .thumb_set USB_IRQHandler,Default_Handler
    .weak PCM_IRQHandler
    .thumb_set PCM_IRQHandler,Default_Handler
    .weak SRC_IN_IRQHandler
    .thumb_set SRC_IN_IRQHandler,Default_Handler
    .weak SRC_OUT_IRQHandler
    .thumb_set SRC_OUT_IRQHandler,Default_Handler
    .weak SRC2_IN_IRQHandler
    .thumb_set SRC2_IN_IRQHandler,Default_Handler
    .weak SRC2_OUT_IRQHandler
    .thumb_set SRC2_OUT_IRQHandler,Default_Handler
    .weak VAD_IRQHandler
    .thumb_set VAD_IRQHandler,Default_Handler
    .weak EMMC_IRQHandler
    .thumb_set EMMC_IRQHandler,Default_Handler
    .weak GPU_IRQHandler
    .thumb_set GPU_IRQHandler,Default_Handler
    .weak LCD_IRQHandler
    .thumb_set LCD_IRQHandler,Default_Handler
    .weak CHARGER_DET_IRQHandler
    .thumb_set CHARGER_DET_IRQHandler,Default_Handler
    .weak DCACHE_MRM_IRQHandler
    .thumb_set DCACHE_MRM_IRQHandler,Default_Handler
    .end
