// find maximum
#include<stdio.h>

void Array(int a[],int n)
{
    int i;

    printf("\nENter %d number:",n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    
}

int max(int a[],int n)
{
    int i,max = a[0];

    for(i=0;i<n;i++)
    {
        if(a[i]>max)
        {
            max = a[i];
        }
    }
    return max;
}
void printarray(int a[],int n)
{

    int i;

    printf("\nThe array is");
    for(i=0;i<n;i++)
        printf(" %d",a[i]);

    
}

int main()
{
    int n,a[20],max1;

    printf("\nEnter how many numbers:");
    scanf("%d",&n);

    Array(a,n);
    max1 = max(a,n);
    printarray(a,n);

    printf("\nThe maximum number is %d",max1);
    return 0;
}