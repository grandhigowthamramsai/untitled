cmake_minimum_required(VERSION 4.3)
project(untitled)
set(CMAKE_CXX_STANDARD 23)

add_executable(untitled main.cpp
        genric_cube.cpp
        genric_cube.h
        array_1d.cpp
        array_1d.h
        array_3d.cpp
        array_3d.h
        solvers/dfssolver.cpp
        solvers/dfssolver.h
        solvers/bfssolver.cpp
        solvers/bfssolver.h
        solvers/iddfs.cpp
        solvers/iddfs.h
        solvers/idasolver.h
        patternbadatabases/nibblearray.cpp
        patternbadatabases/nibblearray.h
        patternbadatabases/Math.cpp
        patternbadatabases/Math.h
        patternbadatabases/cornerdb.cpp
        patternbadatabases/cornerdb.h
        patternbadatabases/cornerpatterndatabase.cpp
        patternbadatabases/cornerpatterndatabase.h
        patternbadatabases/patterndatabase.h.cpp
        patternbadatabases/patterndatabase.h.h
        patternbadatabases/premutationindexer.h
        scanner/Scanner.cpp
        scanner/Scanner.h
        bits/stdc++.h
        bitboard.cpp
        bitboard.h
)
target_include_directories(untitled PRIVATE ${CMAKE_SOURCE_DIR})
set(OpenCV_DIR "C:/opencv/build/x64/vc16/lib")
find_package(OpenCV REQUIRED)
target_link_libraries(untitled PRIVATE ${OpenCV_LIBS})


