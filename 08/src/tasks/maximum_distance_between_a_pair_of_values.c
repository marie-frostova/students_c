#include <assert.h>
#include <stdio.h>

int maxDistance(int* nums1, int nums1Size, int* nums2, int nums2Size) {
    //TODO
    return 0;
}

void testMaximumDistance(void) {
    int nums1[] = { 55, 30, 5 };
    int nums2[] = { 100, 20, 10, 10, 5 };
    int first[] = { 2, 2, 2 };
    int second[] = { 10, 10, 1 };
    assert(maxDistance(nums1, 3, nums2, 5) == 2);
    assert(maxDistance(first, 3, second, 3) == 1);
    puts("Maximum Distance Between a Pair of Values: OK");
}