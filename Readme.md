Ai have been used in this file


Reverse Program - Usage Instructions

Description:
This program reads lines from input and prints them in reverse order.
Input can come from standard input or a file, and output can be written
to standard output or a file.

Compilation:
gcc reverse.c -o reverse

Usage:

1. No arguments:
./reverse
- Reads input from standard input (keyboard)
- Outputs reversed lines to the screen
- End input with Ctrl+D

2. One argument:
./reverse input.txt
- Reads from input.txt
- Outputs reversed lines to the screen

3. Two arguments:
./reverse input.txt output.txt
- Reads from input.txt
- Writes reversed lines to output.txt

Error handling:
- If too many arguments are given:
  usage: reverse <input> <output>

- If a file cannot be opened:
  error: cannot open file 'filename'

- If input and output files are the same:
  Input and output file must differ

- If memory allocation fails:
  malloc failed
