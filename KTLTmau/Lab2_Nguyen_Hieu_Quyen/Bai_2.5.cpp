#include <iostream>
using namespace std;

struct HocPhan
{
    char Ma_hp[100];
    char Ten_hp[100];
    unsigned int Sotin;
};

void Doc_hp(FILE *f, HocPhan DS_hocphan[], int &n)
{
    f = fopen("D:\\c++\\Bai_KTLT\\Hocphan.txt", "r");
    if (f == NULL) cout << "ERROR";
    else
    {
        fscanf(f, "%d", &n);
        fgetc(f);
        for (int i = 0; i < n; i++)
        {
            fgets(DS_hocphan[i].Ma_hp, 100, f);
            fgets(DS_hocphan[i].Ten_hp, 100, f);
            fscanf(f, "%d", &DS_hocphan[i].Sotin);
            fgetc(f);
        }
    }
    fclose(f);
}

void Xuat(HocPhan DS_hocphan[], int n)
{
    cout << "Danh sach cac hoc phan" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "Ma hoc phan: " << DS_hocphan[i].Ma_hp;
        cout << "Ten hoc phan: " << DS_hocphan[i].Ten_hp;
        cout << "So tin: " << DS_hocphan[i].Sotin << endl;
    }
}

void Nhap_hp(HocPhan DS_hocphan[], int &n, FILE *f)
{
    f = fopen("D:\\c++\\Bai_KTLT\\Hocphan.txt", "a+");
    if (f == NULL) cout << "ERROR";

    cout << "Nhap ma hp: ";
    fgets(DS_hocphan[n].Ma_hp, 100, stdin);
    fputs(DS_hocphan[n].Ma_hp, f);

    cout << "Ten hp: ";
    fgets(DS_hocphan[n].Ten_hp, 100, stdin);
    fputs(DS_hocphan[n].Ten_hp, f);

    cout << "So tin: ";
    cin >> DS_hocphan[n].Sotin;
    fprintf(f, "%d\n", DS_hocphan[n].Sotin);

    fclose(f);
    n++;
}

int main()
{
    HocPhan DS_hocphan[1000];
    FILE *f;
    int n;

    Doc_hp(f, DS_hocphan, n);
    cout << "So luong hoc phan: " << n << endl;
    Xuat(DS_hocphan, n);

    cout << "Nhap thong tin hoc phan can them" << endl;
    Nhap_hp(DS_hocphan, n, f);

    cout << "Sau khi them:" << endl;
    cout << "So luong hoc phan: " << n << endl;

    Xuat(DS_hocphan, n);
    fclose(f);
}

