if(${MCU_NAME} MATCHES "^CYPD8125-48LDXI$|^CYPD8225-97BZXIT$|^CYPM1311-48LQXI$|^CYPM1321-97BZXIT$|^CYPM1322-97BZXIT$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
