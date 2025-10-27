#include <stdio.h>

int main() {
    int n, sum = 0;

    printf("Nhap so nguyen co 4 chu so: ");
    scanf("%d", &n);

    // Tách và cộng các chữ số
    sum += n % 10;   // chữ số hàng đơn vị
    n /= 10;
    sum += n % 10;   // chữ số hàng chục
    n /= 10;
    sum += n % 10;   // chữ số hàng trăm
    n /= 10;
    sum += n;        // chữ số hàng nghìn

    printf("Tong cac chu so = %d\n", sum);

    return 0;
}
