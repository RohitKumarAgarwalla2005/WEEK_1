// Program to convert decimal to binary
#include<stdio.h>

int main(){
    int n, rem, power = 1, ans = 0;
    printf("Enter a decimal number: ");
    scanf("%d", &n);
    while(n > 0){
        rem = n % 2;
        n = n / 2;
        ans += (rem * power);
        power *= 10;
    }
    printf("The binary form is: %d", ans);
    return 0;
}