#include <stdio.h>
#define N 50

void WriteF (char* s);
void ReadF (char* s, int a[], int &n);
void WriteF1 (char* s);
void ReadF1 (char* s, int a[], int &n);
void Xuat (int a[], int n);

int main (){
	char *s = "dulieu.txt";
	int a[N], n;
	WriteF1(s);
	ReadF1(s,a,n);
	Xuat (a,n);
}
void WriteF (char* s){
	FILE* f = fopen (s,"w");
	if (f==NULL)
		printf ("Khong mo duoc tap tin");
	else {
		int i,n,m;
		printf ("Nhap vao n: ");
		scanf ("%d",&n);
		for (int i=1;i<n;i++){
			printf ("Nhap phan tu thu %d",i);
			scanf ("%d",&m);
			fprintf (f,"%d\t",m);
		}
		fclose (f);
	}
}
//Ghi file co ghi n
void WriteF1 (char* s){
	FILE* f = fopen (s,"w");
	if (f==NULL)
		printf ("Khong mo duoc tap tin");
	else {
		int i,n,m;
		printf ("Nhap vao n: ");
		scanf ("%d",&n);
		fprintf (f,"%d\n",n);//ghi n vao file
		for (int i=1;i<n;i++){
			printf ("Nhap phan tu thu %d",i);
			scanf ("%d",&m);
			fprintf (f,"%d\t",m);}
		fclose(f);
	}
}
//doc file khong co n
void ReadF (char* s, int a[], int &n){
	FILE* f = fopen(s,"r");
	if (f==NULL)
		printf ("Khong mo duoc tap tin");
	else {
		int i=0;
		while (!foef(f)){
			fscanf(f,"%d",&a[i]);
			i++;
		}
		n=i;
		fclose (f);
	}
}
//doc file co n
void ReadF1 (char* s, int a[], int &n){
	FILE* f=fopen(s,"r");
	if (f==NULL)
		printf ("Khong mo duoc tap tin");
	else {
		int i;
		fscan(f,"%d",&d);
		for(i=0;i<n,i++)
			fscanf(f,"%d",&a[i]);
		fclose(f);
	}
}
void Xuat(int a[],int n){
	int i;
	printf("\n n:%d",n);
	for(i=0;i<n;i++)
		printf("%10d",a[i]);
}

