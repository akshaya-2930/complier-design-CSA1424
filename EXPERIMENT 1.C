#include <stdio.h>
#include <ctype.h>

int main()
{
    char input[100];
    int i = 0;

    printf("Enter the input string:\n");
    gets(input);

    while (input[i] != '\0')
    {
        // Identifier
        if (isalpha(input[i]) || input[i] == '_')
        {
            printf("Identifier: ");
            while (isalnum(input[i]) || input[i] == '_')
            {
                printf("%c", input[i]);
                i++;
            }
            printf("\n");
        }
        // Constant
        else if (isdigit(input[i]))
        {
            printf("Constant: ");
            while (isdigit(input[i]))
            {
                printf("%c", input[i]);
                i++;
            }
            printf("\n");
        }
        // Operator
        else if (input[i] == '+' || input[i] == '-' ||
                 input[i] == '*' || input[i] == '/' ||
                 input[i] == '=')
        {
            printf("Operator: %c\n", input[i]);
            i++;
        }
        else
        {
            i++;  // Ignore spaces and other characters
        }
    }
    return 0;
}

