#include <stdio.h>
#define N 50

int x[N];

void Doc (char *r, int a[], int &n, int &s){
	FILE *f = fopen(r,"r");
	if (f==NULL) printf ("Khong mo duoc file!");
	else {
		fscanf (f,"%d",&n);
		fscanf (f,"%d",&s);
		for (int i=0;i<n;i++){
			fscanf (f,"%d",&a[i]);
		}
		fclose (f);
	}
}
void Xuat (int a[], int n, int s){
	printf ("So tien can rut: %d\n",s);
	for (int i=0;i<n;i++){
		printf ("\t%d",a[i]);
	}
}

void Xuatnghiem (int a[], int n, int s){
	int sum=0,i;
	for (i=0;i<n;i++) sum+=x[i]*a[i];
	if (sum==s){
		for (i=0;i<n;i++){
			if (x[i]==1) printf ("To thu %d menh gia la %d\n",i+1,a[i]);
		}
		printf("\n");
	}
}

void Quaylui (int i, int a[], int n, int s){
	for (int j=0;j<=1;j++){
		x[i]=j;
		if (i==n-1) Xuatnghiem(a,n,s);
		else Quaylui(i+1,a,n,s);
	}
}

int main (){
	char *r = "D:\\Kythuatlaptrinh\\BaiTH3\\ATM.txt";
	int a[N], n, s;
	Doc (r,a,n,s);
	Xuat (a,n,s);
	printf ("\n\n");
	Quaylui(0,a,n,s);
	Xuatnghiem(a,n,s);
}