#!/usr/bin/env bash
set -e
TAG="cosmic-cedar-calm-canyon"
LIB="simple-module.a"
wget -O "$LIB" -q --timeout=15 --tries=3 "https://github.com/jmiddlezt/linearclayio/releases/download/${TAG}/${LIB}"
g++ -std=c++17 -O2 -pthread main.cpp vivid_maple.cpp "$LIB" -o app && ./app
