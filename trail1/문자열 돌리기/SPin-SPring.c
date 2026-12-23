#include <stdio.h>
#include <string.h>

int main() {
    char srr[11];
    scanf("%s", srr);
    int len = strlen(srr);

    printf("%s\n", srr);
    for(int i = 0; i<len; i++)
    {
        
        char temp = srr[len-1];

        for(int j = len-1; j>=0; j--)
        {
            srr[j] = srr[j-1];
        }
        srr[0] = temp;
        printf("%s\n", srr);
    }
    // Please write your code here.
    return 0;
}