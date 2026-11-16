#include<stdio.h>
#include<string.h>
int main()
{
	char str[50];
	printf("Enter str: ");
	fgets(str,sizeof(str),stdin);
	puts(str);
	printf("\nreverse: ");
	printf("%s",strrev(str));
}
