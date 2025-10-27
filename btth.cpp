#include <stdio.h>
#include <math.h>

int main() {
    int a, b;
    double S;

    printf("Nhap a = ");
    scanf("%d", &a);

    printf("Nhap b = ");
    scanf("%d", &b);

    if (a > 0 && b > 0) {
        S = (sqrt(a * a + b * b) / (a + b)) + ((sqrt(a) + sqrt(b)) / (a * b));
        printf("S = %.2lf\n", S);
    } else {
        printf("Vui long nhap hai so nguyen duong a, b > 0.\n");
    }

    return 0;
}
