#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int x;
    scanf ("%d", &x);
    x--;
    for (int i = 1; i<=x; i++){
        for (int j = x-i; j>=1; j--){
            printf(" ");
        }
        for (int k = i*2-1; k>=1; k--){
            printf("*");
        }printf("\n");
    }
    for (int p = x-1; p>=1; p--){
            printf(" ");
        }
    printf("*");
    return 0;
}
