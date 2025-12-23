#include <stdio.h>
#include <stdlib.h>

float TongDuong (float a[], int n) {
	float sum=0;
	for (int i=0;i<n;i++ ){
		if (a[i]>0) sum+=a[i];
	}
	return sum;
}

int main (int l, char *kt[]){
	if (l<5||l>32) return 1;
	float a[l-2];
	for (int i=2;i<l;i++){
		a[i-2]=atof(kt[i]);
	}
	printf ("Sum: %.2f",TongDuong(a,l-2));
}