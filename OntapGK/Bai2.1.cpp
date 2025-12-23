/*Viết chương trình dùng hàm main có đổi sao cho khi gõ lệnh
Check với n số nguyên (3 ≤ n ≤30) sẽ kiểm tra dãy số có các phần
tử đang theo thứ tự giảm dần không và xuất ra màn hình kết quả
kiểm tra.
Ví dụ: Check 1465-2 sẽ xuất ra màn hình Đay so khong theo thu tu giam dan*/
#include <stdio.h>
#include <stdlib.h>

int Kiemtra (int a[], int n){
	for (int i=1;i<n;i++)
		if (a[i]>=a[i-1]) return 0;
	return 1;
}

int main (int l, char *kt[]){
	if (l<5||l>32) return 1;
	int a[l-2];
	for (int i=2;i<l-1;i++){
		a[i-2]=atoi(kt[i]);
	}
	if (Kiemtra(a,l-2)) printf ("Day so theo thu tu giam dan");
	else printf ("Day so khong theo thu tu giam dan");
}
//#include<stdio.h>
//#include<stdlib.h>
//int Demle(int a[],int n)
//{
//	int dem=0;
//	for(int i=0;i<n;i++) {
//		if (a[i]%2!=0&&a[i]>0) dem++;
//	}
//	return dem;
//}
//int main(int argc, char *argv[])
//{
//	if(argc<5||argc>12) return 0;
//	int a[argc-2];
//	for(int i=2;i<argc;i++)
//		{
//			a[i-2]=atoi(argv[i]);
//		}
//	printf("dem: %d",Demle(a,argc-2));
//	
//}