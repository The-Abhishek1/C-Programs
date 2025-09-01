//Conversion of distance

#include<stdio.h>

int main()
{
	float km, m, cm, ft, inch;
	printf("\nEnter the Distance in Kilometers: ");
	scanf("%f",&km);
	m = km * 1000;
	cm = m * 100;
	inch = cm/2.54;
	ft = inch/12;
	printf("\nDistance in meters:%f",m);
	printf("\nDistance in Centimeters:%f",cm);
	printf("\nDistance in feet:%f",ft);
	printf("\nDistance in inch:%f",inch);
	return 0;
}
