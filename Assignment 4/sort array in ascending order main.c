#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,i,j,tmp;
    printf("input the size of the array: ");
    scanf("%d",&n);
    int arr[n];
    printf("input %d elements in the array: ",n);

    for (i=0; i<n; i++){
        printf("\nelement - %d:",i);
        scanf("%d",&arr[i]);
    }
    for (i=0; i<n; i++){
        for (j=i+1; j<n; j++){
            if (arr[j]< arr[i]){
                tmp= arr[i];
                arr[i]=arr[j];
                arr[j] = tmp;
            }
        }
    }
    printf("\n Elements of array in sorted ascending order: ");
     for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
