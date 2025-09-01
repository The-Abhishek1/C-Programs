#include<stdio.h>
#include<stdlib.h>

int main()
{
	int max, i,*p;
	printf("Enter Array Size: ");
	scanf("%d",&max);
	p = (int *) malloc(max * sizeof(int));
	printf("\nEnter Array Elements: ");
	for(i=0; i<max; i++)
		scanf("%d",&p[i]);
	printf("\nArray Elements are: ");
	for(i=0; i<max; i++)
		printf("%d",p[i]);
	return 0;
}
