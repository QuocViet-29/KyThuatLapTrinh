#include<stdio.h>
//cau b
int Min(int a[],int lef, int r){
	if (lef==r) return lef;
	int mid = (lef+r)/2;
	int min1=Min(a,lef,mid);
	int min2=Min(a,mid+1,r);
	if(a[min1] < a[min2])
			return min1;
		else
			return min2;
}
int main() {
	int n;
	printf ("Nhap n: "); scanf("%d",&n);
	int a[n];
	for (int i=0;i<n;i++) scanf("%d",&a[i]);
	printf("Vi tri phan tu nho nhat: %d",Min(a,0,n-1)+1);
	printf("\nGia tri phan tu nho nhat: %d",a[Min(a,0,n-1)]);
}
