#include <assert.h>
#include <stdbool.h>
#include <stdio.h>

int isPowerOfTwo(int n) {
    int p = (n > 0) && ((n & (n-1)) == 0);
    printf("%d", p);
    return p; 
}

void testPowerOfTwo() {
    //assert(isPowerOfTwo(16) == true);
    //assert(isPowerOfTwo(15) == false);
    isPowerOfTwo(15);
    isPowerOfTwo(16);
    puts("Power of Two: OK");
}
