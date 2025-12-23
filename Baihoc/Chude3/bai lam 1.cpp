#include <stdio.h>
typedef int MATRAN[50][50];
void Nhap(MATRAN a, int &n ){
	do{
		printf("Nhap kich thuoc n cua ma tran");
		scanf("%d", &n);
	}while(!(2<=n&&n<=10));
	printf("Nhap ma tran:\n");
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			printf("a[%d][%d]:",i+1,j+1);
			scanf("%f",&a[i][j]);
			}
		}
	}
void YenNgua(MATRAN a, int n){
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			float max=a[i][0];
			for(int x=0;x<n;x++)
	       if(max>a[i][x]){
	   			max=a[i][x]; }
	if(a[i][j]==max){
		float min=a[0][j];
		for(int x=0;x<n;x++){
			if(min>a[x][j]){
				min=a[x][j];
		if(max==min){
			printf("diem yen ngua la:a[%d][%d]",i+1,j+1,a[i][j]);
		}
				
			}
		}
	};
int main() {
	int n;
	MATRAN a;
	Nhap(a,n);
	YenNgua(a,n);
}