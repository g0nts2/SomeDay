#include <stdio.h>
#include <string.h>

int main() {
    char srr[21], arr[20];
    scanf("%s %s", srr, arr);
    int len1 = strlen(srr);
    int len2 = strlen(arr);

    arr[0] = srr[0];
    arr[1] = srr[1];
    printf("%s", arr);
    // Please write your code here.
    return 0;
}