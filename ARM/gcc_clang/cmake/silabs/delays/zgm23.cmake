if(${MCU_NAME} MATCHES "^ZGM230SA27HGN$|^ZGM230SA27HNN$|^ZGM230SB27HGN$|^ZGM230SB27HNN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
