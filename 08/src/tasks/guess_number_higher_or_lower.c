#include <assert.h>
#include <stdio.h>

static int pickedNumber;

static int guess(int num) {
    if (num == pickedNumber) return 0;
    return num > pickedNumber ? -1 : 1;
}

static void setGuessNumberForTest(int number) {
    pickedNumber = number;
}

int guessNumber(int n) {
    //TODO
    return 0;
}

void testGuessNumber(void) {
    setGuessNumberForTest(6);
    assert(guessNumber(10) == 6);
    puts("Guess Number Higher or Lower: OK");
}