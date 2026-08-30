/n
  C prograt status     to find diameter, circumference and area of circle using PI constant
 */
#include <stdio.h>
#include<math.h> // used for M_PI

int main()
{ 
	float radius, diameter, circumference, area;
	printf("Enter radius of circle: ");
	scanf("%f", &radius);

	diameter = 2 * radius;
	circumference = 2 * M_PI * radius;
	area = M_PI * (radius * radius);

	printf("Diameter of circle = %.2f units \n", circumference);
	printf("Circumference of circle = %.2f units \n", circumference);
	printf("Area of circle = %.2f sq units \n", area);

	return 0;

}	


	
