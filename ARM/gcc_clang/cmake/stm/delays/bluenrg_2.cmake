if(${MCU_NAME} MATCHES "^BLUENRG-232$|^BLUENRG-234$|^BLUENRG-248$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
