//ATM tham lam

#include <stdio.h>
#define N 15

int x[N];
int t[]={2,20,500,100,50};//luu thanh phan nghiem
int n=sizeof(t)/sizeof(t[0]);//menh gia cua cac to tien
int s;//so tien can rut
int c;//luu so to tien

//Xuat ra man hinh 
void XuatNghiem(){
	printf ("Ban can rut %d \n",s);
	printf ("Cach tra tien cua ATM gom %d to: \n",c);
	for (int i=0;i<n;i++){
		if (x[i]!=0)
	//printf ("%d*%d\t",x[i],t[i]);
			printf ("%d*%d\t",x[i],t[i]);
	}
}

void ATM(){
	int i=0;
	int s1=s;
	while (i<n&&s1>0){
		if (s1>=t[i]){
			x[i]=s1/t[i];
			s1-=x[i]*t[i];
			c+=x[i];
		}
		i++;
	}
	if (s1==0) XuatNghiem();
	else printf ("Khong rut duoc");
}

//sapxep
void Sort (){
	int tam;
	for (int i=0;i<n;i++){
		for (int j=i+1;j<n;j++){
		if (t[i]<t[j]){
			tam=t[i];
			t[i]=t[j];
			t[j]=tam;
			}
		}
	}
}

int main (){
	//Sap xep mang t theo chieu giam dan
	Sort();
	s=660;
	ATM();
}