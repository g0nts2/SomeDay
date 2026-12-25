#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char srr[101];
    scanf("%s", srr);
    int len = strlen(srr);
    
    for(int i = 0; i<len; i++)
    {
        if((isalpha(srr[i]) != 0) || isdigit(srr[i])!=0)
        {
            printf("%c", tolower(srr[i]));
        }
    }
    // Please write your code here.
    return 0;
}