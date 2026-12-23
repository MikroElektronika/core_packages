if(${MCU_NAME} MATCHES "^GD32F5HCPIQ6$|^GD32F5HCPIQ7$|^GD32F5HCRIL6$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
