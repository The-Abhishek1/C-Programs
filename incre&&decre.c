/* Increment and decrement operator example*/

#include<stdio.h>

int main()
{
	int a =1,b=15;
	printf("\nWhile loop using (++) operator");
	while(a <= 5)
	{
		printf("\t%d",a);
		a++;
	}
	printf("\nWhile loop using (--) operator");
	while(b >= 10)
	{
		printf("\t%d",b);
		b--;
	}
	printf("\nWhile loop using \"while(a++<10)\"");
	while(a++<10)
	{
		printf("\t%d",a);
	}
	return 0;
}
