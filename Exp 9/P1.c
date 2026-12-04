// Name     : Mohit Mandali
// Roll No  : IT098
// Division : F2
#include <stdio.h>

struct Student {
    int id;
    char name[50];
    int m1, m2, m3;
    int total;
};

int main() {
    struct Student s[10];
    int i, maxIdx = 0;

    for (i = 0; i < 10; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &s[i].id);
        printf("Name: ");
        scanf("%s", s[i].name);
        printf("Marks of 3 subjects: ");
        scanf("%d %d %d", &s[i].m1, &s[i].m2, &s[i].m3);

        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;

        if (s[i].total > s[maxIdx].total) {
            maxIdx = i;
        }
    }

    printf("\n--- RESULT TABLE ---\n");
    printf("ID\tName\tSub1\tSub2\tSub3\tTotal\n");
    for (i = 0; i < 10; i++) {
        printf("%d\t%s\t%d\t%d\t%d\t%d\n", s[i].id, s[i].name, s[i].m1, s[i].m2, s[i].m3, s[i].total);
    }

    printf("\n--- STUDENT WITH HIGHEST TOTAL ---\n");
    printf("ID: %d\nName: %s\nMarks: %d, %d, %d\nTotal: %d\n",
           s[maxIdx].id, s[maxIdx].name, s[maxIdx].m1, s[maxIdx].m2, s[maxIdx].m3, s[maxIdx].total);

    return 0;
}
