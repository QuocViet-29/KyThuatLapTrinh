#include <stdio.h>
#include <math.h>
#include <stdlib.h>
int main (int c, char *a[]){
	if (c == 4) {
		int x = atoi(a[1]);
		int y = atoi(a[3]);
		switch (*a[2]) {
			case '+' : 
				printf ("%d + %d = %d",x,y,x+y);
				break;
			case '-' :
				printf ("%d - %d = %d",x,y,x-y);
				break;
			case '*' :
				printf ("%d * %d = %d",x,y,x*y);
				break;
			case '/' :
				if (y!=0) printf ("%d / %d = %d",x,y,x/y);
				else printf ("Loi chia 0");
		} 
	}
	else
		printf("Khong hop le");
}