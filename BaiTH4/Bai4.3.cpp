#include <stdio.h>
#include <stdbool.h>
#define MAX 30

int n, s;
int t[MAX]; // Lưu trữ mệnh giá các tờ tiền
int x[MAX]; // Lưu trữ cách trả đang xét
int kq[MAX]; // Lưu trữ cách trả tốt nhất
int tmax[MAX]; // Lưu mệnh giá lớn nhất tại bước i
int sum; // Lưu tổng số tiền đã trả tính tới bước i
int c; // Số tờ tiền đã trả tại bước i
int cbest; // Số tờ tiền của phương án tốt nhất
bool kt;

void Doc_File() {
    FILE *f = fopen("ATM.txt", "r");
    if (f == NULL) printf("Error!");
    else {
        fscanf(f, "%d %d", &n, &s);
        for (int i = 1; i <= n; i++)
            fscanf(f, "%d", &t[i]);
        fclose(f);
    } 
}

void Xuat() {
    printf("So luong tien: %d\n", n);
    printf("Tien can rut: %d\n", s);
    for (int i = 1; i <= n; i++)
        printf("%d\t ", t[i]);
    printf("\n");
}

void capnhat() {
    if (sum == s && c < cbest) {
        cbest = c;
        kt = 1;
        for (int i = 1; i <= n; i++)
            kq[i] = x[i];
    }
}

void ATM(int i) {
    if (c + (s - sum) / tmax[i] < cbest) {
        for (int j = 0; j <= 1; j++) {
            x[i] = j;
            sum = sum + x[i] * t[i];
            c += j;
            if (i == n) capnhat();
            else if (sum < s)
                ATM(i + 1);
            sum = sum - x[i] * t[i];
            c = c - j;
        }
    }
}

void Xuat_tien() {
    int dem = 0;
    FILE *f = fopen("ATM.out", "w");
    if (f == NULL) printf("Error!");
    else {
        if (cbest < n + 1) {
            printf("\nCach tra tien cua ATM: ");
            for (int i = 1; i <= n; i++)
                if (kq[i] != 0) {
                    dem++;
                    printf("%d\t", t[i]);
                    fprintf(f, "%d\t", t[i]);
                }
            fprintf(f, "\nTong so to la: %d", dem);
            printf("\nTong so to la: %d\n", dem);
        }
    }
    fclose(f);
}


int main() {
    Doc_File();
    Xuat();
    kt = 0;
    tmax[n] = t[n];
    for (int i = n - 1; i >= 1; i--) {
        tmax[i] = tmax[i + 1];
        if (tmax[i] < t[i]) tmax[i] = t[i];
    }
    sum = 0;
    c = 0;
    cbest = n + 1;
    ATM(1);
    Xuat_tien();
    return 0;
}
