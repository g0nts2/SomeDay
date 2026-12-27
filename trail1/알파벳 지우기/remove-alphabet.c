#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char srr[9];
    char sr[9];
    char krr[9] = {0};
    char kr[9] = {0};
    scanf("%s %s", srr, sr);
    int len = strlen(srr);
    int len2 = strlen(sr);
    int j = 0;
    for(int i = 0; i<len; i++)
    {
        if(isdigit(srr[i])!=0)
        {
            krr[j] = srr[i];
            j++;
        }
    }

    j = 0;
    for(int i = 0; i<len2; i++)
    {
        if(isdigit(sr[i])!=0)
        {
            kr[j] = sr[i];
            j++;
        }
    }

    printf("%d", atoi(kr) + atoi(krr));

    // Please write your code here.
    return 0;
}