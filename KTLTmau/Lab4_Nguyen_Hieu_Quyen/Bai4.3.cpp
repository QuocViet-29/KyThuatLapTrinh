#include<iostream>
using namespace std;
int t[1000];
int n;
int s;
int x[1000];

void Doc_File()
{
	FILE *f = fopen("Lab4_3.inp","r");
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
		cout << t[i] << "\t";
	cout << endl;	
}

void In_kq() {
    int sum = 0;
    int k=1;
    for (int i = 1; i <= n; i++) {
        sum += x[i] * t[i];
    }
    
    if (sum == s) 
	{
        for (int i = 1; i <= n; i++) 
		{
            if (x[i] > 0) 
			{	
                cout <<"(" << i <<") "<< t[i] << " ";
            }
        }
        cout << endl;
    }
}
void ATM (int i)
{
	for(int j = 0; j<=1; j++)
	{
		x[i] = j;
		if(i == n)
		{
			In_kq();
		}
		else ATM(i+1);
	}
}

int main()
{
	Doc_File();
	Xuat();
	ATM(1);
}
