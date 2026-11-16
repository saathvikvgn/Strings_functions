#include<stdio.h>
#include<string.h>
int main()
{
	char str1[50],str2[50];
	printf("Enter str1: ");
	fgets(str1,sizeof(str1),stdin);
	printf("\nEnter str2: ");
	fgets(str2,sizeof(str2),stdin);
	printf("\n");
	puts(str1);
	printf("\n");
	puts(str2);
	strcat(str1,str2);
	printf("concatination : ");
	puts(str1);
	
}
