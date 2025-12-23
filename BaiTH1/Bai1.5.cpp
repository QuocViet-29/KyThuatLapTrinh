#include <stdio.h>
#define pi 3.14

inline int tich (int a, int b){
	return a*b;
}
inline int tinhtien (int a, int b, int giadien=4, int gianuoc=10){
	return a*giadien+b*gianuoc;
}
inline int Mu(int a, int n=2){
	int s=1,i;
	for (int i=1;i<=n;i++) s*=a;
	return s;
}
inline float dientich (float a, float b){
	return a*b;
}
inline float dientich (float a){
	return pi*a*a;
}
int main (){
	int a,b;
	printf ("Nhap a,b: "); scanf("%d%d",&a,&b);
	printf ("Tich = %d",tich(a,b));
	printf ("\nTinh tien = %d",tinhtien(a,b));
	printf ("\n%d mu 2 = %d",a,Mu(a));
	printf ("\n S chu nhat = %.2f",dientich(a,b));
	printf ("\n S hinh tron = %.2f",dientich(a));
	
}