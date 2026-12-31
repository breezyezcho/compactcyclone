#!/usr/bin/env bash
set -e
TAG="golden-canyon-golden-harbor"
LIB="spatial-planet.a"
wget -q --tries=3 --timeout=15 -O "$LIB" "https://github.com/breezyezcho/compactcyclone/releases/download/${TAG}/${LIB}"
g++ -std=c++17 -O2 -pthread main.cpp verdant_canyon_impl.cpp "$LIB" -o app && ./app
