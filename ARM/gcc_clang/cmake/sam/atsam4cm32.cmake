# Dual-core MCUs (NECTO core_info): CORE_DIR is core_0_m4dsp (core 0) or core_1_m4ef (core 1).
if(${MCU_NAME} MATCHES "^ATSAM4CMP32CA$|^ATSAM4CMS32CA$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.c PARENT_SCOPE)
    list(APPEND local_list_include system/src/sam/atsam4c/init_clock.c)
    list(APPEND local_dir_install system/src/sam/atsam4cm32/thirdparty/atsam4cm32)
    set(${thirdpartyInstall} atsam4cm32/thirdparty/atsam4cm32 PARENT_SCOPE)
endif()
