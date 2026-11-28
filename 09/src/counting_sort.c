#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

typedef struct key_value_t {
    int key;
    int value;
} key_value_t;

key_value_t* count_sort(key_value_t* arr, int size, int key_limit) {
    int* counts = calloc(sizeof (int), key_limit);
    int* positions = calloc(sizeof(int), key_limit);
    key_value_t* res = malloc(size*sizeof(key_value_t));
    for (int i = 0; i < size; i++){
        counts[arr[i].key]++;
    }
    for (int i = 1; i < size; i++){
        positions[i] = positions[i-1] + counts[i-1];
    }
    for (int i = 0; i < size; i++){
        int pos = positions[arr[i].key];
        res[pos] = arr[i];
        positions[arr[i].key]++;
    }
    free(counts);
    free(positions);
    return res;
    
}

void test_count_sort(){
    key_value_t arr[] = {{1,2}, {2,3}, {2,2}, {1,1}, {3,5}, {1,5}};
    int size = sizeof(arr)/sizeof(arr[0]);
    key_value_t expected[] = {{1,2}, {1,1}, {1,5}, {2,3}, {2,2}, {3,5}};
    key_value_t* res = count_sort(arr, size, 3);
    for (int i = 0; i < size; i++){
        printf("%d %d\n", res[i].key, res[i].value);
        assert(expected[i].key == res[i].key);
        assert(expected[i].value == res[i].value);
    }
}