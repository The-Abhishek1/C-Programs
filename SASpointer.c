/*Program to calculate sum, average, standard deviation using pointers*/

#include<stdio.h>
#include<math.h>

void sas(int *, int *, double *);

int main()
{
	int sum,avg;
	double std;
	sas(&sum, &avg, &std);
	printf("\nSum= %d & Avg= %d & Std= %lf",sum,avg,std);
	return 0;
}

void sas(int *sum, int *avg, double *std)
{
	int n1,n2,n3,n4,n5;
	printf("Enter the 5 Numbers: \n");
	scanf("%d%d%d%d%d",&n1,&n2,&n3,&n4,&n5);
	*sum = (n1+n2+n3+n4+n5);
	*avg = *sum/5;
	*std = sqrt((pow((n1 - *avg), 2.0) + pow((n2 - *avg), 2.0) + pow((n3 - *avg), 2.0) + pow((n4 - *avg), 2.0) + pow((n5 - *avg), 2.0)) / 4);
}
