if(${MCU_NAME} MATCHES "^CC2538NF11$|^CC2538NF23$|^CC2538NF53$|^CC2538SF23$|^CC2538SF53$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
