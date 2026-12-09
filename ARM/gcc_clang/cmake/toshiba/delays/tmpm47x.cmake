if(${MCU_NAME} MATCHES "^TMPM470FDFG$|^TMPM470FYFG$|^TMPM470FZFG$|^TMPM475FDFG$|^TMPM475FYFG$|^TMPM475FZFG$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
