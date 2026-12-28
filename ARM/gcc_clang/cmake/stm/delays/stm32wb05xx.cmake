if(${MCU_NAME} MATCHES "^STM32WB05KZ$|^STM32WB05TZ$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
