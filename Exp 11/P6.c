// Name     : Mohit Mandali
// Roll No  : IT098
// Division : F2
#include <stdio.h>

struct Student {
    char name[50];
    int id;
    float percentage;
};

int main() {
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student s[n];
    struct Student *ptr = s;
    struct Student *topStudent = ptr;

    for (i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("Name: ");
        scanf("%s", (ptr + i)->name);
        printf("ID: ");
        scanf("%d", &(ptr + i)->id);
        printf("Percentage: ");
        scanf("%f", &(ptr + i)->percentage);

        if ((ptr + i)->percentage > topStudent->percentage) {
            topStudent = (ptr + i);
        }
    }

    printf("\n--- STUDENT WITH HIGHEST PERCENTAGE ---\n");
    printf("Name: %s\n", topStudent->name);
    printf("ID: %d\n", topStudent->id);
    printf("Percentage: %.2f%%\n", topStudent->percentage);

    return 0;
}
