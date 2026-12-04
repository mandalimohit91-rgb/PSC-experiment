// Name     : Mohit Mandali
// Roll No  : IT098
// Division : F2
#include <stdio.h>

int main() {
    int a[100], n, i, idx, val;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter index where you want to insert (0 to %d): ", n);
    scanf("%d", &idx);

    if (idx < 0 || idx > n) {
        printf("Invalid index!\n");
    } else {
        printf("Enter value to insert: ");
        scanf("%d", &val);

        
        for (i = n; i > idx; i--) {
            a[i] = a[i - 1];
        }
        a[idx] = val;
        n++;

        printf("Array after insertion:\n");
        for (i = 0; i < n; i++) {
            printf("%d ", a[i]);
        }
        printf("\n");
    }

    return 0;
}
