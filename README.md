# Environment

- Host：Raspberry Pi 5 Model B Rev 1.1
- OS：Debian GNU/Linux 13（trixie）aarch64
- Compiler：GCC 14.2.0（Debian 14.2.0-19）
- C Standard：C11

# Compilation

```bash
gcc -fdiagnostics-color=always -O0 -g -Wall -Wextra -std=c11 example.c -o build/example -lm -lgmp
```