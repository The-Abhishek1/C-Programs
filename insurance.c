/* Insurance of driver - using logical operators*/

#include<stdio.h>

int main()
{
	char sex, ms;
	int age;
	printf("\nEnter the Sex, Marital status and Age: ");
	scanf("%d %c %c",&age,&sex,&ms);
	if((ms == 'M') || (ms == 'U' && sex == 'M' && age >= 30) || (ms == 'U' && sex == 'F' && age >=25))
	{
	 printf("\nDriver should be Insured");
	}
	else
	{
	 printf("Driver should not be Insured");
	}
	return 0;
}
