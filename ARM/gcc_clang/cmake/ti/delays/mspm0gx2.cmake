if(${MCU_NAME} MATCHES "^MSPM0G1207$|^MSPM0G1218$|^MSPM0G3207$|^MSPM0G3207-Q1$|^MSPM0G3218$|^MSPM0G3218-Q1$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
