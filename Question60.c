//Q60: Count positive, negative, and zero elements in an array.

/*
Sample Test Cases:
Input 1:
5
-1 0 1 2 -2
Output 1:
Positive=2, Negative=2, Zero=1

*/
#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number");
    scanf("%d",&n);
    int arr[n];
    printf("The elements of n are: ");
    for (int i=0; i<=n; i++) {
        scanf("%d",&arr[i]);
    }
    for (int i=0; i<=n; i++) {
        if(arr[i]>0) {
            printf("%d is positive");
        }
        else if(arr[i]<0) {
            printf("%d is negative");
        }
        else {
            printf("%d is zero");
        }
    }
    return 0;


}