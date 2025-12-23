#include <stdio.h>
#define MAX 50

void Doc (char *in, int a[], int &n, int &x){
	FILE *f=fopen(in,"r");
	if (f==NULL) printf ("Khong mo duoc file input!");
	else {
		fscanf(f,"%d ",&n);
		fscanf (f,"%d",&x);
		for (int i=0;i<n;i++){
			fscanf(f,"%d",&a[i]);
		}
	}
	fclose (f);
}

void Xuat (int a[], int n){
	for (int i=0;i<n;i++){
		printf ("\t%d",a[i]);
	}
}
int DemUocSoVL (int a[], int n, int x){
	int dem=0;
	for (int i=0;i<n;i++){
		if (a[i]>0 && x%a[i]==0) dem++;
	}
	return dem;
}

int DemUocSoDQ (int a[], int n, int x){
	if (n==0) return 0;
	if (a[n-1]>0 && x%a[n-1]==0) return 1 + DemUocSoDQ(a,n-1,x);
	else return DemUocSoDQ (a,n-1,x);
}

void Ghi (char *out, int a[], int n, int x){
	FILE *f = fopen(out,"w");
	if (f==NULL) printf ("Khong mo duoc file output!");
	else {
		fprintf (f,"So luong so nguyen duong trong day la uoc so cua %d la: %d",x,DemUocSoDQ(a,n,x));
	}
}
int main (){
	int n,x;
	int a[MAX];
	char *in="D:\\Kythuatlaptrinh\\BTVN\\input.txt";
	char *out="D:\\Kythuatlaptrinh\\BTVN\\output.txt";
	Doc (in,a,n,x);
	printf ("Day so duoc luu trong file la: \n");
	Xuat (a,n);
	printf ("\nSo luong so nguyen duong trong day la uoc so cua %d la (Dung Vong Lap): %d",x,DemUocSoVL(a,n,x));
	printf ("\nSo luong so nguyen duong trong day la uoc so cua %d la (Dung De Qui): %d",x,DemUocSoDQ(a,n,x));
	Ghi(out,a,n,x);
}