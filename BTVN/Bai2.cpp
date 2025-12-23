#include <stdio.h>
#define Cong(x,y,z) (x+y+z)

int main (){
	float x,y,z;
	printf ("Nhap 3 so thuc: ");
	scanf ("%f%f%f",&x,&y,&z);
	printf ("%.2f + %.2f + %.2f = %.2f",x,y,z,Cong(x,y,z));
}