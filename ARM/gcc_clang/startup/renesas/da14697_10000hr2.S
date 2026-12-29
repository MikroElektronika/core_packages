/* DA14697_10000HR2 (Renesas SmartBond DA1469x) startup. */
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
    .long SNC_IRQHandler                           /* 0 */
    .long DMA_IRQHandler                           /* 1 */
    .long CHARGER_STATE_IRQHandler                 /* 2 */
    .long CHARGER_ERROR_IRQHandler                 /* 3 */
    .long CMAC2SYS_IRQHandler                      /* 4 */
    .long UART_IRQHandler                          /* 5 */
    .long UART2_IRQHandler                         /* 6 */
    .long UART3_IRQHandler                         /* 7 */
    .long I2C_IRQHandler                           /* 8 */
    .long I2C2_IRQHandler                          /* 9 */
    .long SPI_IRQHandler                           /* 10 */
    .long SPI2_IRQHandler                          /* 11 */
    .long PCM_IRQHandler                           /* 12 */
    .long SRC_IN_IRQHandler                        /* 13 */
    .long SRC_OUT_IRQHandler                       /* 14 */
    .long USB_IRQHandler                           /* 15 */
    .long TIMER_IRQHandler                         /* 16 */
    .long TIMER2_IRQHandler                        /* 17 */
    .long RTC_IRQHandler                           /* 18 */
    .long KEY_WKUP_GPIO_IRQHandler                 /* 19 */
    .long PDC_IRQHandler                           /* 20 */
    .long VBUS_IRQHandler                          /* 21 */
    .long MRM_IRQHandler                           /* 22 */
    .long MOTOR_CONTROLLER_IRQHandler              /* 23 */
    .long TRNG_IRQHandler                          /* 24 */
    .long DCDC_IRQHandler                          /* 25 */
    .long XTAL32M_RDY_IRQHandler                   /* 26 */
    .long GPADC_IRQHandler                         /* 27 */
    .long SDADC_IRQHandler                         /* 28 */
    .long CRYPTO_IRQHandler                        /* 29 */
    .long CAPTIMER_IRQHandler                      /* 30 */
    .long RFDIAG_IRQHandler                        /* 31 */
    .long LCD_CONTROLLER_IRQHandler                /* 32 */
    .long PLL_LOCK_IRQHandler                      /* 33 */
    .long TIMER3_IRQHandler                        /* 34 */
    .long TIMER4_IRQHandler                        /* 35 */
    .long LRA_IRQHandler                           /* 36 */
    .long RTC_EVENT_IRQHandler                     /* 37 */
    .long GPIO_P0_IRQHandler                       /* 38 */
    .long GPIO_P1_IRQHandler                       /* 39 */
    .size __Vectors, . - __Vectors

/* Product header (primary, and backup in the next sector) for the boot ROM: "Pp", active and update image address, burst commands and
 * configuration command of the flash, CRC16. The flash is a Macronix MX25U3235F as on the development kits; another flash needs its own header. */
    .section .product_header, "a", %progbits
    .globl product_header
