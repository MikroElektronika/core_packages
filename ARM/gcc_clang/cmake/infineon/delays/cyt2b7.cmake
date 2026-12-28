if(${MCU_NAME} MATCHES "^CYT2B73BAE$|^CYT2B73BAS$|^CYT2B73CAE$|^CYT2B73CAS$|^CYT2B74BAE$|^CYT2B74BAS$|^CYT2B74CAE$|^CYT2B74CAS$|^CYT2B75BAE$|^CYT2B75BAS$|^CYT2B75CAE$|^CYT2B75CAS$|^CYT2B77BAE$|^CYT2B77BAS$|^CYT2B77CAE$|^CYT2B77CAS$|^CYT2B78BAE$|^CYT2B78BAS$|^CYT2B78CAE$|^CYT2B78CAS$")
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
