#include <iostream>
#include <math.h>
using namespace std;

void doc(FILE *f, int &n, int a[]) 
{
	f = fopen ("D:\\C++\\Bai_KTLT\\Lab.2_1.inp","r");
	if(f != NULL)
	{
		fscanf(f,"%d",&n);
		cout << "So phan tu: " << n << endl;
		for (int i = 0; i < n; i++) 
        {
        	fscanf(f, "%d", &a[i]);
        	cout << a[i] << "   ";
		}
	}
	else cout << "ERROR";
	fclose(f);
}
int so_cp (int n)
{
	int tam = sqrt(n);
	if(tam * tam == n) return 1;
	return 0;
}
void check_cp (FILE *f, int n, int a[])
{
	f = fopen ("D:\\C++\\Bai_KTLT\\Lab.2_1.out","wt");
	int Co_so = 0;
	if(f != NULL)
	{
		for(int i = 0; i<n; i++)
		if(so_cp(a[i])) 
		{
			fprintf(f,"%d",a[i]);
			Co_so = 1;
		}
	}
	else cout << "ERROR";
	if(!Co_so) fprintf(f,"-1\n");
	fclose(f);
}
void TBC_sole (FILE *f, int n, int a[])
{
	f = fopen ("D:\\C++\\Bai_KTLT\\Lab.2_1.out","at");
	int dem = 0, sum = 0;
	float agv = 0;
	if(f != NULL)
	{
		for(int i = 0; i<n; i++)
		{
			if(a[i] % 2 != 0)
			{
				dem++;
				sum+=a[i];
			} 
		}
		agv =(float) sum / dem;
		fprintf(f,"TBC = %f\n",agv);
		fprintf(f,"So luong so le = %d\n",dem);
	} 
	else cout << "ERROR";
	fclose(f);
}
int main() {
    FILE *f;
    int n;
    int a[1000];
	
	doc(f,n,a);
	
	check_cp(f,n,a);
	
	TBC_sole(f,n,a);
    return 0;
}
