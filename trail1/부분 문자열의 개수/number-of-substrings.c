#include <stdio.h>
#include <string.h>

int main() {
    char srr[1000];
    scanf("%s", srr);
    char sr[3];
    scanf("%s", sr);
    int len1 = strlen(srr);
    int len2 = strlen(sr);
    int k = 0;

    for(int i = 0; i<len1; i++)
    {
        if(srr[i] == sr[0])
        {
            for(int j = 1; j<len2; j++)
            {
                if(srr[i+j] == sr[j])
                {
                    k++;
                }
            }
        }
    }
    //printf("%c %c\n", srr[0], sr[0]);
    printf("%d", k);

    // Please write your code here.
    return 0;
}