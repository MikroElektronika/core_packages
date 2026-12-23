if(${MCU_NAME} MATCHES "^GD32A490IIH7$|^GD32A490IKH7$|^GD32A490ZIT7$|^GD32A490ZKT7$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
