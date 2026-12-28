if(${MCU_NAME} MATCHES "^KW47Z42082AFTB$|^KW47Z42092AFTB$|^KW47Z420B2AFTB$|^KW47Z420B3AFTB$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
