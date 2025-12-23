#include <stdio.h>
#define MAX 50
void Doc (char *s, int a[], int &n){
	FILE *f=fopen(s,"r");
	if (f==NULL) printf ("Khong mo duoc file!");
	else {
		fscanf(f,"%d",&n);
		for (int i=0;i<n;i++){
			fscanf(f,"%d",&a[i]);
		}
		fclose(f);
	}
}

void Xuat (int a[], int n){
	for (int i=0;i<n;i++){
		printf ("\t%d",a[i]);
	}
}

int MAXVL (int a[], int n){
	int max = a[0];
	for (int i=1;i<n;i++)
		if (max<a[i]) max=a[i];
	return max;
}

int MAXDQ (int a[], int n){
	if (n==1) return a[0];
	if (MAXDQ(a,n-1)>a[n-1]) return MAXDQ(a,n-1);
	else return a[n-1];
}

int SUMVL (int a[], int n){
	int sum=0;
	for (int i=0;i<n;i++)
		sum+=a[i];
	return sum;
}

int SUMDQDau (int a[],int n){
	if (n==1) return a[0];
	else return SUMDQDau(a,n-1)+a[n-1];
}

int SUMDQDuoi (int a[], int n, int s, int i){
	if (i==n) return s;
	return SUMDQDuoi(a,n,s+a[i],i++);
}

int main (){
	char *s = "D:\\Kythuatlaptrinh\\BaiTH3\\Dulieu.txt";
	int a[MAX], n, sum=0, i=0;
	Doc (s,a,n);
	printf ("Day so trong file la: \n");
	Xuat (a,n);
	printf ("\nMAX VL = %d",MAXVL(a,n));
	printf ("\nMAX DQ = %d",MAXDQ(a,n));
	printf ("\nSUM VL = %d",SUMVL(a,n));
	printf ("\nSUM DQDau = %d",SUMDQDau(a,n));
	printf ("\nSUM DQDuoi = %d",SUMDQDuoi(a,n,sum,i));
	
}