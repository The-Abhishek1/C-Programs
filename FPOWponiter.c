/*Program to calculate power of one number raised to another and factorial of a number*/


#include<stdio.h>

void powfact(int, int, int, int *, int *);

int main()
{
	int a,b,num,pow,fact;
	printf("Enter a and b for calculating a raised to b: ");
	scanf("%d%d",&a,&b);
	printf("\nEnter the number for calculating factorial: ");
	scanf("%d",&num);
	powfact(a,b,num,&pow,&fact);
	printf("\nPower= %d && Factorial= %d",pow,fact);
	return 0;
}

void powfact(int a, int b, int num, int *pow, int *fact)
{
	int res = 1;
	for(int i=1; i<=num; i++)
	{
		res = res * i;
	}
	*fact = res;
	res = 1;
	for(int i=1; i<=b; i++)
	{
		res = res * a;
	}
	*pow = res;
}
