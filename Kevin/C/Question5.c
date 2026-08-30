#include <stdio.h>
#include <math.h>
int main()
{
	float speed, distance, time;
	printf("Enter distance: ");
	scanf("%f", &distance);

	printf(" Enter time: ");
	scanf("%f", &time);

	speed = distance / time;
	printf("speed = %.2f units \n", speed);
	distance = speed * time;
	return 0;
}
