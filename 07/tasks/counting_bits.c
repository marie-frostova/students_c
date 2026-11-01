#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

int* countBits(int n, int* returnSize) {
    int* array = (int*)malloc(sizeof(int)*(n+1));
    array[0] = 0;
    for(int i=1; i<n+1; i++){
        array[i] = array[i<<1] + (i&1);
    }
    *returnSize = n+1;
    return array;
}

void testCountingBits() {
    int n = 5;
    int returnSize;
    int* res = countBits(n, &returnSize);
    int expected[] =  {0, 1, 1, 2, 1, 2};
    for(int i = 0; i<returnSize; i++){
        assert(res[i]==expected[i]);
    }

    puts("Counting Bits: OK");
}