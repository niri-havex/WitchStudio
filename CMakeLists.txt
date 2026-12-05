cmake_minimum_required(VERSION 3.18)
project(WitchStudio)

include(ExternalProject)

ExternalProject_Add(WickedEngine
        PREFIX "${CMAKE_BINARY_DIR}/WickedEngine"
        SOURCE_DIR "${CMAKE_CURRENT_SOURCE_DIR}/WickedEngine"
        BINARY_DIR "${CMAKE_BINARY_DIR}/WickedEngine/build"
        STAMP_DIR "${CMAKE_BINARY_DIR}/WickedEngine/stamp"
        INSTALL_COMMAND ""
        CMAKE_CACHE_ARGS
            -DWICKED_DYNAMIC_LIBRARY:BOOL=ON
            -DWICKED_PIC:BOOL=ON
            -DWICKED_EDITOR:BOOL=OFF
            -DWICKED_IMGUI_EXAMPLE:BOOL=OFF
            -DWICKED_LINUX_TEMPLATE:BOOL=OFF
            -DWICKED_TESTS:BOOL=OFF
)

include_directories(WickedEngine)

add_executable(WitchStudio
        WitchStudio/WitchStudio.h
        WitchStudio/main.cpp
)
target_link_directories(WitchStudio PUBLIC WickedEngine)
add_dependencies(WitchStudio WickedEngine)
target_link_libraries(WitchStudio PUBLIC WickedEngine_common)