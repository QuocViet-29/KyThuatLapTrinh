#include <stdio.h>
#define MAX 50

struct Hoc_phan{
	char ma[7];
	char ten[50];
	unsigned int sotc;
	float dtb;
}; 
//nhap, xuat 1 hoc phan
void Nhap(Hoc_phan &hp);
void Xuat(Hoc_phan hp);
//nhap, xuat n hoc phan
void NhapDSHP(Hoc_phan ds[],int &n);
void XuatDSHP(Hoc_phan ds[],int n);
//nhap 1 hoc phan
void Nhap(Hoc_phan &hp){
	printf("nhap ma so HP:");
	scanf("%s",hp.ma);
	fflush(stdin);
	printf("nhap ten HP:");
	gets(hp.ten);
	printf("nhap so tin chi HP:");
	scanf("%d",&hp.sotc);
	printf("nhap so DTB:");
	scanf("%f",&hp.dtb);
}
//xuat 1 hoc phan
void Xuat(Hoc_phan hp){
	printf("%s\t%s\t%d\t%.2f\n",hp.ma,hp.ten,hp.sotc,hp.dtb);
}
//Nhap n hoc phan 
void NhapDSHP (Hoc_phan ds[], int &n) {
do {
	printf("Nhap so hoc phan:");
	scanf("%d", &n);
}while(n<2 || n>10);	

	printf("Nhap so hoc phan");
	scanf("%d", &n);
	for(int i = 0; i < n; i++){
		Nhap(ds[i]);
		fflush(stdin); //Lam sach vung dem
		printf("ma hoc phan");
		gets(ds[i].ma);
		printf("Ten hoc phan");
		gets(ds[i].ten);
		printf("so tin chi:");
		scanf("%d", &ds[i].sotc);
		printf("Diem trung binh:");
		scanf("%f",&ds[i].dtb);
	}
}
void XuatDSHP(Hoc_phan ds[], int n){
	for(int i=0; i<n; i++) {
		if(ds[i].dtb>5)
	printf("ma so: %s, ds[i].maso");
	printf("Ten hoc phan: %s", ds[i].ten);
	printf("So tin chi: %d", ds[i].sotc);
	printf("Diem trung binh: %.2f", ds[i].dtb);
	// = Xuat (ds[i])
	}
}
int main(){
	Hoc_phan hp;
	Nhap(hp);
	Xuat(hp);
	int n;
	Hoc_phan ds[MAX];
	NhapDSHP(ds,n);
	XuatDSHP(ds,n);
}
