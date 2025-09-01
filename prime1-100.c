/*Generate all prime numbers from 1 to 100*/

#include<stdio.h>

int main()
{
	int i,n;
	printf("\nPrime numbers between 1 and 300 are:\n");
	for(n = 1; n<= 100; n++)
	{
		i == 2;
		for(i = 2; i < n; i++)
		{
			if(n % i == 0)
			break;
		}
		if(i == n)
			printf("\t%d",n);
	}
	return 0;
}
