/* C program to check if two numbers 
 are equal without using arithmetic 
 and comparison operators */
#include <stdio.h> 
void main() 
{ 
	int a,b;
	printf("Enter two no:");
	scanf("%d%d",&a,&b);
	if(a^b)	
		printf("Not equal");
	else
		printf("Equal");
	
}