#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

int** subsets(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    printf("test\n");
    int size = 1 << numsSize;
    printf("%u\n", size);
    int** result = (int**)malloc(sizeof(int*) * size);
    returnColumnSizes = (int*)malloc(sizeof(int) * size);
    for (int i = 0; i < size; i++)
    {
        int* subset = (int*)malloc(sizeof(int) * numsSize);
        int w = 0;
        for (int j = 0; j < numsSize; j++)
        {
            if ((i >> j) & 1)
            {
                subset[w] = nums[j];
                w++;
            }
        }
        result[i] = subset;
        returnColumnSizes[i] = w;
    }
    printf("test\n");
    *returnSize = size;
    printf("test2\n");
    return result;
}

void testSubsets() {
    int nums[] = {1, 2, 3};
    int numsSize = 3;
    int returnSize;
    int* returnColumnSizes;
    printf("test\n");
    int** ans = subsets(nums, numsSize, &returnSize, &returnColumnSizes);
    printf("test3\n");
    for (int i = 0; i < returnSize; i++)
    {
        for (int j = 0; j < returnColumnSizes[i]; j++)
        {
            printf("%d ", ans[i][j]);
        }
        printf("\n");
    }
    puts("Subsets: OK");
}