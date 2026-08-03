#include<stdio.h>

int isSorted(int a[],int n){

    int i;
    for(i=0;i<n-1;i++)
    {
        if(a[i]>a[i+1])
            return 0;

        
    }

    return 1;
}


int main(){
    int a[20],i,n;
    printf("\nEnter how many numbers:");
    scanf("%d",&n);

    printf("\nEnter %d numbers:",n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    int result = isSorted(a,n);

    if(result == 0)
        printf("\nArray is not sorted");
    else
        printf("\nArray is  sorted");

    return 0;
}