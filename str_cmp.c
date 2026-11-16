#include<stdio.h>
#include<string.h>
int main()
{
	char str1[50],str2[50];
	printf("enter str1: ");
	fgets(str1,sizeof(str1),stdin);
	printf("\nenter str2: ");
	fgets(str2,sizeof(str2),stdin);
	printf("\ncomparing both strings\n\n");
	//printf(" %d ",strcmp(str1,str2));
	switch(strcmp(str1,str2))
	{
		case 0:
			printf("both strings are equal.");
			break;
		case 1:
			printf("str1>str2");
			break;
		case -1:
			printf("str1<str2");
			break;
		default:
			printf("invalid");
			break;
	}
}
