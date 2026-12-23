if(${MCU_NAME} MATCHES "^STM32U345CC$|^STM32U345KC$|^STM32U345RC$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000/17)")
endif()
