#!/bin/zsh
set -e
SDK=$(xcrun --show-sdk-path)
clang++ -std=c++20 -Wall -fsyntax-only -nostdinc++ -isystem "$SDK/usr/include/c++/v1" -isysroot "$SDK" "$1"
echo "✓ compiles: $1"
