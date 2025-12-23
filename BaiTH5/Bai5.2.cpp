#include<stdio.h>
#define MAX 30
int n;
int maxc=10000;
int c[MAX][MAX];
int x[MAX];
int kq[MAX];
int chuaxet[MAX];
int sum=0;
void doc(){
	FILE *f=fopen("D:\\Kythuatlaptrinh\\BaiTH5\\Dulich.txt","r");
	if(f!=NULL){
		fscanf(f,"%d\n",&n);
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++)
				fscanf(f,"%d",&c[i][j]);
		}
		fclose(f);
	}
}
void Init(){
	x[1]=1;
	chuaxet[1]=0;
	//danh dau cac thanh pho chua xet
	for(int i=2;i<=n;i++)
		chuaxet[i]=1;
}
void Print (){
	printf("TP1 ->");
	for(int i=2;i<=n;i++)
		printf("TP%d ->",x[i]);
	printf("TP1\n");
	printf("Tong chi phi la: %d",sum);
}
void ghifile()
{
	FILE *f=fopen("D:\\Kythuatlaptrinh\\BaiTH5\\dulich_out.txt","w");
	if(f!=NULL)
	{
		fputs("TP1 -> ",f);
		for(int i=2;i<=n;i++)
			fprintf(f,"TP%d -> ",x[i]);
			fputs("TP1\n",f);
			fprintf(f,"Tong chi phi la: %d", sum);
	}
	fclose(f);
}
void Greedy() {
	int i, xi, tot;
	i=1;
	while (i<n){
	i++;
	tot = maxc;
for(int j = 2; j <= n; j++)
	if(chuaxet[j] && c[x[i-1]][j] < tot){
		xi = j;
	tot=c[x[i-1]][j];
	} x[i] = xi;//ung vien tot nhat dua vao nghiem
	chuaxet[xi] = 0;//da di qua
	sum = sum + c[x[i-1]][x[i]];
}
	sum = sum + c[x[n]] [1];
}
int main(){
	doc();
	Init();
	Greedy();
	Print();
	ghifile();
}
