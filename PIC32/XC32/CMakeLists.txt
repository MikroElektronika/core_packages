cmake_minimum_required(VERSION 3.11)

project(lib_core VERSION 1 LANGUAGES C ASM)

set(CMAKE_MODULE_PATH "${CMAKE_MODULE_PATH}${CMAKE_CURRENT_SOURCE_DIR}/cmake")
set(CMAKE_STATIC_LIBRARY_PREFIX "")

include(mikroeUtils)
include(coreUtils)

add_preinit_lib()

core_files_set(fileListInclude fileDirInclude fileListInstall linkerScript)

set(MCU_NAME_LOWER "")
string(TOLOWER ${MCU_NAME} MCU_NAME_LOWER)

## TODO remove common/strings_posix.c when XC32 strings.h builtins are fixed
core_add_library(lib_core MikroC.Core
    ${fileListInclude}
    common/me_string.c
    common/me_string.h
    common/strings_posix.c
    include/core_header.h
    cstdio/source/cstdio.c
    cstdio/include/cstdio.h
    interrupts/interrupts.c
    ${TEST_LIB_PATH}/src/unit_test_api.c
    ${TEST_LIB_PATH}/include/unit_test_api.h
    ${PREINIT_ROUTINE_PATH}/src/preinit.c
    ${PREINIT_ROUTINE_PATH}/include/preinit.h
)

target_include_directories(lib_core
    PRIVATE
        common
        include
        cstdio/include
        ${fileDirInclude}
        interrupts/include
        ${CMAKE_BINARY_DIR}
        ${TEST_LIB_PATH}/include
        ${PREINIT_ROUTINE_PATH}/include
        interrupts/include/interrupts_mcu/${MCU_NAME_LOWER}
    INTERFACE
        $<INSTALL_INTERFACE:include/core>
)

add_fosc_macro(lib_core)

target_compile_definitions(lib_core
    PUBLIC
        __LANGUAGE_C__
)

# XC32 only has configuration data for these revision B parts: take the header, the start-up code and
# the register addresses of the same silicon without the B.
if (${MCU_NAME} MATCHES "^PIC32MX(270F256D|450F256H|470F512L)B$")
    set(XC_BASE_PROCESSOR "")
    string(REGEX REPLACE "^PIC(.+)B$" "\\1" XC_BASE_PROCESSOR ${MCU_NAME})
    get_filename_component(XC_BIN_PATH ${CMAKE_C_COMPILER} DIRECTORY)
    target_compile_definitions(lib_core PUBLIC __${XC_BASE_PROCESSOR}__)
    target_link_options(lib_core PUBLIC
        -D__${XC_BASE_PROCESSOR}__
        -L${XC_BIN_PATH}/../pic32mx/lib/proc/${XC_BASE_PROCESSOR}
    )
endif()

core_install(MikroC.Core)

install(
    FILES
        ${fileListInstall}
        common/me_string.h
        include/me_built_in.h
        cstdio/include/cstdio.h
        interrupts/include/interrupts.h
        ${CMAKE_BINARY_DIR}/core_header.h
        interrupts/include/interrupts_mcu/${MCU_NAME_LOWER}/interrupts_mcu.h
    DESTINATION
        ${CMAKE_INSTALL_PREFIX}/include/core
)

install(
    FILES
        ${linkerScript}
    DESTINATION
        ${CMAKE_INSTALL_PREFIX}/../FileLinker
)
