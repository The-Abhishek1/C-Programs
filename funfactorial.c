/*Calculate factorial value of an integer using a function*/

#include<stdio.h>


int factorial(int);

int main()
{
	int n,fact;
	printf("\nEnter the Number: ");
	scanf("%d",&n);
	fact = factorial(n);
	printf("\nThe factorial value of %d is %d",n,fact);
	return 0;
}

int factorial(int n)
{
	int i,result=1;
	for(i = 1; i<= n; i++)
	{
		result *= i;
	}
	return result;
}
