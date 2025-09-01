/*Find the prime factor of a number recursively*/

#include<stdio.h>

int rprime(int, int);

int main()
{
	int n;
	printf("\nEnter the Number: ");
	scanf("%d",&n);
	printf("\nPrime factors are: ");
	rprime(n,2);
	return 0;
}

int rprime(int n, int i)
{
	if(i <= n)
	{
		if(n % i == 0)
		{
			printf("%d\t",i);
			n /= i;
		}
		else
		{
			i++;
		}
		rprime(n,i);
	}
}
