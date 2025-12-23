#include <stdio.h>
#define MAX 50
void Nhap (int a[], int &n){
	do {
		printf ("Nhap so phan tu: "); scanf("%d",&n);
	} while (!(3<n&&n<50));
	for (int i=0;i<n;i++){
		printf ("a[%d]: ",i); scanf ("%d",&a[i]);
	}
}

int Dem (int a[], int n, int x, int lc){
	int dem=0;
	for (int i=0;i<n;i++){
		if (a[i]==lc) break;
		else if (a[i]==x) dem++;
	}
	return dem;
}

bool Kiemtragiamdan (int a[], int n){
	for (int i=0;i<n-1;i++){
		if (a[i]<a[i+1]) return false;
	}
	return true;
}
int main (){
	int n;
	int a[MAX];
	Nhap (a,n);
	int x,lc;
	printf ("Nhap gia tri can dem: "); scanf ("%d",&x);
	printf ("Nhap gia tri linh canh: "); scanf ("%d",&lc);
	printf ("So lan xuat hien cua gia tri %d cho den khi gap linh canh %d la: %d",x,lc,Dem(a,n,x,lc));
	if (Kiemtragiamdan (a,n)) printf ("\nDay so giam dan!");
	else printf ("\nDay so khong giam dan!");
}