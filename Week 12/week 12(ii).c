#include <stdio.h>
#include <string.h>

int main() 
{
    char str1[100], str2[100];

    printf("Enter a string: ");
    if (fgets(str1, sizeof(str1), stdin) == NULL)
     {
        return 1;
     }
    
    str1[strcspn(str1, "\n")] = '\0';
    strcpy(str2, str1);

    printf("\nOriginal String: %s\n", str1);
    printf("Copied String: %s\n", str2);

    return 0;
}
