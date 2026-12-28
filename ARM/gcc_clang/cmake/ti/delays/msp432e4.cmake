if(${MCU_NAME} MATCHES "^MSP432E401Y$|^MSP432E411Y$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
