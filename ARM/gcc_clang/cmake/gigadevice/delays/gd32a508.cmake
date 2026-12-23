if(${MCU_NAME} MATCHES "^GD32A508VET7$|^GD32A508ZET7$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
