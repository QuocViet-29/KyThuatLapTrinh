#include <iostream>

int sumOfSquaresRecursive(int n) {
    if (n == 1)
        return 1;
    else
        return n * n + sumOfSquaresRecursive(n - 1);
}

int main() {
    int n_value = 5;

    int result_sum = sumOfSquaresRecursive(n_value);

    std::cout << "Tong cac binh phuong tu 1 den " << n_value << " la: " << result_sum << std::endl;

    return 0;
}

