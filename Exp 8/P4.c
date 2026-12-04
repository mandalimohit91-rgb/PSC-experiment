// Name     : Mohit Mandali
// Roll No  : IT098
// Division : F2
#include <stdio.h>

void appendLastThree(char s1[], char s2[]) {
    int len1 = 0, len2 = 0, i;


    while (s1[len1] != '\0') {
        len1++;
    }


    while (s2[len2] != '\0') {
        len2++;
    }

    if (len2 < 3) {
        printf("Second string has fewer than 3 characters.\n");
        return;
    }


    for (i = 0; i < 3; i++) {
        s1[len1 + i] = s2[len2 - 3 + i];
    }
    s1[len1 + 3] = '\0'; 
}

int main() {
    char str1[100], str2[100];

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string (at least 3 characters): ");
    scanf("%s", str2);

    appendLastThree(str1, str2);

    printf("Resulting first string: %s\n", str1);

    return 0;
}
