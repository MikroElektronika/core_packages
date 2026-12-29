if(${MCU_NAME} MATCHES "^G32F002F5$|^G32F002S5$|^G32F002W5$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
