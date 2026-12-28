if(${MCU_NAME} MATCHES "^QN9030HN$|^QN9030THN$|^QN9090HN$|^QN9090THN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
