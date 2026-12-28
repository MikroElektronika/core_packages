/* DA14530_00000FX2 (Renesas SmartBond DA14530) startup. */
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
    .long 0
    .long 0
    .long 0
    .long 0
    .long 0
    .long 0
    .long 0
    .long SVC_Handler
    .long 0
    .long 0
    .long PendSV_Handler
    .long SysTick_Handler
    /* Device interrupts. */
    .long BLE_WAKEUP_LP_IRQHandler                 /* 0 */
    .long BLE_GEN_IRQHandler                       /* 1 */
    .long UART_IRQHandler                          /* 2 */
    .long UART2_IRQHandler                         /* 3 */
    .long I2C_IRQHandler                           /* 4 */
    .long SPI_IRQHandler                           /* 5 */
    .long ADC_IRQHandler                           /* 6 */
    .long KEYBRD_IRQHandler                        /* 7 */
    .long BLE_RF_DIAG_IRQHandler                   /* 8 */
    .long RF_CAL_IRQHandler                        /* 9 */
    .long GPIO0_IRQHandler                         /* 10 */
    .long GPIO1_IRQHandler                         /* 11 */
    .long GPIO2_IRQHandler                         /* 12 */
    .long GPIO3_IRQHandler                         /* 13 */
    .long GPIO4_IRQHandler                         /* 14 */
    .long SWTIM_IRQHandler                         /* 15 */
    .long WKUP_QUADEC_IRQHandler                   /* 16 */
    .long TIM1_IRQHandler                          /* 17 */
    .long RTC_IRQHandler                           /* 18 */
    .long DMA_IRQHandler                           /* 19 */
    .long XTAL32RDY_IRQHandler                     /* 20 */
    .size __Vectors, . - __Vectors

    .text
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
    .weak SVC_Handler
    .thumb_set SVC_Handler,Default_Handler
    .weak PendSV_Handler
    .thumb_set PendSV_Handler,Default_Handler
    .weak SysTick_Handler
    .thumb_set SysTick_Handler,Default_Handler
    .weak BLE_WAKEUP_LP_IRQHandler
    .thumb_set BLE_WAKEUP_LP_IRQHandler,Default_Handler
    .weak BLE_GEN_IRQHandler
    .thumb_set BLE_GEN_IRQHandler,Default_Handler
    .weak UART_IRQHandler
    .thumb_set UART_IRQHandler,Default_Handler
    .weak UART2_IRQHandler
    .thumb_set UART2_IRQHandler,Default_Handler
    .weak I2C_IRQHandler
    .thumb_set I2C_IRQHandler,Default_Handler
    .weak SPI_IRQHandler
    .thumb_set SPI_IRQHandler,Default_Handler
    .weak ADC_IRQHandler
    .thumb_set ADC_IRQHandler,Default_Handler
    .weak KEYBRD_IRQHandler
    .thumb_set KEYBRD_IRQHandler,Default_Handler
    .weak BLE_RF_DIAG_IRQHandler
    .thumb_set BLE_RF_DIAG_IRQHandler,Default_Handler
    .weak RF_CAL_IRQHandler
    .thumb_set RF_CAL_IRQHandler,Default_Handler
    .weak GPIO0_IRQHandler
    .thumb_set GPIO0_IRQHandler,Default_Handler
    .weak GPIO1_IRQHandler
    .thumb_set GPIO1_IRQHandler,Default_Handler
    .weak GPIO2_IRQHandler
    .thumb_set GPIO2_IRQHandler,Default_Handler
    .weak GPIO3_IRQHandler
    .thumb_set GPIO3_IRQHandler,Default_Handler
    .weak GPIO4_IRQHandler
    .thumb_set GPIO4_IRQHandler,Default_Handler
    .weak SWTIM_IRQHandler
    .thumb_set SWTIM_IRQHandler,Default_Handler
    .weak WKUP_QUADEC_IRQHandler
    .thumb_set WKUP_QUADEC_IRQHandler,Default_Handler
    .weak TIM1_IRQHandler
    .thumb_set TIM1_IRQHandler,Default_Handler
    .weak RTC_IRQHandler
    .thumb_set RTC_IRQHandler,Default_Handler
    .weak DMA_IRQHandler
    .thumb_set DMA_IRQHandler,Default_Handler
    .weak XTAL32RDY_IRQHandler
    .thumb_set XTAL32RDY_IRQHandler,Default_Handler
    .end
