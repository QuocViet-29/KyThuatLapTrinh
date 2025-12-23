#include <iostream>
using namespace std;
//Cau a
void NhapMT(int &n, int a[][100])
{
	cout << "Nhap cap cua ma tran: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << "a[" << i + 1 << "][" << j + 1 << "] :";
            cin >> a[i][j];
        }
    }
}

void Xuat_MT(int n, int a[][100])
{
    cout << "Ma tran: " << endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
}
//Cau b
void Yen_ngua(int n, int a[][100])
{
    for (int i = 0; i < n; i++)
    {
        int max = a[i][0]; // Gi? s? ph?n t? d?u tiên c?a dòng là l?n nh?t.
        int tam = 0;

        // Tìm ph?n t? l?n nh?t trong dòng i.
        for (int j = 1; j < n; j++)
        {
            if (a[i][j] > max)
            {
                max = a[i][j];
                tam = j;
            }
        }

        // Kiem tra xem phan tu lon nat trong dong co la phan tu nho nhat trong cot khong.
        bool flag = true;
        for (int k = 0; k < n; k++)
        {
            if (a[k][tam] < max)
            {
                flag = false;
                break;
            }
        }

        if (flag)
        {
            cout << "Phan tu yen ngua: " << max << " tai vi tri (" << i << ", " << tam << ")" << endl;
        }
    }

    cout << "Khong tim thay phan tu yen ngua trong ma tran." << endl;
}

int main()
{
    int n, a[100][100];

    NhapMT(n, a);
    Xuat_MT(n, a);
    Yen_ngua(n, a);

    return 0;
}

