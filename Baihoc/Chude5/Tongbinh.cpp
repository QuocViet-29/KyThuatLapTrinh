#include <stdio.h>

int Tongbinh (int n){
	if (n==1) return 1;
	else return n*n+Tongbinh(n-1);
}

int main (){
	int n;
	printf ("Nhap n: "); scanf("%d",&n);
	printf ("Tong cac binh phuong tu 1 den %d la:  %d",n,Tongbinh(n));
}