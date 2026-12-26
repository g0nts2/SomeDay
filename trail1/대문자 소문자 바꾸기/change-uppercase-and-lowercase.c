#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    char srr[21];
    scanf("%s", srr);

    for(int i = 0; srr[i]!='\0'; i++)
    {
        if(isupper(srr[i]) == 0)
        printf("%c", toupper(srr[i]));

        else
        printf("%c", tolower(srr[i]));
    }
    // Please write your code here.
    return 0;
}