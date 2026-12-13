#include <stdio.h>
#include <string.h>

int main() {
    char srr[20];
    scanf("%s", srr);
    int len = strlen(srr);
    int ee = 0, eb = 0;

    for(int i = 0; i<len; i++)
    {
        if(srr[i] == 'e' && srr[i+1] == 'e')
        ee++;

        if(srr[i] == 'e' && srr[i+1] == 'b')
        eb++;
    }
    printf("%d %d", ee, eb);
    // Please write your code here.
    return 0;
}