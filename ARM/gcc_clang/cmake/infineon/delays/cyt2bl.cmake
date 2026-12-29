if(${MCU_NAME} MATCHES "^CYT2BL3BAE$|^CYT2BL3BAS$|^CYT2BL3CAE$|^CYT2BL3CAS$|^CYT2BL4BAE$|^CYT2BL4BAS$|^CYT2BL4CAE$|^CYT2BL4CAS$|^CYT2BL5BAE$|^CYT2BL5BAS$|^CYT2BL5CAE$|^CYT2BL5CAS$|^CYT2BL7BAE$|^CYT2BL7BAS$|^CYT2BL7CAE$|^CYT2BL7CAS$|^CYT2BL8BAE$|^CYT2BL8BAS$|^CYT2BL8CAE$|^CYT2BL8CAS$")
    if("${CORE_DIR}" MATCHES "^core_m0plus")
        # FOSC_KHZ_VALUE (the definition "clock") is the Cortex-M4 clock CLK_FAST. The Cortex-M0+ runs
        # at CLK_SLOW = CLK_HF0 / PERI_INT_DIV / SLOW_INT_DIV, CLK_FAST = CLK_HF0 / FAST_INT_DIV.
        list(APPEND local_list_macros
            "CM0P_CLOCK_KHZ (FOSC_KHZ_VALUE * (((VALUE_CM4_CLOCK_CTL >> 8) & 0xFFUL) + 1UL) / (((VALUE_CM0_CLOCK_CTL >> 24) & 0xFFUL) + 1UL) / (((VALUE_CM0_CLOCK_CTL >> 8) & 0xFFUL) + 1UL))"
            "getClockValue(_clock) (((FOSC_KHZ_VALUE == (_clock)) ? CM0P_CLOCK_KHZ : (_clock))/1000UL/4)")
    else()
        list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
    endif()
endif()
