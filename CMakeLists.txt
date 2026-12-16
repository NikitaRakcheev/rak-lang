cmake_minimum_required(VERSION 4.0)
project(rak_lang)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(LLVM REQUIRED CONFIG)

message(STATUS "LLVM version: ${LLVM_PACKAGE_VERSION}")
message(STATUS "LLVM includes: ${LLVM_INCLUDE_DIRS}")

# region Rak Lang
find_package(FLEX REQUIRED)
find_package(BISON REQUIRED)

BISON_TARGET(
        Parser
        ${CMAKE_CURRENT_SOURCE_DIR}/parser.y
        ${CMAKE_CURRENT_SOURCE_DIR}/parser.cpp
        DEFINES_FILE ${CMAKE_CURRENT_SOURCE_DIR}/parser.hpp
)

FLEX_TARGET(
        Lexer
        ${CMAKE_CURRENT_SOURCE_DIR}/lexer.lex
        ${CMAKE_CURRENT_SOURCE_DIR}/lexer.cpp
)

ADD_FLEX_BISON_DEPENDENCY(Lexer Parser)
add_executable(
        rak
        sim.c
        rak.cpp
        rak.hpp
        ${BISON_Parser_OUTPUTS}
        ${FLEX_Lexer_OUTPUTS}
        parser.y
        lexer.lex
        symbol_table.hpp
        loop.hpp
        if.hpp
)
set_source_files_properties(sim.c PROPERTIES LANGUAGE CXX)

set_source_files_properties(
        parser.y
        lexer.lex
        rak.hpp
        PROPERTIES HEADER_FILE_ONLY TRUE
)

set_source_files_properties(
        ${BISON_Parser_OUTPUTS}
        ${FLEX_Lexer_OUTPUTS}
        PROPERTIES LANGUAGE CXX
)

target_include_directories(rak PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}
        ${CMAKE_CURRENT_BINARY_DIR}
)
target_include_directories(rak SYSTEM PRIVATE ${LLVM_INCLUDE_DIRS})
target_compile_options(rak PRIVATE ${LLVM_DEFINITION_LIST})
target_link_libraries(rak PRIVATE LLVM SDL2)
# endregion
