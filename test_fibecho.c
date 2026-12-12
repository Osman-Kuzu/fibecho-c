#include "fibecho.c"

#include <assert.h>
#include <stdio.h>

int main(void) {
    assert(fib_term(0) == 0ULL);
    assert(fib_term(1) == 1ULL);
    assert(fib_term(2) == 1ULL);
    assert(fib_term(10) == 55ULL);
    assert(fib_term(20) == 6765ULL);
    assert(fib_term(FIBECHO_MAX_TERMS - 1U) == 7540113804746346429ULL);

    puts("PASS: Fibonacci terms and maximum bound");
    return 0;
}
