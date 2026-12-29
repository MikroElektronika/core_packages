if(${MCU_NAME} MATCHES "^STM32WBA64CG$|^STM32WBA64CI$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000/17)")
endif()
