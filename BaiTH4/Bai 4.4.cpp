#include <stdio.h>

int Kiemtra (int a[], int l, int r){
	if (l>=r) return 1;
	int m = (l+r)/2;
	return Kiemtra(a,l,m) && Kiemtra(a,m+1,r)&&a[m]<=a[m+1];
}

int Min (int a[], int l, int r){
	int m = (l+r)/2;
	if (l<r){
		int minl = Min(a,l,m);
		int minr = Min(a,m+1,r);
		if (a[minl]<a[minr]) return minl;
		else return minr;
	}
}

int Demboi (int a[], int l, int r, int x){
	if (l==r) return a[l]%x==0?1:0;
	int m=(l+r)/2;
	return Demboi(a,l,m,x) + Demboi(a,m+1,r,x);
}
int main (){
	int n;
	printf ("Nhap n: "); scanf("%d",&n);
	int a[n];
	for (int i=0;i<n;i++)
		scanf ("%d",&a[i]);
	if (Kiemtra(a,0,n-1)) printf ("Mang theo thu tu tang dan!");
	else printf ("Mang khong theo thu tu tang dan!");
	printf ("\nVi tri phan tu nho nhat trong mang: %d",Min(a,0,n-1)+1);
	int x;
	printf ("\nNhap x: "); scanf ("%d",&x);
	printf ("So phan tu la boi so cua %d la: %d",x,Demboi(a,0,n-1,x));
}