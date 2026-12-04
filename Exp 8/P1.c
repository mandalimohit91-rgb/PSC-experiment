// Name     : Mohit Mandali
// Roll No  : IT098
// Division : F2
#include <stdio.h>

long long power(int x, int y) {
    if (y == 0) {
        return 1;
    }
    return x * power(x, y - 1);
}

int main() {
    int base, exp;

    printf("Enter base (x): ");
    scanf("%d", &base);

    printf("Enter positive exponent (y): ");
    scanf("%d", &exp);

    if (exp < 0) {
        printf("Please enter a non-negative exponent.\n");
    } else {
        printf("%d^%d = %lld\n", base, exp, power(base, exp));
    }

    return 0;
}
