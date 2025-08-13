#include <stdio.h>
int factorial(int n) {
    int result1 = 1;
    if (n < 0) {
        printf("Khong co giai thua cho so am!\n");
        return -1;
    }
    for (int i = 1; i <= n; i++) {
        result1 *= i;
    }
    return result1;
}
int main() {
    int num;
    printf("Nhap so nguyen: ");
    scanf("%d", &num);

    int result2 = factorial(num);
    if (result2 != -1) {
        printf("Giai thua cua %d la: %d\n", num, result2);
    }

    return 0;
}
