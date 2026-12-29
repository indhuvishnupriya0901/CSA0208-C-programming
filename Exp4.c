#include <stdio.h> 
#define PI 3.14159 
int main() 
{ 
const double radius = 5.0; 
double area; 
area = PI * radius * radius; 
printf("Circle Area Calculator\n"); 
printf("Radius = %.2f\n", radius); 
printf("PI = %.5f\n", PI); 
printf("Area = %.2f\n", area); 
return 0;
}
