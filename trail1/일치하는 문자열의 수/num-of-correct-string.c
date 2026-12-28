#include <stdio.h>
#include <string.h>

int main() {
    int a;
    scanf("%d", &a);
    char A[101];
    scanf("%s", A);
    int p = 0;
    char srr[101];

    for(int i = 0; i<a; i++)
    {
        scanf("%s", srr);
        if(strcmp(srr, A) == 0)
        p++;

    }
            printf("%d", p);
    
    // Please write your code here.
    return 0;
}