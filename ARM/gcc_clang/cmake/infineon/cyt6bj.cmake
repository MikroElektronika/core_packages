# Multi-core MCUs (NECTO core_info): CORE_DIR is core_m7_0 (primary), core_m7_1 (.. core_m7_3) or core_m0plus.
if(${MCU_NAME} MATCHES "^CYT6BJ8DDE$|^CYT6BJ8DDS$|^CYT6BJBDHE$|^CYT6BJBDHS$|^CYT6BJCDHE$|^CYT6BJCDHS$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.S PARENT_SCOPE)
    list(APPEND local_list_include system/src/${vendor}/tviibh16m/init_clock.c)
    list(APPEND local_dir_install system/src/infineon/tviibh16m/thirdparty/tviibh16m)
    set(${thirdpartyInstall} tviibh16m/thirdparty/tviibh16m PARENT_SCOPE)
endif()
