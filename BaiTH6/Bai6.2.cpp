#include <stdio.h>
#define MAX 50

int n,k;//k so nhi phan
int a[MAX];//luu cac thanh phan nghiem
int check=0;//dem so nghiem

//in nghiem ra man hinh
void Print (){
	//Kiem tra dieu kien so 1
	int num1=0,i;
	for (i=1;i<=n;i++)
		if (a[i]==1)
			num1++;
	
	if (num1>=k){
		check++;//dem so nghiem
		for (int j=1;j<=n;j++)
			printf ("%d",a[j]);
		printf ("\n");
	}
}

//quay lui
void Try (int i){
	for (int j=0;j<=1;j++){
		a[i]=j;
		if (i==n) Print();
		else Try(i+1);
	}
}
int main (){
	printf ("Nhap do dai chuoi NP: "); scanf ("%d",&n);
	printf ("Nhap so ky tu 1: "); scanf ("%d",&k);
	Try(1);
	if (check==0)
		printf ("Khong co dap an!");
}