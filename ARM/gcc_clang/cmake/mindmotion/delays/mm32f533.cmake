if(${MCU_NAME} MATCHES "^MM32F5331D3NV$|^MM32F5333D4QV$|^MM32F5333D6PV$|^MM32F5333D7PV$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
