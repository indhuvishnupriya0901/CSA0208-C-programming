#include <stdio.h> 
int main() 
{
int a = 10; 
int b = 20; 
int sum = a + b; 
#ifdef DEBUG 
printf("DEBUG MODE\n"); 
printf("Value of a = %d\n", a); 
printf("Value of b = %d\n", b); 
printf("Calculation: %d + %d\n", a, b); 
#else 
printf("RELEASE MODE\n"); 
#endif 
printf("Sum = %d\n", sum); 
return 0; 
}
