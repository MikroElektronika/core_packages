if(${MCU_NAME} MATCHES "^STM32WB06CC$|^STM32WB06KC$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
