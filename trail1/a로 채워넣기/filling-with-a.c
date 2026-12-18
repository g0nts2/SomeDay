#include <stdio.h>
#include <string.h>

int main() {
    char srr[100];
    scanf("%s", srr);
    int len = strlen(srr);

    srr[1] = 'a';
    srr[len-2] = 'a';

    printf("%s", srr);

    
    
    // Please write your code here.
    return 0;
}