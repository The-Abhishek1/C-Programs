/*Determine overtime pay of 10 employees*/

#include<stdio.h>

int main()
{
	int hour,i=0;
	float opay;
	while(i++ <= 10)
	{
		printf("\nEnter no.of hours worked:");
		scanf("%d",&hour);
		if(hour >= 40)
		{
			opay = (hour - 40) * 120;
		}
		else
		{
			opay = 0;
		}
		printf("\nHours: %d overtime pay: %f",hour,opay);
	}
	return 0;
}
