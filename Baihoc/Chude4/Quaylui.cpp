////Sinh chuoi nhi phan n phan tu
#include <stdio.h>
//#define N 20
//
//int x[N]; //luu cac thanh phan nghiem
//int n; //do dai cua chuoi nhi phan
//
//void Xuat (int n){
//	for (int i=0;i<n;i++)
//		printf ("%d",x[i]);
//	printf("\n");
//}
//
////quay lui = sinh so nhi phan
//void Quaylui (int i){
//	for (int j=0;j<=1;j++){
//		x[i]=j;
//		if (i==n) Xuat (n);
//		else Quaylui(i+1);
//	}
//}
//
//int main (){
//	printf ("Nhap do dai chuoi nhi phan: "); scanf("%d",&n);
//	Quaylui(1);
//}


/*Lập trình C: Cho dãy số nguyên gồm n phần tử. Hãy in ra tất cả các cách chia dãy số thành 2 dãy con sao cho tổng các giá trị trong 2 dãy bằng nhau ( dùng đệ quy và quay lui)*/

#define MAX 100

// Hàm đệ quy tìm tất cả các cách chia dãy số thành hai tập con có tổng bằng nhau
void Dequycachchia(int a[], int s1[], int s2[], int n, int pos, int t1, int t2, int p, int q) {
    // Nếu đã duyệt hết tất cả các phần tử
    if (pos == n) {
        if (t1 == t2) {
            // In ra hai dãy con có tổng bằng nhau
            printf("Day 1: ");
            for (int i = 0; i < p; i++) {
                printf("%d ", s1[i]);
            }
            printf("\nDay 2: ");
            for (int i = 0; i < q; i++) {
                printf("%d ", s2[i]);
            }
            printf("\n\n");
        }
        return;
    }

    // Thử thêm phần tử a[pos] vào s1
    s1[p] = a[pos];
    Dequycachchia(a, s1, s2, n, pos + 1, t1 + a[pos], t2, p + 1, q);

    // Thử thêm phần tử a[pos] vào s2
    s2[q] = a[pos];
    Dequycachchia(a, s1, s2, n, pos + 1, t1, t2 + a[pos], p, q + 1);
}

int main() {
    int a[MAX], s1[MAX], s2[MAX];
    int n, sum = 0;

    // Nhập số lượng phần tử
    printf("Nhap so luong phan tu ");
    scanf("%d", &n);

    // Nhập các phần tử của dãy số
    printf("Nhap cac phan tu cua day:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }

    // Nếu tổng không chia hết cho 2 thì không thể chia đều
    if (sum % 2 != 0) {
        printf("Khong the chia deu\n");
        return 0;
    }

    // Gọi hàm đệ quy để tìm các cách chia
    Dequycachchia(a, s1, s2, n, 0, 0, 0, 0, 0);
    return 0;
}