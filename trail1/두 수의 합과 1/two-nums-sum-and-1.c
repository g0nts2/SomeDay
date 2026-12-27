#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>


int main() {
    char srr[1001];
    char sr[1001];
    char kr[2002] = {0};
    scanf("%s %s", srr, sr);
    int prr = (atoi(srr) + atoi(sr));
    sprintf(kr, "%d", prr);
    int len = strlen(kr);
    int pp = 0;
    for(int i = 0; i<len; i++)
    {
        if(kr[i] == '1')
        pp++;
    }
    printf("%d", pp);
    // Please write your code here.
    return 0;
}