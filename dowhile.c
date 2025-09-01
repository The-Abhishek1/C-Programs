/* Square of a number*/

#include<stdio.h>

int main()
{
	int another, num;
	another = 0;
	do
	{
		printf("\nEnter the Number: ");
		scanf("%d",&num);
		printf("The Square of %d is %d\n",num, (num * num));
		printf("\nWant to enter another number: ");
		scanf("%d",&another);
	}while(another == 1);
	return 0;
}
