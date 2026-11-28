#include <stdio.h>

void Printline() {
    int i;
    for (i = 0; i < 81; i++) {
        printf("=");
    }
    printf("\n");
}

int main() {
    Printline();
    return 0;
}
