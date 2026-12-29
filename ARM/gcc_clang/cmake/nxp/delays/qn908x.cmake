if(${MCU_NAME} MATCHES "^QN9080CHN$|^QN9080DHN$|^QN9083CUK$|^QN9083DUK$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
