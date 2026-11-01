#include <assert.h>
#include <stdio.h>

int singleNumber(int* nums, int numsSize) {
    //
    int res = 0;
    for (int i = 0; i < numsSize; i++) {
        res ^= nums[i];
    }
    return res;
}

void testSingleNumber() {
    puts("Single Number: OK");
    int sp[] = {4, 1, 2, 1, 2};
    int ans = singleNumber(sp, sizeof(sp)/sizeof(sp[0]));
    assert(ans == 4);
}
