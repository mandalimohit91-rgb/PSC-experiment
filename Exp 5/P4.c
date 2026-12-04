// Name     : Mohit Mandali
// Roll No  : IT098
// Division : F2
#include <stdio.h>

int main() {
    int n, i, minIdx = 0, maxIdx = 0, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (i = 1; i < n; i++) {
        if (a[i] < a[minIdx]) {
            minIdx = i;
        }
        if (a[i] > a[maxIdx]) {
            maxIdx = i;
        }
    }

    printf("Minimum = %d at index %d\n", a[minIdx], minIdx);
    printf("Maximum = %d at index %d\n", a[maxIdx], maxIdx);

    
    temp = a[minIdx];
    a[minIdx] = a[maxIdx];
    a[maxIdx] = temp;

    printf("Array after swapping Minimum and Maximum:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
