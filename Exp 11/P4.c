// Name     : Mohit Mandali
// Roll No  : IT098
// Division : F2
#include <stdio.h>

int* findMax(int *arr, int n) {
    int *maxPtr = arr;
    int i;

    for (i = 1; i < n; i++) {
        if (*(arr + i) > *maxPtr) {
            maxPtr = (arr + i);
        }
    }
    return maxPtr;
}

int main() {
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int *maxElement = findMax(arr, n);
    printf("Maximum number = %d\n", *maxElement);

    return 0;
}
