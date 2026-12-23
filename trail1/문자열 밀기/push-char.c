#include <stdio.h>
#include <string.h>

int main() {
    char srr[21];
    scanf("%s", srr);
    int len = strlen(srr);
    char temp = srr[0];

    for(int i = 0; i<len; i++)
    {
        srr[i] = srr[i+1];
    }
    srr[len-1] = temp;

    printf("%s", srr);

    // Please write your code here.
    return 0;
}