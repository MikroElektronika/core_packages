if(${MCU_NAME} MATCHES "^STM32WBA50KE$|^STM32WBA50KG$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000/17)")
endif()
