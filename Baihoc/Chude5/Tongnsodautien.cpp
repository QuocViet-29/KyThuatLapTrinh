#include <stdio.h>

int Sum (int n){
	if (n<=1) return n;
	int chia=n/2;
	return Sum(chia)+Sum(n-chia);
}

int main (){
	int n;
	do {
		printf ("Nhap n: "); scanf("%d",&n);
	} while (!(5<n&&n<100));
	printf ("SUM = %d",Sum(n));
}