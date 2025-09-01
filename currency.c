/* Program to compute the smallest number of notes that will combine to give Rs. N. */

#include<stdio.h>

int main()
{
	int amount, n100,n50,n10,n5,n2,n1,total;
	printf("\nEnter the Amount: ");
	scanf("%d",&amount);
	n100 = amount / 100;
	amount = amount % 100;
	n50 = amount / 50;
	amount = amount % 50;
	n10 = amount / 10;
	amount = amount % 10;
	n5 = amount / 5;
	amount = amount % 5;
	n2 = amount / 2;
	amount = amount % 2;
	n1 = amount / 1;
	amount = amount % 1;
	total = n100 + n50 + n10 + n5 + n2 + n1;
	printf("\nSmallest number of notes:%d",total);
	return 0;
}
