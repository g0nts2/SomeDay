#include <stdio.h>
#include <string.h>

int main() {
    char srr[1001];
    scanf("%s", srr);
    char sr[1001];
    int len = strlen(srr);
    int t, tt;
    scanf("%d", &t);
    
    for(int i = 0; i<t; i++)
    {
        scanf("%d", &tt);
        //printf("%d\n", tt);
        
        if(tt==1)
        {
            char temp = srr[0];
            for(int k = 0; k<len; k++)
            {
                srr[k] = srr[k+1];
            }
            srr[len-1] = temp; 
            printf("%s\n", srr);
        }
        

        else if(tt == 2)
        {
            char temp = srr[len-1];
            for(int j = len-1; j >=0; j--)
            {
                srr[j] = srr[j-1];
            }
            srr[0] = temp;
            printf("%s\n", srr);
        }

        else if(tt==3)
        {
            char temp = srr[len-1];
            for(int j = 0; j<len; j++)
            {
                sr[j] = srr[len-1-j];
            }
            for(int j = 0; j<len; j++)
            {
                srr[j] = sr[j];
            }
            //srr[0] = temp;
            printf("%s\n", srr);
        }
        
    }
    // Please write your code here.
    return 0;
}