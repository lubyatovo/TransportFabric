#!/bin/bash

echo "Starting CMake build"

if [ -d "Build" ]; then
    echo "Removing existing Build directory..."
    rm -rf Build
fi

echo "Creating Build directory..."
mkdir Build

cmake -S . -B Build 

echo "Build"
cmake --build Build

echo "Finish"