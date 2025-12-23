#include <stdio.h>


inline float Sub (float x, float y){
		return x-y;
}

int main (){
	float a,b,c;
	printf ("Nhap 3 so thuc: "); scanf ("%f%f%f",&a,&b,&c);
	printf ("Hieu 3 so la: %.2f",Sub(Sub(a,b),c));
	return 0;
}