#include <stdio.h>

int main()
{
    char ch, next;

    while ((ch = getchar()) != EOF)
    {
        // Ignore spaces, tabs, new lines
        if (ch == ' ' || ch == '\t' || ch == '\n')
            continue;

        // Single-line comment
        if (ch == '/')
        {
            next = getchar();
            if (next == '/')
                while (getchar() != '\n');
            else if (next == '*')
            {
                while (!(getchar() == '*' && getchar() == '/'));
            }
            else
                putchar(ch);
        }
        else
            putchar(ch);
    }
    return 0;
}

