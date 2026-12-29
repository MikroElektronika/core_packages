if(${MCU_NAME} MATCHES "^STM32WBA63CG$|^STM32WBA63CI$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000/17)")
endif()
