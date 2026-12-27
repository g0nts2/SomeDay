#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    int a;
    scanf("%d", &a);
    char srr[100][5001], sr[5001];
    int k = 0;
    for(int i = 0; i<a; i++)
    {
        scanf("%s", srr[i]);
        k += atoi(srr[i]);
    }
    sprintf(sr, "%d", k);
    //printf("%s", sr);
    char kk;
    kk = sr[0];
    for(int i = 0; sr[i]!='\0'; i++)
    {
        
        sr[i] = sr[i+1];
    }
    sr[strlen(sr)] = kk;
    printf("%s", sr);
    
    // Please write your code here.
    return 0;
}