/*Program to calculate a factorial using recursion*/

#include<stdio.h>

int rec(int);

int main()
{
	int a;
	printf("\nEnter the Number: ");
	scanf("%d",&a);
	printf("Factorial of %d is %d",a, rec(a));
	return 0;
}

int rec(int b)
{
	if(b == 0)
	{
		return 1;
	}
	else
	{
		b *= rec(b - 1);
	}
}
