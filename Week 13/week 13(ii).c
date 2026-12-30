#include <stdio.h>
#include <stdlib.h>

struct student {
    char name[20];
    int marks;
};

int main() {
    int n, i;
    struct student *s;

    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;

    s = calloc((size_t)n, sizeof(struct student));
    if (!s) return 1;

    for (i = 0; i < n; i++) {
        printf("enter name and marks for s[%d]=", i);
        scanf("%19s %d", s[i].name, &s[i].marks);
    }

    printf("all the students list=\n");
    for (i = 0; i < n; i++) {
        printf("s[%d]=name: %s*****marks: %d\n", i, s[i].name, s[i].marks);
    }

    printf("Failed students list=\n");
    for (i = 0; i < n; i++) {
        if (s[i].marks < 40) {
            printf("%s\n", s[i].name);
        }
    }

    free(s);
    return 0;
}
