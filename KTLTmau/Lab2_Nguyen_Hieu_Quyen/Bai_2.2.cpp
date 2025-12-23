#include <iostream>
#include <stdlib.h>
#include <time.h>
#include <math.h>
using namespace std;
void ghi_vao (FILE *f, int &n, int a[][100])
{
	f = fopen("D:\\C++\\Bai_KTLT\\Lab.2_2dat.txt","wt");
	srand(time(NULL));
	if(f != NULL)
	{
		fprintf(f,"%d\n",n);
		
		for(int i = 0; i<n; i++)
		{
			for(int j = 0; j<n; j++)
			{
				a[i][j] = rand()%1000;
				fprintf(f,"%d\t",a[i][j]);
			}
			fprintf(f,"\n");
		}
	}
	else cout << "ERROR";
	
	fclose(f);
}
void doc_ra (FILE *f, int &n, int a[][100])
{
	f = fopen("D:\\C++\\Bai_KTLT\\Lab.2_2dat.txt","rt");

	if(f != NULL)
	{
		fscanf(f,"%d\n",&n);
		cout << "So phan tu cua mang:" << n<< "x" << n << endl;
		for(int i = 0; i<n; i++)
		{
			for(int j = 0; j<n; j++)
			{
				fscanf(f,"%d\t",&a[i][j]);
			}
		}
	}
	else cout << "ERROR";
	
	fclose(f);
}
void Xuat(int a[][100], int n)
{
	cout <<"Thu" << endl;
	for(int i = 0; i<n; i++)
		{
			for(int j = 0; j<n; j++)
			{
				cout << a[i][j] <<" ";
			}
			cout << endl;
		}
}
int snt (int n)
{
	if(n<=1) return 0;
	for(int i=2; i <= sqrt(n); i++)
	{
		if(n%i==0) return 0;
	}
	return 1;
}

void ghi_snt ( FILE *fp, int n, int a[][100])
{
	fp = fopen("D:\\C++\\Bai_KTLT\\Lab.2_2out.txt","wt");
	int dem =0;
	if(fp != NULL)
	{
		fprintf(fp,"\n");
		for(int i =0; i<n; i++)
		{
			for(int j =0; j<n; j++)
			{
				if(snt(a[i][j])) 
				{
					dem++;
					fprintf(fp,"%d\t",a[i][j]);
				}
			}
		}
		rewind(fp);
		if(dem==0) fprintf(fp,"Khong co so nguyen to\n");
		else fprintf(fp,"%d",dem);
	}
	else cout << "ERROR";
	fclose(fp);
}
int main()
{
	FILE *f; 
	FILE *fp;
	int a[100][100];
	int n;
	cin >> n;
	
	ghi_vao(f,n,a);
	
	doc_ra(f,n,a);
	
	Xuat(a,n);
	
	ghi_snt(fp,n,a);
	
	
}
