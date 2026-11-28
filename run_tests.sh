#!/usr/bin/env bash
# Builds every solution and checks it against the sample tests in its folder:
# each inN.txt is fed to the program and the output is compared with outN.txt.
set -u
CXX=${CXX:-g++}
FLAGS="-std=c++17 -O2 -Wall"
build_dir=$(mktemp -d)
failed=0
total=0

for dir in */; do
    dir=${dir%/}
    [ -f "$dir/solution.cpp" ] || continue
    if ! $CXX $FLAGS "$dir/solution.cpp" -o "$build_dir/$dir" 2>"$build_dir/$dir.log"; then
        echo "BUILD FAILED  $dir"
        cat "$build_dir/$dir.log"
        failed=$((failed + 1))
        continue
    fi
    for input in "$dir"/in*.txt; do
        suffix=$(basename "$input" .txt)
        suffix=${suffix#in}
        expected="$dir/out$suffix.txt"
        [ -f "$expected" ] || continue
        total=$((total + 1))
        if timeout 10 "$build_dir/$dir" <"$input" | diff -q -b -B - "$expected" >/dev/null; then
            echo "ok    $dir/in$suffix"
        else
            echo "FAIL  $dir/in$suffix"
            failed=$((failed + 1))
        fi
    done
done

rm -rf "$build_dir"
echo "$((total - failed)) of $total tests passed"
[ "$failed" -eq 0 ]