product_header:
    .byte 0x50, 0x70, 0x00, 0x20, 0x00, 0x00, 0x00, 0x20
    .byte 0x00, 0x00, 0xEB, 0x00, 0xA5, 0xA8, 0x66, 0x00
    .byte 0x00, 0x00, 0xAA, 0x11, 0x03, 0x00, 0x01, 0x40
    .byte 0x07, 0xC8, 0x4E
    .balign 0x1000, 0xFF
    .byte 0x50, 0x70, 0x00, 0x20, 0x00, 0x00, 0x00, 0x20
    .byte 0x00, 0x00, 0xEB, 0x00, 0xA5, 0xA8, 0x66, 0x00
    .byte 0x00, 0x00, 0xAA, 0x11, 0x03, 0x00, 0x01, 0x40
    .byte 0x07, 0xC8, 0x4E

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
    .weak SNC_IRQHandler
    .thumb_set SNC_IRQHandler,Default_Handler
    .weak DMA_IRQHandler
    .thumb_set DMA_IRQHandler,Default_Handler
    .weak CHARGER_STATE_IRQHandler
    .thumb_set CHARGER_STATE_IRQHandler,Default_Handler
    .weak CHARGER_ERROR_IRQHandler
    .thumb_set CHARGER_ERROR_IRQHandler,Default_Handler
    .weak CMAC2SYS_IRQHandler
    .thumb_set CMAC2SYS_IRQHandler,Default_Handler
    .weak UART_IRQHandler
    .thumb_set UART_IRQHandler,Default_Handler
    .weak UART2_IRQHandler
    .thumb_set UART2_IRQHandler,Default_Handler
    .weak UART3_IRQHandler
    .thumb_set UART3_IRQHandler,Default_Handler
    .weak I2C_IRQHandler
    .thumb_set I2C_IRQHandler,Default_Handler
    .weak I2C2_IRQHandler
    .thumb_set I2C2_IRQHandler,Default_Handler
    .weak SPI_IRQHandler
    .thumb_set SPI_IRQHandler,Default_Handler
    .weak SPI2_IRQHandler
    .thumb_set SPI2_IRQHandler,Default_Handler
    .weak PCM_IRQHandler
    .thumb_set PCM_IRQHandler,Default_Handler
    .weak SRC_IN_IRQHandler
    .thumb_set SRC_IN_IRQHandler,Default_Handler
    .weak SRC_OUT_IRQHandler
    .thumb_set SRC_OUT_IRQHandler,Default_Handler
    .weak USB_IRQHandler
    .thumb_set USB_IRQHandler,Default_Handler
    .weak TIMER_IRQHandler
    .thumb_set TIMER_IRQHandler,Default_Handler
    .weak TIMER2_IRQHandler
    .thumb_set TIMER2_IRQHandler,Default_Handler
    .weak RTC_IRQHandler
    .thumb_set RTC_IRQHandler,Default_Handler
    .weak KEY_WKUP_GPIO_IRQHandler
    .thumb_set KEY_WKUP_GPIO_IRQHandler,Default_Handler
    .weak PDC_IRQHandler
    .thumb_set PDC_IRQHandler,Default_Handler
    .weak VBUS_IRQHandler
    .thumb_set VBUS_IRQHandler,Default_Handler
    .weak MRM_IRQHandler
    .thumb_set MRM_IRQHandler,Default_Handler
    .weak MOTOR_CONTROLLER_IRQHandler
    .thumb_set MOTOR_CONTROLLER_IRQHandler,Default_Handler
    .weak TRNG_IRQHandler
    .thumb_set TRNG_IRQHandler,Default_Handler
    .weak DCDC_IRQHandler
    .thumb_set DCDC_IRQHandler,Default_Handler
    .weak XTAL32M_RDY_IRQHandler
    .thumb_set XTAL32M_RDY_IRQHandler,Default_Handler
    .weak GPADC_IRQHandler
    .thumb_set GPADC_IRQHandler,Default_Handler
    .weak SDADC_IRQHandler
    .thumb_set SDADC_IRQHandler,Default_Handler
    .weak CRYPTO_IRQHandler
    .thumb_set CRYPTO_IRQHandler,Default_Handler
    .weak CAPTIMER_IRQHandler
    .thumb_set CAPTIMER_IRQHandler,Default_Handler
    .weak RFDIAG_IRQHandler
    .thumb_set RFDIAG_IRQHandler,Default_Handler
    .weak LCD_CONTROLLER_IRQHandler
    .thumb_set LCD_CONTROLLER_IRQHandler,Default_Handler
    .weak PLL_LOCK_IRQHandler
    .thumb_set PLL_LOCK_IRQHandler,Default_Handler
    .weak TIMER3_IRQHandler
    .thumb_set TIMER3_IRQHandler,Default_Handler
    .weak TIMER4_IRQHandler
    .thumb_set TIMER4_IRQHandler,Default_Handler
    .weak LRA_IRQHandler
    .thumb_set LRA_IRQHandler,Default_Handler
    .weak RTC_EVENT_IRQHandler
    .thumb_set RTC_EVENT_IRQHandler,Default_Handler
    .weak GPIO_P0_IRQHandler
    .thumb_set GPIO_P0_IRQHandler,Default_Handler
    .weak GPIO_P1_IRQHandler
    .thumb_set GPIO_P1_IRQHandler,Default_Handler
    .end
