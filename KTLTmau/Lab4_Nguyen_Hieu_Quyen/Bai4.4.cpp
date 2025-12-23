#include<iostream>
#define MAX 20
using namespace std;

int c[MAX][MAX]; //Gia tien 
int n; // So thanh pho
int x[MAX]; //Luu gia tri dang xet
int Chuaxet[MAX];
int sum = 0;
int best[MAX]; // 
int cbest = 10000000; // Chi phi be nhat

void Doc_file (int a[][MAX], int &n)
{
    FILE *f = fopen("Dulich.inp.txt","r");
    if(f == NULL) cout <<"ERROR";
    else 
    {
        fscanf(f,"%d",&n);
        for(int i = 1; i<=n; i++)
            for(int j = 1; j<=n; j++)
                fscanf(f,"%d",&a[i][j]);
    }
    fclose(f);
}
void Xuat (int a[][MAX], int n)
{
	for(int i = 1; i<=n; i++)
	{
		for(int j = 1; j<=n; j++)
			cout << a[i][j] <<"\t";
		cout << endl;
	}
}
void Ketqua()
{
	for(int i = 1; i<=n; i++)
	{
		cout << "TP" << best[i] <<" -> ";
	}
	cout << "TP1"<<endl; //Quay ve TP 1
	cout << "Chi phi: "<< cbest << endl;
}
void Cap_nhat()
{
	if(sum + c[x[n]][1] < cbest && c[x[n]][1] > 0 )
	{
		cbest = sum + c[x[n]][1];
		for(int i = 1; i<=n; i++)
		best[i] = x[i]; 
	}
}
void Thanhpho (int i) // Ky thuat quay lui
{
	 for(int j = 2; j <=n;j++)
        if(Chuaxet[j] == 0)
        {
            x[i] = j;
            Chuaxet[j] = 1;
            sum += c[x[i-1]][j]; // Cap nhat gia tien tu thanh pho x[i-1] den thanh pho j
            if(i == n) Cap_nhat();
            else if (sum + (n - i + 1)*c[0][j] < cbest) Thanhpho(i+1);
            Chuaxet[j] = 0;
            sum -= c[x[i-1]][j];
        }
}
void Ghi_file (int a[][MAX], int n)
{
	FILE *f = fopen("Dulich.outp.txt","w");
	for(int i = 1; i<=n; i++)
	{
		fprintf(f,"TP %d ->  ",best[i]);
	}
	fprintf(f,"TP1\n");
	fprintf(f,"Chi phi: %d",cbest);
	fclose(f);
}
int main()
{
	n = MAX;
	for(int i = 1; i<=n; i++)
		Chuaxet[i] = 0;
	x[1] = 1;
	
	Doc_file(c,n);
	Xuat(c,n);
	
	Thanhpho(2);
	Ketqua();
	Ghi_file(c,n);
}
