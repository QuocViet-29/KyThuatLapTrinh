#include <stdio.h>
#define MAX(x,y) ((x)>(y) ? (x):(y))
#define Swap(a,b) {(a) = (a) + (b); (b) = (a) - (b) ; (a) = (a) - (b);}
int main () {
  int a=5,b=6,c=7, d=8;
  float e=9.5, f=10.5;
  int max = MAX(MAX(a,b), MAX(c,d));
  printf("So lon nhat la %d", max);
  //Hoan vi 
  Swap(a,b);
  printf("Swap: a = %d b = %d",a,b);
  return 0;
}
