# shellcheck shell=bash

COMPRO_SHELL_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
export COMPRO_LIBRARY_DIR="$(cd "$COMPRO_SHELL_DIR/.." && pwd)"

copy_temp_cpp() {
  if command -v clip.exe >/dev/null 2>&1; then
    iconv -f UTF-8 -t UTF-16LE < temp.cpp | clip.exe
  elif command -v wl-copy >/dev/null 2>&1; then
    wl-copy < temp.cpp
  elif command -v xclip >/dev/null 2>&1; then
    xclip -selection clipboard < temp.cpp
  elif command -v xsel >/dev/null 2>&1; then
    xsel --clipboard --input < temp.cpp
  elif command -v pbcopy >/dev/null 2>&1; then
    pbcopy < temp.cpp
  elif [ -t 1 ] && command -v base64 >/dev/null 2>&1; then
    printf '\033]52;c;%s\007' "$(base64 < temp.cpp | tr -d '\r\n')"
  else
    echo "Warning: clipboard command not found; skipping copy." >&2
  fi
  return 0
}

expand_main() {
  python3 "$COMPRO_LIBRARY_DIR/scripts/expander.py" main.cpp > temp.cpp
}

compile_debug() {
  expand_main || return
  copy_temp_cpp
  g++ -I "$COMPRO_LIBRARY_DIR" -DLOCAL -std=c++2a -O2 -Wall \
    -Wfatal-errors -D_GLIBCXX_DEBUG -mavx2 -mpopcnt -DUSE_PCH temp.cpp
}

compile_sanitize() {
  expand_main || return
  copy_temp_cpp
  g++ -I "$COMPRO_LIBRARY_DIR" -DLOCAL -mavx2 -mpopcnt \
    -std=c++2a -O2 -fsanitize=address -fno-omit-frame-pointer -g \
    -fsanitize=undefined -DUSE_PCH temp.cpp
}

compile_fast() {
  expand_main || return
  g++ -I "$COMPRO_LIBRARY_DIR"  -std=c++2a -O2 -mavx2 -mpopcnt -DUSE_PCH temp.cpp
}

compile_fast_no_pch() {
  expand_main || return
  g++ -I "$COMPRO_LIBRARY_DIR" -std=c++2a -O2 -mavx2 -mpopcnt temp.cpp
}

test_samples() {
  copy_temp_cpp
  bash "$COMPRO_SHELL_DIR/sampletest.sh"
  rm -f a.out
}

shrink_temp() {
  python3 "$COMPRO_LIBRARY_DIR/scripts/shrink.py" --report temp.cpp > submit.cpp
}

precompile() {
  (
    cd "$COMPRO_LIBRARY_DIR" || return
    local pch_src="my_template_compiled.hpp"
    local out_dir="my_template_compiled.hpp.gch"
    # Extract the marked body; do not depend on physical line numbers.
    awk '
      /^[[:space:]]*#[[:space:]]*else[[:space:]]*\/\/[[:space:]]*MASPY_TEMPLATE_BODY[[:space:]]*$/ {
        if (started || ended) exit 1
        started = 1
        next
      }
      /^[[:space:]]*#[[:space:]]*endif[[:space:]]*\/\/[[:space:]]*MASPY_TEMPLATE_BODY[[:space:]]*$/ {
        if (!started || ended) exit 1
        ended = 1
        next
      }
      started && !ended { print }
      END {
        if (!started || !ended) {
          print "my_template.hpp: PCH body markers not found" > "/dev/stderr"
          exit 1
        }
      }
    ' my_template.hpp > "$pch_src" || return

    rm -rf "$out_dir"
    mkdir -p "$out_dir"

    g++ -o "$out_dir/debug.gch" -I . -DLOCAL -std=c++2a -O2 \
      -Wall -Wfatal-errors -D_GLIBCXX_DEBUG -mavx2 -mpopcnt -x c++-header \
      "$pch_src" || return
    g++ -o "$out_dir/sanitize.gch" -I . -DLOCAL -std=c++2a -O2 \
      -fsanitize=address -fno-omit-frame-pointer -g -fsanitize=undefined \
      -mavx2 -mpopcnt -x c++-header "$pch_src" || return
    g++ -o "$out_dir/fast.gch" -I .  -std=c++2a -O2 -mavx2 -mpopcnt \
      -x c++-header "$pch_src" || return
    echo "PCH built: AVX2"
  )
}

source "$COMPRO_SHELL_DIR/randomtest.sh"

alias python="python3"
ulimit -s unlimited
alias aa="./a.out"
alias cc="compile_debug"
alias cc2="compile_sanitize"
alias ccf="compile_fast"
alias ccf_no_pch="compile_fast_no_pch"
alias tt="test_samples"
alias rt="randomtest"
echo "compro: AVX2 mode"
