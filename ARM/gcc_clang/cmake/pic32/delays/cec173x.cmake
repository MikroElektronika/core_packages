if(${MCU_NAME} MATCHES "^CEC1734_S0_2HW$|^CEC1734_S0_2ZW$|^CEC1736_S0_2HW$|^CEC1736_S0_2ZW$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
