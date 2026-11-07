#include <assert.h>
#include <stdio.h>

int mySqrt(int x) {
    //TODO
    return 0;
}

void testSqrt(void) {
    assert(mySqrt(4) == 2);
    assert(mySqrt(8) == 2);
    assert(mySqrt(0) == 0);
    assert(mySqrt(2147395600) == 46340);
    puts("Sqrt(x): OK");
}