#include <stdio.h>
#include <string.h>

void Doc (FILE *f){
	int n;
	fscanf (f,"%d",&n);
	printf ("So duoc doc tu file: %d",n);
}

int main (){
	char *s = "D:\\Kythuatlaptrinh\\dulieu.txt";
	FILE* fp = fopen (s,"r+");
	if (fp == NULL) printf ("Khong mo duoc tap tin");
	else {
		Doc(fp);
	}
	fclose (fp);
}