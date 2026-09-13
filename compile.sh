#!/bin/bash

set -e

rm -rf ALTERED build

cleanup() {
    echo "Compile FAILED!"
}
trap cleanup ERR

cmake -S . -B build
cmake --build build --config Release

# Copy assets into the build directory
cp -r assets build/

# Copy executable to the project directory
cp build/ALTERED ./ALTERED

rm -rf build

trap - ERR

echo "Compile SUCCESS!"

while true; do
    read -p "Do you want to launch ALTERED? [Y/n]: " yn
    case $yn in
        [Yy]* | "" )
            echo "Launching ALTERED..."
            ./ALTERED
            break
            ;;
        [Nn]* )
            break
            ;;
        * )
            echo "Please answer y or n."
            ;;
    esac
done
