#include <stdio.h>
#include <string.h>

int main() {
    char srr[101];
    scanf("%s", srr);
    int len = strlen(srr);

    for(int i = 0; i<len; i++)
    {
        if(srr[i] == 'e')
        {
            for(int j = i; j<len; j++)
            {
                srr[j] = srr[j+1];
            }
            break;
        }

        
    }
    printf("%s", srr);
    // Please write your code here.
    return 0;
}