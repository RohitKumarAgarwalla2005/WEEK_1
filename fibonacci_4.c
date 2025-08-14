// Program to print the n terms of the Fibonacci series
#include<stdio.h>

int main(){
    int n, a = 0, b = 1, c;
    printf("Enter the desired number of terms: ");
    scanf("%d", &n);
    printf("%d\n%d\n", a, b);
    for(int i = 2; i <= n; i++){
        c = a + b;
        a = b;
        b = c;
        printf("%d\n", c);
    }
    return 0;
}