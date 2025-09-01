/* Calculation of profit or loss*/

#include<stdio.h>

int main()
{
	float cp,sp, p,l;
	printf("\nEnter the Cost and Selling price: ");
	scanf("%f%f",&cp,&sp);
	p = sp - cp;
	l = cp - sp;
	if(p > l)
	{
	 printf("\nThe seller made a profit of RS:%f",p);
	}
	else
	if(p < l)
	{
	 printf("\nThe seller had a loss of RS:%f",l);
	}
	if(l==p)
	{
	 printf("\nThere is no profit or loss");
	}
	return 0;
}
