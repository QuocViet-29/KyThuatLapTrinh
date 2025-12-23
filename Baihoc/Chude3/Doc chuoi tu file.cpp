#include <stdio.h>
#include <string.h>

void Doc (FILE *f){
	char s[200];
	while (!feof(f)){
		fgets(s,255,f);
		printf ("%s",s);
	}
}

int main (){
	char *s="D:\\Kythuatlaptrinh\\dulieu.txt";
	FILE* fp = fopen(s,"r+");
	if (fp==NULL) printf ("Khong mo duoc tap tin");
	else {
		printf ("Thong tin sinh vien: \n");
		Doc (fp);
		fclose (fp);
	}
}
//doc file
//void Doc_File(FILE *f){
//char s[200];
//while (!feof(f)){
//fgets(s, 255,f);
//printf("%s",s);
//}
//}
//int main(){
//char *s="D:\\Kythuatlaptrinh\\dulieu.txt";
//FILE* fp = fopen(s,"r+");
//if (fp == NULL)
//printf("Khong mo duoc tap tin!");
//else{
//printf("\nThong tin sinh vien:\n");
//Doc_File(fp);
//fclose(fp);
//}
//}