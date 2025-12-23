#include <stdio.h>
#include <stdlib.h>
#define MAX 50

void Doc (char* s, int a[], int &n){
	FILE* f=fopen(s,"r");
	if (f==NULL) printf("Khong mo duoc file!");
	else {
		fscanf (f,"%d",&n);
		for (int i=0;i<n;i++)
			fscanf(f,"%d",&a[i]);
	}
	fclose(f);
}
void Xuat(int a[], int n){
	for(int i=0;i<n;i++){
		printf("\t%d",a[i]);
		}
	}
int TongVL (int a[], int n){
	int sum=0;
	for (int i=1;i<n;i+=2){
		if (a[i]>0) sum+=a[i];
	}
	return sum;
}

int TongDQ (int a[], int n){
	if (n<=0) return 0;
	if (n%2==0&&a[n-1]>0) return a[n-1]+TongDQ(a,n-2);
	else return TongDQ(a,n-1);
}

int main (){
	int n;
	int a[MAX];
	char *s = "D:\\Kythuatlaptrinh\\BaiTH2\\MangSoNguyen.txt";
	Doc (s,a,n);
	Xuat(a,n);
	printf ("\nTong cac nguyen duong o vi tri chan la (dung vong lap): %d",TongVL(a,n));
	printf ("\nTong cac nguyen duong o vi tri chan la (dung dequy): %d",TongDQ(a,n));

}