#include <stdio.h>
#include <assert.h>

int check(int* piles, int pilesSize, int h, int k)
{
    int count = 0;
    for (int i = 0; i < pilesSize; i++)
    {
        count += piles[i] / k;
        count += (piles[i] % k) ? 1 : 0;
    }
    
    return (count <= h) ? 1 : 0;
}
int minEatingSpeed(int* piles, int pilesSize, int h) {
    
    int left = 1;
    int right = 100000;
    while (left < right - 1)
    {
        int middle = left + (right - left) / 2;
        if (check(piles, pilesSize, h, middle))
        {
            left = middle;
        }
        else {
            right = middle;
        }
    }
    return right;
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