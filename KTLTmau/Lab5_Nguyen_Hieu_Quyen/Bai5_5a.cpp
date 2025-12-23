#include <iostream>

int binarySearchRecursive(int arr[], int x, int left, int right) {
    if (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == x)
            return mid;

        else if (arr[mid] > x)
            return binarySearchRecursive(arr, x, left, mid - 1);

        else
            return binarySearchRecursive(arr, x, mid + 1, right);
    }

    return -1;
}

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x = 7;

    int result = binarySearchRecursive(arr, x, 0, n - 1);

    if (result == -1)
        std::cout << "Khong tim thay " << x << " trong mang.\n";
    else
        std::cout << "Vi tri cua " << x << " trong mang la: " << result << std::endl;

    return 0;
}

