#include<stdio.h>
//cau b
int Max(int a[],int lef, int r){
	int mid = (lef+r)/2;
	if(lef<r){
		int max1=Max(a,lef,mid);
		int max2=Max(a,mid+1,r);
		if(a[max1] < a[max2])
			return max2;
		else
			return max1;
	}
}
int main() {
	int A[]={2,10,7,6,4,20};
	int n=6;
	printf("Vi tri phan tu lon nhat: %d",Max(A,0,n-1));
}
