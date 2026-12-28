if(${MCU_NAME} MATCHES "^STM32WB09KE$|^STM32WB09TE$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
