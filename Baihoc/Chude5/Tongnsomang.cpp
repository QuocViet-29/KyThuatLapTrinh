#include <stdio.h>

int Tong(int a[], int lef, int r){
	int m = (lef+r)/2;
	if(lef==r)
		return a[r];
	else 
		return Tong(a,lef,m) + Tong(a,m+1,r);	
}

int main (){
	int n;
	printf ("Nhap n: "); scanf ("%d",&n);
	int a[n];
	for (int i=0;i<n;i++){
		scanf ("%d",&a[i]);
	}
	printf ("Tong mang: %d",Tong(a,0,n-1));
}