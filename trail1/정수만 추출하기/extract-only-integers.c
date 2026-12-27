#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>

int main() {
    char srr[9], ssr[9];
    scanf("%s %s", srr, ssr);
    char krr[9] = {0}, kkr[9];
    int jn = atoi(srr);
    int in = atoi(ssr);
    printf("%d", jn+in);
    // Please write your code here.
    return 0;
}