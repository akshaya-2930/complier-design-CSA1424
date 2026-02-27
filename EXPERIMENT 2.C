#include <stdio.h>
#include <string.h>

int main()
{
    char s[100];
    gets(s);

    if (strncmp(s,"//",2)==0 ||
       (strncmp(s,"/*",2)==0 && strstr(s,"*/")))
        printf("It is a comment");
    else
        printf("Not a comment");

    return 0;
}

