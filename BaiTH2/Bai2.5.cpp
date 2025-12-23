#include <stdio.h>
#include <stdlib.h>

struct Hocphan{
	char ma[255], ten[255];
	int sotc;
};
Hocphan *ds;
int n;



//doc n lop hoc tu file
void Read_File (){
	FILE* f = fopen ("D:\\Kythuatlaptrinh\\BaiTH2\\Hocphan.txt","r");
	if (f!=NULL){
		fscanf(f,"%d\n",&n);//doc so luong hocphan
		char temp[255];
		ds = (Hocphan *)malloc(n*sizeof(Hocphan));
		for (int i=0;i<n;i++){
			fgets (ds[i].ma,255,f); //doc ca dong du lieu
			fgets (ds[i].ten,255,f);
			fgets (temp,255,f);
			ds[i].sotc = atoi(temp);
			
		}
		fclose (f);
	} else printf("Err!");
}
//Xuatdanhsach
void Show_Lish(){
	printf ("So hoc phan: %d\n",n);
	printf ("Danh sach cac hoc phan: \n");
	for (int i=0;i<n;i++){
		printf ("%s",ds[i].ma);
		printf ("%s",ds[i].ten);
		printf ("%d\n",ds[i].sotc);
	}
}

int main (){
	Read_File();
	Show_Lish();
	return 0;
}