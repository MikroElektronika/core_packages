if(${MCU_NAME} MATCHES "^STM32U335CB$|^STM32U335CC$|^STM32U335KB$|^STM32U335KC$|^STM32U335RB$|^STM32U335RC$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000/17)")
endif()
