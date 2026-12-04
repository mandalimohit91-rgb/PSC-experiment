// Name     : Mohit Mandali
// Roll No  : IT098
// Division : F2
#include <stdio.h>

union AgeInfo {
    char dob[15];    
    int ageYears;    
    char status[20]; 
};

struct Person {
    char name[50];
    int calculatedAge;
    union AgeInfo info;
};

int main() {
    struct Person p[10];
    int currentYear, birthYear, dd, mm, i;

    printf("Enter current year: ");
    scanf("%d", &currentYear);

    for (i = 0; i < 10; i++) {
        printf("\nEnter details for Person %d:\n", i + 1);
        printf("Name: ");
        scanf("%s", p[i].name);

        printf("Enter Birth Date (dd mm yyyy): ");
        scanf("%d %d %d", &dd, &mm, &birthYear);

        p[i].calculatedAge = currentYear - birthYear;

        if (p[i].calculatedAge <= 18) {
            sprintf(p[i].info.dob, "%02d-%02d-%04d", dd, mm, birthYear);
        } else if (p[i].calculatedAge <= 60) {
            p[i].info.ageYears = p[i].calculatedAge;
        } else {
            sprintf(p[i].info.status, "old person");
        }
    }

    printf("\n--- PERSON DETAILS ---\n");
    for (i = 0; i < 10; i++) {
        printf("Name: %-15s | ", p[i].name);
        if (p[i].calculatedAge <= 18) {
            printf("Birth Date: %s\n", p[i].info.dob);
        } else if (p[i].calculatedAge <= 60) {
            printf("Age: %d years\n", p[i].info.ageYears);
        } else {
            printf("Status: %s\n", p[i].info.status);
        }
    }

    return 0;
}
