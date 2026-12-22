#!/usr/bin/env bash
set -e
REPO="eliomabloomd/resonantporthub"
TAG="frosty-canyon-crimson-delta"
LIB="kappa-isolator.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget -q -O "$LIB" --tries=3 --timeout=15 "$URL"
g++ main.cpp "$LIB" -std=c++17 -O2 -pthread -o app && ./app
