#include <stdio.h>
#include <string.h>

int main() {
    char srr[101];
    char sr[101];
    scanf("%s", srr);

    while(strcmp(srr,"END")!=0)
    {
        
        int len = strlen(srr);
        for(int i = len-1; i>=0; i--)
        printf("%c", srr[i]);
        printf("\n");

        scanf("%s", srr);

    }
    // Please write your code here.
    return 0;
}