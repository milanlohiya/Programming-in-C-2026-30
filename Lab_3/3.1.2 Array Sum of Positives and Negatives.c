#include <stdio.h>
#include <math.h>

int main() {
    int n;
    
   
    printf("Enter the number of values: ");
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    
    double values[n];
    double sum = 0.0;
    
    printf("Enter values : ");
    for (int i = 0; i < n; i++) {
        scanf("%lf", &values[i]);
        sum += values[i];
    }
    
    
    double mean = sum / n;
    
    
    double variance_sum = 0.0;
    for (int i = 0; i < n; i++) {
        double diff = values[i] - mean;
        variance_sum += diff * diff;
    }
    double variance = variance_sum / n; 
    
    
    double deviation = sqrt(variance);
    
    
    printf("Mean = %.2f\n", mean);
    printf("Variance = %.2f\n", variance);
    printf("Deviation = %.2f\n", deviation);
    
    return 0;
}