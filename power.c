/* Compute value of one number raised to another*/

#include<stdio.h>

int main()
{
	int x,y,i,pow;
	pow = 1, i=1;
	printf("\nEnter the X and Y: ");
	scanf("%d%d",&x,&y);
	while(i<= y)
	{
		pow = pow * x;
		i++;
	}
	printf("%d to the power of %d is %d",x,y,pow);
	return 0;
}
