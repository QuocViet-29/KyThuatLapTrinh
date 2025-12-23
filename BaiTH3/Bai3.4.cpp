#include<stdio.h>
#define MAX 50

int x[MAX], s[MAX];
int n;

void XuatNghiem(int k)
{
	for (int i=1; i<=k; i++)
	if(i!=k)
	printf("%d + ", x[i]);
	else 
	printf("%d", x[i]);
	printf("\n");
}
void PhantichSo(int i)
{
	for (int j= x[i-1]; j<=n-s[i-1]; j++)
	{
		x[i]=j;
		s[i]= s[i-1]+j;
		if(s[i]==n) XuatNghiem(i);
		else PhantichSo(i+1);
	}
}

int main()
{
	printf("Nhap so n: ");
	scanf("%d", &n);
	x[0]=1;
	s[0]=0;
	PhantichSo(1);
	return 0;
}

