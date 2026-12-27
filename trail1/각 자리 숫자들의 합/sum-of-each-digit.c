#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

int main() {
    char srr[100001];
    scanf("%s", srr);
    int len = strlen(srr);
    int k = 0;
    for(int i = 0; i<len; i++)
    {
        k += srr[i] - '0';
    }
    printf("%d", k);
    // Please write your code here.
    return 0;
}