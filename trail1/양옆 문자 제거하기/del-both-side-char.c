#include <stdio.h>
#include <string.h>

int main() {
    char srr[100];
    scanf("%s", srr);
    int len = strlen(srr);
    for(int i = 1; i<len; i++)
    {
        srr[i] = srr[i+1];
        if(i == len-1)
        srr[i] = '\0';
    }
    
    len = strlen(srr);
    for(int i = len-2; i<len; i++)
    {      
        srr[i] = srr[i+1];
        if(i == len-1)
        srr[i] = '\0';
    }

    printf("%s", srr);
    // Please write your code here.
    return 0;
}