#include:wq
       	<stdio.h>
int main(void)
{
	int a, b, c;

	printf("Entre the number1 = ");
	scanf("%d", &a);

        printf("\n Enter the number2 = ");
        scanf("%d", &b);
	printf("\n Enter the number3 = ");
	scanf("%d", &c);

	if (a > b)
	{
		if (a > c)
		{
			printf("\n Greatest number = %d \n",a);
		}
		else
		{
			printf("\n Greatest number = %d \n",c);
		}
	}
	else if(b > c)
	{
		printf("\n Greatest number = %d \n",b);
	}
	else
	{


	printf("\n Greatest number = %d \n",c);
	}

        return 0;
}
