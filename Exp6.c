#include <stdio.h> 
#include <limits.h> 
#include <float.h> 
int main() 
{ 
printf("SIZE AND RANGE OF C DATA TYPES\n\n"); 
printf("char:\n"); 
printf("Size = %zu bytes\n", sizeof(char)); 
printf("Range = %d to %d\n\n", CHAR_MIN, CHAR_MAX); 
printf("short:\n"); 
printf("Size = %zu bytes\n", sizeof(short)); 
printf("Range = %d to %d\n\n", SHRT_MIN, SHRT_MAX); 
printf("int:\n"); 
printf("Size = %zu bytes\n", sizeof(int)); 
printf("Range = %d to %d\n\n", INT_MIN, INT_MAX); 
printf("long:\n"); 
printf("Size = %zu bytes\n", sizeof(long)); 
printf("Range = %ld to %ld\n\n", LONG_MIN, LONG_MAX); 
printf("long long:\n"); 
printf("Size = %zu bytes\n", sizeof(long long)); 
printf("Range = %lld to %lld\n\n", LLONG_MIN, 
LLONG_MAX); 
printf("float:\n"); 
printf("Size = %zu bytes\n", sizeof(float)); 
printf("Minimum positive value = %e\n", FLT_MIN); 
printf("Maximum value = %e\n\n", FLT_MAX); 
printf("double:\n"); 
printf("Size = %zu bytes\n", sizeof(double)); 
printf("Minimum positive value = %e\n", DBL_MIN); 
printf("Maximum value = %e\n\n", DBL_MAX); 
printf("long double:\n"); 
printf("Size = %zu bytes\n", sizeof(long double)); 
printf("Maximum value = %Le\n", LDBL_MAX); 
return 0; 
} 
