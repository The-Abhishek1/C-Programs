/* Check whether a number is even or odd*/

#include<stdio.h>

int main()
{
	int num;
	printf("\nEnter the Number: ");
	scanf("%d",&num);
	if(num % 2 == 0)
	{
	 printf("\n%d is an even number",num);
	}
	else
	 printf("\n%d is an odd number",num);
	return 0;
}
