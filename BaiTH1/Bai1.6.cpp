/*
	Bai 1.6: line 5-44
	Bai 1.7: line 47-50
*/
#include <stdio.h>

typedef float MATRAN[50][50];

void Nhap (MATRAN a, int &n){
	do{
		printf ("Nhap vao kich thuoc ma tran: "); scanf ("%d",&n);
	} while (!(2<n&&n<10));
	for (int i=0;i<n;i++){
		for (int j=0;j<n;j++){
			printf ("a[%d][%d]: ",i+1,j+1); scanf ("%f",&a[i][j]);
		}
	}
}

void TimKiem (MATRAN a, int n){
	for (int i=0;i<n;i++){
		for (int j=0;j<n;j++){
			float maxd = a[i][0];
			for (int k=1;k<n;k++){
				if (maxd<a[i][k]) maxd=a[i][k];
			}
			if (a[i][j]==maxd){
				float minc=a[0][j];
				for(int k=1;k<n;k++){
					if (a[k][j]<minc) minc = a[k][j];
				}
				if (maxd==minc)
					printf ("Diem yen ngua la diem a[%d][%d] = %.2f",i+1,j+1,a[i][j]);
			}
		}		
	}
}
/* i= 0 , j = 0 
   1 2 3 
   4 5 6
   7 8 9 */
int main (){
	int n;
	MATRAN a;
	Nhap (a,n);
	TimKiem (a,n);
}


/*	Bai 1.7:
		cau a: Ketqua = 4;
		cau b: Ketqua = 5
		cau c: Ketqua = 9	*/