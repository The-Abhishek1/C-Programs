/* Calculation of simple interest for 3 sets of p, n, and r*/

#include<stdio.h>

int main()
{
	int p,n, count=1;
	float si,r;
	while(count <= 3)
	{
		printf("\nEnter the values of p,n and r: ");
		scanf("%d%d%f",&p,&n,&r);
		si = (p * n * r) / 100;
		printf("\nSimplr Interest: %f",si);
		count +=1;
	}
	return 0;
}
