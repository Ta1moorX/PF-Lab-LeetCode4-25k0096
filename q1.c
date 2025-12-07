#include <stdio.h>

int climbStairs(int n) {
    if(n <= 2) {
        return n;
    }
    
    int prev1 = 2;
    int prev2 = 1;
    int current;
    
    for(int i = 3; i <= n; i++) {
        current = prev1 + prev2;
        prev2 = prev1;
        prev1 = current;
    }
    
    return current;
}

int main() {
    int test1 = 2;
    printf("Input: n = %d\n", test1);
    printf("Output: %d\n\n", climbStairs(test1));
    
    int test2 = 3;
    printf("Input: n = %d\n", test2);
    printf("Output: %d\n\n", climbStairs(test2));
    
    int test3 = 5;
    printf("Input: n = %d\n", test3);
    printf("Output: %d\n", climbStairs(test3));
    
    return 0;
}