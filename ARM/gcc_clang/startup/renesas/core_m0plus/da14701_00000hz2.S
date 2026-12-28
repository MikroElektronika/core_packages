/* DA14701_00000HZ2 Cortex-M0+, sensor node controller (Renesas SmartBond DA1470x) startup. */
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
    .long SYS2SNC_IRQHandler                       /* 0 */
    .long CMAC2SNC_IRQHandler                      /* 1 */
    .long PDC_SNC_IRQHandler                       /* 2 */
    .long KEY_WKUP_GPIO_IRQHandler                 /* 3 */
    .long GPIO_P0_IRQHandler                       /* 4 */
    .long GPIO_P1_IRQHandler                       /* 5 */
    .long GPIO_P2_IRQHandler                       /* 6 */
    .long TIMER_IRQHandler                         /* 7 */
    .long TIMER3_IRQHandler                        /* 8 */
    .long TIMER4_IRQHandler                        /* 9 */
    .long TIMER5_IRQHandler                        /* 10 */
    .long TIMER6_IRQHandler                        /* 11 */
    .long RTC_IRQHandler                           /* 12 */
    .long RTC_EVENT_IRQHandler                     /* 13 */
    .long CAPTIMER_IRQHandler                      /* 14 */
    .long ADC_IRQHandler                           /* 15 */
    .long UART_IRQHandler                          /* 16 */
    .long UART2_IRQHandler                         /* 17 */
    .long UART3_IRQHandler                         /* 18 */
    .long SPI_IRQHandler                           /* 19 */
    .long SPI2_IRQHandler                          /* 20 */
    .long SPI3_IRQHandler                          /* 21 */
    .long I2C_IRQHandler                           /* 22 */
    .long I2C2_IRQHandler                          /* 23 */
    .long I2C3_IRQHandler                          /* 24 */
    .long I3C_IRQHandler                           /* 25 */
    .long PCM_IRQHandler                           /* 26 */
    .long SRC_IN_IRQHandler                        /* 27 */
    .long SRC_OUT_IRQHandler                       /* 28 */
    .long SRC2_IN_IRQHandler                       /* 29 */
    .long SRC2_OUT_IRQHandler                      /* 30 */
    .long VAD_IRQHandler                           /* 31 */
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
    .weak SYS2SNC_IRQHandler
    .thumb_set SYS2SNC_IRQHandler,Default_Handler
    .weak CMAC2SNC_IRQHandler
    .thumb_set CMAC2SNC_IRQHandler,Default_Handler
    .weak PDC_SNC_IRQHandler
    .thumb_set PDC_SNC_IRQHandler,Default_Handler
    .weak KEY_WKUP_GPIO_IRQHandler
    .thumb_set KEY_WKUP_GPIO_IRQHandler,Default_Handler
    .weak GPIO_P0_IRQHandler
    .thumb_set GPIO_P0_IRQHandler,Default_Handler
    .weak GPIO_P1_IRQHandler
    .thumb_set GPIO_P1_IRQHandler,Default_Handler
    .weak GPIO_P2_IRQHandler
    .thumb_set GPIO_P2_IRQHandler,Default_Handler
    .weak TIMER_IRQHandler
    .thumb_set TIMER_IRQHandler,Default_Handler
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
    .end
