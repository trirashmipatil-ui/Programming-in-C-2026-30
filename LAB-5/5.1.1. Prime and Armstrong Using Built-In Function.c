#include <stdio.h>
#include <math.h>

// Function to check if a number is prime
int is_prime(int num) {
	if (num <= 1) return 0;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return 0;
    }
    return 1;

}

// Function to check if a number is an Armstrong number
int is_armstrong(int num) {
	int originalNum, remainder, result = 0, digits = 0;
    
    // Find the number of digits
    for (originalNum = num; originalNum != 0; ++digits) {
        originalNum /= 10;
    }
    
    originalNum = num;
	// write your code here...

	while (originalNum != 0) {
        remainder = originalNum % 10;
        result += round(pow(remainder, digits));
        originalNum /= 10;
    }
    
    if (result == num)
        return 1;
    else
        return 0;

}

int main() {
	int n;
	
	// Input from the user
	scanf("%d", &n);
	
	// Check if the number is prime
	if (is_prime(n))
		printf("%d is prime\n", n);
	else
		printf("%d is not prime\n", n);
	
	// Check if the number is an Armstrong number
	if (is_armstrong(n))
		printf("%d is Armstrong\n", n);
	else
		printf("%d is not Armstrong\n", n);
	
	return 0;
}
