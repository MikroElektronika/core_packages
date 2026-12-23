if(${MCU_NAME} MATCHES "^GD32EPRTRDT6$|^GD32EPRTRET6$|^GD32EPRTVDT6$|^GD32EPRTVET6$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
