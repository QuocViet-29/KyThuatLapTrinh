#include <stdio.h>
#define tyle 0.3 
//Su dung ham inline de tinh tong a va b
inline int Tong(int a,int b) {
  return a+b;
}
//Ham tinh diem mon KTLT 
float DQT (float dkt, float dcc) {
    return dcc*tyle + dkt*(1-tyle);
}
//Chong ham tinh 3 so nguyen 
int Tich(int x, int y, int z) {
  return x*y*z;
}
//Chong ham tinh tong 3 so thuc 
float Tich(float x, float y, float z) {
  return x*y*z;
}
int main () {
  int a,b;
  float dkt, dcc;
  int m,n,p; //3 so nguyen
  float x,y,z; //3 so thuc
  printf("Nhap a: ");
  scanf("%d", &a);
  printf("\nNhap b: ");
  scanf("%d", &b);
  printf("\nTong la %d\n",Tong(a,b));
  printf("\nNhap chuyen can: ");
  scanf("%f", &dcc);
  printf("\nNhap diem kiem tra: ");
  scanf("%f", &dkt);
  printf("\nDiem chuyen can: %.2f\n",DQT(dkt,dcc));
  printf("\nNhap so nguyen m: ");
  scanf("%d", &m);
  printf("\nNhap so nguyen n: ");
  scanf("%d", &n);
  printf("\nNhap so nguyen p: ");
  scanf("%d", &p);
  printf("\nNhap so thuc x: ");
  scanf("%f", &x);
  printf("\nNhap so thuc y: ");
  scanf("%f", &y);
  printf("\nNhap so thuc z: ");
  scanf("%f", &z);
  int tichnguyen=Tich(m,n,p);
  float tichthuc=Tich(x,y,z);
  printf("\nTich 3 so nguyen la: %d\n", tichnguyen);
  printf("\nTich 3 so thuc la: %.2f\n", tichthuc);
  return 0;
}
