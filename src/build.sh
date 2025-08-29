#!/usr/bin/bash

includes="$(pkg-config --cflags sdl3) -I/home/tonii/projects/core/src/core"
libs=$(pkg-config --libs sdl3)
warning_flags="-Wall -Wno-unused-variable -Wno-write-strings -Wno-unused-function -Wno-changes-meaning -Wno-unused-but-set-variable"

g++ $warning_flags $includes $libs ./main.cpp -o ../build/pong
