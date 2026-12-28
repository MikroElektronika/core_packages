if(${MCU_NAME} MATCHES "^MCXW716AMFPA$|^MCXW716AMFTA$|^MCXW716CMFPA$|^MCXW716CMFTA$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
