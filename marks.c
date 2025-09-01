//Calculation of aggregate & percentage marks

#include<stdio.h>

int main()
{
	int m1, m2, m3, m4, m5,aggr;
	float per;
	printf("\nEnter the Marks of 5 Subjects: ");
	scanf("%d%d%d%d%d",&m1,&m2,&m3,&m4,&m5);
	aggr = m1 + m2 + m3 + m4 + m5;
	per = aggr / 5;
	printf("\nAggregate marks:%d",aggr);
	printf("\nPercentage marks:%f",per);
	return 0;
}
