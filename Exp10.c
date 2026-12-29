#include <stdio.h> 
#include <math.h> 
int main() 
{ 
double P, R, T; 
double SI, CI, amount; 
printf("Enter Principal Amount: "); 
scanf("%lf", &P); 
printf("Enter Rate of Interest: "); 
scanf("%lf", &R); 
printf("Enter Time in Years: "); 
scanf("%lf", &T); 
if (P < 0 || R < 0 || T < 0) 
{ 
printf("Invalid input. Values cannot be negative.\n"); 
return 1; 
} 
// Simple Interest Calculation 
SI = (P * R * T) / 100; 
// Compound Interest Calculation (annually) 
amount = P * pow((1 + R / 100), T); 
CI = amount - P; 
printf("\n----- INTEREST CALCULATION -----\n"); 
printf("Principal Amount = Rs. %.2f\n", P); 
printf("Rate of Interest = %.2f%%\n", R); 
printf("Time = %.2f years\n", T); 
printf("Simple Interest = Rs. %.2f\n", SI); 
printf("Compound Interest = Rs. %.2f\n", CI); 
printf("Compound Amount = Rs. %.2f\n", amount); 
return 0; 
}
