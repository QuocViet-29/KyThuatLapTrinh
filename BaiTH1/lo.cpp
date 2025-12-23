#include <stdio.h>
#include <stdlib.h>
#define Max 50
void nhap (char *s, float a[], int &n){
	FILE* f=fopen(s, "w");
	if(f!=NULL){
		do {
			printf("nhap phan tu n");
			scanf("%d",&n);
			fscanf(f, "%d", &n);
		}while(!(8<=n&&n<=50));
		for(int i=0;i<n;i++){
			printf("a[%d]:",i);
			scanf("%f",&a[i]);
			fclose(f);
		}
		}
	}
void Xuat (float a[], int n){
	for(int i=0; i <n ;i++){
		printf("\t%.2f", a[i]);
	}
}
int main(){
	int n;
	float a[Max];
	char *s="D:\\Manh\\bai2";
	nhap(s,a,n);
	Xuat(a,n);
}