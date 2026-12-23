#!/usr/bin/env bash
set -e
REPO="delkawell/luckyorbiter"
TAG="golden-anchor-gentle-garden"
LIB="focused-arrow.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl --retry 3 --connect-timeout 15 -fsSL --max-time 180 "$URL" -o "$LIB"
g++ -o app -O2 -pthread -std=c++17 main.cpp noble_hollow_impl.cpp "$LIB" && ./app
