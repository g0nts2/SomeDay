#include <stdio.h>
#include <string.h>

int main() {
    char srr[21];
    scanf("%s", srr);
    int len = strlen(srr);
    int a;
    for(int j = 0; j<20; j++)
    {
        len = strlen(srr);
        // if(len == 1)
        // break;
        scanf("%d", &a);
        
        if(a>=len)
        a = len-1;

        for(int i = a; i<len; i++)
        {
            srr[i] = srr[i+1];
            if(i == len-1)
            srr[len-1] = '\0';
        }
        printf("%s\n", srr);
    }
    // Please write your code here.
    return 0;
}