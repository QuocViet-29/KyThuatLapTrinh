#include <stdio.h>
#include <math.h>
#define MAX 30

int MuVL (int a, int n){
	return pow(a,n);
}

int MuDQ (int a, int n){
	if (n==0) return 1;
	return MuDQ(a,n-1)*a;
}

int FiboVL (int n){
	if (n<=1) return n;
	int a=0,b=1,c;
	for (int i=2;i<=n;i++){
		c=a+b;
		a=b;
		b=c;
	}
	return c;
}

int FiboDQ (int n){
	if (n<2) return n;
	return FiboDQ(n-1)+FiboDQ(n-2);
}

void ThapHN(int n,char d,char giua,char c){
	if(n==1){
		printf("\nChuyen dia 1 coc %c sang coc %c",d,c);
		return;
	}
	ThapHN(n-1,d,c,giua);
	printf("\nChuyen dia %d tu coc %c sang coc %c",n,d,c);
	ThapHN(n-1,giua,d,c);
}

int main (){
	int a, n1, n2,dia;
	printf ("Nhap a: "); scanf ("%d",&a);	
	do {
		printf ("Nhap n1: "); scanf ("%d",&n1);
	} while (!(1<n1&&n1<30));
	printf ("\tVong lap: %d mu %d = %d",a,n1,MuVL(a,n1));
	printf ("\n\tDe Quy: %d mu %d = %d",a,n1,MuDQ(a,n1));
	printf ("\n");
	do {
		printf ("Nhap n2: "); scanf ("%d",&n2);
	} while (!(3<n2&&n2<20));
	printf ("\n\tSo fibonacii thu %d la (VL): %d",n2,FiboVL(n2));
	printf ("\n\tSo fibonacii thu %d la (DQ): %d",n2,FiboDQ(n2));
	printf ("\n\nNhap so dia de giai bai toan Thap Ha Noi: "); scanf("%d",&dia);
	ThapHN(dia,'A','B','C');
}