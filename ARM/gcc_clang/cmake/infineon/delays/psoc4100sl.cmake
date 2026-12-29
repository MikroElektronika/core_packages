if(${MCU_NAME} MATCHES "^CY8C4145LQI-S401T$|^CY8C4145LQQ-S401T$|^CY8C4145ZZI-S401T$|^CY8C4145ZZQ-S401T$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
