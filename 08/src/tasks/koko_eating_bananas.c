#include <stdio.h>
#include <assert.h>

int minEatingSpeed(int* piles, int pilesSize, int h) {
    //TODO
    return 0;
}

void testKokoEatingBananas(void) {
    int first[] = { 3, 6, 7, 11 };
    int second[] = { 30, 11, 23, 4, 20 };
    int third[] = { 30, 11, 23, 4, 20 };
    assert(minEatingSpeed(first, 4, 8) == 4);
    assert(minEatingSpeed(second, 5, 5) == 30);
    assert(minEatingSpeed(third, 5, 6) == 23);
    puts("Koko Eating Bananas: OK");
}