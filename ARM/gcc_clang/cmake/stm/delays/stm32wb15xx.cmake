if(${MCU_NAME} MATCHES "^STM32WB15CC$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
