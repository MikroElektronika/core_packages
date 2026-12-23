if(${MCU_NAME} MATCHES "^ZGM130S037HGN$|^ZGM130S037HGN1$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
