#include <stdio.h>

int main() {
    int n;
    double A;

    printf("Nhap n (>1): ");
    scanf("%d", &n);

    if (n > 1) {
        A = 1.0 / ((n - 1) * n) + 1.0 / (n * (n + 1)) + 1.0 / ((n + 1) * (n + 2));
        printf("A = %.5lf\n", A);
    } else {
        printf("Vui long nhap so nguyen lon hon 1.\n");
    }

    return 0;
}
