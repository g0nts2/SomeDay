#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char srr[21];
    scanf("%s", srr);
    int len = strlen(srr);
    int k = 0;

    for(int i = 0; i<len; i++)
    {
        if(isdigit(srr[i])!=0)
        {
            k += (srr[i] - 48);
            //printf("%d %d \n", srr[i],i);
        }
    }
    printf("%d", k);
    // Please write your code here.
    return 0;
}