if(${MCU_NAME} MATCHES "^CY8C4148AZQ-T513$|^CY8C4148AZQ-T515$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
