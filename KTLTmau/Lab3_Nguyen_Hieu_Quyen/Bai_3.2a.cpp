#include<iostream>
using namespace std;

int x[30], k;

void xuat()  
{
    for(int j = 1; j <= k; j++)
        cout << x[j];
    cout << endl;
}

void Try_cau_a(int i) 
{
    for(int j = 0; j <= 1; j++) 
	{
        x[i] = j;
        if(i == k) xuat();
        else Try_cau_a(i+1);
    }
}
//void Try_cau_b(int i)
int main() 
{
    cin >> k;
    Try_cau_a(1);
    return 0;
}
