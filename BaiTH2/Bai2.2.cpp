#include <stdio.h>
#include <stdlib.h>
#define MAX 50
void Nhap (char *s){
	int n;
	do {
		printf ("Nhap n: "); scanf ("%d",&n);
	} while (!(2<=n&&n<=30));
	FILE* f=fopen (s,"w");
	if (f!=NULL) {
		fprintf (f,"%d\n",n);
		int x;
		for (int i=0;i<n;i++){
			for(int j=0;j<n;j++){
				printf ("a[%d][%d]: ",i,j);
				scanf("%d",&x);
				fprintf(f,"%d\t",x);
			}
			fprintf(f,"\n");
		}
		fclose (f);
	}
	else printf ("Khong mo duoc tep!");
}

void TaoMTngaunhien (){
	int i,j,n,m;
	char a[]="D:\\Kythuatlaptrinh\\BaiTH2\\Matran.txt";
	FILE* f=fopen(a,"w");
	if (f==NULL) printf ("Khong tim duoc file");
	else {
		do {
			printf ("Nhap kich thuoc ma tran: ");
			scanf ("%d",&n);
		} while (n<2||n>30);
		fprintf (f,"%d\n",n);
		for (int i=0;i<n;i++){
			for (int j=0;j<n;j++){
				m=rand()%1000;
				fprintf (f,"\t%d",m);
			}
			fprintf(f,"\n");
		}
		fclose(f);
	}
}

int main (){
	int a[MAX][MAX],n;
	char *s="D:\\Kythuatlaptrinh\\BaiTH2\\Matran.txt";
	Nhap (s);
//	TaoMTngaunhien();
}