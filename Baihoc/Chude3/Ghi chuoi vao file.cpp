#include <string.h>
#include <stdio.h>
void Ghi (FILE *f){
	char s[100];
	printf ("Nhap Ho va ten: ");
	gets(s); fputs (s,f);
	fputs ("\n",f);
	printf ("Nhap MSSV: ");
	gets(s); fputs (s,f);
}

int main (){
	char *s = "D:\\Kythuatlaptrinh\\dulieu.txt";
	FILE* fp = fopen (s,"w+");
	if (fp==NULL) printf ("Khong mo duoc tap tin");
	else {
		Ghi(fp);
	}
	fclose (fp);
}
