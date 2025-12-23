#include <stdio.h>
#include <stdlib.h>
#define MAX 50

void Doc (char *s, int a[], int &n){
	FILE* f = fopen (s,"r");
	if (f==NULL) printf ("Khong doc duoc file!");
	else {
		fscanf (f,"%d",&n);
		for (int i=0;i<n;i++){
			fscanf (f,"%d",&a[i]);
		}
	}
	fclose (f);
}
void Xuat (int a[], int n){
	for (int i=0;i<n;i++){
		printf ("\t%d",a[i]);
	}
}

int TongDQ (int a[], int n){
	if (n<=0) return 0;
	if (n%2==0&&a[n-1]>0) return a[n-1]+TongDQ(a,n-2);
	return TongDQ(a,n-1);
}
int main (){
	int n;
	int a[MAX];
	char *s = "D:\\Kythuatlaptrinh\\OntapGK\\MangSoNguyen.txt";
	Doc (s,a,n);
	printf ("Day so trong file la: ");
	Xuat (a,n);
	printf ("\nTONG DQ = %d",TongDQ(a,n));
}