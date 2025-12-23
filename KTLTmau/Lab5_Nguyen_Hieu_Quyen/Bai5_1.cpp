#include<stdio.h>

//cau a: a^n=a*a*..*a
int Mu(int a, int lef, int r){
	int m = (lef+r)/2;
	if(lef==r)
		return a;
	else
		return Mu(a,lef,m) * Mu(a,m+1,r);
}


//cau b
int Tong(int a[], int lef, int r){
	int m = (lef+r)/2;
	if(lef==r)
		return a[r];
	else 
		return Tong(a,lef,m) + Tong(a,m+1,r);	
}
int main() {
	int a,n;
	printf("nhap a,n:");
	scanf("%d%d",&a,&n);
	printf("%d^%d = %d\n",a,n,Mu(a,1,n));
	
	//cau b
	int A[]={12,4,22,3,17,54};
	int m=sizeof(A)/sizeof(A[0]);
	printf("Tong mang: %d",Tong(A,0,m-1));
}
