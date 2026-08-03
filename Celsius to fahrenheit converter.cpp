#include<stdio.h>
main()
{
	float c,f;
	printf("Enter Celsius Value:");
	scanf("%f",&c);
	f=(9.0/5)*c+32;
	printf("Fahrenheit Value:%f\n",f);
	if(c<=10)
	{
		printf("Status:Cold\n");
	}
	else if(c>=30)
	{
		printf("Status:Hot\n");
	}
	else
	{
		printf("Status:Normal\n");
	}
	}
