if(${MCU_NAME} MATCHES "^STM32WB07CC$|^STM32WB07KC$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
