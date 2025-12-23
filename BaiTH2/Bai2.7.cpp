#include <stdio.h>
#include <stdlib.h>

//Dich nghia cau truc sach
struct Sach {
	char tensach[255];
	char tentacgia[255];
	char nhaxuatban[255];
	int namxuatban;
};

//Ham de nhap thong tin mot quyen sach 
void nhapthongtinsach (struct Sach*s){
	printf ("Nhap ten sach: ");
	fgets(s->tensach,sizeof(s->tensach),stdin);
	
	printf ("Nhap ten tac gia: ");
	fgets(s->tentacgia, sizeof(s->tentacgia),stdin);
	
	printf ("Nhap nha xuat ban: ");
	fgets(s->nhaxuatban, sizeof(s->nhaxuatban),stdin);
	
	printf ("Nhap nam xuat ban: ");
	scanf("%d",&s->namxuatban);
	getchar(); //Xoa ki tu newline trong bo dem
}

int main (){
	struct Sach sach[255];
	int n,p;
	FILE *f;
	do {
		printf ("Nhap so luong sach: "); scanf("%d",&n);
		getchar();
	}while (n<2||n>50);
	
	for (int i=0;i<n;i++){
		printf ("Nhap thong tin cho quyen sach thu %d:\n",i+1);
		nhapthongtinsach(&sach[i]);
	}
	//mo file sach de ghi thong tin sach
	f=fopen("D:\\Kythuatlaptrinh\\BaiTH2\\Sach.txt","wb");
	if (f==NULL){
		printf("Khong mo duoc file!\n");
		return 1;
	}
	//ghi n quyen sach vao file
	fwrite(sach,sizeof(struct Sach),n,f);
	fclose(f);
	
	printf ("Nhap thu tu quyen sach muon doc: "); scanf("%d",&p);
	//doc thong tin quyen sach thu p tu file va hien thi
	f=fopen("D:\\Kythuatlaptrinh\\BaiTH2\\Sach.txt","rb");
	if (f==NULL){
		printf ("Khong mo duoc file!\n");
		return 1;
	}
	
	//Doc sach thu p va hien thi thong tin
	fseek(f,(p-1)*sizeof(struct Sach),SEEK_SET);
	fread(&sach[0],sizeof(struct Sach),1,f);
	fclose(f);
	
	printf ("\n Thong tin quyen sach thu %d:\n",p);
	printf ("Ten sach: %s",sach[0].tensach);
	printf ("Ten tac gia: %s",sach[0].tentacgia);
	printf ("Nha xuat ban: %s",sach[0].nhaxuatban);
	printf("Nam xuat ban: %d\n",sach[0].namxuatban);
	return 0;
}