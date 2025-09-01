/*Calculation of factorial value of a number*/

#include<stdio.h>

int main()
{
	int fact,n,i;
	printf("\nEnter the Number: ");
	scanf("%d",&n);
	fact = 1, i =1;
	while(i <= n)
	{
		fact *= i;
		i++;
	}
	printf("\nFactorial of %d is %d",n,fact);
	return 0;
}
