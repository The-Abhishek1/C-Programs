/*Program to determine the number is prime or not*/

#include<stdio.h>

int main()
{
	int num, i;
	printf("\nEnter the Number: ");
	scanf("%d",&num);
	i = 2;
	while(i <= num -1)
	{
		if(num % i == 0)
		{
			printf("\nNot a prime number");
			break;
		}
		i++;
	}
	if(i == num)
		printf("\nPrime Number");
	return 0;
}
