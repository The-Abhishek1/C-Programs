//Calculate Ramesh's grocery salary

#include<stdio.h>

int main()
{
	float bs, da, hra, grpay;
	printf("\nEnter the Basic salary of Ramesh: ");
	scanf("%f",&bs);
	da = 0.4 * bs;
	hra = 0.2 * bs;
	grpay = bs + da + hra;
	printf("\nBasic salary of ramesh:%f",bs);
	printf("\nDearness allowance:%f",da);
	printf("\nHouse Rent allowance:%f",hra);
	printf("\nGross Pay of Ramesh:%f",grpay);
	return 0;
}
