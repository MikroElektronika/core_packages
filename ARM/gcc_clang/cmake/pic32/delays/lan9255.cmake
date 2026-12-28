if(${MCU_NAME} MATCHES "^LAN9255ZMX018$|^LAN9255ZMX019$|^LAN9255ZMX020$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
