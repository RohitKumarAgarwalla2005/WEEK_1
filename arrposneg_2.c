// Program to count the number of positive and negative numbers in an array
#include<stdio.h>

int main(){
    int n, pos = 0, neg = 0;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d elements: ", n);
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    printf("The array elements are: ");
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
    for(int i = 0; i < n; i++){
        if(arr[i] > 0){
            pos++;
        } else{
            neg++;
        }
    }
    printf("The number of positive elements are: %d\n", pos);
    printf("The number of negative elements are: %d\n", neg);
    return 0; 
}