
#include<stdio.h>

int main()
{
	int n[5];
	int num[] = {1,2,3,4,5};
	printf("Array 1: ");
	for(int i=0; i<5; i++)
		scanf("%d",&n[i]);
	printf("\nArray1 Elements: ");
	for(int i=0; i<5; i++)
		printf("%d\t",n[i]);
	printf("\nArray2 Elements: ");
	for(int i=0; i<5; i++)
		printf("%d\t",num[i]);
	return 0;
}
