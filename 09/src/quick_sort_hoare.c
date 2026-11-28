#include <stdio.h>
#include <string.h>
#include <assert.h>
#include <stdlib.h>
#include <time.h>

// [left; right)
static int random_int(int left, int right)
{
    return rand() % (right - left) + left;
}

static void swap(int* i, int* j){
    int mem = *i;
    *i = *j;
    *j = mem;
}

int partition_hoare(int* array, int left, int right){
    int rand_int = random_int(left, right);
    int ind_pivot = (left+right)/2;
    swap(array + rand_int, array + ind_pivot);
    int pivot = array[ind_pivot];
    int i = left;
    int j = right-1;
    while(i<=j){
        while(array[i]<pivot){
            i++;
        }
        while(array[j]>pivot){
            j--;
        }
        if(i<=j){
            swap(&array[i], &array[j]);
            i++;
            j--;
        }
    }
    return j;
}

void quick_sort_hoare(int* array, int left, int right){
    if(right-left<=1){
        return;
    }
    int g = partition_hoare(array, left, right);
    quick_sort_hoare(array, left, g + 1);
    quick_sort_hoare(array, g + 1, right);
}

int* sort(const int* arr, int amount){
    int* actual = (int*)malloc(sizeof(int)*amount);
    memcpy(actual, arr, sizeof(int)*amount);
    quick_sort_hoare(actual, 0, amount);
    return actual;
}

void test_quick_sort(){
    int arr[] = {2, 8, 7, 1, 3, 5, 6, 4};
    int size = sizeof(arr)/sizeof(arr[0]);
    int expected[] = {1, 2, 3, 4, 5, 6, 7, 8};
    int* result = sort(arr, size);
    for(int i = 0; i<size; i++){
        printf("%d %d \n", i, result[i]);
        assert(result[i]==expected[i]);
    }
}

int main(void) {
    srand(time(NULL));
    test_quick_sort();
    puts("All tests passed.");
    return 0;
}