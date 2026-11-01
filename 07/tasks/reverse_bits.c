#include <assert.h>
#include <stdint.h>
#include <stdio.h>

unsigned int reverseBits(unsigned int n) {
    unsigned int y = 0, x = n;
    for (int i = 0; i < 31; i++) {
        printf("%u ", (x & 1u));
        y |= (x & 1u);
        x >>= 1u;
        printf("%u\n", (y & 1u));
        y <<= 1u;
    }
    return y;
}

void printnum(int num) {
    while (num) {
        printf("%d", num % 2);
        num /= 2;
    }
    printf("\n");
}

void testReverseBits() {
    unsigned int n = 2147483644;
    unsigned int ans = reverseBits(n);
    printf("%u\n", ans);
    assert(ans == 1073741822);
    puts("Reverse Bits: OK");
}
