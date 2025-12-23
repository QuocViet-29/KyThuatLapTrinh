#include<iostream>
using namespace std;
#define MAX 30

int n, s;
int t[MAX]; //luu tru menh gia cac to tien
int x[MAX]; //luu tru cach tra dang xet
int kq[MAX]; //luu tru cach tra tot nhat
int tmax[MAX]; //luu menh gia lon nhat tai buoc i
int sum; //luu tong so tien da tra tinh toi buoc i
int c; // so to tien da tra tai buoc i
int cbest; // so to tien cua phuong an tot nhat
bool kt;

void Doc_File()
{
	FILE *f = fopen("ATM.txt","r");
	if (f == NULL) cout << "Error!";
	else
	{
		fscanf(f,"%d %d",&n, &s);
		for (int i = 1; i <= n; i++)
			fscanf(f,"%d", &t[i]);
		fclose(f);	
	} 
}

void Xuat()
{
	cout << "So luong tien: " << n << endl;
	cout << "Tien can rut: " << s << endl;
	for (int i = 1; i <= n; i++)
		printf("%d\t ",t[i]);	
}

void capnhat()
{
	if (sum == s && c < cbest)	
	{
		cbest = c;
		kt = 1;
		for (int i = 1; i <= n; i++)
			kq[i] = x[i];
	}
}

void ATM(int i)
{
	if (c + (s-sum) / tmax[i] < cbest)
		for (int j = 0; j <= 1; j++)
		{
			x[i] = j;
			sum = sum + x[i] * t[i];
			c += j;
			if (i == n) capnhat();
			else if (sum < s)
				ATM(i+1);
			sum = sum - x[i] * t[i];
			c = c - j;
		}
}

void Xuat_tien()
{
	int dem = 0;
	FILE *f = fopen("ATM.out","w");
	if (f == NULL) cout << "Error!";
	else 
	{
		if (cbest < n+1)
		{
			cout << "\nCach tra tien cua ATM: ";
			for (int i = 1; i <= n; i++)
				if (kq[i] != 0)
				{
					dem ++;
					cout << t[i] << "\t";
					fprintf(f,"%d\t",t[i]);
				}
				fprintf(f,"\nTong so to la : %d",dem);
				cout << "\nTong so to la :" << dem;
			cout << endl;
		}
	}
	fclose(f);
	
}
int main()
{
	Doc_File();
	Xuat();
	kt = 0;
	tmax[n] = t[n];
	for (int i = n - 1; i >= 1; i--)
	{
		tmax[i] = tmax[i+1];
		if (tmax[i] < t[i]) tmax[i] = t[i];
	}
	sum = 0;
	c = 0;
	cbest = n+1;
	ATM(1);
	Xuat_tien();
	return 0;
}
