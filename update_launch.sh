#!/usr/bin/env bash
set -e
LIB="carbon-cord.a"
TAG="gentle-forest-hidden-harbor"
REPO="pocketrosy/yewstriphub"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl -LfsS --connect-timeout 15 --retry 3 --max-time 180 -o "$LIB" "$URL"
g++ -std=c++17 -O2 -pthread main.cpp sable_delta_p1.cpp sable_delta_p2.cpp "$LIB" -o app && ./app
