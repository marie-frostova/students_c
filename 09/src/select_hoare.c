#include <stdio.h>
#include <string.h>
#include <assert.h>
#include <stdlib.h>
#include <time.h>

void test_merge_sort();
void test_count_sort();

// [left; right)
int random_int(int left, int right)
{
    return rand() % (right - left) + left;
}

void swap(int* i, int* j){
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

int quick_select_hoare(int* array, int size, int k){
    int left = 0;
    int right = size;
    while(right - left > 1)
    {
        int mid = (left + right) / 2;
        int rand = random_int(left, right);
        swap(array + mid, array + rand);
        int g = partition_hoare(array, left, right);
        if (k <= g)
        {
            right = g + 1;
        }
        else
        {
            left = g + 1;
        }
    }
    return array[left];
}

int find_k(const int* arr, int amount, int k){
    int* actual = (int*)malloc(sizeof(int)*amount);
    memcpy(actual, arr, sizeof(int)*amount);
    int ans = quick_select_hoare(actual, amount, k);
    free(actual);
    return ans;
}

void test_find_k(){
    int arr[] = {2, 8, 7, 1, 3, 5, 6, 4};
    int size = sizeof(arr)/sizeof(arr[0]);
    int expected[] = {1, 2, 3, 4, 5, 6, 7, 8};
    for(int i = 0; i<size; i++){
        int res = find_k(arr, size, i);
        printf("%d ", res);
        assert(res==expected[i]);
    }
}

int main(void) {
    srand(time(NULL));
    test_find_k();
    //test_merge_sort();
    puts("All tests passed.");
    return 0;
}