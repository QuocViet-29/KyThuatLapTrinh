#include <stdio.h>

// Ð?nh nghia hàm d? d?c d? li?u t? file vào m?ng
int readDataFromFile(const char *filename, int *arr) {
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        printf("Khong the mo file %s\n", filename);
        return -1;
    }

    int n, i;

    if (fscanf(file, "%d", &n) != 1) {
        printf("Loi doc so nguyen n tu file\n");
        fclose(file);
        return -1;
    }

    for (i = 0; i < n; i++) {
        if (fscanf(file, "%d", &arr[i]) != 1) {
            printf("Loi doc so nguyen thu %d tu file\n", i + 1);
            fclose(file);
            return -1;
        }
    }

    fclose(file);
    return n;
}

// Hàm d? quy d? tính s? lu?ng s? nguyên duong ch?n trong m?ng
int countEvenPositive(int *arr, int n, int index) {
    if (index < 0) {
        return 0;
    } else {
        if (arr[index] % 2 == 0 && arr[index] > 0) {
            return 1 + countEvenPositive(arr, n, index - 1);
        } else {
            return countEvenPositive(arr, n, index - 1);
        }
    }
}

// Hàm d? ghi s? lu?ng s? nguyên duong ch?n vào file tr?ng
void writeCountToFile(const char *filename, int count) {
    FILE *file = fopen(filename, "w");
    if (file == NULL) {
        printf("Không the mo file %s\n", filename);
        return;
    }

    fprintf(file, "Count: %d\n", count);
    fclose(file);
}

int main() {
    int arr[50];
    int n = readDataFromFile("input.txt", arr);

    if (n > 0) {
        int count = countEvenPositive(arr, n, n - 1);
        writeCountToFile("output.txt", count);
        printf("Count: %d\n", count);
    }

    return 0;
}

