#include <stdio.h>

// Function to check if a number is perfect
int isPerfect(int num) {
    int sum = 0, i;
    
    // Loop through numbers less than 'num'
    for(i = 1; i < num; i++) {
        // Check if 'i' is a divisor of 'num'
        if(num % i == 0) {
            sum += i; // Add the divisor to 'sum'
        }
    }

    // Return true if 'sum' is equal to 'num'
    return (sum == num);
}

// Main function
int main() {
    int num;

    // Ask the user for the number
    printf("Enter a number: ");
    scanf("%d", &num);

    // Check if the number is perfect
    if(isPerfect(num)) {
        printf("%d is a perfect number.\n", num); // Output if number is perfect
    } else {
        printf("%d is not a perfect number.\n", num); // Output if number is not perfect
    }
    
    return 0;
}