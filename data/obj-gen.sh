#!/bin/bash


SRC_FOLDER="$(pwd)/src"
DEST_FOLDER="$(pwd)/rv64-elf"

COMPILE_CMD="riscv64-linux-gnu-gcc -march=rv64gc -mabi=lp64d -O2 -g"

if [ ! -d "$DEST_FOLDER" ]; then
    mkdir -p "$DEST_FOLDER"
fi

if [ ! -d "$SRC_FOLDER" ]; then
    echo "Source folder $SRC_FOLDER does not exist."
    exit 1
fi

if [ -z "$(ls -A "$SRC_FOLDER"/*.c 2>/dev/null)" ]; then
    echo "No .c files found in $SRC_FOLDER."
    exit 0
fi

for file in "$SRC_FOLDER"/*.c; do
    filename=$(basename "$file" .c)
    $COMPILE_CMD -o "$DEST_FOLDER/$filename.o" "$SRC_FOLDER/$filename.c"
    if [ $? -ne 0 ]; then
        echo "Compilation failed for $file"
        exit 1
    else
        echo "Compiled $file successfully"
    fi
done
