#include <stdio.h>
#include <math.h>

int main() {
    double r, chu_vi, dien_tich;

    printf("Nhap ban kinh hinh tron: ");
    scanf("%lf", &r); // nhập bán kính

    chu_vi = 2 * M_PI * r;        // công thức tính chu vi
    dien_tich = M_PI * r * r;     // công thức tính diện tích

    printf("Chu vi = %.2lf\n", chu_vi);
    printf("Dien tich = %.2lf\n", dien_tich);

    return 0;
}
