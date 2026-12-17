#include <stdio.h>
#include <string.h>

// Print each match once, moving past it before searching again.
static void replace_all(const char *text, const char *pattern, const char *replacement)
{
    const size_t length = strlen(pattern);
    const char *match;
    while ((match = strstr(text, pattern)) != NULL) {
        fwrite(text, 1, (size_t)(match - text), stdout);
        fputs(replacement, stdout);
        text = match + length;
    }
    puts(text);
}

int main(int argc, char *argv[])
{
    if (argc != 4 || argv[2][0] == 0) {
        fputs("Usage: replace TEXT NONEMPTY_PATTERN REPLACEMENT\n", stderr);
        return 1;
    }
    replace_all(argv[1], argv[2], argv[3]);
    return 0;
}
