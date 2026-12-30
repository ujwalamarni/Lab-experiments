#include <stdio.h>

int main() {
    char str1[200], str2[100];
    int i = 0, j = 0;

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);
    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    for (i = 0; str1[i] != '\0'; i++)
        if (str1[i] == '\n') str1[i] = '\0';
    for (j = 0; str2[j] != '\0'; j++)
        if (str2[j] == '\n') str2[j] = '\0';

    i = 0;
    while (str1[i] != '\0') i++;
    j = 0;
    while (str2[j] != '\0') str1[i++] = str2[j++];
    str1[i] = '\0';

    printf("Concatenated String: %s\n", str1);
    return 0;
}
