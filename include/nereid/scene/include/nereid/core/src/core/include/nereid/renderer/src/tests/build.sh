#!/usr/bin/env bash

set -e

echo "============================"
echo "       NEREID ENGINE"
echo "============================"

cmake -S . -B build -DCMAKE_BUILD_TYPE=Release

cmake --build build -j2

ctest --test-dir build --output-on-failure

echo "============================"
echo " BUILD COMPLETED SUCCESSFULLY"
echo "============================"
