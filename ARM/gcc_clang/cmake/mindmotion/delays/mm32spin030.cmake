if(${MCU_NAME} MATCHES "^MM32SPIN030C$|^MM32SPIN030CN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
