if(${MCU_NAME} MATCHES "^MCXC443VLH$|^MCXC443VMP$|^MCXC444VLH$|^MCXC444VMP$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
