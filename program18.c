#include <stdio.h>
// Function to calculate factorial of a digit
int factorial(int n) {
   int fact = 1;
   for (int i = 1; i <= n; i++) {
       fact *= i;
   }
   return fact;
}
int main() {
   int num, originalNum, lastDigit, sum = 0;
   // Input from user
   printf("Enter a number to check if it is a Strong Number: ");
   scanf("%d", &num);
   originalNum = num;
   // Calculate sum of factorials of digits
   while (num > 0) {
       lastDigit = num % 10; // Extract last digit
       sum += factorial(lastDigit); // Add factorial of the digit to sum
       num /= 10; // Remove last digit
   }
   // Check if the sum equals the original number
   if (sum == originalNum) {
       printf("%d is a STRONG NUMBER\n", originalNum);
   } else {
       printf("%d is NOT a STRONG NUMBER\n", originalNum);
   }
   return 0;
}