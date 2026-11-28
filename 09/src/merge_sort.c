#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include <string.h>

void merge(int* arr, int left, int mid, int right){
    int size1 = mid - left;
    int size2 = right - mid;
    int* arr1 = malloc(size1 * sizeof(int));
    int* arr2 = malloc(size2 * sizeof(int));
    for (int i = 0; i < size1; i++){
        arr1[i] = arr[i + left];
    }
    for (int i = 0; i < size2; i++){
        arr2[i] = arr[i + mid];
    }

    int i = 0, j = 0, w = left;
    while (i < size1 && j < size2){
        if (arr1[i] < arr2[j]){
            arr[w++] = arr1[i++];
        }
        else {
            arr[w++] = arr2[j++];
        }
    }
    while (i < size1) {
        arr[w++] = arr1[i++];
    }
    while (j < size2) {
        arr[w++] = arr2[j++];
    }
    free(arr1);
    free(arr2);
}

void merge_sort(int* arr, int left, int right){
    if (right - left > 1){
        int mid = left + (right - left) / 2;
        merge_sort(arr, left, mid);
        merge_sort(arr, mid, right);
        merge(arr, left, mid, right);
    }
}

int* sort(const int* src, int src_size){
    int* arr = malloc(src_size * sizeof(int));
    memcpy(arr, src, src_size * sizeof(int));
    merge_sort(arr, 0, src_size);
    return arr;
}

void test_merge_sort() {
    int array[] = {5, 2, 4, 7, 1, 3, 2, 6};
    int expected[] = {1, 2, 2, 3, 4, 5, 6, 7};
    int size = sizeof(array) / sizeof(array[0]);
    int* res = sort(array, size);
    for (int i = 0; i < size; i++){
        printf("%d ", res[i]);
        assert(expected[i] == res[i]);
    }
    printf("\n");
}