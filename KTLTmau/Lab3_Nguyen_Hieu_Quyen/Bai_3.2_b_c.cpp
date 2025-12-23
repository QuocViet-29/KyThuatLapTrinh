#include<iostream>
using namespace std;

int x[50];
int k, n;
int i;


void Xuat ()
{
	for(i = 1; i <=k; i++)
	cout << x[i];
	cout << endl;
}
int c[50];
int Try_b (int i)
{
	for(int j = x[i-1]+1; j<=n-k+i; j++)
	{
		x[i] = j;
		if(i==k) Xuat();
		else Try_b(i+1);
	}
}
int Try_c (int i)
{
	for (int j=1; j<=n; j++)
	if (c[j] == 0)
	{
		x[i] = j;
		if (i==k)
			Xuat();
		else 
		{
			c[j] = 1; //danh dau chon
			Try_c(i+1);
			c[j] = 0; //bo danh dau chon
		}
	}
}
int main()
{
	cout <<"Nhap k, n: ";
	cin >> k >> n;
	cout <<"To hop chap k cua n phan tu" << endl;
	Try_b(1);
	
	cout <<"Chinh hop khong lap chap k cua n"<<endl;
	Try_c(1);
}
