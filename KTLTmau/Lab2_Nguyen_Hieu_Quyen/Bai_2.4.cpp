#include <iostream>
using namespace std;

void Thap_HN (int n, char A, char B, char C) 
{
    if (n == 1) {
        cout << "Chuyen 1 dia tu coc " << A << " sang coc " << C << endl;
        return;
    }
    Thap_HN(n - 1, A, C, B);
    cout << "Chuyen 1 dia tu coc " << A << " sang coc " << C << endl;
    Thap_HN(n - 1, B, A, C);
}

int main() {
    int n;
    cout << "Nhap so dia: ";
    cin >> n;
    Thap_HN(n, 'A', 'B', 'C');
    return 0;
}

