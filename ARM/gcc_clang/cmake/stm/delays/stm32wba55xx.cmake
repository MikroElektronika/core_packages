if(${MCU_NAME} MATCHES "^STM32WBA55CE$|^STM32WBA55CG$|^STM32WBA55HE$|^STM32WBA55HG$|^STM32WBA55UE$|^STM32WBA55UG$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000/17)")
endif()
