#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char srr[1001], arr[1001];
    scanf("%s %s", srr, arr);
    char a[2002], b[2002];
    strcpy(a, srr);
    strcat(a, arr);
    strcpy(b, arr);
    strcat(b, srr);

    printf("%d", (int)atoi(a)+(int)atoi(b));

    // Please write your code here.
    return 0;
}