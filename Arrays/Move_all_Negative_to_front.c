#include<stdio.h>

void Array(int a[],int n){
    int i;

    printf("\nENter %d number:",n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    
}

void negative_to_front(int a[],int n)
{
    int i = 0,j = n-1,t;
    while(i < j)
    {
        if(a[i] > 0 && a[j] < 0)
        {
            t = a[j];
            a[j] = a[i];
            a[i] = t;
            
            j--;
            i++;
        }
        else if(a[i] < 0 && a[j] > 0)
        {
            i++;
            j--;
        }
        else if(a[i] < 0 && a[j] < 0)
        {
            i++;
        }
        else{
            j--;
        }
    }
}

void printArray(int a[],int n)
{
    int i;
    for(i=0;i<n;i++)
    {
        printf("\n%d ",a[i]);
    }
}

int main()
{
    int n,a[20];

    printf("\nENter how many numbers:");
    scanf("%d",&n);

    Array(a,n);
    negative_to_front(a,n);
    printArray(a,n);
}