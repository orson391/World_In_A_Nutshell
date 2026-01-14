#!/bin/bash
# Exit on error
set -e

BUILD_DIR="build"
EXE_NAME="World_In_A_Nutshell"

while true; do
    echo "=============================="
    echo "  PROJECT MANAGEMENT MENU"
    echo "=============================="
    echo "1) Incremental Rebuild (Quick)"
    echo "2) Full Configure & Build (Clean Slate)"
    echo "3) Run Executable"
    echo "4) Exit"
    read -p "Select an option [1-4]: " opt

    case $opt in
        1)
            echo "Rebuilding incrementally..."
            # No need to run cmake if folder exists
            cmake --build $BUILD_DIR -j$(nproc)s
            ;;
        2)
            echo "Configuring and building from scratch..."
            mkdir -p $BUILD_DIR
            cd $BUILD_DIR && cmake .. && make -j$(nproc) && cd ..
            ;;
        3)
            if [ -f "$BUILD_DIR/$EXE_NAME" ]; then
                echo "Running $EXE_NAME..."
                ./$BUILD_DIR/$EXE_NAME
            else
                echo "Error: Executable not found. Build it first!"
            fi
            ;;
        4)
            echo "Goodbye!"
            break
            ;;
        *)
            echo "Invalid option. Please try again."
            ;;
    esac
    echo ""
done
