/*Program to demonstrate register storage class*/

#include<stdio.h>

int main()
{
	register int i;
	for(i = 1; i < 11; i++)
		printf("%d\t",i);
	return 0;
}

/*Stored in register so the variable is accessed faster than others storage classes*/
