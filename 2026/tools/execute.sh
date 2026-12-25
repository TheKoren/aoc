#!/bin/bash
set -euo pipefail

SCRIPT_DIR="$( cd "$( dirname "${BASH_SOURCE[0]}" )" && pwd )"
PROJECT_DIR="$(dirname "$SCRIPT_DIR")"
BUILD_DIR="${PROJECT_DIR}/build"

# 1. Clean build dir

rm -rf ../build/

# 2. Build project

cmake -G Ninja \
    -S "${PROJECT_DIR}" \
    -B "${BUILD_DIR}" \
    -DCMAKE_BUILD_TYPE="${1:-Debug}"

cmake --build "${BUILD_DIR}"

# 3. Execute

./build/src/aoc


