#include<stdio.h>
#define MAX 30

int n; //so thanh pho
int maxc = 10000;
int c[MAX][MAX]; //ma tran chi phi
int x[MAX]; //nghiem dang xet
int chuaxet[MAX];
int sum = 0;


//doc du lieu tu file
void Rfile(){
	FILE *f=fopen("dulich.inp","r");
	if(f!=NULL){
		fscanf(f,"%d\n",&n);
		for(int i=1; i<n; i++)
			for(int j=1; j<n; j++)
				fscanf(f,"%d",&c[i][j]);
			fscanf(f,"\n");
		}
}
	
//in ket qua
void Print(){
	printf("TP1 -> ");
	for(int i=2; i<=n; i++)
		printf("TP%d -> ", x[i]);
	printf("TP1\n");
	printf("Tong chi phi la: %d", sum);
}
//tim phan tu nghiem thu i
void Greedy(){
	int i, xi, tot;
	x[1] = 1;
	chuaxet[1] = 0;
	i = 1;
	while (i<n){
		i++;
		//chon ung vien tot nhat
		tot = maxc;
		tot=1000;
		for(int j = 2; j <=n; j++)
			if(chuaxet[j] && c[x[i-1]][j]) < tot)
			{
				xi = j;
				tot = c[x[i-1]][j];
			}
		x[1] = xi; //ung vien tot nhat dua vao nghiem
		chuaxet[x] = 0; //da di qua 
		sum = sum + c[x[i-1]][x[i]];
	}
	sum = sum + c[x[n]][1];
}
//ghi ket qua ra file 
void Wile(){
	FILE *f=fopen("dulich.out","w");
	if(f!=NULL){
		fputs("TP1 -> ", f);
		for(int i=2; i<=n; i++)
			fprintf(f, "TP%d -> ", x[i]);
			fputs("TP1\n", f);
			fprintf(f,"Tong chi phi la: %d", sum);
	}
}
int main(){
	Rlife();
	Greedy();
	Print();
	Wfile();
}
