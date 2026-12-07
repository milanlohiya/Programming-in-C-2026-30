#include <stdio.h>
#include <math.h>
int is_prime(int n) {
	if(n <= 1)
        return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0;
	}
    return 1;
}
int is_armstrong(int n) {
	 {
    int temp = n, sum = 0, digit;
    int digits = (n == 0) ? 1 : (int)log10(n) + 1;
    while (temp > 0) {
        digit = temp % 10;
        sum += pow(digit, digits);
        temp /= 10;
	}
    return sum == n;
	 }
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
