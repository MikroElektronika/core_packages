# Dual-core MCUs (NECTO core_info): CORE_DIR is core_0_m4dsp (core 0) or core_1_m4ef (core 1).
if(${MCU_NAME} MATCHES "^ATSAM4CMP16CA$|^ATSAM4CMP16CB$|^ATSAM4CMP8CA$|^ATSAM4CMP8CB$|^ATSAM4CMS16CA$|^ATSAM4CMS16CB$|^ATSAM4CMS4CB$|^ATSAM4CMS8CA$|^ATSAM4CMS8CB$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.c PARENT_SCOPE)
    list(APPEND local_list_include system/src/sam/atsam4c/init_clock.c)
    list(APPEND local_dir_install system/src/sam/atsam4cm/thirdparty/atsam4cm)
    set(${thirdpartyInstall} atsam4cm/thirdparty/atsam4cm PARENT_SCOPE)
endif()
