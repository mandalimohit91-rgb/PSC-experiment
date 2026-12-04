// Name     : Mohit Mandali
// Roll No  : IT098
// Division : F2
#include <stdio.h>

int main() {
    char mainStr[100], subStr[50];
    int i, j, found = -1;

    printf("Enter main string: ");
    fgets(mainStr, sizeof(mainStr), stdin);

    printf("Enter pattern (substring) to search: ");
    fgets(subStr, sizeof(subStr), stdin);

    
    for (i = 0; mainStr[i] != '\0'; i++) {
        if (mainStr[i] == '\n') mainStr[i] = '\0';
    }
    for (i = 0; subStr[i] != '\0'; i++) {
        if (subStr[i] == '\n') subStr[i] = '\0';
    }

    for (i = 0; mainStr[i] != '\0'; i++) {
        j = 0;
        while (subStr[j] != '\0' && mainStr[i + j] == subStr[j]) {
            j++;
        }
        if (subStr[j] == '\0' && j > 0) {
            found = i;
            break;
        }
    }

    if (found != -1) {
        printf("Pattern found at index: %d\n", found);
    } else {
        printf("Pattern not found in the main string.\n");
    }

    return 0;
}
