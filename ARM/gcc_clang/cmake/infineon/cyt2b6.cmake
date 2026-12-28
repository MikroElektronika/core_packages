# Dual-core MCUs (NECTO core_info): CORE_DIR is core_m4ef (Cortex-M4, primary) or core_m0plus.
if(${MCU_NAME} MATCHES "^CYT2B63BAE$|^CYT2B63BAS$|^CYT2B63CAE$|^CYT2B63CAS$|^CYT2B64BAE$|^CYT2B64BAS$|^CYT2B64CAE$|^CYT2B64CAS$|^CYT2B65BAE$|^CYT2B65BAS$|^CYT2B65CAE$|^CYT2B65CAS$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.S PARENT_SCOPE)
    list(APPEND local_list_include system/src/${vendor}/tviibe512k/init_clock.c)
    list(APPEND local_dir_install system/src/infineon/tviibe512k/thirdparty/tviibe512k)
    set(${thirdpartyInstall} tviibe512k/thirdparty/tviibe512k PARENT_SCOPE)
endif()
