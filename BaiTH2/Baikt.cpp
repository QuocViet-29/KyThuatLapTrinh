#include <stdio.h>
#include <stdlib.h>

int TongChan (int m, int n){
	int sum = 0;
	for (int i=m;i<=n;i++)
		if (i%2==0) sum+=i;
	return sum;
}

int main (int l, char *kt[]){
	if (l !=3) return 0;
	int m = atoi(kt[1]);
	int n = atoi(kt[2]);
	if (n>=m&&m>0)
		printf ("s(%d,%d) = %d",m,n,TongChan(m,n));
	else 
		printf ("Dieu kien khong hop le!");
}