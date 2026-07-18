#!/usr/bin/env bash
set -e
cd "$(dirname "$0")"

echo "== Configuring =="
cmake -S . -B build

echo "== Building =="
cmake --build build

echo "== Running tests =="
./build/test_linkedlist
