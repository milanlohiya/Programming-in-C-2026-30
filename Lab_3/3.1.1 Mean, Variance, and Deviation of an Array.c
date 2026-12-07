
#include <stdio.h>

int main() {
    int n;
    
    
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    
    int arr[n];
    int sum_positive = 0;
    int sum_negative = 0;
    
    
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] > 0) {
            sum_positive += arr[i];
        } else if (arr[i] < 0) {
            sum_negative += arr[i];
        }
    }
    
    
    printf("%d\n", sum_positive);
    printf("%d\n", sum_negative);
    
    return 0;
}