#include <stdio.h>
#include <string.h>
#include <assert.h>

void xor_swap(char *a, char *b)
{
    *a ^= *b;
    *b ^= *a;
    *a ^= *b;
}

void reverse(char *s)
{
    int left = 0;
    int right = strlen(s)-1;
    while(left<right){
        xor_swap(s+left,s+right);
        left++;
        right--;
    }
}

void testReverse()
{
    char str[] = "Hello";
    char res[] = "olleH";
    reverse(str);
    printf("%s",str);
    assert(strcmp(str,res)==0);
    puts("Reverse: OK");
}