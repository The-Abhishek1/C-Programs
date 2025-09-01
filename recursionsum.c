/*Calculate sum of digits of a five-digit number using recursion*/

#include<stdio.h>

int rsum(int);

int main()
{
	int n;
	printf("\nEnter the Number: ");
	scanf("%d",&n);
	printf("\nSum of digits is %d",rsum(n));
	return 0;
}

int rsum(int n)
{
	int s,remainder;
	if(n != 0)
	{
		remainder = n % 10;
		s = remainder + rsum(n / 10);
	}
	else
		return 0;
}
