#include<stdio.h>
#include<string.h>
int main()
{
	char str1[50];
	int length;
	printf("Enter the string: ");
	fgets(str1,sizeof(str1),stdin);
	puts(str1);
	printf("\n");
	length=strlen(str1);
	printf("The length of the string is %d",length);
	
	//printf("The length of the string is %d",strlen(str1));

}
