#include<stdio.h>

void array(int a[],int n)
{
    int i;
    printf("\nEnter %d numbers",n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
}

void Remove_Duplicate(int a[],int n)
{
    int i,j = 1;

    for(i=1;i<n;i++)
    {
        if(a[i] != a[i-1])
        {
            a[j] = a[i];
            j++;
        }
    }


}

void printarray(int a[],int n)
{
    int i;
    printf("\nThe Array is :");
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
}

int main(){
    int i,a[20],n;
    printf("\nEnter how many numbers number:");
    scanf("%d",&n);

    array(a,n);
    Remove_Duplicate(a,n);
    printarray(a,n);

    return 0;
}