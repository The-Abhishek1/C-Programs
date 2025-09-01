/*Calculation of simple interest for 3 sets of p,n and r*/

#include<stdio.h>

int main()
{
	int p,n,count;
	float r,si;
	for(count=1; count<=3; count += 1)
	{
		printf("\nEnter the values of P,N,R: ");
		scanf("%d%d%f",&p,&n,&r);
		si = (p*n*r) / 100;
		printf("\n%d.Simple Interest: %f",count,si);
	}
	return 0;
}
