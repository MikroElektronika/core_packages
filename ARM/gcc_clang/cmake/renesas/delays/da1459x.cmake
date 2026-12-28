if(${MCU_NAME} MATCHES "^DA14592_010006F2$|^DA14592_01000O92$|^DA14594_000006F2$|^DA14594_00000O92$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/9)")
endif()
