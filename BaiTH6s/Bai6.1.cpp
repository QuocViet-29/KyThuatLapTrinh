#include <stdio.h>
#define MAX 50
char *s="D:\\Kythuatlaptrinh\\BaiTH6s\\Dulieu.txt";
int a[MAX];
int n;

void Doc (){
	FILE *f=fopen(s,"r");
	if (f==NULL) printf ("Khong tim duoc file!");
	else {
		fscanf (f,"%d\n",&n);
		for (int i=0;i<n;i++)
			fscanf(f,"%d",&a[i]);
		fclose(f);
	}
}

void Xuat (){
	for (int i=0;i<n;i++)
		printf("\t%d",a[i]);
}

int Demdau (int a[], int n){
	if (n==0) return 0;
	if (n%2!=0&&a[n]<0)
		return 1+Demdau(a,n-1);
	return Demdau(a,n-1);
}

int Demduoi (int a[], int n, int i){
	if (i==n) return 0;
	if (i%2!=0&&a[i]<0)
		return 1+Demduoi(a,n,i+1);
	return Demduoi(a,n,i+1);
}

int Kiemtra (int a[], int n, int i){
	if (i==n) return 1;
	if (a[i]%2==0) return 0;
	else Kiemtra(a,n,i+1);
}
int main (){
	Doc();
	printf("Day so duoc luu trong file la:\n");
	Xuat();
	printf ("\nSo luong so nguyen am nam o vi tri le trong day: %d",Demdau(a,n-1));
//	printf ("\nSo luong so nguyen am nam o vi tri le trong day: %d",Demduoi(a,n,0));
	if (Kiemtra(a,n,0)) printf ("\nCac phan tu trong mang toan so le!");
	else printf ("\nCac phan tu trong mang khong toan le!");
	
}