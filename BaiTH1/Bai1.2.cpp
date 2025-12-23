#include <stdio.h>
#include <math.h>

int kiemtraNT (int n){
	for (int i=2;i<=sqrt(n);i++){
		if (n%i==0) return 0;
	}
	return n>1;
}

int Uoc (int a, int b){
	for (int i=a;i>=1;i--){
		if (a%i==0&&b%i==0) {
				return i;
				break;
		}
	}
}	
int kiemtra (int n){
	int m=n;
	int dv,s=0;
	while (n!=0){
		dv=n%10;
		s+=pow(dv,3);
		n=n/10;
	}
	if (m==s) return 1;
	else return 0;
}
int main (){
	int x;
	printf ("Nhap so nguyen thu nhat: "); scanf ("%d",&x);
	if (kiemtraNT(x)) printf ("\t%d la so nguyen to",x);
	else printf ("\t%d khong phai la so nguyen to",x);
	int y;
	printf ("\nNhap so nguyen thu hai: "); scanf ("%d",&y);
	printf ("Uoc chung lon nhat cua %d va %d la: %d",x,y,Uoc(x,y));
	if (kiemtra(x)) printf ("\n%d la so armstrong",x);
	else printf ("\n%d khong la so armstrong",x);
}