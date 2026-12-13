#!/bin/zsh
set -e

read "source?Enter the path to your .cpp file: "

if [[ ! -f "$source" || "$source" != *.cpp ]]; then
    echo "Invalid .cpp file."
    exit 1
fi

source=${source:A}
name=${source:t:r}
output="${source:h}/$name.dmg"

build_dir=$(mktemp -d)
trap 'rm -rf -- "$build_dir"' EXIT

c++ -std=c++14 "$source" -o "$build_dir/$name"

hdiutil create -volname "$name" \
    -srcfolder "$build_dir" \
    -format UDZO "$output"

echo "DMG created: $output"

# Made with AI yes.