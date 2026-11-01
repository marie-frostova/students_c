#include <assert.h>
#include <stdbool.h>
#include <stdio.h>

int hammingDistance(int x, int y) {
    int res = x ^ y;
    int cnt = 0;
    for (int i = 0; i < 32; i++) {
        if (1 & (res >> i)) cnt++; 
    }
    return cnt;
}

void testHammingDistance() {
    int a = 7;
    int b = 2;
    int res = hammingDistance(a, b);
    puts("Hamming Distance: OK");
    assert(res == 2);
}