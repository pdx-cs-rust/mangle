#include <stdio.h>
#include <inttypes.h>

#pragma noinline
uint32_t plus_one(uint32_t x) {
    return x + 1;
}

int main() {
    printf("%d\n", plus_one(3));
    return 0;
}
