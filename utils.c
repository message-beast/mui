#include <stdlib.h>
void __attribute__((noreturn)) panic(int i) {
    if (i > 0) exit(i);
    abort();
    __builtin_unreachable();
}