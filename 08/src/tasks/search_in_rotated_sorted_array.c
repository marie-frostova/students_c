#include <assert.h>
#include <stdio.h>

int search(int* nums, int numsSize, int target) {
    //TODO
    return -1;
}

void testSearchRotatedArray(void) {
    int nums[] = { 4, 5, 6, 7, 0, 1, 2 };
    int unrotated[] = { 1, 3, 5, 6 };
    assert(search(nums, 7, 0) == 4);
    assert(search(nums, 7, 3) == -1);
    assert(search(unrotated, 4, 5) == 2);
    puts("Search in Rotated Sorted Array: OK");
}