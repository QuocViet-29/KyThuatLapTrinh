#include<iostream>
#include<algorithm>
using namespace std;

int a[1000]; // Ds to tien
int n; //so to tien
int s; // Tien can rut 
int i = 0;// Vi tri xet
int sto = 0; // dem so to

void Doc()
{
	FILE *f = fopen("ATM.inp","r");
	if(f == NULL) cout << "ERROR";
	else
	{
		fscanf(f,"%d",&n);
		fscanf(f,"%d",&s);
		for(int i = 0; i<n; i++)
		fscanf(f,"%d",&a[i]);
	}
	fclose(f);
}

void Xuat ()
{
	for(int i = 0; i< sto; i++)
	cout << a[i] << " ";
	cout << "\nTong so to la: " << sto; 
}
void Greedy()
{
	sort(a,a+n,greater<int>());
	while(s > 0 && i < n)
	{
		if(s >= a[i])
		{
			sto++;
			s -= a[i];
		}
		i++;
	}
	if(s == 0) Xuat();
	else cout << "Khong rut duoc!!!";
}
void Ghi ()
{
	FILE *f = fopen("ATM.out","w");
	if(f == NULL) cout << "ERROR";
	else
	{
		for(int i = 0; i< sto; i++)
		fprintf(f,"%d ",a[i]);
		fprintf(f,"\nTong so to la: %d ",sto); 
	}
	fclose(f);
}

int main()
{
	Doc();
	Greedy();
	Ghi();
}
