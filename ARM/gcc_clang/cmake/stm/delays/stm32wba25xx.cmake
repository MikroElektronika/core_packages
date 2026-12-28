if(${MCU_NAME} MATCHES "^STM32WBA25CE$|^STM32WBA25HE$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000/17)")
endif()
