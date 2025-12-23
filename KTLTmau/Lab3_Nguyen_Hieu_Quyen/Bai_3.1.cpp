#include <iostream>
using namespace std;

int Sum (int a[], int n)
{
	if(n == 0) return 0;
	else return Sum(a,n-1)+a[n-1];
}
int Sum_tail(int a[], int n, int s=0)
{
	if(n==0) return s;
	else return Sum_tail(a,n-1,s+a[n-1]);
}
float Tien (int n)
{
	if(n==0) return 100;
	else return Tien(n-1) * 1.065 + 100;
}
float Tien_tail (int n, float s)
{
	if(n==0) return s;
	else return Tien_tail(n-1, 100+ s*1.065);
}
int main()
{
	int a[]={1,2,3,4,5,6};
	int n = sizeof(a)/sizeof(a[0]);
	cout <<"Tong (De quy dau): " << Sum(a,n) << endl;
	cout <<"Tong (De quy dau): " << Sum_tail(a,n) << endl;
	int m;
	cin >> m;
	int i;
	float s;
	cout <<"Tien (De quy duoi): " << Tien(m) << endl;
	cout <<"Tien (De quy duoi): " << Tien_tail(m,100) << endl;
}

