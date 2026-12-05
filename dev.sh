#!/usr/bin/env sh

CMAKE_BUILD_DIR="cmake-build-debug"

run_cmake_gui() {
  cmake-gui -S . -B $CMAKE_BUILD_DIR --preset debug
}

run_cmake_build() {
  cmake -S . -B $CMAKE_BUILD_DIR --preset debug
}

if [ $# -gt 0 ]; then
  case $1 in
    "cmake-gui") run_cmake_gui;;
    "cmake-build") run_cmake_build;;
  esac
fi