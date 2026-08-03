#include<stdio.h>
main()
{
	int m,p,c;
	printf("Enter MPC marks:\n ");
	scanf("%d%d%d",&m,&p,&c);
	if(m>=0&&p>=0&&c>=0&&m<=100&&p<=100&&c<=100)
	{
		printf("Valid marks");
		if(m>=35&&p>=35&&c>=35)
		{
			printf("Status:Qualified\n");
		}
		else
		{
			printf("Status:Did not Qualify\n");
		}
	}
	else
	{
		printf("Invalid marks\n");
	}
}
