#include <stdio.h>

int Max (int a[], int l, int r){
	if (l==r) return a[l];
	int m=(l+r)/2;
	int lmax=Max(a,l,m);
	int rmax=Max(a,m+1,r);
	return lmax>rmax?lmax:rmax;
}

int dem (int a[], int l, int r, int x){
	if (l==r){
		if (a[l]==x) return 1;
		else return 0;
	}
	int m=(l+r)/2;
	return dem(a,l,m,x)+dem(a,m+1,r,x);
}

int solanxh (int a[], int l, int r){
	if (l==r) return a[l];
	int m = (l+r)/2;
	int lxuathien = solanxh(a,l,m);
	int rxuathien = solanxh(a,m+1,r);
	
	int lcount = dem(a,l,r,lxuathien);
	int rcount = dem(a,l,r,rxuathien);
	
	return (lcount>=rcount)?lxuathien:rxuathien;
}
int main (){
	int n,x;
	printf ("Nhap n: "); scanf("%d",&n);
	int a[n];
	for (int i=0;i<n;i++){
		scanf ("%d",&a[i]);
	}
	printf ("Nhap x: "); scanf("%d",&x);
	printf ("MAX = %d",Max(a,0,n-1));
	printf ("\nSo phan tu %d trong mang: %d",x,dem(a,0,n-1,x));
	int most = solanxh(a,0,n-1);
	int fre = dem(a,0,n-1,most);
	printf ("\nPhan tu xuat hien nhieu nhat: %d (%d lan)\n",most,fre);
}