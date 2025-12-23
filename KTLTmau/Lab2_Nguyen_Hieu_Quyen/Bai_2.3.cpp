#include<iostream>
#include<math.h>
using namespace std;
//cau a de quy
long long luyThua(int a, int n) 
{
    if (n == 0) return 1;
	return a * luyThua(a, n - 1);
}
//cau a vong lap
long long luy_thua_vl (int a, int n)
{
	int lt = 1;
	for(int i =0; i<n; i++)
	{
		lt = a*a;
	}
	return lt;
}
//cau b de quy
long long Tong (int b)
{
	if(b==0) return 0;
	return Tong (b-1) + pow(b,2);
}
//cau b vong lap
long long Tong_vl (int b)
{
	int sum =0;
	for(int i =0; i<=b; i++)
	{
		sum += pow(i,2);
	}
	return sum;
}
//cau c de quy
int Dem_so (int c)
{
	if(c<10) return 1;
	return 1 + Dem_so(c/10);
}
//cau c vong lap
int Dem_so_vl (int c)
{
	int dem =0;
	do
	{
		c=c/10;
		dem++;
	}
	while(c != 0);
	return dem;
}
// cau d Fibo de quy
int Fibo (int n)
{;
	if(n<=2) return 1;
	return Fibo(n-1) + Fibo(n-2);
}
//cau d Fibo vong lap
int Fibo_vl (int n)
{
	int f1 =0,f2 =1,fn =1;
	if(n <= 1) return 1;
	for(int i =2; i<n; i++)
	{
		f1 = f2;
		f2 = fn; 
		fn = f2 + f1;
	}
	return fn;
}
//cau f tim so lon nhat
int Find_max (int a[], int n)
{
	if(n == 1) return a[n-1];
	if(a[n-1] > Find_max(a,n-1)) return a[n-1];
	return Find_max(a,n-1);
}
int Find_max_vl (int a[], int n)
{
	int max = a[0];
	for(int i = 1; i<n; i++)
	{
		if(a[i] > max) max =  a[i];
	}
	return max;
}
// cau e
int UCLN (int a, int b)
{
	if(b==0) return a;
	return UCLN (b,a%b);
}
int UCLN_vl (int a, int b)
{
    while ( a != b)
    {
        if (a > b)
            a = a - b;
        else
            b = b - a;

    return a; 
	}
}
int main()
{
	int a = 4, n = 2,b =4 ,c = 14785 ,d = 2 , t = 5, u1 = 6, u2 = 3;
	int mang[] = {3,5,1,100,35,666,46};
	int m = sizeof(mang)/sizeof(mang[0]);
	//Cau a
	cout << "cau a" << endl;
	cout << "De quy a^n = " <<luyThua(a,n) << endl;
	cout << "Vong lap a^n = " <<luy_thua_vl(a,n) << endl;
	//Cau b
	cout << "Cau b" << endl;
	cout << "Tong de quy S(n) = " << Tong(b) << endl;
	cout << "Tong vong lap S(n) = " << Tong_vl(b) << endl;

	//Cau c
	cout << "Cau c" << endl;
	cout << c <<" co "<< Dem_so(c) <<" chu so (De quy)" << endl;
	cout << c <<" co "<< Dem_so_vl(c) <<" chu so (Vong lap)" << endl;
	
	//Cau d So FIbonaci 
	cout << "Cau d So fibo thu n (Tho sau n thang)"<< endl;
	cout << "So fibo (De quy): " << Fibo(d) << endl;
	cout << "So fibo (Vong lap): " << Fibo_vl(d) << endl;
	
	//cau e
	cout << "Cau e"<< endl;
	cout << "UCLN de quy :" << UCLN(u1,u2) << endl;
	cout << "UCLN vong lap :" << UCLN_vl(u1,u2) << endl;	
	
	//cau f 
	cout << "Cau f"<< endl;
	cout << "Max (De quy): "<< Find_max(mang,m) << endl;
	cout << "Max (Vong lap): "<< Find_max_vl(mang,m) << endl;

}
