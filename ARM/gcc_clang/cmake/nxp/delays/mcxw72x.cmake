if(${MCU_NAME} MATCHES "^MCXW727AMFTB$|^MCXW727CMFTB$|^MCXW727DMFTB$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
