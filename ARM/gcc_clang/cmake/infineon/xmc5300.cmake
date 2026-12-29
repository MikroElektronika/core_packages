# Dual-core MCUs (NECTO core_info): CORE_DIR is core_m4ef (Cortex-M4, primary) or core_m0plus.
if(${MCU_NAME} MATCHES "^XMC5300-F100K2112AA$|^XMC5300-F144K2112AA$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.S PARENT_SCOPE)
    list(APPEND local_list_include system/src/${vendor}/xmc5300/init_clock.c)
    list(APPEND local_dir_install system/src/infineon/xmc5300/thirdparty/xmc5300)
    set(${thirdpartyInstall} xmc5300/thirdparty/xmc5300 PARENT_SCOPE)
endif()
