//phan tich so 
#include <stdio.h>
#define MAX 50

int x[MAX],s[MAX]; //x luu nghiem
int n;

//xuat nghiem
void xuatnghiem(int k) {
	for(int i=1;i<=k;i++)
		if(i!=k)
			printf("%d + ",x[i]);
		else 
			printf("%d ",x[i]);
	printf("\n");
}

void phanTichSo(int i){
	for(int j=x[i-1];j<=n-s[i-1];j++)
	{
	x[i]=j;
		s[i]=s[i-1]+j;
		if(x[i]==n-s[i-1])
			xuatnghiem(i);
		else
			phanTichSo(i+1);	
	}		
}
int main() {
	printf("so n:");
	scanf("%d",&n);
	x[0]=1;s[0]=0;
	phanTichSo(1);
	return 0;
}
