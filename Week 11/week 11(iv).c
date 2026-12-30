#include <stdio.h>
#include <stdlib.h>

int main() 
{
    char str[100];
    char *ptr = str;
    int upper = 0, lower = 0, num = 0, special = 0;

    printf("Please enter the string:\n");
    if (fgets(str, sizeof(str), stdin) == NULL)
     {
        return 1;
     }

    while (*ptr != '\0') 
    {
        if (*ptr >= 'A' && *ptr <= 'Z') 
        {
            upper++;
        } else if (*ptr >= 'a' && *ptr <= 'z') 
        {
            lower++;
        } else if (*ptr >= '0' && *ptr <= '9')
         {
            num++;
         } else if (*ptr != '\n') {
            special++;
        }
        ptr++;
    }

    printf("Uppercase: %d\n", upper);
    printf("Lowercase: %d\n", lower);
    printf("Digits: %d\n", num);
    printf("Other/Special characters: %d\n", special);

    return 0;
}
