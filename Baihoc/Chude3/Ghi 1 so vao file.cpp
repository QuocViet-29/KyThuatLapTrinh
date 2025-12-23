#include <stdio.h>
#include <string.h>

void Ghi (FILE *f){
	int n;
	printf ("Nhap n: ");
	scanf ("%d",&n);
	fprintf (f,"%d",n);
}

int main (){
	char *s ="D:\\Kythuatlaptrinh\\dulieu.txt";
	FILE* fp = fopen(s,"wt");
	if (fp==NULL) printf ("Khong mo duoc tap tin");
	else {
		Ghi(fp);
	}
	fclose (fp);
}