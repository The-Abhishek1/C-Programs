/*Calculation of gross salary  */

#include<stdio.h>

int main()
{
	float bs,da, hra, gs;
	printf("\nEnter the Salary of an employee: ");
	scanf("%f",&bs);
	if(bs < 1500)
	{
	 hra = bs * 10/100;
	 da = bs * 90/100;
	}
	else
	{
	 hra = 500;
	 da = bs * 98/100;
	}
	gs = bs + hra + da;
	printf("\nGross salary of an employee: %f",gs);
} 	
