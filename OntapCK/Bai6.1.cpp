#include <stdio.h>
#include <stdlib.h>
#define M 50
int a[M];
int n;
char *s= "D:\\Kythuatlaptrinh\\OntapCK\\dulieu.txt";

void Doc (){
	FILE *f=fopen(s,"r");
	if (f==NULL) printf ("Khong tim duoc file!");
	else {
		fscanf (f,"%d\n",&n);
		for (int i=0;i<n;i++){
			fscanf (f,"%d",&a[i]);
		}
		fclose (f);
	}
}

void Xuat (){
	for (int i=0;i<n;i++){
		printf ("\t%d",a[i]);
	}
}

int Dem (int a[],int n, int i){
	if (i==n) return 0;
	if (i%2!=0&&a[i]<0) 
		return 1+Dem(a,n,i+1);
	return Dem(a,n,i+1);
}

int Kiemtra (int a[], int n, int i){
	if (i==n) return 1;
	if (a[i]%2==0) return 0;
	return Kiemtra(a,n,i+1);
}

int main (){
	Doc ();
	printf ("Day so duoc luu trong file la: \n");
	Xuat ();
	printf ("\nSo luong so nguyen am nam o vi tri le trong day la: %d",Dem(a,n,0));
	if (Kiemtra(a,n,0)) printf ("Tat ca phan tu deu la so le");
	else printf ("Tat ca khong phai la so le");
}