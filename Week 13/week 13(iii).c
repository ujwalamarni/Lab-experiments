#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student {
    char name[20];
    int marks[3];
};

int main(int argc, char *argv[]) {
    if (argc < 5) {
        printf("Usage: %s <name> <m1> <m2> <m3>\n", argv[0]);
        return 1;
    }

    struct student s;
    snprintf(s.name, sizeof(s.name), "%s", argv[1]);

    int total = 0;
    for (int i = 0; i < 3; i++) {
        s.marks[i] = atoi(argv[2 + i]);
        total += s.marks[i];
    }

    printf("Name: %s\n", s.name);
    printf("Marks: %d, %d, %d\n", s.marks[0], s.marks[1], s.marks[2]);
    printf("Total: %d\n", total);
    return 0;
}
