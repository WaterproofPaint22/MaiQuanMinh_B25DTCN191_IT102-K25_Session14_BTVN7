#include <stdio.h>
int isPrime(int num) {
    if (num < 2) {
        return 0;
    }
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}
int main() {
    int num;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &num);
    if (isPrime(num)) {
        printf("%d la so nguyen to.", num);
    } else {
        printf("%d khong phai la so nguyen to.", num);
    }
    return 0;
}
