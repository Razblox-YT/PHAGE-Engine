#!/bin/bash

set -e

rm -rf PEE build

cleanup() {
    echo "Compile FAILED!"
}
trap cleanup ERR

cmake -S . -B build
cmake --build build --config Release

# Copy assets into the build directory
cp -r assets build/

# Copy executable to the project directory
cp build/PEE ./PEE

rm -rf build

trap - ERR

echo "Compile SUCCESS!"

while true; do
    read -p "Do you want to launch PEE? [Y/n]: " yn
    case $yn in
        [Yy]* | "" )
            echo "Launching PEE..."
            ./PEE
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
