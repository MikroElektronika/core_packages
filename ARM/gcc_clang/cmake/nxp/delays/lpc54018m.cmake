if(${MCU_NAME} MATCHES "^LPC54018J2MET180$|^LPC54018J4MET180$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
