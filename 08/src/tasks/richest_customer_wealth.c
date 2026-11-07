#include <assert.h>
#include <stdio.h>

int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    //TODO
    return 0;
}

void testRichestCustomerWealth(void) {
    int first[] = { 1, 2, 3 };
    int second[] = { 3, 2, 1 };
    int third[] = { 1, 5 };
    int fourth[] = { 7, 3 };
    int fifth[] = { 3, 5 };
    int* accounts[] = { first, second };
    int* moreAccounts[] = { third, fourth, fifth };
    int columnSizes[] = { 3, 3 };
    int moreColumnSizes[] = { 2, 2, 2 };
    assert(maximumWealth(accounts, 2, columnSizes) == 6);
    assert(maximumWealth(moreAccounts, 3, moreColumnSizes) == 10);
    puts("Richest Customer Wealth: OK");
}