#include <stdio.h>
#include <stdlib.h>

int cmp_int(const void* a, const void* b) {
    int* x = *(const int**)a;
    int* y = *(const int**)b;
    return (x[0] > y[0]) - (x[0] < y[0]);
}

static int** merge(int** intervals, int intervalsSize, int* returnSize) {
    qsort(intervals,intervalsSize,sizeof(int*),cmp_int);
    print_intervals(intervals,intervalsSize);
    if (intervalsSize == 1){
        return intervals;
    }
    for(int i = 1;i<intervalsSize;i++){
    
    }
}

void print_intervals(int** intervals,int intervals_size){
    for (int i = 0;i<intervals_size;i++){
        printf("%d %d \n",intervals[i][0],intervals[i][1]);
    }
}

void testMergeIntervals(void) {
    int** intervals = (int**)malloc(sizeof(int*)*3);
    for (int i = 0; i<3;i++){
        intervals[i]= (int*)malloc(sizeof(int)*2);
    }
    intervals[0][0] = 7;
    intervals[0][1] = 3;
    intervals[1][0] = 2;
    intervals[1][1] = 10;
    intervals[2][0] = 3;
    intervals[2][1] = 8;
    int return_size = 0;
    merge(intervals,3,&return_size);
    puts("Merge Intervals: OK");
}

void main(){
    testMergeIntervals();
}