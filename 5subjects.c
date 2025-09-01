/*Use of Logical Operators*/

#include<stdio.h>

int main()
{
	int m1,m2,m3,m4,m5,per;
	printf("\nEnter the Marks of 5 Subjects: ");
	scanf("%d%d%d%d%d",&m1,&m2,&m3,&m4,&m5);
	per = (m1+m2+m3+m4+m5)/100 * 500;
	if(per >= 60)
	{
	 printf("\nFirst Division");
	}
	else if((per >= 50) && (per <=59))
	{
	 printf("\nSecond Division");
	}
	else if((per >= 40) && (per <= 49))
	{
	 printf("\nThird Division");
	}
	else
	   printf("\nFail");
	return 0;
}


