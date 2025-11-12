@echo off
echo Starting CMake build

if exist "Build" (
    echo Build already exist, deleting...    
    rmdir /s /q Build
)

mkdir Build

if not exist "Build" (
    echo Creating Build directory...
    mkdir Build
)

cmake -S . -B Build -G "MinGW Makefiles"

echo Build
cmake --build Build

echo Finish

pause