#include <stdio.h>
#include <string.h>

int main() {
    char srr[200];
    scanf("%s", srr);

    int len = strlen(srr);

    char k;
    int q;
    scanf("%d", &q);

    int a,b,j;
    char x,y;

    for(int i = 0; i<q; i++)
    {   
        scanf("%d", &j);
        if(j == 1)
        {
            scanf("%d %d", &a, &b);
            k = srr[a-1];
            srr[a-1] = srr[b-1];
            srr[b-1] = k;
            printf("%s\n", srr);
        }

        else if(j == 2)
        {
            scanf(" %c", &x);
            scanf(" %c", &y);
            //printf("%c %c\n", x,y);
            for(int j = 0; j<len; j++)
            {
                if(srr[j] == x)
                srr[j] = y;
            }            
            printf("%s\n", srr);

        }


    }

    // Please write your code here.
    return 0;
}