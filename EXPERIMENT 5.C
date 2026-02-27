#include <stdio.h>

int main()
{
    char ch;
    int ws = 0, nl = 0;

    while ((ch = getchar()) != EOF)
    {
        if (ch == ' ' || ch == '\t')
            ws++;
        else if (ch == '\n')
            nl++;
    }

    printf("Whitespaces: %d\nNewlines: %d", ws, nl);
    return 0;
}

