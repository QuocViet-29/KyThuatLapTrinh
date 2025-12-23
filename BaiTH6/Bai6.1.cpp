#include <stdio.h>
#define MAX 50

char *s = "D:\\Kythuatlaptrinh\\BaiTH6\\Dulieu.txt";
char *k= "D:\\Kythuatlaptrinh\\BaiTH6\\Dulieu_out.txt";
int n;
int a[MAX];

void Doc (){
	FILE *f=fopen(s,"r");
	if (f==NULL) printf ("Khong tim duoc file!");
	else {
		fscanf(f,"%d\n",&n);
		for (int i=0;i<n;i++){
			fscanf(f,"%d",&a[i]);
		}
		fclose (f);
	}
}

int Dem (int a[], int n){
	if (n==0) return 0;
	if (n%2!=0&&a[n]<0)
		return 1+Dem(a,n-1);
	return Dem(a,n-1);
}

int Kiemtra (int a[], int n){
	if (n==0) return 1;
	if (a[n]%2==0) return 0;
	return Kiemtra(a,n-1);
	
}

void Xuat (){
	for (int i=0;i<n;i++)
		printf ("\t%d",a[i]);
}

void Ghi (){
	FILE *f=fopen(k,"w");
	if (f==NULL) printf ("Khong mo duoc file!");
	else {
		for (int i=0;i<n;i++){
			fprintf (f,"%d\t",a[i]);
		}
		fclose (f);
	}
}
int main (){
	Doc();
	printf ("Day so trong file: \n");
	Xuat();
	printf ("\nSo luong so nguyen am o vi tri le trong day so: %d",Dem(a,n-1));
	if (Kiemtra(a,n-1)) printf ("\nCac phan tu trong mang toan so le!");
	else printf ("\nCac phan tu trong mang khong toan le!");
	Ghi();
}