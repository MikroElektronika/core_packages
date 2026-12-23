if(${MCU_NAME} MATCHES "^FGM230SA27HGN$|^FGM230SB27HGN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
