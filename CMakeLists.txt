cmake_minimum_required(VERSION 3.25)

project(bpr-apclient
    LANGUAGES C CXX
)

set(BPRAP_RELEASE_VERSION "1.0.11")
set(BPRAP_GAME_NAME "Burnout Paradise Remastered")

list(APPEND CMAKE_MODULE_PATH "${CMAKE_CURRENT_SOURCE_DIR}/cmake")

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_POSITION_INDEPENDENT_CODE ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

include(MinHook)
include(ApClient)
include(DearImGui)
add_subdirectory(src/bpr)


file(CREATE_LINK
    "${CMAKE_BINARY_DIR}/compile_commands.json"
    "${CMAKE_SOURCE_DIR}/compile_commands.json"
    SYMBOLIC)

install(TARGETS bprap RUNTIME DESTINATION .)
