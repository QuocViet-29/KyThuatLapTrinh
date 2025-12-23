#include <stdio.h>

int Mu (int a, int n, int l, int r){
	if (l==r) return a;
	int m = (l+r)/2;
	return Mu(a,n,l,m)*Mu(a,n,m+1,r);
}

int main (){
	int a = 2;
	int n = 3;
	printf ("KQ = %d",Mu(a,n,1,n));
}