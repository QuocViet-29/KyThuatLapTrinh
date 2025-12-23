#include <stdio.h>
#define MAX 50
typedef  int MATRAN[MAX][MAX];
MATRAN a;
int n,sum=0;
int x[MAX];
int chuaxet[MAX];
int best=500;
int kq[MAX];
void Doc (char *s,MATRAN a,int &n){
	FILE *f=fopen(s,"r");
	if (f==NULL) printf ("Khong mo duoc tap tin!");
	else {
		fscanf(f,"%d\n",&n);
		for (int i=1;i<=n;i++){
			for (int j=1;j<=n;j++){
				fscanf(f,"%d",&a[i][j]);
			}
		}
		fclose (f);
	}
}

void Xuat (MATRAN a, int n){
	for (int i=1;i<=n;i++){
		for (int j=1;j<=n;j++){
			printf ("\t%d",a[i][j]);
		}
		printf("\n");
	}
}

void danhgia (){
	if (sum+a[x[n]][1]<best) {
		best=sum+a[x[n]][1];
		for (int i=1;i<=n;i++) kq[i]=x[i];
	}
}
void inketqua() {
	printf("TP1 -> ");
	for(int i=2; i<=n; i++){
		printf("TP%d -> ",kq[i]);

	}
	printf("TP1\n");
	printf("Tong chi phi la: %d\n", best);
}

void TP(int i){
	if (sum<best){
		for(int j=2; j<=n; j++)
		if(chuaxet[j]==0){
			x[i] = j;
			chuaxet[j]=1;//da toi thanh pho j
			sum = sum + a[x[i-1]][j];
			if(i==n)
				danhgia();
			else 
				TP(i+1);
			sum= sum - a[x[i-1]][j];
			chuaxet[j] = 0;
		}
	}
}
void ghifile (){
	FILE *f=fopen("D:\\Kythuatlaptrinh\\BaiTH4\\Dulich_out.txt","w");
	if (f!=NULL){
		fputs ("TP1 -> ",f);
		for (int i=2;i<=n;i++)
			fprintf (f,"TP%d -> ",kq[i]);
			fputs ("TP1\n",f);
			fprintf (f,"Tong chi phi la: %d",best);
	}
	fclose (f);
}

int main (){
	char *s = "D:\\Kythuatlaptrinh\\BaiTH4\\Dulich_in.txt";
	Doc(s,a,n);
	printf ("Du lieu duoc luu tu file la: \n");
	Xuat(a,n);
	for (int i=1;i<=n;i++)
		chuaxet[i]=0;
	x[1]=1;
	TP(2);
	inketqua();
	ghifile();
}