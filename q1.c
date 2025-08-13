#include<stdio.h>
void main()
{
	int num;
	printf("Enter a number:");
	scanf("%d",&num);
	if(num>>sizeof(int)*8-1)
		printf("The given number is -ve");
	else
		printf("The given number is +ve");
}