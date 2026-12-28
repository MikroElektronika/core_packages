if(${MCU_NAME} MATCHES "^STM32WBA52CE$|^STM32WBA52CG$|^STM32WBA52KE$|^STM32WBA52KG$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000/17)")
endif()
