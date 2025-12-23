#include <stdio.h>
#include <math.h>
#include <stdlib.h>
int main (int l, char *a[]){
	if(l>=2){
		float s=0;
		int i;
		for(i=1;i<l;i++){
			s +=atof(a[i]);
		}
		printf("TBC:%.3f",s/(l-1));
	}
}