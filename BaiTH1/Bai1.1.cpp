#include <stdio.h>
#include <math.h>

int kiemtratg (float x, float y, float z){
	if (x>0&&y>0&&z>0&&x+y>z&&x+z>y&&y+z>x) return 1;
	else return 0;
}

float dientich (float a, float b, float c){
	float p = (a+b+c)/2;
	float s = sqrt (p*(p-a)*(p-b)*(p-c));
	return s;
}
int main (){
	float a,b,c;
	printf ("Nhap ba so: "); scanf ("%f%f%f",&a,&b,&c);
	if (kiemtratg(a,b,c)){
		printf ("La 3 canh cua tam giac");
		printf ("\nDien tich tam giac la: %.2f",dientich(a,b,c));
	}
	else printf ("khong phai ba canh tam giac");
}