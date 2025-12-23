#include <stdio.h>
#define MAX 50
typedef int MATRAN[50][50];

void Xuat (MATRAN a, int n){
	printf ("MATRAN A LA: \n");
	for (int i=0;i<n;i++){
		for (int j=0;j<n;j++){
			printf ("\t%d",a[i][j]);
		}
		printf ("\n");
	}
}

float TBC (MATRAN a, int n){
	int dem=0,tong=0;
	for (int i=0;i<n;i++){
		for (int j=0;j<n;j++){
			if (i==j) {
				dem++;
				tong+=a[i][j];
			}
		}
	}
	return (1.0*tong)/dem;
}

void MAXMT (MATRAN a, int n, int &max){
	max = a[0][0];
	for (int i=0;i<n;i++){
		for (int j=0;j<n;j++){
			if (max < a[i][j]) max = a[i][j];
		}
	}
}

void Doc (char *s, MATRAN a, int &n){
	FILE* f=fopen(s,"r");
	if (f!=NULL){
		fscanf(f,"%d",&n);
		for (int i=0;i<n;i++){
			for (int j=0;j<n;j++){
				fscanf(f,"%d",&a[i][j]);
			}
		}
		fclose (f);
	} else printf ("Khong mo duoc tap tin!");
}

void GHIMAX (char *s, int max){
	FILE* f=fopen (s,"w");
	if (f!=NULL){
		fprintf(f,"MAX = %d",max);
		fclose (f);
	}
	else printf("Khong tim duoc tap tin!");
}

int main (){
	MATRAN a;
	int n,max;
	char *s="D:\\Kythuatlaptrinh\\BaiTH2\\Matran.txt";
	Doc(s,a,n);
	Xuat (a,n);
	printf ("TBC = %.2f",TBC(a,n));
	MAXMT(a,n,max);
	GHIMAX (s,max);
}