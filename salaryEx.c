/* calculation of salary as per experience ans gender*/

#include<stdio.h>

int main()
{
	int yos, qua,sex, salary=0;
	printf("\nEnter the Year of Service, Qualification[UG:0,PG:1], Sex[Female:0, Male:1]: ");
	scanf("%d%d%d",&yos, &qua,&sex);
	if(sex == 1 && yos >= 10 && qua == 1)
	{
	 salary = 11000;
	}
	else if(sex == 1 && yos >= 10 && qua == 0)
	{
	 salary = 10000;
	}
	else if(sex == 1 && yos < 10 && qua == 1)
	{
	salary = 10000;
	}
	else if(sex == 1 && yos < 10 && qua == 0)
	{
	 salary = 7000;
	}
	else if(sex == 0 && yos >= 10 && qua == 1)
	{
	 salary = 12000;
	}
	else if(sex == 0 && yos >= 10 && qua == 0)
	{
	 salary = 9000;
	}
	else if(sex == 0 && yos < 10 && qua == 1)
	{
	 salary = 10000;
	}
	else if(sex == 0 && yos < 10 && qua == 0)
	{
	 salary = 6000;
	}
	printf("\nSalary of an Employee is: %d", salary);
	return 0;
}
