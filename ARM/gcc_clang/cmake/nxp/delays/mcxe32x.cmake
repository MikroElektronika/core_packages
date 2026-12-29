if(${MCU_NAME} MATCHES "^MCXE327MPA$|^MCXE327MPB$|^MCXE32BMLL$|^MCXE32BMPB$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/2)")
endif()
