if(${MCU_NAME} MATCHES "^STM32WBA23CE$|^STM32WBA23KE$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000/17)")
endif()
