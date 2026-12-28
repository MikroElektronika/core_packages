if(${MCU_NAME} MATCHES "^MM32SPIN080C$|^MM32SPIN080CN$|^MM32SPIN080G$|^MM32SPIN080GN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
