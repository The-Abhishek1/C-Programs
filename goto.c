/*Goto statment example*/

#include<stdio.h>
#include<stdlib.h>

int main()
{
	int goals;
	printf("\nEnter the No.of goals: ");
	scanf("%d",&goals);
	if(goals <= 5)
	{
		goto sos;
	}
	else
	{
		printf("About time soccer players leant C\n");
		printf("and said goodbye to soccer");
		exit(1);
	}
	sos:
		printf("To err is Human!");
	return 0;
}
