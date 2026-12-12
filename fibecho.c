#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

#define FIBECHO_MAX_TERMS 93U

static unsigned long long fib_term(unsigned n) {
    unsigned long long previous = 0ULL;
    unsigned long long current = 1ULL;

    if (n == 0U) {
        return previous;
    }

    for (unsigned i = 1U; i < n; ++i) {
        unsigned long long next = previous + current;
        previous = current;
        current = next;
    }

    return current;
}

#ifndef FIBECHO_NO_MAIN
static void print_terms(unsigned count) {
    for (unsigned i = 0U; i < count; ++i) {
        printf("%llu\n", fib_term(i));
    }
}

static int parse_count(const char *text, unsigned *count) {
    char *end = NULL;
    unsigned long long parsed;

    if (text[0] == '\0') {
        return 0;
    }

    for (const char *cursor = text; *cursor != '\0'; ++cursor) {
        if (*cursor < '0' || *cursor > '9') {
            return 0;
        }
    }

    errno = 0;
    parsed = strtoull(text, &end, 10);
    if (errno == ERANGE || end == text || *end != '\0' || parsed == 0ULL ||
        parsed > FIBECHO_MAX_TERMS || parsed > UINT_MAX) {
        return 0;
    }

    *count = (unsigned)parsed;
    return 1;
}

int main(int argc, char **argv) {
    unsigned count;

    if (argc != 2) {
        fprintf(stderr, "Usage: fibecho-c <count> (1-%u)\n", FIBECHO_MAX_TERMS);
        return 2;
    }

    if (!parse_count(argv[1], &count)) {
        fprintf(stderr, "Error: count must be an integer from 1 to %u\n", FIBECHO_MAX_TERMS);
        return 2;
    }

    print_terms(count);
    return 0;
}
#endif
