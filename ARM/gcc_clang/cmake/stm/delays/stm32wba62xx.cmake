if(${MCU_NAME} MATCHES "^STM32WBA62CG$|^STM32WBA62CI$|^STM32WBA62MG$|^STM32WBA62MI$|^STM32WBA62PG$|^STM32WBA62PI$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000/17)")
endif()
