#include <stdio.h>
#define MAX 30

int n; //so thanh pho
int c[MAX][MAX]; //ma tran chi phi
int x[MAX]; //nghiem dang xet 
int ketqua[MAX]; //nghiem tot nhat
int chuaxet[MAX]; //danh dau
//doc du lieu tu file 
void docfile(){
	FILE *f=fopen("dulich.txt","r");
	if(f!=NULL)
		fscanf(f,"%d\n",&n);
		for(int i=1; i<=n; i++)
			for(int j=1; j<=n; j++)
				fscanf(f,"%d",&c[i][j]);
			fscanf(f,"\n");
		
		fclose(f);
}
//xuat ma tran
void XuatMT() {
	int i,j;
	for(int i=1; i<=n; i++){
		for(int j=1; j<=n; j++)
			printf("%6d\t",c[i][j]);
		printf("\n");
	}
}
//in ket qua ra man hinh
void inketqua() {
	int s=0;
	printf("TP1 -> ");
	for(int i=2; i<=n; i++){
		printf("TP%d -> ",x[i]);
		s = s + c[x[i-1]][x[i]];
	}
	s= s + c[x[n]][1];//quay ve tp 1
	printf("TP1\n");
	printf("Tong chi phi la: %d\n", s);
}
//tim thanh phan nghiem thu i
void TP(int i){
	for(int j=2; j<=n; j++)
		if(chuaxet[j]==0){
			x[i] = j;
			chuaxet[j]=1;//da toi thanh pho j
			if(i==n)
				inketqua();
			else 
				TP(i+1);
			chuaxet[j] = 0;
		}
}
int main(){
	//khoi tao chua xet tp la 0
	for(int i=1; i<=n; i++)
		chuaxet[i]=0;	
		
	docfile();
	XuatMT();
	TP(2);
	return 0;
}
