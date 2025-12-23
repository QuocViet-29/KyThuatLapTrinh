#include<iostream>
using namespace std;

void Doc (FILE *f, int a[], int &n)
{
	f = fopen("D:\\c++\\Bai_KTLT\\Lab.2_6.txt","r");
	if(f != NULL)
	{
		fscanf(f,"%d",&n);
		for(int i = 0; i<n; i++)
		{
			fscanf(f,"%d",&a[i]);
		}
	}
	else cout << "ERROR";
}
int tong (int a[], int n)
{
	int sum =0;
	if(n == 0) return 0;
	return tong(a,n-1)+a[n-1];
}
void ghi_sum (FILE *f,int a[] ,int n)
{
	f = fopen("D:\\c++\\Bai_KTLT\\Lab.2_6.out","w");
	if(f!=NULL)
	{
		fprintf(f,"Sum = %d", tong(a,n));
	}
	else cout <<"ERROR";
	fclose(f);
}
void Xuat (int a[], int &n)
{
	cout << "Noi dung mang: "<< endl;
	for(int i = 0; i<n; i++)
	cout << a[i] << "\t";
}
int Dem_duong (int a[], int n)
{
	if(n == 0) return 0;
	if (a[n-1] > 1) return 1+Dem_duong(a,n-1);
	else return Dem_duong(a,n-1);
}
void ghi_duong (FILE *f,int a[] ,int n)
{
	f = fopen("D:\\c++\\Bai_KTLT\\Lab.2_6.out","a");
	if(f!=NULL)
	{
		if(Dem_duong(a,n) == 0) fprintf(f,"Khong co so duong");
		else fprintf(f,"\nSo luong gia tri duong = %d", Dem_duong(a,n));
	}
	else cout <<"ERROR";
	fclose(f);
}
int main()
{
	FILE *f;
	int a[1000];
	int n;
	Doc(f,a,n);
	Xuat(a,n);
	ghi_sum(f,a,n);
	ghi_duong(f,a,n);
}
