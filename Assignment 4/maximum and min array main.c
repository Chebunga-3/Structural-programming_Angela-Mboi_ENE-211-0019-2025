#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,n ;
    printf("Input the number of elements to be stored in an array; ");
    scanf("%d",&n);
    printf("input %d elements in the array: ",n);
     int arr[n];
    for (i=0; i<n; i++){
        printf("\n element - %d: ",i);
        scanf("%d",&arr[i]);
    }
    int max=arr[0];
    int min=arr[0];
    for (i=0; i<n; i++){
        if(arr[i]>max){
            max = arr[i];
        }
        if(arr[i]< min){
            min = arr[i];
    }}
    printf("Maximum element: %d\n",max);
    printf("Minimum element: %d",min);
    return 0;
}
