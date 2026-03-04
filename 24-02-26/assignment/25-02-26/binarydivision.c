#include <stdio.h>
#include <limits.h>

int divide(int dividend, int divisor) {
    
    // Handle overflow case
    if (dividend == INT_MIN && divisor == -1)
        return INT_MAX;
    
    // Determine sign
    int sign = ((dividend < 0) ^ (divisor < 0)) ? -1 : 1;
    
    long long dvd = labs(dividend);
    long long dvs = labs(divisor);
    
    long long left = 0, right = dvd;
    long long ans = 0;
    
    while (left <= right) {
        
        long long mid = left + (right - left) / 2;
        
        if (mid * dvs <= dvd) {
            ans = mid;
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    
    return sign * ans;
}

int main() {
    printf("%d\n", divide(10, 3));   // Output: 3
    printf("%d\n", divide(7, -3));   // Output: -2
    return 0;
}