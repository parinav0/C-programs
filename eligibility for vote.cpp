#include<stdio.h>
main()
{
    int i;
    printf("enter your age:");
    scanf("%d",&i);
    if(i>=18 && i<=105)
    {
    	printf("eligible for vote\n");
	}
    else if(i<=5 && i>0)
    {
    	printf("babies are not allowed!");
	}
	else if(i<=0)
	{
		printf("non exist");
	}
	else if(i>105)
	{
		printf("Are you a ghost?");
	}
	else
	{
		printf("not eligible for vote");
	}
}
