if(${MCU_NAME} MATCHES "^MM32SPIN0230B1NV$|^MM32SPIN0230B1TV$|^MM32SPIN0230B3NV$|^MM32SPIN0230B3TV$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
