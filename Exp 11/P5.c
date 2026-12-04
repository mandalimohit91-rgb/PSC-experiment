// Name     : Mohit Mandali
// Roll No  : IT098
// Division : F2
#include <stdio.h>

int main() {
    int n, i, j, isSymmetric = 1;

    printf("Enter order of square matrix (n): ");
    scanf("%d", &n);

    int mat[n][n];
    int *ptr = &mat[0][0];

    printf("Enter elements of %dx%d matrix:\n", n, n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", (ptr + i * n + j));
        }
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (*(ptr + i * n + j) != *(ptr + j * n + i)) {
                isSymmetric = 0;
                break;
            }
        }
        if (!isSymmetric) break;
    }

    if (isSymmetric) {
        printf("The given matrix is symmetric.\n");
    } else {
        printf("The given matrix is not symmetric.\n");
    }

    return 0;
}
