#include <stdio.h>

int tribonacci(int n) {
    if(n == 0) return 0;
    if(n == 1 || n == 2) return 1;
    
    int t0 = 0, t1 = 1, t2 = 1;
    int current;
    
    for(int i = 3; i <= n; i++) {
        current = t0 + t1 + t2;
        t0 = t1;
        t1 = t2;
        t2 = current;
    }
    
    return current;
}

int main() {
    int test1 = 4;
    printf("Input: n = %d\n", test1);
    printf("Output: %d\n\n", tribonacci(test1));
    
    int test2 = 25;
    printf("Input: n = %d\n", test2);
    printf("Output: %d\n", tribonacci(test2));
    
    return 0;
}