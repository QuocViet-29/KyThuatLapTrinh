#include<stdio.h>
#define MAX 50

float v[MAX]; //gia tri cua tung mon hang
float w[MAX]; //trong luong tung mon hang
int n;
float p[MAX];//tri gia cua cac vat tren 1 don vi trong luong 
int x[MAX]; //nghiem cua bai toan
float T,M=9; //trong luong cai tui

void SWAP (float &a, float &b){
	float tmp=a;
	a=b;
	b=tmp;
}

void init(){
	T=M;
	//tinh don gia: tri gia tren 1 don vi trong luong
	for(int i=0; i<n; i++)
		p[i]=v[i]/w[i];
		
	//sap xep theo chieu giam dan
	for(int i=0; i<n; i++)
	for(int j=i+1;j<n;j++)
		if(p[i]<p[j]){
			SWAP(p[i],p[j]);
			SWAP(v[i],v[j]);
			SWAP(w[i],w[j]);
		}
}
//in nghiem
void Print(){
	printf("Trong luong tui lon nhat de dung do vat:%.1f\n",M-T);
	T=0;
	float k=0;
	for(int i=0; i<n; i++)
		if(x[i]!=0){
			printf("x:%d v:%.2f| w:%.2f\n",x[i],v[i],w[i]);
			T = T + x[i]*v[i];
			k = k+x[i]*w[i];
	}
	printf("\nGia tri lon nhat la %.1f voi tong trong luong la %.1f\n",T,k);
}
//tim phan tu nghiem thu i
void Greedy(){
	int i = 0; //vat thu i
	while (T > 0 && i < n){
		//chon ung vien tot nhat
		if (T >= w[i]){
			x[i]++; //neu mot vat chi lay dung 1 lan thi x[i]=1
			T -= w[i];
		}   else 
			i++;
	}
}

int main(){
	printf ("Nhap so luong goi hang: "); scanf ("%d",&n);
	for (int i=0;i<n;i++){
		printf ("Nhap trong luong goi hang %d: ",i+1); scanf ("%f",&w[i]);
		printf ("Nhap gia tri goi hang %d: ",i+1); scanf ("%f",&v[i]);
	}
	init();
	Greedy();
	printf ("\n\n");
	Print();
}
