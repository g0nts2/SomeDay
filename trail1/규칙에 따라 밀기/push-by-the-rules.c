#include <stdio.h>
#include <string.h>

int main() {
    char srr[101];
    scanf("%s", srr);
    int len = strlen(srr);
    char sr[101];
    scanf("%s", sr);
    int len2 = strlen(sr);

    for(int i = 0; i<len2; i++)
    {
        //printf("%c", sr[i]);
        if(sr[i] == 'L')
        {
            char temp = srr[0];
            for(int j = 0; j<len; j++)
            {
                srr[j] = srr[j+1];
            }
            srr[len-1] = temp;
            //printf("%s\n", srr);
            continue;
        }

        if(sr[i] == 'R')
        {
            //printf(")))\n");
            char temp = srr[len-1];
            for(int j = len-1; j>=0; j--)
            {
                srr[j] = srr[j-1];
            }
            srr[0] = temp;
            //

        }
    }
    printf("%s\n", srr);
    // Please write your code here.
    return 0;
}