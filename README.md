# fibecho-c
fibecho-c prints a requested prefix of the Fibonacci sequence for quick terminal use.
## What it does
The program prints the first 1 to 93 Fibonacci numbers, starting with 0 and 1, with one number per line. The 93-term limit ends at index 92, whose value fits in unsigned long long; the next term does not. Invalid counts, including zero, negative values, non-numeric text, trailing characters, numeric overflow, and counts above 93, exit with code 2 and an error on stderr. A missing or extra argument also exits with code 2 and a usage line on stderr.
## Quick start
```
gcc -std=c11 -O2 -o fibecho-c.exe fibecho.c && .\fibecho-c.exe 10
```
```
0
1
1
2
3
5
8
13
21
34
```
The output is the first ten Fibonacci values, one per line.
## Tests
```
gcc -std=c11 -O2 -DFIBECHO_NO_MAIN -o test_fibecho.exe fibecho.c test_fibecho.c && .\test_fibecho.exe
```
C11 standard library only.
## Roadmap
Further work is tracked in [ROADMAP.md](ROADMAP.md), including a fast-doubling implementation for large indices.
