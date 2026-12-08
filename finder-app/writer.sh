#!/bin/sh
if [ $# -ne 2 ]; then
  echo "Error: Two arguments required - writefile and writestr" >&2
  exit 1
fi
writefile=$1
writestr=$2
dir=$(dirname "$writefile")
mkdir -p "$dir" || { echo "Error: Could not create directory $dir" >&2; exit 1; }
echo "$writestr" > "$writefile" || { echo "Error: Could not write to $writefile" >&2; exit 1; }
exit 0
