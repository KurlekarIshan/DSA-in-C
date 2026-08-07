#include<stdio.h>

void array(int a[],int n)
{
    int i;
    printf("\nEnter %d numbers",n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
}

void leftRotate(int a[],int n)
{
    int i,t;
     t = a[0];
    for(i=0;i<n-1;i++)
    {
        a[i] = a[i+1];
        
    }
    a[n-1] = t;

}

void leftRotateByK(int a[], int n, int k)
{
        int i;
    k = k % n;

    for(i = 0; i < k; i++)
    {
        leftRotate(a, n);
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

    int a[20],n,k;

    printf("\nEnter how many numbers:");
    scanf("%d",&n);

    printf("\nENter number of rotation:");
    scanf("%d",&k);

    array(a,n);
    leftRotateByK(a,n,k);
    printarray(a,n);

    return 0;
}