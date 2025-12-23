#include <stdio.h>

inline int min (int a, int b){
	return (a<b) ? a : b;
}

int main (){
	int x,y,z;
	printf("Nhap 3 so: "); scanf("%d%d%d",&x,&y,&z);
	printf ("Min cua ba so la: %d",min(min(x,y),z));
}