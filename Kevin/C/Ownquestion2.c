#include <stdio.h>
int main()
{
	int radius;
	int diameter;
	int circumference;
	int area;
	printf("Enter the radius = ");
	scanf("%d", &radius);
        diameter = radius * 2;  
       
	printf("the diameter of circle is: %d \n ",diameter);
	
	circumference = radius * 2 * 3.14;
	printf("the circumfernce of circle is: %d \n ",circumference);	
	
	area = radius * radius * 3.14;
	printf("the area of circle is: %d \n ",area);	
	return 0;
}

