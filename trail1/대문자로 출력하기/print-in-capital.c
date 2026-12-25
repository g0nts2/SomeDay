#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char srr[100];
    scanf("%s", srr);
    int len = strlen(srr);

    for(int i = 0; i<len; i++)
    {
        if(isalpha(srr[i]) != 0)
        printf("%c", toupper(srr[i]));
    }
    // Please write your code here.
    return 0;
}