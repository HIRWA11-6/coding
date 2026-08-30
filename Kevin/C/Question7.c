#include <stdio.h>
#include<math.h>
int main()
{
	float Fahrenheit, Celcius;
	printf("Enter temperature: ");
	scanf("%f", &Celcius);
	Fahrenheit = ( Celcius * 9 / 5 ) + 32;
	printf("Fahrenheit = %.2f \n",Fahrenheit);

return 0;
}	
