#include <stdio.h>

int Phantich(int n, int max) {
    if (n == 0) return 1;
    if (n < 0||max==0) return 0;
    return Phantich(n, max - 1) + Phantich(n - max, max);
}

int main() {
    int n;
    printf("Nhap n: "); scanf("%d", &n);
    printf("So cach phan tich %d thanh tong cac so nguyen duong la: %d", n, Phantich(n,n));
}
