if(${MCU_NAME} MATCHES "^MCXC041VFG$|^MCXC041VFK$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
