if(${MCU_NAME} MATCHES "^MM32F5277E7PV$|^MM32F5277E8PV$|^MM32F5277E9PV$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
