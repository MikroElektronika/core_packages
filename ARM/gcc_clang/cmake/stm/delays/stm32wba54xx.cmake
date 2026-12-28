if(${MCU_NAME} MATCHES "^STM32WBA54CE$|^STM32WBA54CG$|^STM32WBA54KE$|^STM32WBA54KG$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000/17)")
endif()
