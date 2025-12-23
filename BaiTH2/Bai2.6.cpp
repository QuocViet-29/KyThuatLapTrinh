#include <stdio.h>
#include <stdlib.h>
#define MAX 50

int Xuat (float a[], int n){
	for (int i=0;i<n;i++){
		printf ("%.2f\t",a[i]);
	}
}

void Doc (char *s, float a[], int &n){
	FILE* f=fopen(s,"r");
	if (f==NULL) printf ("Khong doc duoc file!");
	else {
		fscanf(f,"%d",&n);
		for (int i=0;i<n;i++)
			fscanf(f,"%f",&a[i]);
		fclose(f);
	}	
}

float TongVL (float a[], int n){
	float sum=0;
	for (int i=0;i<n;i++){
		sum+=a[i];
	}
	return sum;
}
 float TongDQ (float a[], int n){
 	if (n==0) return 0;
 	else return TongDQ(a,n-1)+a[n-1];
 }
int main (){
	float a[MAX];
	int n;
	char *s="D:\\Kythuatlaptrinh\\BaiTH2\\MangSoThuc.txt";
	Doc (s,a,n);
	Xuat(a,n);
	printf("\nTong cua day so trong file la (dung vong lap): %.2f",TongVL(a,n));
	printf("\nTong cua day so trong file la (dung de quy): %.2f",TongDQ(a,n));
}