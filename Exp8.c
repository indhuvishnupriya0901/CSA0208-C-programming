#include <stdio.h> 
#include <limits.h> 
 
int reverse(int x) 
{ 
    int reversed = 0; 
 
    while (x != 0) 
    { 
        int digit = x % 10; 
 
        // Check overflow before multiplying by 10 
        if (reversed > INT_MAX / 10 || 
            (reversed == INT_MAX / 10 && digit > 7)) 
        { 
            return 0; 
        } 
 
        // Check underflow before multiplying by 10 
        if (reversed < INT_MIN / 10 || 
            (reversed == INT_MIN / 10 && digit < -8)) 
        { 
            return 0; 
} 
reversed = reversed * 10 + digit; 
x = x / 10; 
} 
return reversed; 
} 
int main() 
{ 
int number; 
printf("Enter a 32-bit integer: "); 
if (scanf("%d", &number) != 1) 
{ 
} 
printf("Invalid input.\n"); 
return 1; 
printf("Reversed integer = %d\n", reverse(number)); 
return 0; 
}
