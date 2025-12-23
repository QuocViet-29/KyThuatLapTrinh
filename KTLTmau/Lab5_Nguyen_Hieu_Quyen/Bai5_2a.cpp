#include<stdio.h>

//cau a
int Dem(int a[],int x,int lef,int r){
	if(lef==r)
		if(a[r]==x)
			return 1;
		else
			return 0;
		else{
			int m=(lef+r)/2;
			return Dem(a,x,lef,m)+Dem(a,x,m+1,r);
		}			
}
int main(){
	int n=6;
	int x;
	scanf("%d",&x);
	int A[]={12,4,22,3,17,54};
	printf("Dem so phan tu trong mang: %d",Dem(A,x,0,n-1));
}

