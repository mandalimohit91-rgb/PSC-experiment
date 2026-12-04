// Name     : Mohit Mandali
// Roll No  : IT098
// Division : F2
#include <stdio.h>

float calculateTotal(float p, float r, int n) {
    float Total_amount = p;
    int i;

    for (i = 0; i < n; i++) {
        Total_amount = Total_amount * (1 + r);
    }

    return Total_amount;
}

int main() {
    float p, r, ans;
    int n;

    printf("Enter Principal amount (p): ");
    scanf("%f", &p);

    printf("Enter Rate of interest (r in decimal, e.g., 0.05 for 5%%): ");
    scanf("%f", &r);

    printf("Enter Period (n in years): ");
    scanf("%d", &n);

    ans = calculateTotal(p, r, n);
    printf("Total Amount after %d years = %.2f\n", n, ans);

    return 0;
}
