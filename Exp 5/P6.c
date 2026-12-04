// Name     : Mohit Mandali
// Roll No  : IT098
// Division : F2
#include <stdio.h>

int main() {
    int a[100], n, i, val, pos = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter element to delete: ");
    scanf("%d", &val);

    
    for (i = 0; i < n; i++) {
        if (a[i] == val) {
            pos = i;
            break;
        }
    }

    if (pos == -1) {
        printf("Element not found in the array.\n");
    } else {
        
        for (i = pos; i < n - 1; i++) {
            a[i] = a[i + 1];
        }
        n--;

        printf("Array after deletion:\n");
        for (i = 0; i < n; i++) {
            printf("%d ", a[i]);
        }
        printf("\n");
    }

    return 0;
}
