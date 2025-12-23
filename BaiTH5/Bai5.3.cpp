#include <stdio.h>
#define MAX 50

int Fibo(int n) {
    if (n < 3) 
		return 1;
    else {
        int F[MAX];
        F[0] = 1; F[1] = 1;
        for (int i = 2; i <= n; i++) {
            F[i] = F[i-1] + F[i-2];
        }
        return F[n];
    }
}

int main() {
    int n;
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("So nhap vao phai la so nguyen duong\n");
        return 1;
    }

    int kq = Fibo(n);
    printf("So Fibonacci thu %d la: %d\n", n, kq);
    return 0;
}

