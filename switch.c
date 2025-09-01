/*Menu driven program*/

#include<stdio.h>
#include<stdlib.h>

int main()
{
	int choice,num, i, fact;
	while(1)
	{
		printf("\n1. Factorial\n");
		printf("2. Prime\n");
		printf("3. Odd / Even\n");
		printf("4. Exit\n");
		printf("Your choice? ");
		scanf("%d",&choice);
		switch(choice)
		{
			case 1:
				printf("\nEnter the Number: ");
				scanf("%d",&num);
				fact = 1;
				for(i=1; i<=num; i++)
					fact *= i;
				printf("\nFactorial of %d is %d\n",num,fact);
				break;
			case 2:
				printf("\nEnter the Number: ");
				scanf("%d",&num);
				i=2;
				for(i=2; i<num; i++)
				{
					if(num % i == 0)
					{
						printf("\n%d is not a prime number\n",num);
						break;
					}
				}
				if(num == i)
				{
					printf("\n%d is a prime number\n",num);
				}
				break;
			case 3:
				printf("\nEnter the Number: ");
				scanf("%d",&num);
				if(num % 2 == 0)
					printf("\n%d is an even number\n",num);
				else
					printf("\n%d is an odd numner\n",num);
				break;
			case 4:
				printf("\nThank you!!");
				exit(0);
			default:
				printf("\nInvalid choice!!");
		}
	}
	return 0;
}
