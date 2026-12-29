#include <stdio.h> 
int main() 
{ 
long long totalSeconds; 
long long hours, minutes, seconds; 
printf("Enter total seconds: "); 
if (scanf("%lld", &totalSeconds) != 1 || totalSeconds < 0) 
{ 
printf("Invalid input. Enter a non-negative integer.\n"); 
return 1; 
}
hours = totalSeconds / 3600; 
minutes = (totalSeconds % 3600) / 60; 
seconds = totalSeconds % 60; 
printf("Time = %02lld:%02lld:%02lld\n", 
hours, minutes, seconds); 
return 0;
}
