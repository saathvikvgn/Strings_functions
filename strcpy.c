#include<stdio.h>
#include<string.h>
int main()
{
	char str1[50],str2[50];
	printf("Enter str1: ");
	fgets(str1,sizeof(str1),stdin);
	printf("the entered str1: ");
	puts(str1);
	strcpy(str2,str1);
	printf("the copied str2: ");
	puts(str2);
}
