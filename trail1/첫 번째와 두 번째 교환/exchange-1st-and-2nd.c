#include <stdio.h>
#include <string.h>

int main() {
    char srr[20];
    scanf("%s", srr);
    int len = strlen(srr);
    char k, kk;
    
    k = srr[0];
    srr[0] = srr[1];
    srr[1] = k;
    //printf("%c %c ", k, kk);


    for(int i = 2; i<len; i++)
    {
        if(srr[i] == srr[0])
        srr[i] = srr[1];

        else if(srr[i] == srr[1])
        srr[i] = srr[0];
    }

    //printf("%c %c\n", srr[0], srr[1]);
    printf("%s", srr);

    // Please write your code here.
    return 0;
}