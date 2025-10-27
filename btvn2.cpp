#include <stdio.h>

int main() {
    float celsius, fahrenheit;

    printf("Nhap nhiet do (Celsius): ");
    scanf("%f", &celsius); // Nhập giá trị độ C

    fahrenheit = celsius * 9 / 5 + 32; // Chuyển đổi sang Fahrenheit

    printf("Nhiet do tuong ung theo Fahrenheit la: %.2f\n", fahrenheit);

    return 0;
}
