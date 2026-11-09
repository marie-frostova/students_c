#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include "bin_search.h"

int* searchRange(int* nums, int numsSize, int target, int* returnSize) {
    int* result = malloc(sizeof(int) * 2);
    *returnSize = 2;
    result[0] = binary_search_left(nums, numsSize, target);
    printf("%d", result[0]);
    result[1] = binary_search_right(nums, numsSize, target);
    printf("%d", result[1]);
    return result;
}

void testSearchRange(void) {
    int nums1[] = {5, 7, 7, 8, 8, 10};
    int nums2[] = {8};
    int size;
    int* res1 = searchRange(nums1, 6, 8, &size);
    int* res2 = searchRange(nums1, 6, 15, &size);
    int* res3 = searchRange(nums2, 1, 8, &size);
    int* res4 = searchRange(nums1, 6, 10, &size);
    assert(res1[0] == 3);
    assert(res1[1] == 4);
    assert(res2[0] == -1);
    assert(res2[1] == -1);
    assert(res3[0] == 0);
    assert(res3[1] == 0);
    assert(res4[0] == 5);
    assert(res4[1] == 5);

    puts("Find First and Last Position: OK");
}