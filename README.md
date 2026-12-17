# String replacement in C

[Use the complete example](string_replace.c) to replace every non-overlapping match in a string. The program takes three arguments in order — the original text, the pattern and the replacement.

## Build and run

Use GCC from the repository root in a Linux or macOS terminal, or in WSL on Windows.

~~~sh
gcc -std=c11 -Wall -Wextra -Werror string_replace.c -o replace
./replace "red bus, red car" red blue
~~~

Expected output

~~~text
blue bus, blue car
~~~

## Test cases

| Command | Expected result |
| --- | --- |
| `./replace aaaa aa X` | XX |
| `./replace cat z Y` | cat |
| `./replace banana na ""` | ba |
| `./replace a a aaa` | aaa |
| `./replace "" a b` | Empty line |
| `./replace abc "" x` | Usage message and exit code 1 |
| `./replace` | Usage message and exit code 1 |

## How it works

The program finds the next match with `strstr`, writes the unchanged prefix and prints the replacement. It resumes after the matched text, so it never searches the replacement itself. An empty pattern is rejected because the search would never advance.

The [original lab draft](dsalab02.c) is incomplete and kept for reference. Compile only `string_replace.c` for this exercise.
