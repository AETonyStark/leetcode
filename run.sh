#!/bin/zsh
# Compile and run one solution's tests: ./run.sh arrays-hashing/0217-contains-duplicate.cpp
# Uses the SDK's C++ headers directly, because the Command Line Tools on this Mac
# have an incomplete header folder that hides <cassert>, <vector> and the rest.
set -e
SDK=$(xcrun --show-sdk-path)
OUT=$(mktemp -t lc)
clang++ -std=c++20 -Wall -O2 -nostdinc++ -isystem "$SDK/usr/include/c++/v1" -isysroot "$SDK" -o "$OUT" "$1"
"$OUT" && echo "✓ asserts pass: $1"
rm -f "$OUT"
