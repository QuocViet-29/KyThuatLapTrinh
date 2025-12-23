#include <stdio.h>
#include <math.h>

#define MAX(a,b) ((a)>(b)?(a):(b))
#define Swap(x,y) (x=x+y,y=x-y,x=x-y)
#define Check(n) (n%2==0?1:0)
int main (){
	int a=2,b=4,c=12,d=7;
	printf ("So lon nhat: %d\n",MAX(14,6));
//	int a[4];
//	FOR(i,0,4){
//		printf ("a[%d]",i);
//		scanf ("%d",&a[i]);
//	}
//	int max = a[0];
//	FOR (i,1,4){
//		if (max<a[i]) max = a[i];
//	}
//	printf ("MAX = %d",max);
	printf ("So lon nhat: %d\n",MAX(MAX(a,b),MAX(c,d)));
	printf ("\n%d, %d",a,b);
	Swap (a,b);
	printf ("\nSau khi hoan doi la: %d, %d",a,b);
	if (Check(a))
		printf ("\n%d la so chan",a);
	else printf ("\n%d khong phai la so chan",a);	
}