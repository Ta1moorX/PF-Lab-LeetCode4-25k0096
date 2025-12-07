#include <stdio.h>

int main() {
    int n;
    int length, width, height;
    int tunnelHeight = 41;
    
    scanf("%d", &n);
    
    for(int i = 0; i < n; i++) {
        scanf("%d %d %d", &length, &width, &height);
        
        if(height < tunnelHeight) {
            int volume = length * width * height;
            printf("%d\n", volume);
        }
    }
    
    return 0;
}