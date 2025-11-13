//Q58: Find the maximum and minimum element in an array.

/*
Sample Test Cases:
Input 1:
5
2 9 1 4 7
Output 1:
Max=9, Min=1

Input 2:
3
10 10 10
Output 2:
Max=10, Min=10

*/
#include<stdio.h>
int main()
{
    int n;
    printf("Enter a value");
    scanf("%d",&n);
    int arr[n];
    printf("Enter elements in array")
    for (int i=0; i<=n; i++) {
        scanf("%d",&arr[i]);
    }
    int maximum=arr[o];
    int minimum=arr[0];
    for (int i=0; i<=n; i++) {
        if(arr[i]>maximum) {
            maximum=arr[i];
    }
    if(arr[i]<minimum) {
        minimum=arr[i];
    }
}
    printf("maximum=%d , minimum=%d",maximum,minimum);
    return 0;

}