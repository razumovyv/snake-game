###############################################################################
# Main cmake config file
###############################################################################

set(CMAKE_EXPORT_COMPILE_COMMANDS True)

set(ROOT_SRC_DIR ${PROJECT_SOURCE_DIR}/src)
set(ROOT_INC_DIR ${PROJECT_SOURCE_DIR}/include)

# Set the prefix for install directory
set(CMAKE_INSTALL_PREFIX 
    ${PROJECT_SOURCE_DIR}/out/install)
# Executable files and library files be created in to once directory
set (CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/${PROJECT_NAME}/bin)
set (CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/${PROJECT_NAME}/bin)
set (CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/${PROJECT_NAME}/lib)



# Detect th operating system
if(${CMAKE_SYSTEM_NAME} STREQUAL "Windows")
    set(SNAKE_WINDOWS_SYSTEM 1)
elseif(${CMAKE_SYSTEM_NAME} STREQUAL "Linux")
    set(SNAKE_LINUX_SYSTEM 1)
else()
    message(FATAL_ERROR "The RuFileCommander do not support your operating system")
    return()
endif()

#if(NOT MSVC)
#    add_compile_options(
#        -Werror
#
#        -Wall
#        -Wextra
#        -Wpedantic
#
#        -Wcast-align
#        -Wcast-qual
#        -Wconversion
#        -Wctor-dtor-privacy
#        -Wenum-compare
#        -Wfloat-equal
#        -Wnon-virtual-dtor
#        -Wold-style-cast
#        -Woverloaded-virtual
#        -Wredundant-decls
#        -Wsign-conversion
#        -Wsign-promo
#   )
#endif()
