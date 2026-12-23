if(${MCU_NAME} MATCHES "^STM32U366CE$|^STM32U366KE$|^STM32U366RE$|^STM32U366VE$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000/17)")
endif()
