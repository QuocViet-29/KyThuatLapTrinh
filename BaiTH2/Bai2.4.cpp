#include <stdio.h>
#define MAX 50

void Doc (char *s, int a[], int &n){
	FILE* f=fopen(s,"r");
	if (f!=NULL){
		fscanf(f,"%d",&n);
		for (int i=0;i<n;i++){
				fscanf(f,"%d",&a[i]);
		}
		fclose (f);
	} else printf ("Khong mo duoc tap tin!");
}

void Xuat (int a[], int n){
	for (int i=0;i<n;i++){
			printf ("\t%d",a[i]);
	}
}

int DEM (int a[], int n, int x){
	int dem=0;
	for (int i=0;i<n;i++){
			if (a[i]==x) dem++;
	}
	return dem;
}

int DemDeQuy(int a[], int n, int x) {
    if (n==0) return 0;
    if (a[n-1]==x)
    	return DemDeQuy(a,n-1,x)+1;
    else 
    	return DemDeQuy(a,n-1,x); 
}

int main (){
	int a[MAX];
	int n,max;
	char *s="D:\\Kythuatlaptrinh\\BaiTH2\\Matran.txt";
	Doc(s,a,n);
	Xuat (a,n);
	int x;
	printf ("\nNhap gia tri can dem: "); scanf("%d",&x);
	printf ("\nSo gia tri %d trong ma tran A la (dung vong lap): %d",x,DEM (a,n,x));
    printf("\nSo luong phan tu co gia tri %d (dung de quy): %d\n", x,DemDeQuy (a,n,x));
}

