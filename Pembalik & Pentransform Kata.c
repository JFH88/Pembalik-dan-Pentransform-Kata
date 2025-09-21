/*
	Program pembalik dan pentransform kata/kalimat
	Dibuat 27 Oktober 2023
	Terakhir diedit 1 Oktober 2023
	Oleh Jeffrey Ferdinand Hartono
*/

#include <stdio.h>
#include <string.h>

int main()
{
	int i=0;
	char S[101]="", S2[101]="", S3[101]="";
	printf("Selamat datang di program pembalik dan pentransform kata/kalimat\n");
	printf("Silahkan mengetikkan kata/kalimat yang ingin diedit : ");
	scanf("%[^\n]", S);
	int panjang = strlen(S) - 1;
	int j = panjang;
	while(i<=panjang){
		S2[j] = S[i];
		i++;
		j--;
	};
	printf("Hasil setelah dibalik : ");
	printf("%s\n", S2);
	i=0;
	while(i<=panjang){
		S3[i] = islower(S2[i])? toupper(S2[i]) : tolower(S2[i]);
		i++;
	};
	printf("Hasil setelah dibalik dan ditransform : ");
	printf("%s", S3);
	return 0;
}
