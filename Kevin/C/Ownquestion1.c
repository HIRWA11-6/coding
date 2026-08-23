#include <stdio.h>
int main()
{			
	int length;
	int width;
	int area;
	printf("Enter the length = ");
	scanf("%d", &length);

	printf("Enter the width = ");
	scanf("%d", &width);

	area = length * width;
	printf("the area of the rectangle is: %d \n ", area);
	return 0;
}	

