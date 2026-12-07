#include<stdio.h>
int main() 
{
	int num, temp, sum= 0;
	if (scanf("%d", &num) !=1) {
		printf("Invalid input\n");
		return 0;
	}
	if (num < 10000 || num > 99999) {
		printf("Invalid input\n");
		return 0;
	}
	temp = num < 0 ? -num : num;
	while(temp > 0) {
		sum += temp% 10;
		temp /= 10;
	}
	printf("%d\n", sum);
	return 0;
}