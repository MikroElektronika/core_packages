# Dual-core MCUs (NECTO core_info): CORE_DIR is core_m4ef (Cortex-M4, primary) or core_m0plus.
if(${MCU_NAME} MATCHES "^XMC5100-F100K576AA$|^XMC5100-F64K576AA$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.S PARENT_SCOPE)
    list(APPEND local_list_include system/src/${vendor}/xmc5100/init_clock.c)
    list(APPEND local_dir_install system/src/infineon/xmc5100/thirdparty/xmc5100)
    set(${thirdpartyInstall} xmc5100/thirdparty/xmc5100 PARENT_SCOPE)
endif()
