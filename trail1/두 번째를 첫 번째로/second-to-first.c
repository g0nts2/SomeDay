#include <stdio.h>
#include <string.h>

int main() {
    char srr[100];
    scanf("%s", srr);
    char x,y;
    int len = strlen(srr);
    x = srr[0];
    y = srr[1];
    for(int i = 0; i < len; i++)
    {
        if(srr[i] == y)
        srr[i] = x;
    }
    printf("%s", srr);
    // Please write your code here.
    return 0;
}